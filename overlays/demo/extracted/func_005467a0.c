void func_005467a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005467a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005467a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005467a8: sq $s0, 0($sp)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005467ac: lw $v0, -0x607c($gp)
    s0 = a0;                                                    // 0x005467b0: move $s0, $a0
    a0 = *(int32_t*)((v0) + 0x2234);                            // 0x005467b4: lw $a0, 0x2234($v0)
    func_00546870();  // 546870                                 // 0x005467b8: jal 0x546870
    a1 = s0;                                                    // 0x005467bc: move $a1, $s0
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005467c0: lw $v0, -0x607c($gp)
    a0 = *(int32_t*)((v0) + 0x2238);                            // 0x005467c4: lw $a0, 0x2238($v0)
    func_00546870();  // 546870                                 // 0x005467c8: jal 0x546870
    a1 = s0;                                                    // 0x005467cc: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005467d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005467d4: lq $s0, 0($sp)
    return;                                                     // 0x005467d8: jr $ra
    sp = sp + 0x20;                                             // 0x005467dc: addiu $sp, $sp, 0x20
}