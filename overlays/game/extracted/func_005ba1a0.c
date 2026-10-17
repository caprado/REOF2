void func_005ba1a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(float*)(a0) = FPU_F12;  // Store float                    // 0x005ba1a0: swc1 $f12, 0($a0)
    *(float*)((a0) + 4) = FPU_F13;  // Store float              // 0x005ba1a4: swc1 $f13, 4($a0)
    return;                                                     // 0x005ba1a8: jr $ra
    *(float*)((a0) + 8) = FPU_F14;  // Store float              // 0x005ba1ac: swc1 $f14, 8($a0)
}