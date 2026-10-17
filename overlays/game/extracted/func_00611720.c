void func_00611720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00611720: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00611724: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00611728: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0061172c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00611730: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00611734: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00611738: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0061173c: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x00611740: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00611744: swc1 $f20, 0($sp)
    if (s0 != 0) goto label_0x611758;                           // 0x00611748: bnez $s0, 0x611758
    FPU_F21 = FPU_F12;                                          // 0x0061174c: mov.s $f21, $f12
    goto label_0x6118d4;                                        // 0x00611750: b 0x6118d4
    v0 = 0;                                                     // 0x00611754: move $v0, $zero
label_0x611758:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00611758: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x6117e0;                           // 0x0061175c: bnez $v0, 0x6117e0
    /* nop */                                                   // 0x00611760: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00611764: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x400;                                            // 0x00611768: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x61177c;                           // 0x0061176c: beqz $v0, 0x61177c
    a0 = s1;                                                    // 0x00611770: move $a0, $s1
    goto label_0x6118d4;                                        // 0x00611774: b 0x6118d4
    v0 = 0;                                                     // 0x00611778: move $v0, $zero
label_0x61177c:
    func_00639f10();  // 639f10                                 // 0x0061177c: jal 0x639f10
    a1 = 0;                                                     // 0x00611780: move $a1, $zero
    if (v0 == 0) goto label_0x611794;                           // 0x00611784: beqz $v0, 0x611794
    /* nop */                                                   // 0x00611788: nop 
    goto label_0x6118d4;                                        // 0x0061178c: b 0x6118d4
    v0 = 0;                                                     // 0x00611790: move $v0, $zero
label_0x611794:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00611794: lw $v0, 0xbb8($s1)
    v0 = v0 & 8;                                                // 0x00611798: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6117ac;                           // 0x0061179c: beqz $v0, 0x6117ac
    a0 = s1;                                                    // 0x006117a0: move $a0, $s1
    goto label_0x6118d4;                                        // 0x006117a4: b 0x6118d4
    v0 = 0;                                                     // 0x006117a8: move $v0, $zero
label_0x6117ac:
    func_0063c9e0();  // 63c9e0                                 // 0x006117ac: jal 0x63c9e0
    /* nop */                                                   // 0x006117b0: nop 
    if (v0 == 0) goto label_0x6117c4;                           // 0x006117b4: beqz $v0, 0x6117c4
    /* nop */                                                   // 0x006117b8: nop 
    goto label_0x6118d4;                                        // 0x006117bc: b 0x6118d4
    v0 = 0;                                                     // 0x006117c0: move $v0, $zero
label_0x6117c4:
    v1 = *(int32_t*)((s1) + 0xcf0);                             // 0x006117c4: lw $v1, 0xcf0($s1)
    v0 = 0xff00 << 16;                                          // 0x006117c8: lui $v0, 0xff00
    v0 = v1 & v0;                                               // 0x006117cc: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6117e0;                           // 0x006117d0: bnez $v0, 0x6117e0
    v0 = 0;                                                     // 0x006117d4: move $v0, $zero
    goto label_0x6118d8;                                        // 0x006117d8: b 0x6118d8
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006117dc: ld $ra, 0x40($sp)
label_0x6117e0:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x006117e0: lbu $v1, 2($s1)
    v0 = 1;                                                     // 0x006117e4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x611814;                          // 0x006117e8: beq $v1, $v0, 0x611814
    /* nop */                                                   // 0x006117ec: nop 
    if (v1 == 0) goto label_0x611800;                           // 0x006117f0: beqz $v1, 0x611800
    /* nop */                                                   // 0x006117f4: nop 
    goto label_0x611824;                                        // 0x006117f8: b 0x611824
    FPU_F20 = *(float*)((s2) + 0xbec);  // Load float           // 0x006117fc: lwc1 $f20, 0xbec($s2)
label_0x611800:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x00611800: lb $a1, 3($s1)
    func_0057dea0();  // 57dea0                                 // 0x00611804: jal 0x57dea0
    a0 = s2;                                                    // 0x00611808: move $a0, $s2
    goto label_0x611824;                                        // 0x0061180c: b 0x611824
    FPU_F20 = FPU_F0;                                           // 0x00611810: mov.s $f20, $f0
