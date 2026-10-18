/** @category game/ui @status complete @author caprado */
void func_0055af60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x61;                                                  // 0x0055af60: addiu $v1, $zero, 0x61
    if (a1 == v1) goto label_0x55b24c;                          // 0x0055af64: beq $a1, $v1, 0x55b24c
    v1 = 1;                                                     // 0x0055af68: addiu $v1, $zero, 1
    v1 = 0x38;                                                  // 0x0055af6c: addiu $v1, $zero, 0x38
    if (a1 == v1) goto label_0x55b248;                          // 0x0055af70: beq $a1, $v1, 0x55b248
    v1 = 0x37;                                                  // 0x0055af74: addiu $v1, $zero, 0x37
    if (a1 == v1) goto label_0x55b248;                          // 0x0055af78: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055af7c: nop 
    v1 = 0x60;                                                  // 0x0055af80: addiu $v1, $zero, 0x60
    if (a1 == v1) goto label_0x55b248;                          // 0x0055af84: beq $a1, $v1, 0x55b248
    v1 = 0x5f;                                                  // 0x0055af88: addiu $v1, $zero, 0x5f
    if (a1 == v1) goto label_0x55b248;                          // 0x0055af8c: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055af90: nop 
    v1 = 0x5e;                                                  // 0x0055af94: addiu $v1, $zero, 0x5e
    if (a1 == v1) goto label_0x55b248;                          // 0x0055af98: beq $a1, $v1, 0x55b248
    v1 = 0x36;                                                  // 0x0055af9c: addiu $v1, $zero, 0x36
    if (a1 == v1) goto label_0x55b248;                          // 0x0055afa0: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055afa4: nop 
    v1 = 0x35;                                                  // 0x0055afa8: addiu $v1, $zero, 0x35
    if (a1 == v1) goto label_0x55b248;                          // 0x0055afac: beq $a1, $v1, 0x55b248
    v1 = 0x34;                                                  // 0x0055afb0: addiu $v1, $zero, 0x34
    if (a1 == v1) goto label_0x55b248;                          // 0x0055afb4: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055afb8: nop 
    v1 = 0x33;                                                  // 0x0055afbc: addiu $v1, $zero, 0x33
    if (a1 == v1) goto label_0x55b248;                          // 0x0055afc0: beq $a1, $v1, 0x55b248
    v1 = 0x32;                                                  // 0x0055afc4: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x55b248;                          // 0x0055afc8: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055afcc: nop 
    v1 = 0x31;                                                  // 0x0055afd0: addiu $v1, $zero, 0x31
    if (a1 == v1) goto label_0x55b248;                          // 0x0055afd4: beq $a1, $v1, 0x55b248
    v1 = 0x30;                                                  // 0x0055afd8: addiu $v1, $zero, 0x30
    if (a1 == v1) goto label_0x55b248;                          // 0x0055afdc: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055afe0: nop 
    v1 = 0x2f;                                                  // 0x0055afe4: addiu $v1, $zero, 0x2f
    if (a1 == v1) goto label_0x55b248;                          // 0x0055afe8: beq $a1, $v1, 0x55b248
    v1 = 0x2e;                                                  // 0x0055afec: addiu $v1, $zero, 0x2e
    if (a1 == v1) goto label_0x55b248;                          // 0x0055aff0: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055aff4: nop 
    v1 = 0x2d;                                                  // 0x0055aff8: addiu $v1, $zero, 0x2d
    if (a1 == v1) goto label_0x55b248;                          // 0x0055affc: beq $a1, $v1, 0x55b248
    v1 = 0x2c;                                                  // 0x0055b000: addiu $v1, $zero, 0x2c
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b004: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b008: nop 
    v1 = 0x2b;                                                  // 0x0055b00c: addiu $v1, $zero, 0x2b
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b010: beq $a1, $v1, 0x55b248
    v1 = 0x2a;                                                  // 0x0055b014: addiu $v1, $zero, 0x2a
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b018: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b01c: nop 
    v1 = 0x29;                                                  // 0x0055b020: addiu $v1, $zero, 0x29
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b024: beq $a1, $v1, 0x55b248
    v1 = 0x28;                                                  // 0x0055b028: addiu $v1, $zero, 0x28
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b02c: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b030: nop 
    v1 = 0x27;                                                  // 0x0055b034: addiu $v1, $zero, 0x27
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b038: beq $a1, $v1, 0x55b248
    v1 = 0x26;                                                  // 0x0055b03c: addiu $v1, $zero, 0x26
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b040: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b044: nop 
    v1 = 0x25;                                                  // 0x0055b048: addiu $v1, $zero, 0x25
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b04c: beq $a1, $v1, 0x55b248
    v1 = 0x24;                                                  // 0x0055b050: addiu $v1, $zero, 0x24
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b054: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b058: nop 
    v1 = 0x23;                                                  // 0x0055b05c: addiu $v1, $zero, 0x23
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b060: beq $a1, $v1, 0x55b248
    v1 = 0x22;                                                  // 0x0055b064: addiu $v1, $zero, 0x22
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b068: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b06c: nop 
    v1 = 0x21;                                                  // 0x0055b070: addiu $v1, $zero, 0x21
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b074: beq $a1, $v1, 0x55b248
    v1 = 0x20;                                                  // 0x0055b078: addiu $v1, $zero, 0x20
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b07c: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b080: nop 
    v1 = 0x1f;                                                  // 0x0055b084: addiu $v1, $zero, 0x1f
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b088: beq $a1, $v1, 0x55b248
    v1 = 0x1e;                                                  // 0x0055b08c: addiu $v1, $zero, 0x1e
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b090: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b094: nop 
    v1 = 0x1d;                                                  // 0x0055b098: addiu $v1, $zero, 0x1d
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b09c: beq $a1, $v1, 0x55b248
    v1 = 0x1c;                                                  // 0x0055b0a0: addiu $v1, $zero, 0x1c
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b0a4: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b0a8: nop 
    v1 = 0x1b;                                                  // 0x0055b0ac: addiu $v1, $zero, 0x1b
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b0b0: beq $a1, $v1, 0x55b248
    v1 = 0x1a;                                                  // 0x0055b0b4: addiu $v1, $zero, 0x1a
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b0b8: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b0bc: nop 
    v1 = 0x17;                                                  // 0x0055b0c0: addiu $v1, $zero, 0x17
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b0c4: beq $a1, $v1, 0x55b248
    v1 = 0x16;                                                  // 0x0055b0c8: addiu $v1, $zero, 0x16
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b0cc: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b0d0: nop 
    v1 = 0x15;                                                  // 0x0055b0d4: addiu $v1, $zero, 0x15
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b0d8: beq $a1, $v1, 0x55b248
    v1 = 0x14;                                                  // 0x0055b0dc: addiu $v1, $zero, 0x14
    if (a1 == v1) goto label_0x55b248;                          // 0x0055b0e0: beq $a1, $v1, 0x55b248
    /* nop */                                                   // 0x0055b0e4: nop 
    v1 = 0x19;                                                  // 0x0055b0e8: addiu $v1, $zero, 0x19
    if (a1 == v1) goto label_0x55b23c;                          // 0x0055b0ec: beq $a1, $v1, 0x55b23c
    v1 = 0x1e;                                                  // 0x0055b0f0: addiu $v1, $zero, 0x1e
    v1 = 0x18;                                                  // 0x0055b0f4: addiu $v1, $zero, 0x18
    if (a1 == v1) goto label_0x55b238;                          // 0x0055b0f8: beq $a1, $v1, 0x55b238
    v1 = 0x13;                                                  // 0x0055b0fc: addiu $v1, $zero, 0x13
    if (a1 == v1) goto label_0x55b22c;                          // 0x0055b100: beq $a1, $v1, 0x55b22c
    /* nop */                                                   // 0x0055b104: nop 
    v1 = 0x12;                                                  // 0x0055b108: addiu $v1, $zero, 0x12
    if (a1 == v1) goto label_0x55b1f8;                          // 0x0055b10c: beq $a1, $v1, 0x55b1f8
    v1 = a1 + -9;                                               // 0x0055b110: addiu $v1, $a1, -9
    v1 = 0x11;                                                  // 0x0055b114: addiu $v1, $zero, 0x11
    if (a1 == v1) goto label_0x55b1f4;                          // 0x0055b118: beq $a1, $v1, 0x55b1f4
    v1 = 0x10;                                                  // 0x0055b11c: addiu $v1, $zero, 0x10
    if (a1 == v1) goto label_0x55b1f4;                          // 0x0055b120: beq $a1, $v1, 0x55b1f4
    /* nop */                                                   // 0x0055b124: nop 
    v1 = 0xf;                                                   // 0x0055b128: addiu $v1, $zero, 0xf
    if (a1 == v1) goto label_0x55b1f4;                          // 0x0055b12c: beq $a1, $v1, 0x55b1f4
    v1 = 0xe;                                                   // 0x0055b130: addiu $v1, $zero, 0xe
    if (a1 == v1) goto label_0x55b1f4;                          // 0x0055b134: beq $a1, $v1, 0x55b1f4
    /* nop */                                                   // 0x0055b138: nop 
    v1 = 0xd;                                                   // 0x0055b13c: addiu $v1, $zero, 0xd
    if (a1 == v1) goto label_0x55b1f4;                          // 0x0055b140: beq $a1, $v1, 0x55b1f4
    v1 = 0xc;                                                   // 0x0055b144: addiu $v1, $zero, 0xc
    if (a1 == v1) goto label_0x55b1f4;                          // 0x0055b148: beq $a1, $v1, 0x55b1f4
    /* nop */                                                   // 0x0055b14c: nop 
    v1 = 0xb;                                                   // 0x0055b150: addiu $v1, $zero, 0xb
    if (a1 == v1) goto label_0x55b1f4;                          // 0x0055b154: beq $a1, $v1, 0x55b1f4
    v1 = 0xa;                                                   // 0x0055b158: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x55b1f4;                          // 0x0055b15c: beq $a1, $v1, 0x55b1f4
    /* nop */                                                   // 0x0055b160: nop 
    v1 = 9;                                                     // 0x0055b164: addiu $v1, $zero, 9
    if (a1 == v1) goto label_0x55b1f4;                          // 0x0055b168: beq $a1, $v1, 0x55b1f4
    v1 = 8;                                                     // 0x0055b16c: addiu $v1, $zero, 8
    if (a1 == v1) goto label_0x55b1d0;                          // 0x0055b170: beq $a1, $v1, 0x55b1d0
    /* nop */                                                   // 0x0055b174: nop 
    v1 = 7;                                                     // 0x0055b178: addiu $v1, $zero, 7
    if (a1 == v1) goto label_0x55b1d0;                          // 0x0055b17c: beq $a1, $v1, 0x55b1d0
    v1 = 6;                                                     // 0x0055b180: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x55b1d0;                          // 0x0055b184: beq $a1, $v1, 0x55b1d0
    /* nop */                                                   // 0x0055b188: nop 
    v1 = 5;                                                     // 0x0055b18c: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x55b1d0;                          // 0x0055b190: beq $a1, $v1, 0x55b1d0
    v1 = 4;                                                     // 0x0055b194: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x55b1d0;                          // 0x0055b198: beq $a1, $v1, 0x55b1d0
    /* nop */                                                   // 0x0055b19c: nop 
    v1 = 3;                                                     // 0x0055b1a0: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x55b1d0;                          // 0x0055b1a4: beq $a1, $v1, 0x55b1d0
    v1 = 2;                                                     // 0x0055b1a8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x55b1d0;                          // 0x0055b1ac: beq $a1, $v1, 0x55b1d0
    /* nop */                                                   // 0x0055b1b0: nop 
    v1 = 1;                                                     // 0x0055b1b4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x55b1d0;                          // 0x0055b1b8: beq $a1, $v1, 0x55b1d0
    /* nop */                                                   // 0x0055b1bc: nop 
    if (a1 == 0) goto label_0x55b1d0;                           // 0x0055b1c0: beqz $a1, 0x55b1d0
    /* nop */                                                   // 0x0055b1c4: nop 
    goto label_0x55b250;                                        // 0x0055b1c8: b 0x55b250
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x0055b1cc: sh $zero, 2($a0)
label_0x55b1d0:
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x0055b1d0: sh $zero, 2($a0)
    at = 0x57 << 16;                                            // 0x0055b1d4: lui $at, 0x57
    v1 = g_00569f78;  // Global at 0x00569f78                   // 0x0055b1d8: lh $v1, -0x6088($at)
    v1 = v1 + -0x23;                                            // 0x0055b1dc: addiu $v1, $v1, -0x23
    at = 0x57 << 16;                                            // 0x0055b1e0: lui $at, 0x57
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x0055b1e4: sh $v1, 0x3c($a0)
    v1 = g_00569f7a;  // Global at 0x00569f7a                   // 0x0055b1e8: lh $v1, -0x6086($at)
    goto label_0x55b250;                                        // 0x0055b1ec: b 0x55b250
    *(uint16_t*)((a0) + 0x3e) = v1;                             // 0x0055b1f0: sh $v1, 0x3e($a0)
