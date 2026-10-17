void func_0069e300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069e300: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0069e304: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069e308: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0069e30c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0069e310: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0069e314: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x0069e318: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069e31c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x69e400;                          // 0x0069e320: beq $v1, $a1, 0x69e400
    s0 = a0;                                                    // 0x0069e324: move $s0, $a0
    if (v1 == 0) goto label_0x69e338;                           // 0x0069e328: beqz $v1, 0x69e338
    /* nop */                                                   // 0x0069e32c: nop 
    goto label_0x69e4a0;                                        // 0x0069e330: b 0x69e4a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069e334: ld $ra, 0x10($sp)
label_0x69e338:
    v1 = v1 + 1;                                                // 0x0069e338: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x0069e33c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069e340: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x0069e344: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0069e348: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x0069e34c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069e350: mtc1 $v0, $f1
    /* nop */                                                   // 0x0069e354: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0069e358: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0069e35c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x0069e360: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0069e364: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x0069e368: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069e36c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0069e370: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0069e374: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0069e378: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x0069e37c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0069e380: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x0069e384: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069e388: mtc1 $v0, $f1
    /* nop */                                                   // 0x0069e38c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0069e390: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0069e394: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x0069e398: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0069e39c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x0069e3a0: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0069e3a4: div $zero, $v0, $v1
    /* nop */                                                   // 0x0069e3a8: nop 
    /* nop */                                                   // 0x0069e3ac: nop 
    v0 = lo;                                                    // 0x0069e3b0: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0069e3b4: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x0069e3b8: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x69e3e4;                           // 0x0069e3bc: beqz $v0, 0x69e3e4
    v0 = 0x4120 << 16;                                          // 0x0069e3c0: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x0069e3c4: lui $v0, 0x4120
    a1 = 3;                                                     // 0x0069e3c8: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069e3cc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069e3d0: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069e3d4: jal 0x69f480
    a2 = 0;                                                     // 0x0069e3d8: move $a2, $zero
    goto label_0x69e49c;                                        // 0x0069e3dc: b 0x69e49c
    /* nop */                                                   // 0x0069e3e0: nop 
label_0x69e3e4:
    a1 = 2;                                                     // 0x0069e3e4: addiu $a1, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069e3e8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069e3ec: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069e3f0: jal 0x69f480
    a2 = 0;                                                     // 0x0069e3f4: move $a2, $zero
    goto label_0x69e49c;                                        // 0x0069e3f8: b 0x69e49c
    /* nop */                                                   // 0x0069e3fc: nop 
label_0x69e400:
    v0 = 0x3f80 << 16;                                          // 0x0069e400: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069e404: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069e408: jal 0x55eb00
    /* nop */                                                   // 0x0069e40c: nop 
    a0 = s0 + 0x38;                                             // 0x0069e410: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x0069e414: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x0069e418: jal 0x3434f0
    a2 = a0;                                                    // 0x0069e41c: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x0069e420: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x0069e424: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x0069e428: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0069e42c: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0069e430: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x0069e434: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x0069e438: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069e43c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069e440: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69e49c;                            // 0x0069e444: bgtz $v1, 0x69e49c
    /* nop */                                                   // 0x0069e448: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x0069e44c: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x0069e450: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x0069e454: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0069e458: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0069e45c: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0069e460: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0069e464: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0069e468: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x0069e46c: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0069e470: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x0069e474: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0069e478: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x0069e47c: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069e480: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x0069e484: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0069e488: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x0069e48c: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069e490: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x0069e494: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069e498: sh $v1, 0xe($s0)
label_0x69e49c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069e49c: ld $ra, 0x10($sp)
label_0x69e4a0:
    s0 = *(vec128_t*)(sp);                                      // 0x0069e4a0: lq $s0, 0($sp)
    return;                                                     // 0x0069e4a4: jr $ra
    sp = sp + 0x20;                                             // 0x0069e4a8: addiu $sp, $sp, 0x20
}