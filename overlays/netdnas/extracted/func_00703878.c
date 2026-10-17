void func_00703878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00703878: addiu $sp, $sp, -0x50
    v0 = 0x20d;                                                 // 0x0070387c: addiu $v0, $zero, 0x20d
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00703880: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00703884: move $s1, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00703888: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070388c: sd $s4, 0x30($sp)
    s4 = a1;                                                    // 0x00703890: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00703894: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00703898: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0070389c: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007038a0: sd $ra, 0x40($sp)
    a1 = *(int32_t*)((s1) + 0x38);                              // 0x007038a4: lw $a1, 0x38($s1)
    s0 = *(int32_t*)((s1) + 0x34);                              // 0x007038a8: lw $s0, 0x34($s1)
    v1 = a1 + 3;                                                // 0x007038ac: addiu $v1, $a1, 3
    v1 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x007038b0: sltu $v1, $s0, $v1
    if (v1 != 0) goto label_0x703950;                           // 0x007038b4: bnez $v1, 0x703950
    s3 = a2;                                                    // 0x007038b8: move $s3, $a2
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x007038bc: lw $a0, 0x30($s1)
    s0 = s0 - a1;                                               // 0x007038c0: subu $s0, $s0, $a1
    a2 = a1;                                                    // 0x007038c4: move $a2, $a1
    s2 = 2;                                                     // 0x007038c8: addiu $s2, $zero, 2
    a1 = a0;                                                    // 0x007038cc: move $a1, $a0
    func_007142d8();  // 7142d8                                 // 0x007038d0: jal 0x7142d8
    a0 = s0 + a0;                                               // 0x007038d4: addu $a0, $s0, $a0
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x007038d8: lw $v0, 0x30($s1)
    a1 = s0 + -1;                                               // 0x007038dc: addiu $a1, $s0, -1
    a0 = 2;                                                     // 0x007038e0: addiu $a0, $zero, 2
    *(uint8_t*)(v0) = 0;                                        // 0x007038e4: sb $zero, 0($v0)
    v1 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0;                 // 0x007038e8: sltu $v1, $s2, $a1
    s5 = s0 + -3;                                               // 0x007038ec: addiu $s5, $s0, -3
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x007038f0: lw $v0, 0x30($s1)
    if (v1 == 0) goto label_0x703940;                           // 0x007038f4: beqz $v1, 0x703940
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x007038f8: sb $a0, 1($v0)
    s0 = a1;                                                    // 0x007038fc: move $s0, $a1
label_0x703900:
    a0 = s4;                                                    // 0x00703900: move $a0, $s4
label_0x703904:
    a1 = sp;                                                    // 0x00703904: move $a1, $sp
    a2 = 1;                                                     // 0x00703908: addiu $a2, $zero, 1
    func_00703220();  // 703220                                 // 0x0070390c: jal 0x703220
    a3 = s3;                                                    // 0x00703910: move $a3, $s3
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x703954; }  // 0x00703914: bnezl $v0, 0x703954
    /* (delay slot executed only when the branch above is taken) */  // 0x00703918: ld $s0, 0x10($sp)
    a0 = *(uint8_t*)(sp);                                       // 0x0070391c: lbu $a0, 0($sp)
    if (a0 == 0) { a0 = s4; goto label_0x703904; }              // 0x00703920: beqzl $a0, 0x703904
    /* (delay slot executed only when the branch above is taken) */  // 0x00703924: move $a0, $s4
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x00703928: lw $v0, 0x30($s1)
    v0 = v0 + s2;                                               // 0x0070392c: addu $v0, $v0, $s2
    s2 = s2 + 1;                                                // 0x00703930: addiu $s2, $s2, 1
    v1 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x00703934: sltu $v1, $s2, $s0
    if (v1 != 0) goto label_0x703900;                           // 0x00703938: bnez $v1, 0x703900
    *(uint8_t*)(v0) = a0;                                       // 0x0070393c: sb $a0, 0($v0)
label_0x703940:
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x00703940: lw $v1, 0x30($s1)
    v0 = 0;                                                     // 0x00703944: move $v0, $zero
    v1 = v1 + s5;                                               // 0x00703948: addu $v1, $v1, $s5
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x0070394c: sb $zero, 2($v1)
label_0x703950:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00703950: ld $s0, 0x10($sp)
label_0x703954:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00703954: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00703958: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070395c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00703960: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00703964: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00703968: ld $ra, 0x40($sp)
    return;                                                     // 0x0070396c: jr $ra
    sp = sp + 0x50;                                             // 0x00703970: addiu $sp, $sp, 0x50
}