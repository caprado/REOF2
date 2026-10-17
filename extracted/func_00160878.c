void func_00160878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00160878: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016087c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00160880: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00160884: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00160888: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016088c: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00160890: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00160894: sd $ra, 0x18($sp)
    func_001608f0();  // 1608f0                                 // 0x00160898: jal 0x1608f0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0016089c: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x001608a0: move $a0, $s0
    *(uint32_t*)(s1) = v0;                                      // 0x001608a4: sw $v0, 0($s1)
    func_00160950();  // 160950                                 // 0x001608a8: jal 0x160950
    a1 = s1;                                                    // 0x001608ac: move $a1, $s1
    a0 = s0;                                                    // 0x001608b0: move $a0, $s0
    func_00160a08();  // 160a08                                 // 0x001608b4: jal 0x160a08
    a1 = s1;                                                    // 0x001608b8: move $a1, $s1
    a0 = s2;                                                    // 0x001608bc: move $a0, $s2
    a1 = s0;                                                    // 0x001608c0: move $a1, $s0
    func_00160a28();  // 160a28                                 // 0x001608c4: jal 0x160a28
    a2 = s1;                                                    // 0x001608c8: move $a2, $s1
    a0 = s2;                                                    // 0x001608cc: move $a0, $s2
    a1 = s1;                                                    // 0x001608d0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001608d4: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001608d8: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001608dc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001608e0: ld $ra, 0x18($sp)
    return func_00160a70();  // Tail call                       // 0x001608e4: j 0x160a70
    sp = sp + 0x20;                                             // 0x001608e8: addiu $sp, $sp, 0x20
}