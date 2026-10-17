void func_0071f638() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0071f638: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071f63c: sd $s1, 8($sp)
    s1 = -1;                                                    // 0x0071f640: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071f644: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0071f648: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071f64c: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x0071f650: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0071f654: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x0071f658: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0071f65c: sd $s5, 0x28($sp)
    s5 = -1;                                                    // 0x0071f660: addiu $s5, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x0071f664: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0071f668: sd $ra, 0x30($sp)
    v1 = 0x72 << 16;                                            // 0x0071f66c: lui $v1, 0x72
    v1 = 0x0071f6b8;  // v1 + -0x948                            // 0x0071f670: addiu $v1, $v1, -0x948
    v0 = g_0071f6b8;  // Global at 0x0071f6b8                   // 0x0071f674: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71f698;                           // 0x0071f678: bnez $v0, 0x71f698
    /* nop */                                                   // 0x0071f67c: nop 
    a0 = 0x72 << 16;                                            // 0x0071f680: lui $a0, 0x72
    a0 = 0x0071f6cc;  // a0 + -0x934                            // 0x0071f684: addiu $a0, $a0, -0x934
    a3 = g_0071f6c0;  // Global at 0x0071f6c0                   // 0x0071f688: lw $a3, 8($v1)
    a1 = g_0071f6c4;  // Global at 0x0071f6c4                   // 0x0071f68c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071f690: jal 0x714f00
    a2 = g_0071f6bc;  // Global at 0x0071f6bc                   // 0x0071f694: lw $a2, 4($v1)
label_0x71f698:
    goto label_0x71f6cc;                                        // 0x0071f698: b 0x71f6cc
    /* nop */                                                   // 0x0071f69c: nop 
    func_00be5120();  // be5120                                 // 0x0071f6a0: jal 0xbe5120
    t5 = *(int32_t*)((v0) + -0x44fb);                           // 0x0071f6a4: lw $t5, -0x44fb($v0)
    t0 = t8 + -0x62b0;                                          // 0x0071f6a8: addiu $t0, $t8, -0x62b0
    gp = *(int32_t*)((v1) + -0x4e5b);                           // 0x0071f6ac: lw $gp, -0x4e5b($v1)
    func_02b61430();  // 2b61430                                // 0x0071f6b0: jal 0x2b61430
    t8 = s5 + 0x6360;                                           // 0x0071f6b4: addiu $t8, $s5, 0x6360
    /* nop */                                                   // 0x0071f6b8: nop 
    return func_0b5d18f8();  // Tail call                       // 0x0071f6bc: j 0xb5d18f8
    VPU_VF25 = *(vec128_t*)0x5326;  // Load 128-bit vector      // 0x0071f6c0: lqc2 $vf25, 0x5326($zero)
    return func_0b5d1a48();  // Tail call                       // 0x0071f6c4: j 0xb5d1a48
    /* nop */                                                   // 0x0071f6c8: nop 
