void func_007d44e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d44e0: addiu $sp, $sp, -0x10
    a0 = 0x7d << 16;                                            // 0x007d44e4: lui $a0, 0x7d
    a1 = 0x7d << 16;                                            // 0x007d44e8: lui $a1, 0x7d
    *(uint64_t*)(sp) = ra;                                      // 0x007d44ec: sd $ra, 0($sp)
    a0 = 0x007d7890;  // a0 + 0x7890                            // 0x007d44f0: addiu $a0, $a0, 0x7890
    a1 = 0x007d7a90;  // a1 + 0x7a90                            // 0x007d44f4: addiu $a1, $a1, 0x7a90
    func_00107ab8();  // 107ab8                                 // 0x007d44f8: jal 0x107ab8
    a2 = 0x200;                                                 // 0x007d44fc: addiu $a2, $zero, 0x200
    a0 = 0x7d << 16;                                            // 0x007d4500: lui $a0, 0x7d
    a1 = 0x7d << 16;                                            // 0x007d4504: lui $a1, 0x7d
    a0 = 0x007d7690;  // a0 + 0x7690                            // 0x007d4508: addiu $a0, $a0, 0x7690
    a1 = 0x007d7a90;  // a1 + 0x7a90                            // 0x007d450c: addiu $a1, $a1, 0x7a90
    func_00107ab8();  // 107ab8                                 // 0x007d4510: jal 0x107ab8
    a2 = 0x200;                                                 // 0x007d4514: addiu $a2, $zero, 0x200
    ra = *(int64_t*)(sp);                                       // 0x007d4518: ld $ra, 0($sp)
    return;                                                     // 0x007d451c: jr $ra
    sp = sp + 0x10;                                             // 0x007d4520: addiu $sp, $sp, 0x10
}