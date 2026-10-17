void func_006d4a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d4a70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d4a74: sd $ra, 0($sp)
    func_006d80d0();  // 6d80d0                                 // 0x006d4a78: jal 0x6d80d0
    /* nop */                                                   // 0x006d4a7c: nop 
    func_006d49a0();  // 6d49a0                                 // 0x006d4a80: jal 0x6d49a0
    a0 = v0;                                                    // 0x006d4a84: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006d4a88: ld $ra, 0($sp)
    return;                                                     // 0x006d4a8c: jr $ra
    sp = sp + 0x10;                                             // 0x006d4a90: addiu $sp, $sp, 0x10
}