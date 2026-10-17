void func_00688d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00688d70: addiu $sp, $sp, -0x10
    a0 = 0x39 << 16;                                            // 0x00688d74: lui $a0, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x00688d78: sd $ra, 0($sp)
    a0 = 0x00397210;  // a0 + 0x7210                            // 0x00688d7c: addiu $a0, $a0, 0x7210
    a1 = 0;                                                     // 0x00688d80: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00688d84: jal 0x107c70
    a2 = 0x930;                                                 // 0x00688d88: addiu $a2, $zero, 0x930
    g_0024b1a8 = 0;  // Global at 0x0024b1a8 (gp-0x5f48)        // 0x00688d8c: sb $zero, -0x5f48($gp)
    g_0024b1a4 = 0;  // Global at 0x0024b1a4 (gp-0x5f4c)        // 0x00688d90: sb $zero, -0x5f4c($gp)
    ra = *(int64_t*)(sp);                                       // 0x00688d94: ld $ra, 0($sp)
    return;                                                     // 0x00688d98: jr $ra
    sp = sp + 0x10;                                             // 0x00688d9c: addiu $sp, $sp, 0x10
}