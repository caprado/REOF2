void func_00181e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1;                                                    // 0x00181e00: move $a2, $a1
    sp = sp + -0x10;                                            // 0x00181e04: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x00181e08: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00181e0c: sd $ra, 0($sp)
    func_00181d30();  // 181d30                                 // 0x00181e10: jal 0x181d30
    a0 = 0;                                                     // 0x00181e14: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x00181e18: ld $ra, 0($sp)
    return;                                                     // 0x00181e1c: jr $ra
    sp = sp + 0x10;                                             // 0x00181e20: addiu $sp, $sp, 0x10
}