label_0x71f6cc:
    func_0071ef50();  // 71ef50                                 // 0x0071f6cc: jal 0x71ef50
    s0 = *(uint8_t*)((t7) + -0x48cc);                           // 0x0071f6d0: lbu $s0, -0x48cc($t7)
    s0 = *(uint8_t*)((t7) + -0x48a0);                           // 0x0071f6d4: lbu $s0, -0x48a0($t7)
    t8 = *(uint8_t*)((a3) + 0x77b0);                            // 0x0071f6d8: lbu $t8, 0x77b0($a3)
    t8 = *(uint16_t*)((a3) + 0x1770);                           // 0x0071f6dc: lhu $t8, 0x1770($a3)
    s0 = *(uint8_t*)((t7) + -0x48cc);                           // 0x0071f6e0: lbu $s0, -0x48cc($t7)
    func_00118730();  // 118730                                 // 0x0071f6e4: jal 0x118730
    t8 = a3 | 0x33f0;                                           // 0x0071f6e8: ori $t8, $a3, 0x33f0
    s0 = *(uint8_t*)((t7) + -0x489f);                           // 0x0071f6ec: lbu $s0, -0x489f($t7)
    gp = *(uint8_t*)((a3) + 0x37b0);                            // 0x0071f6f0: lbu $gp, 0x37b0($a3)
    gp = *(uint8_t*)((t7) + -0x48cc);                           // 0x0071f6f4: lbu $gp, -0x48cc($t7)
    t8 = 0 ^ 0x13af;                                            // 0x0071f6f8: xori $t8, $zero, 0x13af
    func_00118b38();  // 118b38                                 // 0x0071f6fc: jal 0x118b38
    t8 = *(uint8_t*)((t7) + -0x488a);                           // 0x0071f700: lbu $t8, -0x488a($t7)
    s0 = *(uint16_t*)((ra) + 0x17f0);                           // 0x0071f704: lhu $s0, 0x17f0($ra)
    s4 = *(uint8_t*)((t7) + -0x48cb);                           // 0x0071f708: lbu $s4, -0x48cb($t7)
    gp = *(uint8_t*)((t7) + -0x48cc);                           // 0x0071f70c: lbu $gp, -0x48cc($t7)
    func_00118d70();  // 118d70                                 // 0x0071f710: jal 0x118d70
    if (a3 == t8) { /* .word 0xf0f813f0 (not an instruction) */ goto label_0x7246d8; }  // 0x0071f714: beql $a3, $t8, 0x7246d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071f718: .word 0xf0f813f0
    /* .word 0xf6f055f0 (not an instruction) */                 // 0x0071f71c: .word 0xf6f055f0
    t8 = 0x13af;                                                // 0x0071f720: addiu $t8, $zero, 0x13af
    gp = *(uint8_t*)((t7) + -0x48cc);                           // 0x0071f724: lbu $gp, -0x48cc($t7)
    func_00118b38();  // 118b38                                 // 0x0071f728: jal 0x118b38
    t8 = *(uint8_t*)((t7) + -0x488a);                           // 0x0071f72c: lbu $t8, -0x488a($t7)
    s0 = *(uint16_t*)((t7) + -0x4810);                          // 0x0071f730: lhu $s0, -0x4810($t7)
    t0 = *(uint8_t*)((t7) + -0x48cb);                           // 0x0071f734: lbu $t0, -0x48cb($t7)
    gp = *(uint8_t*)((t7) + -0x48cc);                           // 0x0071f738: lbu $gp, -0x48cc($t7)
    func_00118d70();  // 118d70                                 // 0x0071f73c: jal 0x118d70
    /* .word 0x44f813f0 (not an instruction) */                 // 0x0071f740: .word 0x44f813f0
    *(float*)((a3) + 0x13f0) = FPU_F24;  // Store float         // 0x0071f744: swc1 $f24, 0x13f0($a3)
    /* .word 0xf4f0f5f0 (not an instruction) */                 // 0x0071f748: .word 0xf4f0f5f0
    t8 = *(uint16_t*)((a3) + 0x1770);                           // 0x0071f74c: lhu $t8, 0x1770($a3)
    func_001189b8();  // 1189b8                                 // 0x0071f750: jal 0x1189b8
    gp = *(uint8_t*)((t7) + -0x48cc);                           // 0x0071f754: lbu $gp, -0x48cc($t7)
    s0 = *(uint16_t*)((a3) + 0x77f0);                           // 0x0071f758: lhu $s0, 0x77f0($a3)
    t8 = *(uint16_t*)((a3) + 0x1770);                           // 0x0071f75c: lhu $t8, 0x1770($a3)
    /* swl $k0, -0xc11($t8) */                                  // 0x0071f760: swl $k0, -0xc11($t8)
    t8 = *(uint8_t*)((t7) + -0x489b);                           // 0x0071f764: lbu $t8, -0x489b($t7)
    gp = *(uint16_t*)((a3) + 0x77b0);                           // 0x0071f768: lhu $gp, 0x77b0($a3)
    t8 = *(uint16_t*)((a3) + 0x1770);                           // 0x0071f76c: lhu $t8, 0x1770($a3)
    func_001189b8();  // 1189b8                                 // 0x0071f770: jal 0x1189b8
    gp = *(uint8_t*)((t7) + -0x48cc);                           // 0x0071f774: lbu $gp, -0x48cc($t7)
    goto label_0x71f7a8;                                        // 0x0071f778: b 0x71f7a8
    /* nop */                                                   // 0x0071f77c: nop 
    func_0007c704();  // 7c704                                  // 0x0071f780: jal 0x7c704
    *(uint8_t*)((t1) + 0x4d71) = v0;                            // 0x0071f784: sb $v0, 0x4d71($t1)
    func_0099f768();  // 99f768                                 // 0x0071f788: jal 0x99f768
    t5 = *(int32_t*)((ra) + -0x76e3);                           // 0x0071f78c: lw $t5, -0x76e3($ra)
    *(uint64_t*)((t1) + 0x6eea) = t2;                           // 0x0071f790: sd $t2, 0x6eea($t1)
    func_023c7d20();  // 23c7d20                                // 0x0071f794: jal 0x23c7d20
    return func_0b78d91c();  // Tail call                       // 0x0071f798: j 0xb78d91c
    VPU_VF25 = *(vec128_t*)0x5327;  // Load 128-bit vector      // 0x0071f79c: lqc2 $vf25, 0x5327($zero)
    return func_0b78dbac();  // Tail call                       // 0x0071f7a0: j 0xb78dbac
    /* nop */                                                   // 0x0071f7a4: nop 
label_0x71f7a8:
    v0 = 0x72 << 16;                                            // 0x0071f7a8: lui $v0, 0x72
    v0 = 0x0071f798;  // v0 + -0x868                            // 0x0071f7ac: addiu $v0, $v0, -0x868
    a0 = 0x72 << 16;                                            // 0x0071f7b0: lui $a0, 0x72
    a0 = 0x0071f778;  // a0 + -0x888                            // 0x0071f7b4: addiu $a0, $a0, -0x888
    a3 = g_0071f79c;  // Global at 0x0071f79c                   // 0x0071f7b8: lw $a3, 4($v0)
    a1 = g_0071f7a0;  // Global at 0x0071f7a0                   // 0x0071f7bc: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071f7c0: jal 0x714f00
    a2 = g_0071f798;  // Global at 0x0071f798                   // 0x0071f7c4: lw $a2, 0($v0)
    v0 = s5;                                                    // 0x0071f7c8: move $v0, $s5
    s0 = *(int64_t*)(sp);                                       // 0x0071f7cc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071f7d0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0071f7d4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0071f7d8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0071f7dc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0071f7e0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0071f7e4: ld $ra, 0x30($sp)
    return;                                                     // 0x0071f7e8: jr $ra
    sp = sp + 0x40;                                             // 0x0071f7ec: addiu $sp, $sp, 0x40
}