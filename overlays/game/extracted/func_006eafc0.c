void func_006eafc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eafc0: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006eafc4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eafc8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eafcc: mfc1 $v1, $f0
    return;                                                     // 0x006eafd0: jr $ra
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006eafd4: sh $v1, 0x604($at)
}