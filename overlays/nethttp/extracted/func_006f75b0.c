void func_006f75b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f75b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f75b4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f75b8: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006f75bc: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006f75c0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006f75c4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f75c8: sd $ra, 0x30($sp)
    if (s1 == 0) goto label_0x6f769c;                           // 0x006f75cc: beqz $s1, 0x6f769c
    s0 = a0;                                                    // 0x006f75d0: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f75d4: lw $v0, 0xdc($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006f75d8: lw $v1, 0($v0)
    v0 = *(int32_t*)((v1) + 0x4c);                              // 0x006f75dc: lw $v0, 0x4c($v1)
    /* call function at address in v0 */                        // 0x006f75e0: jalr $v0
    a0 = *(int32_t*)(s1);                                       // 0x006f75e4: lw $a0, 0($s1)
    a1 = v0;                                                    // 0x006f75e8: move $a1, $v0
    if (a1 != 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x6f7630; }  // 0x006f75ec: bnezl $a1, 0x6f7630
    /* (delay slot executed only when the branch above is taken) */  // 0x006f75f0: lw $v0, 8($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f75f4: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x4c);                              // 0x006f75f8: lw $v0, 0x4c($v1)
    /* call function at address in v0 */                        // 0x006f75fc: jalr $v0
    a0 = *(int32_t*)(s1);                                       // 0x006f7600: lw $a0, 0($s1)
    a1 = v0;                                                    // 0x006f7604: move $a1, $v0
    if (a1 != 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x6f7630; }  // 0x006f7608: bnezl $a1, 0x6f7630
    /* (delay slot executed only when the branch above is taken) */  // 0x006f760c: lw $v0, 8($s0)
    a0 = 0x14;                                                  // 0x006f7610: addiu $a0, $zero, 0x14
    a1 = 0xc4;                                                  // 0x006f7614: addiu $a1, $zero, 0xc4
    a2 = 0xf0;                                                  // 0x006f7618: addiu $a2, $zero, 0xf0
    a3 = 0;                                                     // 0x006f761c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f7620: jal 0x6d3230
    t0 = 0;                                                     // 0x006f7624: move $t0, $zero
    goto label_0x6f76e0;                                        // 0x006f7628: b 0x6f76e0
    v0 = s2;                                                    // 0x006f762c: move $v0, $s2
label_0x6f7630:
    if (a1 == v0) goto label_0x6f7668;                          // 0x006f7630: beq $a1, $v0, 0x6f7668
    a3 = 0x71 << 16;                                            // 0x006f7634: lui $a3, 0x71
    func_006ed168();  // 6ed168                                 // 0x006f7638: jal 0x6ed168
    a0 = s0;                                                    // 0x006f763c: move $a0, $s0
    if (v0 == 0) goto label_0x6f76e0;                           // 0x006f7640: beqz $v0, 0x6f76e0
    v0 = s2;                                                    // 0x006f7644: move $v0, $s2
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f7648: lw $v0, 0xdc($s0)
    v0 = *(int64_t*)((v0) + 0x38);                              // 0x006f764c: ld $v0, 0x38($v0)
    if (v0 != 0) { *(uint64_t*)((s1) + 0xa0) = v0; goto label_0x6f7664; }  // 0x006f7650: bnezl $v0, 0x6f7664
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7654: sd $v0, 0xa0($s1)
    func_006ec1f8();  // 6ec1f8                                 // 0x006f7658: jal 0x6ec1f8
    a0 = s0;                                                    // 0x006f765c: move $a0, $s0
    *(uint64_t*)((s1) + 0xa0) = v0;                             // 0x006f7660: sd $v0, 0xa0($s1)
label_0x6f7664:
    a3 = 0x71 << 16;                                            // 0x006f7664: lui $a3, 0x71
label_0x6f7668:
    a0 = s1 + 0x98;                                             // 0x006f7668: addiu $a0, $s1, 0x98
    a3 = 0x0070e558;  // a3 + -0x1aa8                           // 0x006f766c: addiu $a3, $a3, -0x1aa8
    a1 = 1;                                                     // 0x006f7670: addiu $a1, $zero, 1
    a2 = 0xe;                                                   // 0x006f7674: addiu $a2, $zero, 0xe
    func_006dec98();  // 6dec98                                 // 0x006f7678: jal 0x6dec98
    t0 = 0x1ae;                                                 // 0x006f767c: addiu $t0, $zero, 0x1ae
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006f7680: lw $a0, 0xb0($s0)
    if (a0 == 0) { *(uint32_t*)((s0) + 0xb0) = s1; goto label_0x6f76d8; }  // 0x006f7684: beqzl $a0, 0x6f76d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7688: sw $s1, 0xb0($s0)
    func_006f7498();  // 6f7498                                 // 0x006f768c: jal 0x6f7498
    /* nop */                                                   // 0x006f7690: nop 
    goto label_0x6f76d8;                                        // 0x006f7694: b 0x6f76d8
    *(uint32_t*)((s0) + 0xb0) = s1;                             // 0x006f7698: sw $s1, 0xb0($s0)
label_0x6f769c:
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006f769c: lw $a0, 0xb0($s0)
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0xdc); goto label_0x6f76b8; }  // 0x006f76a0: beqzl $a0, 0x6f76b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f76a4: lw $v0, 0xdc($s0)
    func_006f7498();  // 6f7498                                 // 0x006f76a8: jal 0x6f7498
    /* nop */                                                   // 0x006f76ac: nop 
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x006f76b0: sw $zero, 0xb0($s0)
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f76b4: lw $v0, 0xdc($s0)
label_0x6f76b8:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f76b8: lw $v1, 8($s0)
    a1 = *(int32_t*)(v0);                                       // 0x006f76bc: lw $a1, 0($v0)
    if (a1 == v1) { s2 = 1; goto label_0x6f76dc; }              // 0x006f76c0: beql $a1, $v1, 0x6f76dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f76c4: addiu $s2, $zero, 1
    func_006ed168();  // 6ed168                                 // 0x006f76c8: jal 0x6ed168
    a0 = s0;                                                    // 0x006f76cc: move $a0, $s0
    if (v0 == 0) goto label_0x6f76e0;                           // 0x006f76d0: beqz $v0, 0x6f76e0
    v0 = s2;                                                    // 0x006f76d4: move $v0, $s2
label_0x6f76d8:
    s2 = 1;                                                     // 0x006f76d8: addiu $s2, $zero, 1
label_0x6f76dc:
    v0 = s2;                                                    // 0x006f76dc: move $v0, $s2
label_0x6f76e0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f76e0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f76e4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f76e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f76ec: ld $s0, 0($sp)
    return;                                                     // 0x006f76f0: jr $ra
    sp = sp + 0x40;                                             // 0x006f76f4: addiu $sp, $sp, 0x40
}