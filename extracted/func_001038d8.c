void func_001038d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001038d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001038dc: sd $s0, 0($sp)
    s0 = 0x1f << 16;                                            // 0x001038e0: lui $s0, 0x1f
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001038e4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001038e8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001038ec: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x001038f0: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001038f4: sd $ra, 0x18($sp)
    s0 = 0x001efdf0;  // s0 + -0x210                            // 0x001038f8: addiu $s0, $s0, -0x210
    func_00107d30();  // 107d30                                 // 0x001038fc: jal 0x107d30
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00103900: lw $a0, 0($s0)
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00103904: lw $a0, 0($s0)
    a1 = s2;                                                    // 0x00103908: move $a1, $s2
    func_00103940();  // 103940                                 // 0x0010390c: jal 0x103940
    a2 = s1;                                                    // 0x00103910: move $a2, $s1
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00103914: lw $a0, 0($s0)
    func_00107db0();  // 107db0                                 // 0x00103918: jal 0x107db0
    s1 = v0;                                                    // 0x0010391c: move $s1, $v0
    v0 = s1;                                                    // 0x00103920: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00103924: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00103928: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0010392c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00103930: ld $ra, 0x18($sp)
    return;                                                     // 0x00103934: jr $ra
    sp = sp + 0x20;                                             // 0x00103938: addiu $sp, $sp, 0x20
}