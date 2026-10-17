void func_006fa758() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fa758: addiu $sp, $sp, -0x10
    a0 = 0x6e << 16;                                            // 0x006fa75c: lui $a0, 0x6e
    *(uint64_t*)(sp) = ra;                                      // 0x006fa760: sd $ra, 0($sp)
    func_006dfa90();  // 6dfa90                                 // 0x006fa764: jal 0x6dfa90
    a0 = 0x006e01d8;  // a0 + 0x1d8                             // 0x006fa768: addiu $a0, $a0, 0x1d8
    a0 = 0x6e << 16;                                            // 0x006fa76c: lui $a0, 0x6e
    func_006e09c8();  // 6e09c8                                 // 0x006fa770: jal 0x6e09c8
    a0 = 0x006e0258;  // a0 + 0x258                             // 0x006fa774: addiu $a0, $a0, 0x258
    a0 = 0x6e << 16;                                            // 0x006fa778: lui $a0, 0x6e
    func_006e0ad0();  // 6e0ad0                                 // 0x006fa77c: jal 0x6e0ad0
    a0 = 0x006e0308;  // a0 + 0x308                             // 0x006fa780: addiu $a0, $a0, 0x308
    a0 = 0x6e << 16;                                            // 0x006fa784: lui $a0, 0x6e
    func_006e0b28();  // 6e0b28                                 // 0x006fa788: jal 0x6e0b28
    a0 = 0x006e03b8;  // a0 + 0x3b8                             // 0x006fa78c: addiu $a0, $a0, 0x3b8
    a0 = 0x6e << 16;                                            // 0x006fa790: lui $a0, 0x6e
    func_006e0b80();  // 6e0b80                                 // 0x006fa794: jal 0x6e0b80
    a0 = 0x006e0418;  // a0 + 0x418                             // 0x006fa798: addiu $a0, $a0, 0x418
    ra = *(int64_t*)(sp);                                       // 0x006fa79c: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006fa7a0: addiu $v0, $zero, 1
    return;                                                     // 0x006fa7a4: jr $ra
    sp = sp + 0x10;                                             // 0x006fa7a8: addiu $sp, $sp, 0x10
}