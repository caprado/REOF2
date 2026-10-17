void func_006eb698() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006eb698: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006eb69c: sd $ra, 0($sp)
    func_006ed7c0();  // 6ed7c0                                 // 0x006eb6a0: jal 0x6ed7c0
    /* nop */                                                   // 0x006eb6a4: nop 
    func_006eb6e8();  // 6eb6e8                                 // 0x006eb6a8: jal 0x6eb6e8
    /* nop */                                                   // 0x006eb6ac: nop 
    func_006cb5f8();  // 6cb5f8                                 // 0x006eb6b0: jal 0x6cb5f8
    /* nop */                                                   // 0x006eb6b4: nop 
    func_006c8e58();  // 6c8e58                                 // 0x006eb6b8: jal 0x6c8e58
    /* nop */                                                   // 0x006eb6bc: nop 
    func_006e4488();  // 6e4488                                 // 0x006eb6c0: jal 0x6e4488
    a0 = 0;                                                     // 0x006eb6c4: move $a0, $zero
    func_006df2e8();  // 6df2e8                                 // 0x006eb6c8: jal 0x6df2e8
    a0 = v0;                                                    // 0x006eb6cc: move $a0, $v0
    func_006f9b80();  // 6f9b80                                 // 0x006eb6d0: jal 0x6f9b80
    /* nop */                                                   // 0x006eb6d4: nop 
    ra = *(int64_t*)(sp);                                       // 0x006eb6d8: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006eb6dc: addiu $v0, $zero, 1
    return;                                                     // 0x006eb6e0: jr $ra
    sp = sp + 0x10;                                             // 0x006eb6e4: addiu $sp, $sp, 0x10
}