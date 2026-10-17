void func_006b46c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b46c0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b46c4: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b46c8: sd $ra, 0x50($sp)
    s0 = a0;                                                    // 0x006b46cc: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006b46d0: sd $s1, 0x40($sp)
    v0 = *(int32_t*)((s0) + 0x74);                              // 0x006b46d4: lw $v0, 0x74($s0)
    if (v0 == 0) goto label_0x6b46e8;                           // 0x006b46d8: beqz $v0, 0x6b46e8
    v0 = -0x3f5;                                                // 0x006b46dc: addiu $v0, $zero, -0x3f5
    goto label_0x6b4800;                                        // 0x006b46e0: b 0x6b4800
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b46e4: sw $v0, 0x20($s0)
label_0x6b46e8:
    v0 = *(int32_t*)((s0) + 0xb0);                              // 0x006b46e8: lw $v0, 0xb0($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0x9c); goto label_0x6b4704; }  // 0x006b46ec: bnezl $v0, 0x6b4704
    /* (delay slot executed only when the branch above is taken) */  // 0x006b46f0: lw $a0, 0x9c($s0)
    func_006b4440();  // 6b4440                                 // 0x006b46f4: jal 0x6b4440
    a0 = s0;                                                    // 0x006b46f8: move $a0, $s0
    goto label_0x6b4808;                                        // 0x006b46fc: b 0x6b4808
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b4700: ld $ra, 0x50($sp)
label_0x6b4704:
    s1 = -1;                                                    // 0x006b4704: addiu $s1, $zero, -1
    if (a0 == s1) goto label_0x6b472c;                          // 0x006b4708: beq $a0, $s1, 0x6b472c
    /* nop */                                                   // 0x006b470c: nop 
    func_00114130();  // 114130                                 // 0x006b4710: jal 0x114130
    /* nop */                                                   // 0x006b4714: nop 
    func_001140f0();  // 1140f0                                 // 0x006b4718: jal 0x1140f0
    a0 = *(int32_t*)((s0) + 0x9c);                              // 0x006b471c: lw $a0, 0x9c($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b4720: jal 0x6b97f8
    a0 = *(int32_t*)((s0) + 0xa0);                              // 0x006b4724: lw $a0, 0xa0($s0)
    *(uint32_t*)((s0) + 0x9c) = s1;                             // 0x006b4728: sw $s1, 0x9c($s0)
