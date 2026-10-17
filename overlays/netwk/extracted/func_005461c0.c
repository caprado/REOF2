void func_005461c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x60 << 16;                                            // 0x005461c0: lui $a0, 0x60
    a1 = 0x60 << 16;                                            // 0x005461c4: lui $a1, 0x60
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005461c8: addiu $a0, $a0, -0x2c80
    a1 = 0x005fdce0;  // a1 + -0x2320                           // 0x005461cc: addiu $a1, $a1, -0x2320
    return func_00107ab8();  // Tail call                       // 0x005461d0: j 0x107ab8
    a2 = 0x960;                                                 // 0x005461d4: addiu $a2, $zero, 0x960
}