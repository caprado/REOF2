void func_006eea70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eea70: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006eea74: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eea78: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eea7c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eea80: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006eea84: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eea88: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eea8c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eea90: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eea94: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006eea98: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eea9c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eeaa0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eeaa4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eeaa8: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006eeaac: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eeab0: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006eeab4: sw $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006eeab8: lh $v1, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006eeabc: sh $v1, 0x1c($a1)
    v1 = *(uint8_t*)((a1) + 0x45);                              // 0x006eeac0: lbu $v1, 0x45($a1)
    v1 = v1 | 1;                                                // 0x006eeac4: ori $v1, $v1, 1
    *(uint8_t*)((a1) + 0x45) = v1;                              // 0x006eeac8: sb $v1, 0x45($a1)
    v1 = *(uint8_t*)((a0) + 0xd00);                             // 0x006eeacc: lbu $v1, 0xd00($a0)
    return;                                                     // 0x006eead0: jr $ra
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006eead4: sb $v1, 0x604($at)
}