/** @category utility/math @status complete @author caprado */
void func_00191ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4334 << 16;                                          // 0x00191ca0: lui $v0, 0x4334
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00191ca4: mtc1 $v0, $f2
    FPU_F1 = *(float*)((gp) + -0x7fc8);  // Load float          // 0x00191ca8: lwc1 $f1, -0x7fc8($gp)
    FPU_F2 = FPU_F2 * FPU_F12;                                  // 0x00191cac: mul.s $f2, $f2, $f12
    FPU_F2 = FPU_F2 / FPU_F1;                                   // 0x00191cb0: div.s $f2, $f2, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00191cb4: mtc1 $zero, $f0
    /* nop */                                                   // 0x00191cb8: nop 
    /* nop */                                                   // 0x00191cbc: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x00191cc0: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x191cd8;                         // 0x00191cc4: bc1f 0x191cd8
    v0 = 0x43b4 << 16;                                          // 0x00191cc8: lui $v0, 0x43b4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00191ccc: mtc1 $v0, $f0
    /* nop */                                                   // 0x00191cd0: nop 
    FPU_F2 = FPU_F2 + FPU_F0;                                   // 0x00191cd4: add.s $f2, $f2, $f0
label_0x191cd8:
    FPU_F1 = *(float*)((gp) + -0x7fc4);  // Load float          // 0x00191cd8: lwc1 $f1, -0x7fc4($gp)
    v0 = 0x4f00 << 16;                                          // 0x00191cdc: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00191ce0: mtc1 $v0, $f0
    /* nop */                                                   // 0x00191ce4: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00191ce8: mul.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00191cec: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x191d08;                          // 0x00191cf0: bc1t 0x191d08
    /* nop */                                                   // 0x00191cf4: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00191cf8: cvt.w.s $f1, $f1
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00191cfc: mfc1 $v0, $f1
    goto label_0x191d20;                                        // 0x00191d00: b 0x191d20
    /* nop */                                                   // 0x00191d04: nop 
label_0x191d08:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00191d08: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x00191d0c: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00191d10: cvt.w.s $f1, $f1
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00191d14: mfc1 $v0, $f1
    /* nop */                                                   // 0x00191d18: nop 
    v0 = v0 | v1;                                               // 0x00191d1c: or $v0, $v0, $v1
label_0x191d20:
    return;                                                     // 0x00191d20: jr $ra
}