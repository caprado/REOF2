void func_006fc8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fc8a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fc8a4: sd $ra, 0($sp)
    func_006d49b8();  // 6d49b8                                 // 0x006fc8a8: jal 0x6d49b8
    a0 = a0 + 0x2c;                                             // 0x006fc8ac: addiu $a0, $a0, 0x2c
    ra = *(int64_t*)(sp);                                       // 0x006fc8b0: ld $ra, 0($sp)
    return;                                                     // 0x006fc8b4: jr $ra
    sp = sp + 0x10;                                             // 0x006fc8b8: addiu $sp, $sp, 0x10
}