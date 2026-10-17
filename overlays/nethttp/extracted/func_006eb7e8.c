void func_006eb7e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006eb7e8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006eb7ec: sd $ra, 0($sp)
    func_006d49c0();  // 6d49c0                                 // 0x006eb7f0: jal 0x6d49c0
    /* nop */                                                   // 0x006eb7f4: nop 
    func_006df5a8();  // 6df5a8                                 // 0x006eb7f8: jal 0x6df5a8
    /* nop */                                                   // 0x006eb7fc: nop 
    func_006df4a0();  // 6df4a0                                 // 0x006eb800: jal 0x6df4a0
    a0 = v0;                                                    // 0x006eb804: move $a0, $v0
    func_006d7ad8();  // 6d7ad8                                 // 0x006eb808: jal 0x6d7ad8
    a0 = -1;                                                    // 0x006eb80c: addiu $a0, $zero, -1
    func_006d7e20();  // 6d7e20                                 // 0x006eb810: jal 0x6d7e20
    /* nop */                                                   // 0x006eb814: nop 
    func_006cc970();  // 6cc970                                 // 0x006eb818: jal 0x6cc970
    /* nop */                                                   // 0x006eb81c: nop 
    func_006ed7c0();  // 6ed7c0                                 // 0x006eb820: jal 0x6ed7c0
    /* nop */                                                   // 0x006eb824: nop 
    func_006d35a0();  // 6d35a0                                 // 0x006eb828: jal 0x6d35a0
    a0 = 0;                                                     // 0x006eb82c: move $a0, $zero
    func_006d31b8();  // 6d31b8                                 // 0x006eb830: jal 0x6d31b8
    /* nop */                                                   // 0x006eb834: nop 
    ra = *(int64_t*)(sp);                                       // 0x006eb838: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006eb83c: addiu $v0, $zero, 1
    return;                                                     // 0x006eb840: jr $ra
    sp = sp + 0x10;                                             // 0x006eb844: addiu $sp, $sp, 0x10
}