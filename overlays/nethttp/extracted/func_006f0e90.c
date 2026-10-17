void func_006f0e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f0e90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f0e94: sd $ra, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x006f0e98: lw $a0, 0($a0)
    func_006cc338();  // 6cc338                                 // 0x006f0e9c: jal 0x6cc338
    a1 = *(int32_t*)(a1);                                       // 0x006f0ea0: lw $a1, 0($a1)
    ra = *(int64_t*)(sp);                                       // 0x006f0ea4: ld $ra, 0($sp)
    return;                                                     // 0x006f0ea8: jr $ra
    sp = sp + 0x10;                                             // 0x006f0eac: addiu $sp, $sp, 0x10
}