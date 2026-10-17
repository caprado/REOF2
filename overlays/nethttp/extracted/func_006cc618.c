void func_006cc618() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cc618: addiu $sp, $sp, -0x10
    t0 = 0;                                                     // 0x006cc61c: move $t0, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006cc620: sd $ra, 0($sp)
    t1 = 0;                                                     // 0x006cc624: move $t1, $zero
    func_006cc528();  // 6cc528                                 // 0x006cc628: jal 0x6cc528
    t2 = 0;                                                     // 0x006cc62c: move $t2, $zero
    ra = *(int64_t*)(sp);                                       // 0x006cc630: ld $ra, 0($sp)
    return;                                                     // 0x006cc634: jr $ra
    sp = sp + 0x10;                                             // 0x006cc638: addiu $sp, $sp, 0x10
}