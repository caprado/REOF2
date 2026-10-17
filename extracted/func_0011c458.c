void func_0011c458() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0011c458: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0011c45c: sd $ra, 0($sp)
    func_0011c210();  // 11c210                                 // 0x0011c460: jal 0x11c210
    t0 = 0;                                                     // 0x0011c464: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0011c468: ld $ra, 0($sp)
    return;                                                     // 0x0011c46c: jr $ra
    sp = sp + 0x10;                                             // 0x0011c470: addiu $sp, $sp, 0x10
}