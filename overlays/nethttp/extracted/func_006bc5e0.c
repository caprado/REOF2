void func_006bc5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bc5e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bc5e4: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006bc5e8: sd $s0, 0($sp)
    s2 = t1;                                                    // 0x006bc5ec: move $s2, $t1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bc5f0: sd $ra, 0x30($sp)
    s0 = a3;                                                    // 0x006bc5f4: move $s0, $a3
    if (s2 < 0) goto label_0x6bc6d8;                            // 0x006bc5f8: bltz $s2, 0x6bc6d8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bc5fc: sd $s1, 0x10($sp)
    v0 = 0x82;                                                  // 0x006bc600: addiu $v0, $zero, 0x82
    if (a1 != v0) goto label_0x6bc670;                          // 0x006bc604: bne $a1, $v0, 0x6bc670
    v0 = 0x83;                                                  // 0x006bc608: addiu $v0, $zero, 0x83
    s1 = 0x70 << 16;                                            // 0x006bc60c: lui $s1, 0x70
    v1 = g_00704204;  // Global at 0x00704204                   // 0x006bc610: lw $v1, 0x4204($s1)
    v0 = (v1 < 0xff) ? 1 : 0;                                   // 0x006bc614: slti $v0, $v1, 0xff
    if (v0 == 0) goto label_0x6bc6d8;                           // 0x006bc618: beqz $v0, 0x6bc6d8
    v0 = v1 + s0;                                               // 0x006bc61c: addu $v0, $v1, $s0
    v0 = (v0 < 0xff) ? 1 : 0;                                   // 0x006bc620: slti $v0, $v0, 0xff
    if (v0 == 0) goto label_0x6bc650;                           // 0x006bc624: beqz $v0, 0x6bc650
    a0 = 0x71 << 16;                                            // 0x006bc628: lui $a0, 0x71
    a1 = a2;                                                    // 0x006bc62c: move $a1, $a2
    a0 = 0x0070ecf0;  // a0 + -0x1310                           // 0x006bc630: addiu $a0, $a0, -0x1310
    a2 = s0;                                                    // 0x006bc634: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x006bc638: jal 0x107ab8
    a0 = v1 + a0;                                               // 0x006bc63c: addu $a0, $v1, $a0
    v1 = g_00704204;  // Global at 0x00704204                   // 0x006bc640: lw $v1, 0x4204($s1)
    v1 = v1 + s0;                                               // 0x006bc644: addu $v1, $v1, $s0
    goto label_0x6bc6d8;                                        // 0x006bc648: b 0x6bc6d8
    g_00704204 = v1;  // Global at 0x00704204                   // 0x006bc64c: sw $v1, 0x4204($s1)
label_0x6bc650:
    s0 = 0xff;                                                  // 0x006bc650: addiu $s0, $zero, 0xff
    a0 = 0x0070ecf0;  // a0 + -0x1310                           // 0x006bc654: addiu $a0, $a0, -0x1310
    a1 = a2;                                                    // 0x006bc658: move $a1, $a2
    a0 = v1 + a0;                                               // 0x006bc65c: addu $a0, $v1, $a0
    func_00107ab8();  // 107ab8                                 // 0x006bc660: jal 0x107ab8
    a2 = s0 - v1;                                               // 0x006bc664: subu $a2, $s0, $v1
    goto label_0x6bc6d8;                                        // 0x006bc668: b 0x6bc6d8
    g_00704204 = s0;  // Global at 0x00704204                   // 0x006bc66c: sw $s0, 0x4204($s1)
label_0x6bc670:
    if (a1 != v0) goto label_0x6bc6dc;                          // 0x006bc670: bne $a1, $v0, 0x6bc6dc
    v0 = s2;                                                    // 0x006bc674: move $v0, $s2
    s1 = 0x70 << 16;                                            // 0x006bc678: lui $s1, 0x70
    v1 = g_00704208;  // Global at 0x00704208                   // 0x006bc67c: lw $v1, 0x4208($s1)
    v0 = (v1 < 0xff) ? 1 : 0;                                   // 0x006bc680: slti $v0, $v1, 0xff
    if (v0 == 0) goto label_0x6bc6d8;                           // 0x006bc684: beqz $v0, 0x6bc6d8
    v0 = v1 + s0;                                               // 0x006bc688: addu $v0, $v1, $s0
    v0 = (v0 < 0xff) ? 1 : 0;                                   // 0x006bc68c: slti $v0, $v0, 0xff
    if (v0 == 0) goto label_0x6bc6bc;                           // 0x006bc690: beqz $v0, 0x6bc6bc
    a0 = 0x71 << 16;                                            // 0x006bc694: lui $a0, 0x71
    a1 = a2;                                                    // 0x006bc698: move $a1, $a2
    a0 = 0x0070edf0;  // a0 + -0x1210                           // 0x006bc69c: addiu $a0, $a0, -0x1210
    a2 = s0;                                                    // 0x006bc6a0: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x006bc6a4: jal 0x107ab8
    a0 = v1 + a0;                                               // 0x006bc6a8: addu $a0, $v1, $a0
    v1 = g_00704208;  // Global at 0x00704208                   // 0x006bc6ac: lw $v1, 0x4208($s1)
    v1 = v1 + s0;                                               // 0x006bc6b0: addu $v1, $v1, $s0
    goto label_0x6bc6d8;                                        // 0x006bc6b4: b 0x6bc6d8
    g_00704208 = v1;  // Global at 0x00704208                   // 0x006bc6b8: sw $v1, 0x4208($s1)
label_0x6bc6bc:
    s0 = 0xff;                                                  // 0x006bc6bc: addiu $s0, $zero, 0xff
    a0 = 0x0070edf0;  // a0 + -0x1210                           // 0x006bc6c0: addiu $a0, $a0, -0x1210
    a1 = a2;                                                    // 0x006bc6c4: move $a1, $a2
    a0 = v1 + a0;                                               // 0x006bc6c8: addu $a0, $v1, $a0
    func_00107ab8();  // 107ab8                                 // 0x006bc6cc: jal 0x107ab8
    a2 = s0 - v1;                                               // 0x006bc6d0: subu $a2, $s0, $v1
    g_00704208 = s0;  // Global at 0x00704208                   // 0x006bc6d4: sw $s0, 0x4208($s1)
label_0x6bc6d8:
    v0 = s2;                                                    // 0x006bc6d8: move $v0, $s2
label_0x6bc6dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bc6dc: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bc6e0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bc6e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bc6e8: ld $s0, 0($sp)
    return;                                                     // 0x006bc6ec: jr $ra
    sp = sp + 0x40;                                             // 0x006bc6f0: addiu $sp, $sp, 0x40
}