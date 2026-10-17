void func_006d47e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d47e8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d47ec: sd $ra, 0($sp)
    func_006d7948();  // 6d7948                                 // 0x006d47f0: jal 0x6d7948
    /* nop */                                                   // 0x006d47f4: nop 
    func_006d46d0();  // 6d46d0                                 // 0x006d47f8: jal 0x6d46d0
    a0 = v0;                                                    // 0x006d47fc: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006d4800: ld $ra, 0($sp)
    return;                                                     // 0x006d4804: jr $ra
    sp = sp + 0x10;                                             // 0x006d4808: addiu $sp, $sp, 0x10
}