void func_006c4248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x75 << 16;                                            // 0x006c4248: lui $v0, 0x75
    return;                                                     // 0x006c424c: jr $ra
    v0 = 0x0074b7f0;  // v0 + -0x4810                           // 0x006c4250: addiu $v0, $v0, -0x4810
}