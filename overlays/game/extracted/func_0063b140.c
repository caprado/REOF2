/** @category game/entity @status complete @author caprado */
void func_0063b140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0063b140: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x0063b144: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0063b148: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0xd98) = FPU_F2;  // Store float           // 0x0063b14c: swc1 $f2, 0xd98($a0)
    *(float*)((a0) + 0xd9c) = FPU_F1;  // Store float           // 0x0063b150: swc1 $f1, 0xd9c($a0)
    *(float*)((a0) + 0xda0) = FPU_F0;  // Store float           // 0x0063b154: swc1 $f0, 0xda0($a0)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x0063b158: lh $v1, 0x92($a0)
    return;                                                     // 0x0063b15c: jr $ra
    *(uint16_t*)((a0) + 0xda4) = v1;                            // 0x0063b160: sh $v1, 0xda4($a0)
}