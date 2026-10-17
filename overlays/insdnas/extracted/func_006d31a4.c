void func_006d31a4() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = VPU_VF23;  // 128-bit move from VU0                    // 0x006d31a4: qmfc2.i $a1, $vf23
    return func_0cffec64();  // Tail call                       // 0x006d31a8: j 0xcffec64
    at = 0x75 << 16;                                            // 0x006d31ac: lui $at, 0x75
}