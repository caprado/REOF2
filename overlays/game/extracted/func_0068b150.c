void func_0068b150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068b150: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0068b154: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0068b158: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068b15c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068b160: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068b164: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0068b168: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0068b16c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0068b170: move $s1, $a1
    if (s1 != 0) goto label_0x68b184;                           // 0x0068b174: bnez $s1, 0x68b184
    s0 = 0;                                                     // 0x0068b178: move $s0, $zero
    goto label_0x68b250;                                        // 0x0068b17c: b 0x68b250
    v0 = 0;                                                     // 0x0068b180: move $v0, $zero
label_0x68b184:
    v0 = g_0024b1a8;  // Global at 0x0024b1a8 (gp-0x5f48)       // 0x0068b184: lb $v0, -0x5f48($gp)
    if (v0 != 0) goto label_0x68b198;                           // 0x0068b188: bnez $v0, 0x68b198
    at = 0x39 << 16;                                            // 0x0068b18c: lui $at, 0x39
    goto label_0x68b250;                                        // 0x0068b190: b 0x68b250
    v0 = 0;                                                     // 0x0068b194: move $v0, $zero
label_0x68b198:
    v0 = 0x4248 << 16;                                          // 0x0068b198: lui $v0, 0x4248
    FPU_F2 = *(float*)((s1) + 4);  // Load float                // 0x0068b19c: lwc1 $f2, 4($s1)
    FPU_F1 = *(float*)((at) + 0x7214);  // Load float           // 0x0068b1a0: lwc1 $f1, 0x7214($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068b1a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068b1a8: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0068b1ac: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068b1b0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68b1c4;                         // 0x0068b1b4: bc1f 0x68b1c4
    a0 = sp + 0x68;                                             // 0x0068b1b8: addiu $a0, $sp, 0x68
    goto label_0x68b250;                                        // 0x0068b1bc: b 0x68b250
    v0 = 0;                                                     // 0x0068b1c0: move $v0, $zero
label_0x68b1c4:
    func_0068be80();  // 68be80                                 // 0x0068b1c4: jal 0x68be80
    /* nop */                                                   // 0x0068b1c8: nop 
    if (v0 == 0) goto label_0x68b24c;                           // 0x0068b1cc: beqz $v0, 0x68b24c
    /* nop */                                                   // 0x0068b1d0: nop 
    a1 = *(int8_t*)((sp) + 0x6c);                               // 0x0068b1d4: lb $a1, 0x6c($sp)
    func_0068b020();  // 68b020                                 // 0x0068b1d8: jal 0x68b020
    a0 = *(int8_t*)((sp) + 0x68);                               // 0x0068b1dc: lb $a0, 0x68($sp)
    s4 = (int64_t)v0 << 0x38;                                   // 0x0068b1e0: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x0068b1e4: dsra32 $s4, $s4, 0x18
    s3 = s4 & 0xff;                                             // 0x0068b1e8: andi $s3, $s4, 0xff
    func_0068b270();  // 68b270                                 // 0x0068b1ec: jal 0x68b270
    a0 = s3;                                                    // 0x0068b1f0: move $a0, $s3
    at = 0x39 << 16;                                            // 0x0068b1f4: lui $at, 0x39
    v0 = 0x4120 << 16;                                          // 0x0068b1f8: lui $v0, 0x4120
    FPU_F2 = *(float*)((at) + 0x7214);  // Load float           // 0x0068b1fc: lwc1 $f2, 0x7214($at)
    FPU_F3 = *(float*)((s1) + 4);  // Load float                // 0x0068b200: lwc1 $f3, 4($s1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0068b204: mtc1 $v0, $f1
    /* nop */                                                   // 0x0068b208: nop 
    FPU_F2 = FPU_F2 + FPU_F0;                                   // 0x0068b20c: add.s $f2, $f2, $f0
    FPU_F0 = FPU_F2 - FPU_F1;                                   // 0x0068b210: sub.s $f0, $f2, $f1
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x0068b214: c.lt.s $f3, $f0
    if (FPU_cond) goto label_0x68b234;                          // 0x0068b218: bc1t 0x68b234
    v0 = 0;                                                     // 0x0068b21c: move $v0, $zero
    FPU_F0 = FPU_F1 + FPU_F2;                                   // 0x0068b220: add.s $f0, $f1, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0068b224: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x68b23c;                          // 0x0068b228: bc1t 0x68b23c
    v0 = (int64_t)s4 << 0x38;                                   // 0x0068b22c: dsll32 $v0, $s4, 0x18
    v0 = 0;                                                     // 0x0068b230: move $v0, $zero
label_0x68b234:
    goto label_0x68b254;                                        // 0x0068b234: b 0x68b254
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0068b238: ld $ra, 0x50($sp)
label_0x68b23c:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068b23c: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x68b24c;                            // 0x0068b240: bltz $v0, 0x68b24c
    *(uint8_t*)(s2) = s3;                                       // 0x0068b244: sb $s3, 0($s2)
    s0 = 1;                                                     // 0x0068b248: addiu $s0, $zero, 1
label_0x68b24c:
    v0 = s0;                                                    // 0x0068b24c: move $v0, $s0
label_0x68b250:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0068b250: ld $ra, 0x50($sp)
label_0x68b254:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0068b254: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068b258: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068b25c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068b260: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068b264: lq $s0, 0($sp)
    return;                                                     // 0x0068b268: jr $ra
    sp = sp + 0x70;                                             // 0x0068b26c: addiu $sp, $sp, 0x70
}