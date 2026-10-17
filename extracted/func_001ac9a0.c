void func_001ac9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = (int64_t)a2 << 0x30;                                   // 0x001ac9a0: dsll32 $a2, $a2, 0x10
    a3 = a3 & 0xff;                                             // 0x001ac9a4: andi $a3, $a3, 0xff
    a2 = (int64_t)a2 >> 0x30;                                   // 0x001ac9a8: dsra32 $a2, $a2, 0x10
    return func_001a7710();  // Tail call                       // 0x001ac9ac: j 0x1a7710
    t0 = t0 & 0xff;                                             // 0x001ac9b0: andi $t0, $t0, 0xff
}