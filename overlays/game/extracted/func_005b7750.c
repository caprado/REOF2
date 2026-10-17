void func_005b7750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b7750: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005b7754: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b7758: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005b775c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005b7760: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005b7764: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005b7768: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b776c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5b7828;                          // 0x005b7770: beq $v1, $a1, 0x5b7828
    s0 = a0;                                                    // 0x005b7774: move $s0, $a0
    if (v1 == 0) goto label_0x5b7788;                           // 0x005b7778: beqz $v1, 0x5b7788
    /* nop */                                                   // 0x005b777c: nop 
    goto label_0x5b78c8;                                        // 0x005b7780: b 0x5b78c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b7784: ld $ra, 0x10($sp)
label_0x5b7788:
    v0 = v1 + 1;                                                // 0x005b7788: addiu $v0, $v1, 1
    a1 = 7;                                                     // 0x005b778c: addiu $a1, $zero, 7
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b7790: sb $v0, 0xa($s0)
    v1 = 0x14;                                                  // 0x005b7794: addiu $v1, $zero, 0x14
    v0 = 0x41a0 << 16;                                          // 0x005b7798: lui $v0, 0x41a0
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x005b779c: sh $v1, 0xcd4($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b77a0: mtc1 $v0, $f12
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x005b77a4: lwc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005b77a8: lh $v0, 0xcd4($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b77ac: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b77b0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b77b4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005b77b8: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x005b77bc: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005b77c0: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x005b77c4: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b77c8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b77cc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b77d0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005b77d4: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x005b77d8: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005b77dc: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x005b77e0: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b77e4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b77e8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b77ec: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005b77f0: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x005b77f4: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005b77f8: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x005b77fc: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005b7800: div $zero, $v0, $v1
    /* nop */                                                   // 0x005b7804: nop 
    /* nop */                                                   // 0x005b7808: nop 
    v0 = lo;                                                    // 0x005b780c: mflo $v0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b7810: jal 0x5b9fc0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005b7814: sh $v0, 0xcd8($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b7818: jal 0x55efb0
    a0 = s0;                                                    // 0x005b781c: move $a0, $s0
    goto label_0x5b78c4;                                        // 0x005b7820: b 0x5b78c4
    /* nop */                                                   // 0x005b7824: nop 
label_0x5b7828:
    v0 = 0x3f80 << 16;                                          // 0x005b7828: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b782c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b7830: jal 0x55eb00
    /* nop */                                                   // 0x005b7834: nop 
    a0 = s0 + 0x38;                                             // 0x005b7838: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x005b783c: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x005b7840: jal 0x3434f0
    a2 = a0;                                                    // 0x005b7844: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005b7848: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x005b784c: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x005b7850: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005b7854: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005b7858: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x005b785c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x005b7860: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b7864: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b7868: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b78c4;                            // 0x005b786c: bgtz $v1, 0x5b78c4
    /* nop */                                                   // 0x005b7870: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x005b7874: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x005b7878: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x005b787c: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005b7880: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005b7884: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005b7888: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005b788c: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005b7890: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x005b7894: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005b7898: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005b789c: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005b78a0: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x005b78a4: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005b78a8: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x005b78ac: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005b78b0: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x005b78b4: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005b78b8: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x005b78bc: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b78c0: sh $v1, 0xe($s0)
label_0x5b78c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b78c4: ld $ra, 0x10($sp)
label_0x5b78c8:
    s0 = *(vec128_t*)(sp);                                      // 0x005b78c8: lq $s0, 0($sp)
    return;                                                     // 0x005b78cc: jr $ra
    sp = sp + 0x20;                                             // 0x005b78d0: addiu $sp, $sp, 0x20
}