void func_006ec9b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ec9b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ec9bc: sd $ra, 0($sp)
    func_006d4710();  // 6d4710                                 // 0x006ec9c0: jal 0x6d4710
    /* nop */                                                   // 0x006ec9c4: nop 
    func_006e0778();  // 6e0778                                 // 0x006ec9c8: jal 0x6e0778
    /* nop */                                                   // 0x006ec9cc: nop 
    func_006e0670();  // 6e0670                                 // 0x006ec9d0: jal 0x6e0670
    a0 = v0;                                                    // 0x006ec9d4: move $a0, $v0
    func_006d7350();  // 6d7350                                 // 0x006ec9d8: jal 0x6d7350
    a0 = -1;                                                    // 0x006ec9dc: addiu $a0, $zero, -1
    func_006d7698();  // 6d7698                                 // 0x006ec9e0: jal 0x6d7698
    /* nop */                                                   // 0x006ec9e4: nop 
    func_006cc6c0();  // 6cc6c0                                 // 0x006ec9e8: jal 0x6cc6c0
    /* nop */                                                   // 0x006ec9ec: nop 
    func_006ee990();  // 6ee990                                 // 0x006ec9f0: jal 0x6ee990
    /* nop */                                                   // 0x006ec9f4: nop 
    func_006d32f0();  // 6d32f0                                 // 0x006ec9f8: jal 0x6d32f0
    a0 = 0;                                                     // 0x006ec9fc: move $a0, $zero
    func_006d2f08();  // 6d2f08                                 // 0x006eca00: jal 0x6d2f08
    /* nop */                                                   // 0x006eca04: nop 
    ra = *(int64_t*)(sp);                                       // 0x006eca08: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006eca0c: addiu $v0, $zero, 1
    return;                                                     // 0x006eca10: jr $ra
    sp = sp + 0x10;                                             // 0x006eca14: addiu $sp, $sp, 0x10
}