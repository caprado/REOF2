void func_00627170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = 0x62 << 16;                                            // 0x00627170: lui $t2, 0x62
    return func_00627180();  // Tail call                       // 0x00627174: j 0x627180
    t2 = 0x00627be0;  // t2 + 0x7be0                            // 0x00627178: addiu $t2, $t2, 0x7be0
}