/** @category game/physics @status complete @author caprado */
void func_00343a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F5 = *(float*)((a0) + 4);  // Load float                // 0x00343a10: lwc1 $f5, 4($a0)
    FPU_F2 = *(float*)((a2) + 4);  // Load float                // 0x00343a14: lwc1 $f2, 4($a2)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x00343a18: lwc1 $f0, 4($a1)
    FPU_F4 = *(float*)(a0);  // Load float                      // 0x00343a1c: lwc1 $f4, 0($a0)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x00343a20: lwc1 $f3, 0($a1)
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x00343a24: lwc1 $f1, 0($a2)
    FPU_F2 = FPU_F2 - FPU_F5;                                   // 0x00343a28: sub.s $f2, $f2, $f5
    FPU_F3 = FPU_F3 - FPU_F4;                                   // 0x00343a2c: sub.s $f3, $f3, $f4
    FPU_F1 = FPU_F1 - FPU_F4;                                   // 0x00343a30: sub.s $f1, $f1, $f4
    FPU_F0 = FPU_F0 - FPU_F5;                                   // 0x00343a34: sub.s $f0, $f0, $f5
    FPU_ACC = FPU_F3 * FPU_F2;                                  // 0x00343a38: mula.s $f3, $f2
    return;                                                     // 0x00343a3c: jr $ra
    FPU_F0 = FPU_ACC - FPU_F1 * FPU_F0;                         // 0x00343a40: msub.s $f0, $f1, $f0
}