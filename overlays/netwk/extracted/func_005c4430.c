void func_005c4430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c4430: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c4434: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c4438: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005c443c: move $s0, $a0
    func_001b7110();  // 1b7110                                 // 0x005c4440: jal 0x1b7110
    a0 = 0;                                                     // 0x005c4444: move $a0, $zero
    func_001b7120();  // 1b7120                                 // 0x005c4448: jal 0x1b7120
    a0 = s0;                                                    // 0x005c444c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c4450: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4454: lq $s0, 0($sp)
    return;                                                     // 0x005c4458: jr $ra
    sp = sp + 0x20;                                             // 0x005c445c: addiu $sp, $sp, 0x20
}