void func_006b7de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b7de8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b7dec: sd $ra, 0($sp)
    func_006b81e8();  // 6b81e8                                 // 0x006b7df0: jal 0x6b81e8
    /* nop */                                                   // 0x006b7df4: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b7df8: ld $ra, 0($sp)
    a0 = v0;                                                    // 0x006b7dfc: move $a0, $v0
    return func_006b7d00();  // Tail call                       // 0x006b7e00: j 0x6b7d00
    sp = sp + 0x10;                                             // 0x006b7e04: addiu $sp, $sp, 0x10
}