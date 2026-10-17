void func_00547710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00547710: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00547714: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00547718: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054771c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00547720: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00547724: swc1 $f20, 0($sp)
    s0 = 1;                                                     // 0x00547728: addiu $s0, $zero, 1
    goto label_0x547768;                                        // 0x0054772c: b 0x547768
    FPU_F20 = FPU_F12;                                          // 0x00547730: mov.s $f20, $f12
label_0x547734:
    v0 = s1 + v0;                                               // 0x00547734: addu $v0, $s1, $v0
    v0 = *(uint8_t*)((v0) + 0x1fe);                             // 0x00547738: lbu $v0, 0x1fe($v0)
    v0 = v0 & 1;                                                // 0x0054773c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x547760;                           // 0x00547740: bnez $v0, 0x547760
    v0 = s0 + 1;                                                // 0x00547744: addiu $v0, $s0, 1
    a1 = (int64_t)s0 << 0x38;                                   // 0x00547748: dsll32 $a1, $s0, 0x18
    a0 = s1;                                                    // 0x0054774c: move $a0, $s1
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00547750: dsra32 $a1, $a1, 0x18
    func_005474e0();  // 5474e0                                 // 0x00547754: jal 0x5474e0
    FPU_F12 = FPU_F20;                                          // 0x00547758: mov.s $f12, $f20
    v0 = s0 + 1;                                                // 0x0054775c: addiu $v0, $s0, 1
label_0x547760:
    s0 = (int64_t)v0 << 0x38;                                   // 0x00547760: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00547764: dsra32 $s0, $s0, 0x18
label_0x547768:
    v0 = *(uint8_t*)((s1) + 0x522);                             // 0x00547768: lbu $v0, 0x522($s1)
    v1 = (int64_t)s0 << 0x38;                                   // 0x0054776c: dsll32 $v1, $s0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00547770: dsra32 $v1, $v1, 0x18
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00547774: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x547734;                           // 0x00547778: bnez $v0, 0x547734
    v0 = v1 << 5;                                               // 0x0054777c: sll $v0, $v1, 5
    v0 = *(uint8_t*)((s1) + 0x1fe);                             // 0x00547780: lbu $v0, 0x1fe($s1)
    v0 = v0 & 1;                                                // 0x00547784: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x547798;                           // 0x00547788: beqz $v0, 0x547798
    FPU_F12 = FPU_F20;                                          // 0x0054778c: mov.s $f12, $f20
    goto label_0x5477ac;                                        // 0x00547790: b 0x5477ac
    v0 = -1;                                                    // 0x00547794: addiu $v0, $zero, -1
label_0x547798:
    a0 = s1;                                                    // 0x00547798: move $a0, $s1
    func_005474e0();  // 5474e0                                 // 0x0054779c: jal 0x5474e0
    a1 = 0;                                                     // 0x005477a0: move $a1, $zero
    v0 = (int64_t)v0 << 0x38;                                   // 0x005477a4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005477a8: dsra32 $v0, $v0, 0x18
label_0x5477ac:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x005477ac: lbu $v1, 2($s1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005477b0: dsll32 $v0, $v0, 0x18
    if (v1 != 0) goto label_0x547848;                           // 0x005477b4: bnez $v1, 0x547848
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005477b8: dsra32 $v0, $v0, 0x18
    v1 = *(uint8_t*)((s1) + 0xceb);                             // 0x005477bc: lbu $v1, 0xceb($s1)
    if (v1 == 0) goto label_0x547844;                           // 0x005477c0: beqz $v1, 0x547844
    /* nop */                                                   // 0x005477c4: nop 
    if (v1 < 0) goto label_0x5477dc;                            // 0x005477c8: bltz $v1, 0x5477dc
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005477cc: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005477d0: mtc1 $v1, $f0
    goto label_0x5477f8;                                        // 0x005477d4: b 0x5477f8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005477d8: cvt.s.w $f0, $f0
label_0x5477dc:
    a0 = (unsigned)v1 >> 1;                                     // 0x005477dc: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x005477e0: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005477e4: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005477e8: mtc1 $a0, $f0
    /* nop */                                                   // 0x005477ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005477f0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005477f4: add.s $f0, $f0, $f0
label_0x5477f8:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005477f8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x547808;                          // 0x005477fc: bc1t 0x547808
    v1 = 0;                                                     // 0x00547800: move $v1, $zero
    v1 = 0x80;                                                  // 0x00547804: addiu $v1, $zero, 0x80
label_0x547808:
    *(uint8_t*)((s1) + 0xcea) = v1;                             // 0x00547808: sb $v1, 0xcea($s1)
    at = 0x49 << 16;                                            // 0x0054780c: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00547810: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00547814: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x547848;                          // 0x00547818: bne $a0, $v1, 0x547848
    /* nop */                                                   // 0x0054781c: nop 
    a1 = *(int32_t*)((s1) + 0xf90);                             // 0x00547820: lw $a1, 0xf90($s1)
    a0 = 0x40;                                                  // 0x00547824: addiu $a0, $zero, 0x40
    v1 = *(uint8_t*)((s1) + 0xcea);                             // 0x00547828: lbu $v1, 0xcea($s1)
    a1 = a1 & 0xf3f;                                            // 0x0054782c: andi $a1, $a1, 0xf3f
    if (a1 == 0) a0 = 0;                                        // 0x00547830: movz $a0, $zero, $a1
    a0 = a0 & 0xff;                                             // 0x00547834: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x00547838: or $v1, $v1, $a0
    goto label_0x547848;                                        // 0x0054783c: b 0x547848
    *(uint8_t*)((s1) + 0xcea) = v1;                             // 0x00547840: sb $v1, 0xcea($s1)
label_0x547844:
    *(uint8_t*)((s1) + 0xcea) = 0;                              // 0x00547844: sb $zero, 0xcea($s1)
label_0x547848:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00547848: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054784c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00547850: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00547854: lq $s0, 0x10($sp)
    return;                                                     // 0x00547858: jr $ra
    sp = sp + 0x40;                                             // 0x0054785c: addiu $sp, $sp, 0x40
}