void func_006d2180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d2180: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d2184: sd $ra, 0($sp)
    func_006d2068();  // 6d2068                                 // 0x006d2188: jal 0x6d2068
    /* nop */                                                   // 0x006d218c: nop 
    a0 = 0x6d << 16;                                            // 0x006d2190: lui $a0, 0x6d
    func_006d20b8();  // 6d20b8                                 // 0x006d2194: jal 0x6d20b8
    a0 = 0x006d2210;  // a0 + 0x2210                            // 0x006d2198: addiu $a0, $a0, 0x2210
    a0 = 0x6f << 16;                                            // 0x006d219c: lui $a0, 0x6f
    func_006d20e0();  // 6d20e0                                 // 0x006d21a0: jal 0x6d20e0
    a0 = 0x006f5c38;  // a0 + 0x5c38                            // 0x006d21a4: addiu $a0, $a0, 0x5c38
    a0 = 0x6f << 16;                                            // 0x006d21a8: lui $a0, 0x6f
    func_006d2108();  // 6d2108                                 // 0x006d21ac: jal 0x6d2108
    a0 = 0x006f5f20;  // a0 + 0x5f20                            // 0x006d21b0: addiu $a0, $a0, 0x5f20
    a0 = 0x6f << 16;                                            // 0x006d21b4: lui $a0, 0x6f
    func_006d2130();  // 6d2130                                 // 0x006d21b8: jal 0x6d2130
    a0 = 0x006f46e8;  // a0 + 0x46e8                            // 0x006d21bc: addiu $a0, $a0, 0x46e8
    a0 = 0x6d << 16;                                            // 0x006d21c0: lui $a0, 0x6d
    func_006d2158();  // 6d2158                                 // 0x006d21c4: jal 0x6d2158
    a0 = 0x006d21e0;  // a0 + 0x21e0                            // 0x006d21c8: addiu $a0, $a0, 0x21e0
    ra = *(int64_t*)(sp);                                       // 0x006d21cc: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006d21d0: addiu $v0, $zero, 1
    return;                                                     // 0x006d21d4: jr $ra
    sp = sp + 0x10;                                             // 0x006d21d8: addiu $sp, $sp, 0x10
}