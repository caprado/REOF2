/** @category utility/math @status complete @author caprado */
void func_00343100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xffff;                                           // 0x00343100: andi $v0, $a0, 0xffff
    if (v0 < 0) goto label_0x343118;                            // 0x00343104: bltz $v0, 0x343118
    v1 = (unsigned)v0 >> 1;                                     // 0x00343108: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034310c: mtc1 $v0, $f0
    goto label_0x343130;                                        // 0x00343110: b 0x343130
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00343114: cvt.s.w $f1, $f0
label_0x343118:
    v0 = v0 & 1;                                                // 0x00343118: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034311c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00343120: mtc1 $v1, $f0
    /* nop */                                                   // 0x00343124: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00343128: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0034312c: add.s $f1, $f1, $f1
label_0x343130:
    FPU_F0 = *(float*)((gp) + -0x7fbc);  // Load float          // 0x00343130: lwc1 $f0, -0x7fbc($gp)
    return func_00191f50();  // Tail call                       // 0x00343134: j 0x191f50
    FPU_F12 = FPU_F0 * FPU_F1;                                  // 0x00343138: mul.s $f12, $f0, $f1
}