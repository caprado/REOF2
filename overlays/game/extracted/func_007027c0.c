void func_007027c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007027c0: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x007027c4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007027c8: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x007027cc: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x007027d0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x007027d4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a2;                             // 0x007027d8: sb $a2, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x007027dc: lbu $v1, 0xa($a0)
    if (v1 == a2) goto label_0x702894;                          // 0x007027e0: beq $v1, $a2, 0x702894
    s0 = a0;                                                    // 0x007027e4: move $s0, $a0
    if (v1 == 0) goto label_0x7027f8;                           // 0x007027e8: beqz $v1, 0x7027f8
    /* nop */                                                   // 0x007027ec: nop 
    goto label_0x702934;                                        // 0x007027f0: b 0x702934
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007027f4: ld $ra, 0x10($sp)
label_0x7027f8:
    v1 = v1 + 1;                                                // 0x007027f8: addiu $v1, $v1, 1
    v0 = 0xa;                                                   // 0x007027fc: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00702800: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00702804: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x00702808: sh $v0, 0xcd4($s0)
    a2 = 0;                                                     // 0x0070280c: move $a2, $zero
    v0 = 0x4120 << 16;                                          // 0x00702810: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00702814: mtc1 $v0, $f13
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x00702818: lwc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0070281c: lh $v0, 0xcd4($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00702820: mtc1 $v0, $f1
    /* nop */                                                   // 0x00702824: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00702828: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0070282c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x00702830: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x00702834: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x00702838: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070283c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00702840: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00702844: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00702848: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x0070284c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x00702850: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x00702854: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00702858: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070285c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00702860: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00702864: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x00702868: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0070286c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x00702870: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x00702874: div $zero, $v0, $v1
    /* nop */                                                   // 0x00702878: nop 
    /* nop */                                                   // 0x0070287c: nop 
    v0 = lo;                                                    // 0x00702880: mflo $v0
    func_00701f10();  // 701f10                                 // 0x00702884: jal 0x701f10
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x00702888: sh $v0, 0xcd8($s0)
    goto label_0x702930;                                        // 0x0070288c: b 0x702930
    /* nop */                                                   // 0x00702890: nop 
label_0x702894:
    v0 = 0x3f80 << 16;                                          // 0x00702894: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00702898: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0070289c: jal 0x55eb00
    /* nop */                                                   // 0x007028a0: nop 
    a0 = s0 + 0x38;                                             // 0x007028a4: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x007028a8: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x007028ac: jal 0x3434f0
    a2 = a0;                                                    // 0x007028b0: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x007028b4: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x007028b8: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x007028bc: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007028c0: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x007028c4: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x007028c8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x007028cc: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x007028d0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007028d4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x702930;                            // 0x007028d8: bgtz $v1, 0x702930
    /* nop */                                                   // 0x007028dc: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x007028e0: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x007028e4: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x007028e8: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x007028ec: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x007028f0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x007028f4: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x007028f8: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007028fc: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x00702900: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00702904: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x00702908: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0070290c: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x00702910: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00702914: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x00702918: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0070291c: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x00702920: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00702924: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x00702928: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0070292c: sh $v1, 0xe($s0)
label_0x702930:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00702930: ld $ra, 0x10($sp)
label_0x702934:
    s0 = *(vec128_t*)(sp);                                      // 0x00702934: lq $s0, 0($sp)
    return;                                                     // 0x00702938: jr $ra
    sp = sp + 0x20;                                             // 0x0070293c: addiu $sp, $sp, 0x20
}