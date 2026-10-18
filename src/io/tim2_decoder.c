#include "tim2_decoder.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

/*
 * TIM2 pictures as the game ships them (func_001a53c0 accepts version 3, or version 4 with format
 * 0 / 1): the picture header sits at +0x10 (format 0) or +0x80 (format 1, 128-byte alignment), the
 * image data follows the header (header size from the picture header) and the CLUT follows the
 * image. Image types: 1 = 16-bit RGBA5551, 2 = 24-bit RGB, 3 = 32-bit RGBA, 4 = 4-bit indexed,
 * 5 = 8-bit indexed. CLUT entries are RGBA32 (CLUT type 3) or RGBA5551 (type 1); an 8-bit CLUT
 * without the CSM2 bit (0x40) is stored in the GS swizzled order (entries 8-15 and 16-23 of every
 * 32 swapped). PS2 alpha 0x80 is opaque: alpha is doubled and clamped.
 */

static void clutColor(const uint8_t* clut, uint32_t clutType, uint32_t index, uint8_t* rgba) {
    uint32_t type = clutType & 0x3f;
    if (type == 1) {                                               /* RGBA5551 */
        uint16_t c = (uint16_t)(clut[index * 2] | (clut[index * 2 + 1] << 8));
        rgba[0] = (uint8_t)((c & 0x1f) << 3);
        rgba[1] = (uint8_t)(((c >> 5) & 0x1f) << 3);
        rgba[2] = (uint8_t)(((c >> 10) & 0x1f) << 3);
        rgba[3] = (c & 0x8000) ? 255 : 0;
    } else if (type == 2) {                                        /* RGB24 */
        rgba[0] = clut[index * 3];
        rgba[1] = clut[index * 3 + 1];
        rgba[2] = clut[index * 3 + 2];
        rgba[3] = 255;
    } else {                                                       /* RGBA32 */
        uint8_t a = clut[index * 4 + 3];
        rgba[0] = clut[index * 4];
        rgba[1] = clut[index * 4 + 1];
        rgba[2] = clut[index * 4 + 2];
        rgba[3] = (a >= 128) ? 255 : (uint8_t)(a * 2);
    }
}

/* CSM1 order of a 256-entry palette: within every 32 entries the two middle groups of 8 are swapped. */
static uint32_t csm1Index(uint32_t index, uint32_t clutColors, uint32_t clutType) {
    if (clutColors < 32 || (clutType & 0x40)) {
        return index;
    }
    if ((index & 0x18) == 0x08) {
        return index + 8;
    }
    if ((index & 0x18) == 0x10) {
        return index - 8;
    }
    return index;
}

