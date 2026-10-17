void func_006b7e48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b7e48: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b7e4c: sd $ra, 0($sp)
    func_006b85c8();  // 6b85c8                                 // 0x006b7e50: jal 0x6b85c8
    /* nop */                                                   // 0x006b7e54: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b7e58: ld $ra, 0($sp)
    a0 = v0;                                                    // 0x006b7e5c: move $a0, $v0
    return func_006b7d00();  // Tail call                       // 0x006b7e60: j 0x6b7d00
    sp = sp + 0x10;                                             // 0x006b7e64: addiu $sp, $sp, 0x10
}