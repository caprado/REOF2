void func_00688840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00688840: addiu $sp, $sp, -0x10
    a0 = 0x39 << 16;                                            // 0x00688844: lui $a0, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x00688848: sd $ra, 0($sp)
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x0068884c: addiu $a0, $a0, 0x6e10
    a1 = 0;                                                     // 0x00688850: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00688854: jal 0x107c70
    a2 = 0x400;                                                 // 0x00688858: addiu $a2, $zero, 0x400
    a0 = 0x39 << 16;                                            // 0x0068885c: lui $a0, 0x39
    a1 = 0;                                                     // 0x00688860: move $a1, $zero
    a0 = 0x00397210;  // a0 + 0x7210                            // 0x00688864: addiu $a0, $a0, 0x7210
    func_00107c70();  // 107c70                                 // 0x00688868: jal 0x107c70
    a2 = 0x930;                                                 // 0x0068886c: addiu $a2, $zero, 0x930
    g_0024b1ac = 0;  // Global at 0x0024b1ac (gp-0x5f44)        // 0x00688870: sb $zero, -0x5f44($gp)
    g_0024b1a8 = 0;  // Global at 0x0024b1a8 (gp-0x5f48)        // 0x00688874: sb $zero, -0x5f48($gp)
    g_0024b1a4 = 0;  // Global at 0x0024b1a4 (gp-0x5f4c)        // 0x00688878: sb $zero, -0x5f4c($gp)
    g_0024b1a0 = 0;  // Global at 0x0024b1a0 (gp-0x5f50)        // 0x0068887c: sb $zero, -0x5f50($gp)
    g_0024b19c = 0;  // Global at 0x0024b19c (gp-0x5f54)        // 0x00688880: sb $zero, -0x5f54($gp)
    ra = *(int64_t*)(sp);                                       // 0x00688884: ld $ra, 0($sp)
    return;                                                     // 0x00688888: jr $ra
    sp = sp + 0x10;                                             // 0x0068888c: addiu $sp, $sp, 0x10
}