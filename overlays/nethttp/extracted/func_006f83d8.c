void func_006f83d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f83d8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f83dc: sd $ra, 0($sp)
    func_006f8030();  // 6f8030                                 // 0x006f83e0: jal 0x6f8030
    a2 = 0;                                                     // 0x006f83e4: move $a2, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f83e8: ld $ra, 0($sp)
    return;                                                     // 0x006f83ec: jr $ra
    sp = sp + 0x10;                                             // 0x006f83f0: addiu $sp, $sp, 0x10
}