label_0x55b1f4:
    v1 = a1 + -9;                                               // 0x0055b1f4: addiu $v1, $a1, -9
label_0x55b1f8:
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x0055b1f8: sh $zero, 2($a0)
    a2 = v1 << 2;                                               // 0x0055b1fc: sll $a2, $v1, 2
    v1 = 0x57 << 16;                                            // 0x0055b200: lui $v1, 0x57
    v1 = 0x00569f70;  // v1 + -0x6090                           // 0x0055b204: addiu $v1, $v1, -0x6090
    a1 = v1 + a2;                                               // 0x0055b208: addu $a1, $v1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x0055b20c: lh $a1, 0($a1)
    v1 = 0x57 << 16;                                            // 0x0055b210: lui $v1, 0x57
    v1 = 0x00569f72;  // v1 + -0x608e                           // 0x0055b214: addiu $v1, $v1, -0x608e
    v1 = v1 + a2;                                               // 0x0055b218: addu $v1, $v1, $a2
    *(uint16_t*)((a0) + 0x3c) = a1;                             // 0x0055b21c: sh $a1, 0x3c($a0)
    v1 = *(int16_t*)(v1);                                       // 0x0055b220: lh $v1, 0($v1)
    goto label_0x55b250;                                        // 0x0055b224: b 0x55b250
    *(uint16_t*)((a0) + 0x3e) = v1;                             // 0x0055b228: sh $v1, 0x3e($a0)
label_0x55b22c:
    v1 = 1;                                                     // 0x0055b22c: addiu $v1, $zero, 1
    goto label_0x55b250;                                        // 0x0055b230: b 0x55b250
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055b234: sh $v1, 2($a0)
label_0x55b238:
    v1 = 0x1e;                                                  // 0x0055b238: addiu $v1, $zero, 0x1e
label_0x55b23c:
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x0055b23c: sh $v1, 0x40($a0)
    goto label_0x55b250;                                        // 0x0055b240: b 0x55b250
    *(uint16_t*)((a0) + 0x42) = v1;                             // 0x0055b244: sh $v1, 0x42($a0)
label_0x55b248:
    v1 = 1;                                                     // 0x0055b248: addiu $v1, $zero, 1
label_0x55b24c:
    *(uint16_t*)((a0) + 2) = v1;                                // 0x0055b24c: sh $v1, 2($a0)
label_0x55b250:
    return;                                                     // 0x0055b250: jr $ra
}