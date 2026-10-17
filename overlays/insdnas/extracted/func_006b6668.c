void func_006b6668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b6668: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b666c: sd $ra, 0($sp)
    func_006c28b8();  // 6c28b8                                 // 0x006b6670: jal 0x6c28b8
    /* nop */                                                   // 0x006b6674: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b6678: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006b667c: move $v0, $zero
    return;                                                     // 0x006b6680: jr $ra
    sp = sp + 0x10;                                             // 0x006b6684: addiu $sp, $sp, 0x10
}