void func_006bf6d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bf6d8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006bf6dc: sd $ra, 0($sp)
    func_006bf6f8();  // 6bf6f8                                 // 0x006bf6e0: jal 0x6bf6f8
    a0 = 4;                                                     // 0x006bf6e4: addiu $a0, $zero, 4
    ra = *(int64_t*)(sp);                                       // 0x006bf6e8: ld $ra, 0($sp)
    return;                                                     // 0x006bf6ec: jr $ra
    sp = sp + 0x10;                                             // 0x006bf6f0: addiu $sp, $sp, 0x10
}