void func_006d49a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d49a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d49a4: sd $ra, 0($sp)
    func_006d77f8();  // 6d77f8                                 // 0x006d49a8: jal 0x6d77f8
    a1 = 1;                                                     // 0x006d49ac: addiu $a1, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x006d49b0: ld $ra, 0($sp)
    return;                                                     // 0x006d49b4: jr $ra
    sp = sp + 0x10;                                             // 0x006d49b8: addiu $sp, $sp, 0x10
}