void func_005bf610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bf610: addiu $sp, $sp, -0x10
    a0 = 0x47 << 16;                                            // 0x005bf614: lui $a0, 0x47
    *(uint64_t*)(sp) = ra;                                      // 0x005bf618: sd $ra, 0($sp)
    func_001b1550();  // 1b1550                                 // 0x005bf61c: jal 0x1b1550
    a0 = 0x00474840;  // a0 + 0x4840                            // 0x005bf620: addiu $a0, $a0, 0x4840
    a0 = 0x39 << 16;                                            // 0x005bf624: lui $a0, 0x39
    func_001b1550();  // 1b1550                                 // 0x005bf628: jal 0x1b1550
    a0 = 0x0038fe64;  // a0 + -0x19c                            // 0x005bf62c: addiu $a0, $a0, -0x19c
    a0 = 0x1800;                                                // 0x005bf630: addiu $a0, $zero, 0x1800
    func_001d3ae0();  // 1d3ae0                                 // 0x005bf634: jal 0x1d3ae0
    a1 = 0x800;                                                 // 0x005bf638: addiu $a1, $zero, 0x800
    ra = *(int64_t*)(sp);                                       // 0x005bf63c: ld $ra, 0($sp)
    return;                                                     // 0x005bf640: jr $ra
    sp = sp + 0x10;                                             // 0x005bf644: addiu $sp, $sp, 0x10
}