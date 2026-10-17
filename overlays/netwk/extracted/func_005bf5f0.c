void func_005bf5f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)(a1);                                       // 0x005bf5f0: lbu $a2, 0($a1)
    a3 = *(uint8_t*)((a1) + 1);                                 // 0x005bf5f4: lbu $a3, 1($a1)
    t0 = *(uint8_t*)((a1) + 2);                                 // 0x005bf5f8: lbu $t0, 2($a1)
    t1 = *(uint8_t*)((a1) + 3);                                 // 0x005bf5fc: lbu $t1, 3($a1)
    a1 = 0x60 << 16;                                            // 0x005bf600: lui $a1, 0x60
    return func_0010a4d8();  // Tail call                       // 0x005bf604: j 0x10a4d8
    a1 = 0x005f9cc8;  // a1 + -0x6338                           // 0x005bf608: addiu $a1, $a1, -0x6338
}