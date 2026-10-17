void func_00702460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00702460: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00702464: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00702468: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070246c: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x00702470: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00702474: sd $s2, 0x20($sp)
    s2 = s0 + 0x10;                                             // 0x00702478: addiu $s2, $s0, 0x10
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070247c: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x00702480: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00702484: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x00702488: move $s4, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0070248c: sd $s5, 0x38($sp)
    s5 = t1;                                                    // 0x00702490: move $s5, $t1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00702494: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x00702498: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0070249c: sd $ra, 0x48($sp)
    a0 = sp;                                                    // 0x007024a0: move $a0, $sp
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x007024a4: lw $v1, 0xc($s1)
    v0 = *(int32_t*)(v1);                                       // 0x007024a8: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x007024ac: jalr $v0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x007024b0: lw $a2, 8($s0)
    v1 = v0;                                                    // 0x007024b4: move $v1, $v0
    if (v1 != 0) goto label_0x7024f8;                           // 0x007024b8: bnez $v1, 0x7024f8
    a0 = v1;                                                    // 0x007024bc: move $a0, $v1
    a1 = *(int32_t*)(sp);                                       // 0x007024c0: lw $a1, 0($sp)
    func_00713d60();  // 713d60                                 // 0x007024c4: jal 0x713d60
    a0 = s2;                                                    // 0x007024c8: move $a0, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x702548; }  // 0x007024cc: bnezl $v0, 0x702548
    /* (delay slot executed only when the branch above is taken) */  // 0x007024d0: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x007024d4: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x007024d8: lw $v1, 0x14($v0)
    if (v1 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x702510; }  // 0x007024dc: beqzl $v1, 0x702510
    /* (delay slot executed only when the branch above is taken) */  // 0x007024e0: lw $a0, 0x10($s0)
    /* call function at address in v1 */                        // 0x007024e4: jalr $v1
    a0 = s2;                                                    // 0x007024e8: move $a0, $s2
    v1 = v0;                                                    // 0x007024ec: move $v1, $v0
    if (v1 == 0) goto label_0x702508;                           // 0x007024f0: beqz $v1, 0x702508
    a0 = v1;                                                    // 0x007024f4: move $a0, $v1
label_0x7024f8:
    func_007047b0();  // 7047b0                                 // 0x007024f8: jal 0x7047b0
    /* nop */                                                   // 0x007024fc: nop 
    goto label_0x702548;                                        // 0x00702500: b 0x702548
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00702504: ld $s0, 0x10($sp)
label_0x702508:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00702508: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0070250c: lw $a0, 0x10($s0)
label_0x702510:
    a1 = s3;                                                    // 0x00702510: move $a1, $s3
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00702514: lw $v0, 4($v0)
    a3 = s6;                                                    // 0x00702518: move $a3, $s6
    a2 = *(int32_t*)((s0) + 8);                                 // 0x0070251c: lw $a2, 8($s0)
    t0 = s1;                                                    // 0x00702520: move $t0, $s1
    t1 = s4;                                                    // 0x00702524: move $t1, $s4
    /* call function at address in v0 */                        // 0x00702528: jalr $v0
    t2 = s5;                                                    // 0x0070252c: move $t2, $s5
    v1 = v0;                                                    // 0x00702530: move $v1, $v0
    if (v1 == 0) goto label_0x702544;                           // 0x00702534: beqz $v1, 0x702544
    a0 = v1;                                                    // 0x00702538: move $a0, $v1
    func_007047b0();  // 7047b0                                 // 0x0070253c: jal 0x7047b0
    /* nop */                                                   // 0x00702540: nop 
label_0x702544:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00702544: ld $s0, 0x10($sp)
label_0x702548:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00702548: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070254c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00702550: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00702554: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00702558: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0070255c: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00702560: ld $ra, 0x48($sp)
    return;                                                     // 0x00702564: jr $ra
    sp = sp + 0x50;                                             // 0x00702568: addiu $sp, $sp, 0x50
}