void func_00567d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4120 << 16;                                          // 0x00567d60: lui $v0, 0x4120
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567d64: lw $a1, -0x5d90($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00567d68: mtc1 $v0, $f0
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567d6c: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00567d70: lui $at, 6
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567d74: lw $v0, -0x5d94($gp)
    a0 = *(int32_t*)((a1) + 0x20);                              // 0x00567d78: lw $a0, 0x20($a1)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00567d7c: lwc1 $f1, 8($v0)
    v0 = a0 << 2;                                               // 0x00567d80: sll $v0, $a0, 2
    v0 = v0 + v1;                                               // 0x00567d84: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x00567d88: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x00567d8c: lw $v0, -0x40($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00567d90: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x00567d94: lwc1 $f2, 0x38($v0)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00567d98: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00567d9c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00567da0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00567da4: mfc1 $v0, $f0
    /* nop */                                                   // 0x00567da8: nop 
    *(uint16_t*)((a1) + 0x12) = v0;                             // 0x00567dac: sh $v0, 0x12($a1)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567db0: lw $v0, -0x5d90($gp)
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x00567db4: sb $zero, 4($v0)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567db8: lw $v0, -0x5d90($gp)
    return func_0058d3a0();  // Tail call                       // 0x00567dbc: j 0x58d3a0
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x00567dc0: sw $zero, 0x20($v0)
}