label_0x6b472c:
    func_006b97c0();  // 6b97c0                                 // 0x006b472c: jal 0x6b97c0
    a0 = *(int32_t*)((s0) + 0x94);                              // 0x006b4730: lw $a0, 0x94($s0)
    if (v0 != 0) goto label_0x6b4748;                           // 0x006b4734: bnez $v0, 0x6b4748
    *(uint32_t*)((s0) + 0xa0) = v0;                             // 0x006b4738: sw $v0, 0xa0($s0)
    v0 = -0x3ea;                                                // 0x006b473c: addiu $v0, $zero, -0x3ea
    goto label_0x6b47e8;                                        // 0x006b4740: b 0x6b47e8
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b4744: sw $v0, 0x20($s0)
label_0x6b4748:
    a3 = *(int32_t*)((s0) + 0x94);                              // 0x006b4748: lw $a3, 0x94($s0)
    a2 = v0 + 0xf;                                              // 0x006b474c: addiu $a2, $v0, 0xf
    t0 = *(int32_t*)((s0) + 0x98);                              // 0x006b4750: lw $t0, 0x98($s0)
    v1 = -0x10;                                                 // 0x006b4754: addiu $v1, $zero, -0x10
    v0 = 0x6b << 16;                                            // 0x006b4758: lui $v0, 0x6b
    a1 = 0x71 << 16;                                            // 0x006b475c: lui $a1, 0x71
    a2 = a2 & v1;                                               // 0x006b4760: and $a2, $a2, $v1
    v0 = 0x006b4440;  // v0 + 0x4440                            // 0x006b4764: addiu $v0, $v0, 0x4440
    a3 = a3 + -0x10;                                            // 0x006b4768: addiu $a3, $a3, -0x10
    a1 = 0x00709480;  // a1 + -0x6b80                           // 0x006b476c: addiu $a1, $a1, -0x6b80
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b4770: sw $v0, 4($sp)
    a0 = sp;                                                    // 0x006b4774: move $a0, $sp
    *(uint32_t*)((sp) + 8) = a2;                                // 0x006b4778: sw $a2, 8($sp)
    *(uint32_t*)((sp) + 0xc) = a3;                              // 0x006b477c: sw $a3, 0xc($sp)
    *(uint32_t*)((sp) + 0x14) = t0;                             // 0x006b4780: sw $t0, 0x14($sp)
    *(uint32_t*)((sp) + 0x20) = a1;                             // 0x006b4784: sw $a1, 0x20($sp)
    func_001140e0();  // 1140e0                                 // 0x006b4788: jal 0x1140e0
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006b478c: sw $zero, 0x10($sp)
    a0 = v0;                                                    // 0x006b4790: move $a0, $v0
    if (a0 != s1) goto label_0x6b47a8;                          // 0x006b4794: bne $a0, $s1, 0x6b47a8
    *(uint32_t*)((s0) + 0x9c) = a0;                             // 0x006b4798: sw $a0, 0x9c($s0)
    v0 = -0x3e9;                                                // 0x006b479c: addiu $v0, $zero, -0x3e9
    goto label_0x6b47e0;                                        // 0x006b47a0: b 0x6b47e0
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b47a4: sw $v0, 0x20($s0)
label_0x6b47a8:
    v0 = 1;                                                     // 0x006b47a8: addiu $v0, $zero, 1
    a1 = s0;                                                    // 0x006b47ac: move $a1, $s0
    func_00114100();  // 114100                                 // 0x006b47b0: jal 0x114100
    *(uint32_t*)((s0) + 0x74) = v0;                             // 0x006b47b4: sw $v0, 0x74($s0)
    if (v0 != s1) goto label_0x6b4804;                          // 0x006b47b8: bne $v0, $s1, 0x6b4804
    v0 = 0;                                                     // 0x006b47bc: move $v0, $zero
    v0 = -0x3e9;                                                // 0x006b47c0: addiu $v0, $zero, -0x3e9
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x006b47c4: sw $zero, 0x74($s0)
    a0 = *(int32_t*)((s0) + 0x9c);                              // 0x006b47c8: lw $a0, 0x9c($s0)
    func_00114130();  // 114130                                 // 0x006b47cc: jal 0x114130
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b47d0: sw $v0, 0x20($s0)
    func_001140f0();  // 1140f0                                 // 0x006b47d4: jal 0x1140f0
    a0 = *(int32_t*)((s0) + 0x9c);                              // 0x006b47d8: lw $a0, 0x9c($s0)
    *(uint32_t*)((s0) + 0x9c) = s1;                             // 0x006b47dc: sw $s1, 0x9c($s0)
label_0x6b47e0:
    func_006b97f8();  // 6b97f8                                 // 0x006b47e0: jal 0x6b97f8
    a0 = *(int32_t*)((s0) + 0xa0);                              // 0x006b47e4: lw $a0, 0xa0($s0)
label_0x6b47e8:
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x006b47e8: lw $v1, 0x20($s0)
    v0 = -0x3f3;                                                // 0x006b47ec: addiu $v0, $zero, -0x3f3
    if (v1 != v0) goto label_0x6b4804;                          // 0x006b47f0: bne $v1, $v0, 0x6b4804
    v0 = -1;                                                    // 0x006b47f4: addiu $v0, $zero, -1
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x006b47f8: sw $zero, 0x74($s0)
    *(uint32_t*)((s0) + 0x3c) = 0;                              // 0x006b47fc: sw $zero, 0x3c($s0)
label_0x6b4800:
    v0 = -1;                                                    // 0x006b4800: addiu $v0, $zero, -1
label_0x6b4804:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b4804: ld $ra, 0x50($sp)
label_0x6b4808:
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006b4808: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b480c: ld $s0, 0x30($sp)
    return;                                                     // 0x006b4810: jr $ra
    sp = sp + 0x60;                                             // 0x006b4814: addiu $sp, $sp, 0x60
}