void func_006ac180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a1 << 0x38;                                   // 0x006ac180: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ac184: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x6ac1d4;                           // 0x006ac188: bnez $v1, 0x6ac1d4
    v1 = (int64_t)a2 << 0x38;                                   // 0x006ac18c: dsll32 $v1, $a2, 0x18
    *(uint32_t*)((a0) + 0xd54) = 0;                             // 0x006ac190: sw $zero, 0xd54($a0)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ac194: dsra32 $v1, $v1, 0x18
    a2 = 0x0024a060;  // gp-0x7090                              // 0x006ac198: addiu $a2, $gp, -0x7090
    a3 = v1 << 2;                                               // 0x006ac19c: sll $a3, $v1, 2
    a1 = v1 << 1;                                               // 0x006ac1a0: sll $a1, $v1, 1
    a2 = a2 + a3;                                               // 0x006ac1a4: addu $a2, $a2, $a3
    v1 = 0x0024a058;  // gp-0x7098                              // 0x006ac1a8: addiu $v1, $gp, -0x7098
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x006ac1ac: lwc1 $f0, 0($a2)
    v1 = v1 + a1;                                               // 0x006ac1b0: addu $v1, $v1, $a1
    *(float*)((a0) + 0xd58) = FPU_F0;  // Store float           // 0x006ac1b4: swc1 $f0, 0xd58($a0)
    a1 = *(int16_t*)(v1);                                       // 0x006ac1b8: lh $a1, 0($v1)
    if (a1 >= 0) goto label_0x6ac1cc;                           // 0x006ac1bc: bgez $a1, 0x6ac1cc
    v1 = a1 >> 1;                                               // 0x006ac1c0: sra $v1, $a1, 1
    v1 = a1 + 1;                                                // 0x006ac1c4: addiu $v1, $a1, 1
    v1 = v1 >> 1;                                               // 0x006ac1c8: sra $v1, $v1, 1
label_0x6ac1cc:
    goto label_0x6ac258;                                        // 0x006ac1cc: b 0x6ac258
    *(uint16_t*)((a0) + 0xd5c) = v1;                            // 0x006ac1d0: sh $v1, 0xd5c($a0)
label_0x6ac1d4:
    FPU_F1 = *(float*)((a0) + 0xd58);  // Load float            // 0x006ac1d4: lwc1 $f1, 0xd58($a0)
    v1 = 0xff;                                                  // 0x006ac1d8: addiu $v1, $zero, 0xff
    FPU_F0 = *(float*)((a0) + 0xd54);  // Load float            // 0x006ac1dc: lwc1 $f0, 0xd54($a0)
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x006ac1e0: add.s $f1, $f0, $f1
    *(float*)((a0) + 0xd54) = FPU_F1;  // Store float           // 0x006ac1e4: swc1 $f1, 0xd54($a0)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ac1e8: lwc1 $f0, 0x3c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006ac1ec: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x006ac1f0: swc1 $f0, 0x3c($a0)
    a1 = *(uint8_t*)((a0) + 0x174);                             // 0x006ac1f4: lbu $a1, 0x174($a0)
    if (a1 == v1) goto label_0x6ac218;                          // 0x006ac1f8: beq $a1, $v1, 0x6ac218
    /* nop */                                                   // 0x006ac1fc: nop 
    FPU_F1 = *(float*)((a0) + 0xd40);  // Load float            // 0x006ac200: lwc1 $f1, 0xd40($a0)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ac204: lwc1 $f0, 0x3c($a0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006ac208: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6ac218;                         // 0x006ac20c: bc1f 0x6ac218
    /* nop */                                                   // 0x006ac210: nop 
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x006ac214: swc1 $f1, 0x3c($a0)
label_0x6ac218:
    v1 = *(int16_t*)((a0) + 0xd5c);                             // 0x006ac218: lh $v1, 0xd5c($a0)
    v1 = v1 + -1;                                               // 0x006ac21c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xd5c) = v1;                            // 0x006ac220: sh $v1, 0xd5c($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006ac224: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006ac228: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6ac258;                            // 0x006ac22c: bgtz $v1, 0x6ac258
    a1 = (int64_t)a2 << 0x38;                                   // 0x006ac230: dsll32 $a1, $a2, 0x18
    v1 = 0x0024a058;  // gp-0x7098                              // 0x006ac234: addiu $v1, $gp, -0x7098
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006ac238: dsra32 $a1, $a1, 0x18
    a1 = a1 << 1;                                               // 0x006ac23c: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ac240: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x006ac244: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0xd5c) = v1;                            // 0x006ac248: sh $v1, 0xd5c($a0)
    FPU_F0 = *(float*)((a0) + 0xd58);  // Load float            // 0x006ac24c: lwc1 $f0, 0xd58($a0)
    FPU_F0 = -FPU_F0;                                           // 0x006ac250: neg.s $f0, $f0
    *(float*)((a0) + 0xd58) = FPU_F0;  // Store float           // 0x006ac254: swc1 $f0, 0xd58($a0)
label_0x6ac258:
    return;                                                     // 0x006ac258: jr $ra
}