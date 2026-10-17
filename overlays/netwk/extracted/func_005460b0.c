void func_005460b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (int64_t)a0 << 0x30;                                   // 0x005460b0: dsll32 $a0, $a0, 0x10
    a2 = 0;                                                     // 0x005460b4: move $a2, $zero
    return func_0058d5c0();  // Tail call                       // 0x005460b8: j 0x58d5c0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005460bc: dsra32 $a0, $a0, 0x10
}