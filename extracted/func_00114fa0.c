void func_00114fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00114fa0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00114fa4: sd $ra, 0($sp)
    func_001140a0();  // 1140a0                                 // 0x00114fa8: jal 0x1140a0
    /* nop */                                                   // 0x00114fac: nop 
    /* memory sync */                                           // 0x00114fb0: sync 
    ra = *(int64_t*)(sp);                                       // 0x00114fb4: ld $ra, 0($sp)
    return;                                                     // 0x00114fb8: jr $ra
    sp = sp + 0x10;                                             // 0x00114fbc: addiu $sp, $sp, 0x10
}