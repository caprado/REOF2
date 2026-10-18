/** @category game/entity @status complete @author caprado */
void func_0055eea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0055eea0: lw $v1, 4($a1)
    FPU_F0 = *(float*)((a0) + 0x508);  // Load float            // 0x0055eea4: lwc1 $f0, 0x508($a0)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x0055eea8: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0055eeac: sub.s $f0, $f1, $f0
    *(float*)((a0) + 0x4e4) = FPU_F0;  // Store float           // 0x0055eeb0: swc1 $f0, 0x4e4($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0055eeb4: lw $v1, 4($a1)
    FPU_F0 = *(float*)((a0) + 0x50c);  // Load float            // 0x0055eeb8: lwc1 $f0, 0x50c($a0)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x0055eebc: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0055eec0: sub.s $f0, $f1, $f0
    *(float*)((a0) + 0x4e8) = FPU_F0;  // Store float           // 0x0055eec4: swc1 $f0, 0x4e8($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0055eec8: lw $v1, 4($a1)
    FPU_F0 = *(float*)((a0) + 0x510);  // Load float            // 0x0055eecc: lwc1 $f0, 0x510($a0)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x0055eed0: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0055eed4: sub.s $f0, $f1, $f0
    *(float*)((a0) + 0x4ec) = FPU_F0;  // Store float           // 0x0055eed8: swc1 $f0, 0x4ec($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0055eedc: lw $v1, 4($a1)
    FPU_F2 = *(float*)((v1) + 0x70);  // Load float             // 0x0055eee0: lwc1 $f2, 0x70($v1)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x0055eee4: lwc1 $f1, 0x74($v1)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x0055eee8: lwc1 $f0, 0x78($v1)
    *(float*)((a0) + 0x508) = FPU_F2;  // Store float           // 0x0055eeec: swc1 $f2, 0x508($a0)
    *(float*)((a0) + 0x50c) = FPU_F1;  // Store float           // 0x0055eef0: swc1 $f1, 0x50c($a0)
    *(float*)((a0) + 0x510) = FPU_F0;  // Store float           // 0x0055eef4: swc1 $f0, 0x510($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0055eef8: lw $v1, 4($a1)
    *(uint32_t*)((v1) + 0x70) = 0;                              // 0x0055eefc: sw $zero, 0x70($v1)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0055ef00: lw $v1, 4($a1)
    *(uint32_t*)((v1) + 0x74) = 0;                              // 0x0055ef04: sw $zero, 0x74($v1)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0055ef08: lw $v1, 4($a1)
    return;                                                     // 0x0055ef0c: jr $ra
    *(uint32_t*)((v1) + 0x78) = 0;                              // 0x0055ef10: sw $zero, 0x78($v1)
}