void func_006f83e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f83e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f83e4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f83e8: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006f83ec: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006f83f0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006f83f4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f83f8: sd $ra, 0x30($sp)
    if (s1 == 0) goto label_0x6f84cc;                           // 0x006f83fc: beqz $s1, 0x6f84cc
    s0 = a0;                                                    // 0x006f8400: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f8404: lw $v0, 0xdc($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006f8408: lw $v1, 0($v0)
    v0 = *(int32_t*)((v1) + 0x4c);                              // 0x006f840c: lw $v0, 0x4c($v1)
    /* call function at address in v0 */                        // 0x006f8410: jalr $v0
    a0 = *(int32_t*)(s1);                                       // 0x006f8414: lw $a0, 0($s1)
    a1 = v0;                                                    // 0x006f8418: move $a1, $v0
    if (a1 != 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x6f8460; }  // 0x006f841c: bnezl $a1, 0x6f8460
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8420: lw $v0, 8($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f8424: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x4c);                              // 0x006f8428: lw $v0, 0x4c($v1)
    /* call function at address in v0 */                        // 0x006f842c: jalr $v0
    a0 = *(int32_t*)(s1);                                       // 0x006f8430: lw $a0, 0($s1)
    a1 = v0;                                                    // 0x006f8434: move $a1, $v0
    if (a1 != 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x6f8460; }  // 0x006f8438: bnezl $a1, 0x6f8460
    /* (delay slot executed only when the branch above is taken) */  // 0x006f843c: lw $v0, 8($s0)
    a0 = 0x14;                                                  // 0x006f8440: addiu $a0, $zero, 0x14
    a1 = 0xc4;                                                  // 0x006f8444: addiu $a1, $zero, 0xc4
    a2 = 0xf0;                                                  // 0x006f8448: addiu $a2, $zero, 0xf0
    a3 = 0;                                                     // 0x006f844c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f8450: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f8454: move $t0, $zero
    goto label_0x6f8510;                                        // 0x006f8458: b 0x6f8510
    v0 = s2;                                                    // 0x006f845c: move $v0, $s2
label_0x6f8460:
    if (a1 == v0) goto label_0x6f8498;                          // 0x006f8460: beq $a1, $v0, 0x6f8498
    a3 = 0x75 << 16;                                            // 0x006f8464: lui $a3, 0x75
    func_006ee338();  // 6ee338                                 // 0x006f8468: jal 0x6ee338
    a0 = s0;                                                    // 0x006f846c: move $a0, $s0
    if (v0 == 0) goto label_0x6f8510;                           // 0x006f8470: beqz $v0, 0x6f8510
    v0 = s2;                                                    // 0x006f8474: move $v0, $s2
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f8478: lw $v0, 0xdc($s0)
    v0 = *(int64_t*)((v0) + 0x38);                              // 0x006f847c: ld $v0, 0x38($v0)
    if (v0 != 0) { *(uint64_t*)((s1) + 0xa0) = v0; goto label_0x6f8494; }  // 0x006f8480: bnezl $v0, 0x6f8494
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8484: sd $v0, 0xa0($s1)
    func_006ed3c8();  // 6ed3c8                                 // 0x006f8488: jal 0x6ed3c8
    a0 = s0;                                                    // 0x006f848c: move $a0, $s0
    *(uint64_t*)((s1) + 0xa0) = v0;                             // 0x006f8490: sd $v0, 0xa0($s1)
label_0x6f8494:
    a3 = 0x75 << 16;                                            // 0x006f8494: lui $a3, 0x75
label_0x6f8498:
    a0 = s1 + 0x98;                                             // 0x006f8498: addiu $a0, $s1, 0x98
    a3 = 0x0074f6c8;  // a3 + -0x938                            // 0x006f849c: addiu $a3, $a3, -0x938
    a1 = 1;                                                     // 0x006f84a0: addiu $a1, $zero, 1
    a2 = 0xe;                                                   // 0x006f84a4: addiu $a2, $zero, 0xe
    func_006dfe68();  // 6dfe68                                 // 0x006f84a8: jal 0x6dfe68
    t0 = 0x1ae;                                                 // 0x006f84ac: addiu $t0, $zero, 0x1ae
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006f84b0: lw $a0, 0xb0($s0)
    if (a0 == 0) { *(uint32_t*)((s0) + 0xb0) = s1; goto label_0x6f8508; }  // 0x006f84b4: beqzl $a0, 0x6f8508
    /* (delay slot executed only when the branch above is taken) */  // 0x006f84b8: sw $s1, 0xb0($s0)
    func_006f82c8();  // 6f82c8                                 // 0x006f84bc: jal 0x6f82c8
    /* nop */                                                   // 0x006f84c0: nop 
    goto label_0x6f8508;                                        // 0x006f84c4: b 0x6f8508
    *(uint32_t*)((s0) + 0xb0) = s1;                             // 0x006f84c8: sw $s1, 0xb0($s0)
label_0x6f84cc:
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006f84cc: lw $a0, 0xb0($s0)
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0xdc); goto label_0x6f84e8; }  // 0x006f84d0: beqzl $a0, 0x6f84e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f84d4: lw $v0, 0xdc($s0)
    func_006f82c8();  // 6f82c8                                 // 0x006f84d8: jal 0x6f82c8
    /* nop */                                                   // 0x006f84dc: nop 
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x006f84e0: sw $zero, 0xb0($s0)
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f84e4: lw $v0, 0xdc($s0)
label_0x6f84e8:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f84e8: lw $v1, 8($s0)
    a1 = *(int32_t*)(v0);                                       // 0x006f84ec: lw $a1, 0($v0)
    if (a1 == v1) { s2 = 1; goto label_0x6f850c; }              // 0x006f84f0: beql $a1, $v1, 0x6f850c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f84f4: addiu $s2, $zero, 1
    func_006ee338();  // 6ee338                                 // 0x006f84f8: jal 0x6ee338
    a0 = s0;                                                    // 0x006f84fc: move $a0, $s0
    if (v0 == 0) goto label_0x6f8510;                           // 0x006f8500: beqz $v0, 0x6f8510
    v0 = s2;                                                    // 0x006f8504: move $v0, $s2
label_0x6f8508:
    s2 = 1;                                                     // 0x006f8508: addiu $s2, $zero, 1
label_0x6f850c:
    v0 = s2;                                                    // 0x006f850c: move $v0, $s2
label_0x6f8510:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f8510: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f8514: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8518: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f851c: ld $s0, 0($sp)
    return;                                                     // 0x006f8520: jr $ra
    sp = sp + 0x40;                                             // 0x006f8524: addiu $sp, $sp, 0x40
}