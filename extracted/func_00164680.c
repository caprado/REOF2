void func_00164680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00164680: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00164684: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00164688: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016468c: sd $s1, 8($sp)
    v0 = s0 + 0xcc0;                                            // 0x00164690: addiu $v0, $s0, 0xcc0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00164694: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00164698: sd $ra, 0x18($sp)
    a0 = *(int32_t*)((s0) + 0x1b74);                            // 0x0016469c: lw $a0, 0x1b74($s0)
    a1 = *(int32_t*)((v0) + 0x1b4);                             // 0x001646a0: lw $a1, 0x1b4($v0)
    v1 = *(int32_t*)((v0) + 0x1b0);                             // 0x001646a4: lw $v1, 0x1b0($v0)
    if (v1 != a1) goto label_0x1646f8;                          // 0x001646a8: bne $v1, $a1, 0x1646f8
    s1 = *(int32_t*)(a0);                                       // 0x001646ac: lw $s1, 0($a0)
    func_00132168();  // 132168                                 // 0x001646b0: jal 0x132168
    a0 = s1;                                                    // 0x001646b4: move $a0, $s1
    a0 = s1;                                                    // 0x001646b8: move $a0, $s1
    func_001321b8();  // 1321b8                                 // 0x001646bc: jal 0x1321b8
    s2 = v0;                                                    // 0x001646c0: move $s2, $v0
    if (s2 <= 0) { s0 = *(int64_t*)(sp); goto label_0x1646fc; } // 0x001646c4: blezl $s2, 0x1646fc
    /* (delay slot executed only when the branch above is taken) */  // 0x001646c8: ld $s0, 0($sp)
    if (v0 <= 0) { s0 = *(int64_t*)(sp); goto label_0x1646fc; } // 0x001646cc: blezl $v0, 0x1646fc
    /* (delay slot executed only when the branch above is taken) */  // 0x001646d0: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x001646d4: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x001646d8: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x001646dc: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001646e0: ld $s2, 0x10($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001646e4: ld $s1, 8($sp)
    a2 = v0;                                                    // 0x001646e8: move $a2, $v0
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001646ec: ld $ra, 0x18($sp)
    return func_00167bc8();  // Tail call                       // 0x001646f0: j 0x167bc8
    sp = sp + 0x20;                                             // 0x001646f4: addiu $sp, $sp, 0x20
label_0x1646f8:
    s0 = *(int64_t*)(sp);                                       // 0x001646f8: ld $s0, 0($sp)
label_0x1646fc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001646fc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00164700: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00164704: ld $ra, 0x18($sp)
    return;                                                     // 0x00164708: jr $ra
    sp = sp + 0x20;                                             // 0x0016470c: addiu $sp, $sp, 0x20
}