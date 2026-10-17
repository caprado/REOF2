void func_0056f6a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0056f6a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0056f6a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056f6a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056f6ac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0056f6b0: move $s1, $a0
    a0 = s1 + 4;                                                // 0x0056f6b4: addiu $a0, $s1, 4
label_0x56f6b8:
    func_00576d80();  // 576d80                                 // 0x0056f6b8: jal 0x576d80
    s0 = -3;                                                    // 0x0056f6bc: addiu $s0, $zero, -3
    v1 = v0 & 0xff;                                             // 0x0056f6c0: andi $v1, $v0, 0xff
    v0 = 3;                                                     // 0x0056f6c4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x56f704;                          // 0x0056f6c8: beq $v1, $v0, 0x56f704
    /* nop */                                                   // 0x0056f6cc: nop 
    v0 = 2;                                                     // 0x0056f6d0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x56f6e4;                          // 0x0056f6d4: beq $v1, $v0, 0x56f6e4
    /* nop */                                                   // 0x0056f6d8: nop 
    goto label_0x56f720;                                        // 0x0056f6dc: b 0x56f720
    v0 = -3;                                                    // 0x0056f6e0: addiu $v0, $zero, -3
label_0x56f6e4:
    a0 = *(int32_t*)((s1) + 0x10c);                             // 0x0056f6e4: lw $a0, 0x10c($s1)
    a2 = 4;                                                     // 0x0056f6e8: addiu $a2, $zero, 4
    a1 = *(int32_t*)((s1) + 0x110);                             // 0x0056f6ec: lw $a1, 0x110($s1)
    a3 = s1 + 0x118;                                            // 0x0056f6f0: addiu $a3, $s1, 0x118
    func_005bd980();  // 5bd980                                 // 0x0056f6f4: jal 0x5bd980
    t0 = s1 + 0x11a;                                            // 0x0056f6f8: addiu $t0, $s1, 0x11a
    goto label_0x56f71c;                                        // 0x0056f6fc: b 0x56f71c
    s0 = v0;                                                    // 0x0056f700: move $s0, $v0
label_0x56f704:
    a0 = *(int32_t*)((s1) + 0x10c);                             // 0x0056f704: lw $a0, 0x10c($s1)
    a1 = 4;                                                     // 0x0056f708: addiu $a1, $zero, 4
    a2 = s1 + 0x118;                                            // 0x0056f70c: addiu $a2, $s1, 0x118
    func_005be310();  // 5be310                                 // 0x0056f710: jal 0x5be310
    a3 = s1 + 0x11a;                                            // 0x0056f714: addiu $a3, $s1, 0x11a
    s0 = v0;                                                    // 0x0056f718: move $s0, $v0
label_0x56f71c:
    v0 = -3;                                                    // 0x0056f71c: addiu $v0, $zero, -3
label_0x56f720:
    if (s0 == v0) goto label_0x56f7ac;                          // 0x0056f720: beq $s0, $v0, 0x56f7ac
    v0 = 6;                                                     // 0x0056f724: addiu $v0, $zero, 6
    v0 = -2;                                                    // 0x0056f728: addiu $v0, $zero, -2
    if (s0 == v0) goto label_0x56f7a8;                          // 0x0056f72c: beq $s0, $v0, 0x56f7a8
    v0 = -1;                                                    // 0x0056f730: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x56f744;                          // 0x0056f734: beq $s0, $v0, 0x56f744
    /* nop */                                                   // 0x0056f738: nop 
    goto label_0x56f7b8;                                        // 0x0056f73c: b 0x56f7b8
    *(uint32_t*)((s1) + 0x114) = s0;                            // 0x0056f740: sw $s0, 0x114($s1)
label_0x56f744:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f744: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f748: lui $at, 4
    at = 0x0004f47c;  // at | 0xf47c                            // 0x0056f74c: ori $at, $at, 0xf47c
    func_0056e7e0();  // 56e7e0                                 // 0x0056f750: jal 0x56e7e0
    a0 = v0 + at;                                               // 0x0056f754: addu $a0, $v0, $at
    a0 = v0;                                                    // 0x0056f758: move $a0, $v0
    if (a0 != 0) goto label_0x56f774;                           // 0x0056f75c: bnez $a0, 0x56f774
    /* nop */                                                   // 0x0056f760: nop 
    v0 = 6;                                                     // 0x0056f764: addiu $v0, $zero, 6
    *(uint32_t*)((s1) + 0x104) = v0;                            // 0x0056f768: sw $v0, 0x104($s1)
    goto label_0x56f7bc;                                        // 0x0056f76c: b 0x56f7bc
    *(uint32_t*)((s1) + 0x114) = 0;                             // 0x0056f770: sw $zero, 0x114($s1)
label_0x56f774:
    func_0056ef00();  // 56ef00                                 // 0x0056f774: jal 0x56ef00
    v1 = *(uint8_t*)((a0) + 0x108);                             // 0x0056f778: lbu $v1, 0x108($a0)
    v0 = *(uint8_t*)(v0);                                       // 0x0056f77c: lbu $v0, 0($v0)
    if (v1 != v0) goto label_0x56f798;                          // 0x0056f780: bne $v1, $v0, 0x56f798
    /* nop */                                                   // 0x0056f784: nop 
    v0 = 6;                                                     // 0x0056f788: addiu $v0, $zero, 6
    *(uint32_t*)((s1) + 0x104) = v0;                            // 0x0056f78c: sw $v0, 0x104($s1)
    goto label_0x56f7bc;                                        // 0x0056f790: b 0x56f7bc
    *(uint32_t*)((s1) + 0x114) = 0;                             // 0x0056f794: sw $zero, 0x114($s1)
label_0x56f798:
    func_0056e980();  // 56e980                                 // 0x0056f798: jal 0x56e980
    /* nop */                                                   // 0x0056f79c: nop 
    goto label_0x56f6b8;                                        // 0x0056f7a0: b 0x56f6b8
    a0 = s1 + 4;                                                // 0x0056f7a4: addiu $a0, $s1, 4
label_0x56f7a8:
    v0 = 6;                                                     // 0x0056f7a8: addiu $v0, $zero, 6
label_0x56f7ac:
    *(uint32_t*)((s1) + 0x104) = v0;                            // 0x0056f7ac: sw $v0, 0x104($s1)
    goto label_0x56f7bc;                                        // 0x0056f7b0: b 0x56f7bc
    *(uint32_t*)((s1) + 0x114) = 0;                             // 0x0056f7b4: sw $zero, 0x114($s1)
label_0x56f7b8:
    v0 = 0;                                                     // 0x0056f7b8: move $v0, $zero
label_0x56f7bc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056f7bc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056f7c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056f7c4: lq $s0, 0($sp)
    return;                                                     // 0x0056f7c8: jr $ra
    sp = sp + 0x30;                                             // 0x0056f7cc: addiu $sp, $sp, 0x30
}