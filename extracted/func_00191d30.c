/** @category utility/math @status complete @author caprado */
void func_00191d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x3bb4 << 16;                                          // 0x00191d30: lui $v0, 0x3bb4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00191d34: mtc1 $v0, $f1
    if (a0 < 0) goto label_0x191d4c;                            // 0x00191d38: bltz $a0, 0x191d4c
    v1 = (unsigned)a0 >> 1;                                     // 0x00191d3c: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00191d40: mtc1 $a0, $f0
    goto label_0x191d64;                                        // 0x00191d44: b 0x191d64
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00191d48: cvt.s.w $f0, $f0
label_0x191d4c:
    v0 = a0 & 1;                                                // 0x00191d4c: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00191d50: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00191d54: mtc1 $v1, $f0
    /* nop */                                                   // 0x00191d58: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00191d5c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00191d60: add.s $f0, $f0, $f0
label_0x191d64:
    FPU_F2 = *(float*)((gp) + -0x7fd4);  // Load float          // 0x00191d64: lwc1 $f2, -0x7fd4($gp)
    v0 = 0x4334 << 16;                                          // 0x00191d68: lui $v0, 0x4334
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x00191d6c: mul.s $f1, $f1, $f0
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00191d70: mul.s $f1, $f2, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00191d74: mtc1 $v0, $f0
    /* nop */                                                   // 0x00191d78: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00191d7c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00191d80: nop 
    /* nop */                                                   // 0x00191d84: nop 
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x00191d88: c.le.s $f0, $f2
    if (FPU_cond) goto label_0x191d9c;                          // 0x00191d8c: bc1t 0x191d9c
    /* nop */                                                   // 0x00191d90: nop 
    FPU_F1 = *(float*)((gp) + -0x7fd0);  // Load float          // 0x00191d94: lwc1 $f1, -0x7fd0($gp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00191d98: add.s $f0, $f0, $f1
label_0x191d9c:
    return;                                                     // 0x00191d9c: jr $ra
}