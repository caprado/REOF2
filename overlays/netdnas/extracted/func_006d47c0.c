void func_006d47c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d47c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d47c4: sd $ra, 0($sp)
    func_006d7948();  // 6d7948                                 // 0x006d47c8: jal 0x6d7948
    /* nop */                                                   // 0x006d47cc: nop 
    func_006d46f0();  // 6d46f0                                 // 0x006d47d0: jal 0x6d46f0
    a0 = v0;                                                    // 0x006d47d4: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006d47d8: ld $ra, 0($sp)
    return;                                                     // 0x006d47dc: jr $ra
    sp = sp + 0x10;                                             // 0x006d47e0: addiu $sp, $sp, 0x10
}