int32_t decodeTim2(const uint8_t* tim2Data, uint32_t dataSize, DecodedTexture* outTexture) {
    uint32_t magic;
    uint8_t version, format;
    uint16_t picCount;
    uint32_t picHeader;
    uint32_t clutSize, imgSize;
    uint16_t hdrSize, clutColors;
    uint8_t clutType, imgType;
    uint16_t width, height;
    uint32_t imgStart, clutStart;
    uint32_t pixels, i;
    const uint8_t* img;
    const uint8_t* clut;

    if (tim2Data == NULL || outTexture == NULL || dataSize < 0x40) {
        return 0;
    }
    memset(outTexture, 0, sizeof(DecodedTexture));

    memcpy(&magic, tim2Data, 4);
    if (magic != TIM2_MAGIC) {
        fprintf(stderr, "[TIM2] Invalid magic: 0x%08x\n", magic);
        return 0;
    }
    version = tim2Data[4];
    format = tim2Data[5];
    picCount = *(const uint16_t*)(tim2Data + 6);
    if (picCount < 1 || (version != 3 && !(version == 4 && format < 2))) {
        fprintf(stderr, "[TIM2] Unsupported header (version %d format %d, %d pictures)\n", version, format, picCount);
        return 0;
    }
    picHeader = (format == 1) ? 0x80 : 0x10;
    if (picHeader + 0x30 > dataSize) {
        return 0;
    }
    clutSize = *(const uint32_t*)(tim2Data + picHeader + 0x04);
    imgSize = *(const uint32_t*)(tim2Data + picHeader + 0x08);
    hdrSize = *(const uint16_t*)(tim2Data + picHeader + 0x0c);
    clutColors = *(const uint16_t*)(tim2Data + picHeader + 0x0e);
    clutType = tim2Data[picHeader + 0x12];
    imgType = tim2Data[picHeader + 0x13];
    width = *(const uint16_t*)(tim2Data + picHeader + 0x14);
    height = *(const uint16_t*)(tim2Data + picHeader + 0x16);

    imgStart = picHeader + hdrSize;
    clutStart = imgStart + imgSize;
    if (clutStart + clutSize > dataSize) {
        fprintf(stderr, "[TIM2] Data truncated: need %u, have %u\n", clutStart + clutSize, dataSize);
        return 0;
    }
    if (width == 0 || height == 0 || width > 2048 || height > 2048) {
        fprintf(stderr, "[TIM2] Invalid dimensions: %dx%d\n", width, height);
        return 0;
    }
    if (imgType < 1 || imgType > 5) {
        fprintf(stderr, "[TIM2] Unsupported image type %d\n", imgType);
        return 0;
    }

    pixels = (uint32_t)width * height;
    outTexture->width = width;
    outTexture->height = height;
    outTexture->format = imgType;
    outTexture->rgba = (uint8_t*)malloc(pixels * 4);
    if (outTexture->rgba == NULL) {
        return 0;
    }
    img = tim2Data + imgStart;
    clut = tim2Data + clutStart;

    for (i = 0; i < pixels; i++) {
        uint8_t* out = &outTexture->rgba[i * 4];
        switch (imgType) {
            case 1: {                                              /* RGBA5551 */
                uint16_t c = (i * 2 + 1 < imgSize) ? (uint16_t)(img[i * 2] | (img[i * 2 + 1] << 8)) : 0;
                out[0] = (uint8_t)((c & 0x1f) << 3);
                out[1] = (uint8_t)(((c >> 5) & 0x1f) << 3);
                out[2] = (uint8_t)(((c >> 10) & 0x1f) << 3);
                out[3] = (c & 0x8000) ? 255 : 0;
                break;
            }
            case 2:                                                /* RGB24 */
                if (i * 3 + 2 < imgSize) {
                    out[0] = img[i * 3];
                    out[1] = img[i * 3 + 1];
                    out[2] = img[i * 3 + 2];
                } else {
                    out[0] = out[1] = out[2] = 0;
                }
                out[3] = 255;
                break;
            case 3:                                                /* RGBA32 */
                if (i * 4 + 3 < imgSize) {
                    uint8_t a = img[i * 4 + 3];
                    out[0] = img[i * 4];
                    out[1] = img[i * 4 + 1];
                    out[2] = img[i * 4 + 2];
                    out[3] = (a >= 128) ? 255 : (uint8_t)(a * 2);
                } else {
                    out[0] = out[1] = out[2] = out[3] = 0;
                }
                break;
            case 4: {                                              /* 4-bit indexed, low nibble first */
                uint32_t index = (i / 2 < imgSize) ? ((i & 1) ? (img[i / 2] >> 4) : (img[i / 2] & 0xf)) : 0;
                if (index < clutColors) {
                    clutColor(clut, clutType, index, out);
                } else {
                    out[0] = out[1] = out[2] = out[3] = 0;
                }
                break;
            }
            default: {                                             /* 8-bit indexed */
                uint32_t index = (i < imgSize) ? img[i] : 0;
                if (index < clutColors) {
                    clutColor(clut, clutType, csm1Index(index, clutColors, clutType), out);
                } else {
                    out[0] = out[1] = out[2] = out[3] = 0;
                }
                break;
            }
        }
    }
    return 1;
}

void freeDecodedTexture(DecodedTexture* texture) {
    if (texture != NULL && texture->rgba != NULL) {
        free(texture->rgba);
        texture->rgba = NULL;
    }
}
