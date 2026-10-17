void func_005bfd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bfd10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005bfd14: sd $ra, 0($sp)
    g_0024b4d8 = a0;  // Global at 0x0024b4d8 (gp-0x5c18)       // 0x005bfd18: sw $a0, -0x5c18($gp)
    func_001b70b0();  // 1b70b0                                 // 0x005bfd1c: jal 0x1b70b0
    g_0024b4dc = 0;  // Global at 0x0024b4dc (gp-0x5c14)        // 0x005bfd20: sw $zero, -0x5c14($gp)
    func_001b5020();  // 1b5020                                 // 0x005bfd24: jal 0x1b5020
    a0 = 1;                                                     // 0x005bfd28: addiu $a0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x005bfd2c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005bfd30: move $v0, $zero
    return;                                                     // 0x005bfd34: jr $ra
    sp = sp + 0x10;                                             // 0x005bfd38: addiu $sp, $sp, 0x10
}