label_0x611814:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x00611814: lb $a1, 3($s1)
    func_0057e260();  // 57e260                                 // 0x00611818: jal 0x57e260
    a0 = s2;                                                    // 0x0061181c: move $a0, $s2
    FPU_F20 = FPU_F0;                                           // 0x00611820: mov.s $f20, $f0
label_0x611824:
    FPU_cond = (FPU_F21 < FPU_F20);                             // 0x00611824: c.lt.s $f21, $f20
    if (FPU_cond) goto label_0x6118d4;                          // 0x00611828: bc1t 0x6118d4
    v0 = 0;                                                     // 0x0061182c: move $v0, $zero
    a2 = s0;                                                    // 0x00611830: move $a2, $s0
    a0 = s2;                                                    // 0x00611834: move $a0, $s2
    func_00613cf0();  // 613cf0                                 // 0x00611838: jal 0x613cf0
    a1 = s1 + 0x38;                                             // 0x0061183c: addiu $a1, $s1, 0x38
    if (v0 == 0) goto label_0x6118d0;                           // 0x00611840: beqz $v0, 0x6118d0
    /* nop */                                                   // 0x00611844: nop 
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x00611848: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x611880;                           // 0x0061184c: bnez $v1, 0x611880
    v0 = 0x4396 << 16;                                          // 0x00611850: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00611854: mtc1 $v0, $f0
    /* nop */                                                   // 0x00611858: nop 
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0061185c: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x611880;                          // 0x00611860: bc1t 0x611880
    /* nop */                                                   // 0x00611864: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00611868: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x800;                                            // 0x0061186c: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x611880;                           // 0x00611870: beqz $v0, 0x611880
    v0 = 1;                                                     // 0x00611874: addiu $v0, $zero, 1
    goto label_0x6118d4;                                        // 0x00611878: b 0x6118d4
    /* nop */                                                   // 0x0061187c: nop 
label_0x611880:
    if (v1 == 0) goto label_0x611890;                           // 0x00611880: beqz $v1, 0x611890
    /* nop */                                                   // 0x00611884: nop 
    goto label_0x6118ac;                                        // 0x00611888: b 0x6118ac
    v0 = 4 << 16;                                               // 0x0061188c: lui $v0, 4
label_0x611890:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x00611890: lb $a1, 3($s1)
    func_0057e190();  // 57e190                                 // 0x00611894: jal 0x57e190
    a0 = s2;                                                    // 0x00611898: move $a0, $s2
    v0 = v0 & 0xff;                                             // 0x0061189c: andi $v0, $v0, 0xff
    v0 = v0 ^ 0;                                                // 0x006118a0: xor $v0, $v0, $zero
    goto label_0x6118d4;                                        // 0x006118a4: b 0x6118d4
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006118a8: sltiu $v0, $v0, 1
label_0x6118ac:
    a0 = s2 + 0x38;                                             // 0x006118ac: addiu $a0, $s2, 0x38
    a1 = s1 + 0x38;                                             // 0x006118b0: addiu $a1, $s1, 0x38
    a3 = 0;                                                     // 0x006118b4: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x006118b8: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x006118bc: jal 0x549a00
    t0 = sp + 0x5c;                                             // 0x006118c0: addiu $t0, $sp, 0x5c
    v0 = v0 ^ 1;                                                // 0x006118c4: xori $v0, $v0, 1
    goto label_0x6118d4;                                        // 0x006118c8: b 0x6118d4
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006118cc: sltu $v0, $zero, $v0
label_0x6118d0:
    v0 = 0;                                                     // 0x006118d0: move $v0, $zero
label_0x6118d4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006118d4: ld $ra, 0x40($sp)
label_0x6118d8:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006118d8: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006118dc: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006118e0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006118e4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006118e8: lq $s0, 0x10($sp)
    return;                                                     // 0x006118ec: jr $ra
    sp = sp + 0x60;                                             // 0x006118f0: addiu $sp, $sp, 0x60
}