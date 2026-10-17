void func_006c8f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8f70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006c8f74: sd $ra, 0($sp)
    func_006c8ec0();  // 6c8ec0                                 // 0x006c8f78: jal 0x6c8ec0
    /* nop */                                                   // 0x006c8f7c: nop 
    func_006c55e0();  // 6c55e0                                 // 0x006c8f80: jal 0x6c55e0
    /* nop */                                                   // 0x006c8f84: nop 
    ra = *(int64_t*)(sp);                                       // 0x006c8f88: ld $ra, 0($sp)
    return;                                                     // 0x006c8f8c: jr $ra
    sp = sp + 0x10;                                             // 0x006c8f90: addiu $sp, $sp, 0x10
}