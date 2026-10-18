/** @category graphics/render @status complete @author caprado */
void func_001a49d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = FPU_F17 - FPU_F14;                                 // 0x001a49d0: sub.s $f0, $f17, $f14
    a0 = 0x3f80 << 16;                                          // 0x001a49d4: lui $a0, 0x3f80
    v1 = 0x4000 << 16;                                          // 0x001a49d8: lui $v1, 0x4000
    v0 = 0x4040 << 16;                                          // 0x001a49dc: lui $v0, 0x4040
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x001a49e0: mtc1 $a0, $f2
    FPU_F8 = FPU_F12 - FPU_F14;                                 // 0x001a49e4: sub.s $f8, $f12, $f14
    FPU_F7 = FPU_F2 / FPU_F0;                                   // 0x001a49e8: div.s $f7, $f2, $f0
    FPU_F3 = FPU_F8 * FPU_F8;                                   // 0x001a49ec: mul.s $f3, $f8, $f8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001a49f0: mtc1 $v0, $f0
    FPU_F5 = FPU_F7 * FPU_F7;                                   // 0x001a49f4: mul.s $f5, $f7, $f7
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x001a49f8: mul.s $f0, $f0, $f3
    FPU_F4 = FPU_F0 * FPU_F5;                                   // 0x001a49fc: mul.s $f4, $f0, $f5
    FPU_F6 = FPU_F3 * FPU_F7;                                   // 0x001a4a00: mul.s $f6, $f3, $f7
    FPU_F0 = FPU_F3 * FPU_F8;                                   // 0x001a4a04: mul.s $f0, $f3, $f8
    FPU_F3 = FPU_F5 * FPU_F0;                                   // 0x001a4a08: mul.s $f3, $f5, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x001a4a0c: mtc1 $v1, $f1
    /* nop */                                                   // 0x001a4a10: nop 
    FPU_F0 = FPU_F1 * FPU_F3;                                   // 0x001a4a14: mul.s $f0, $f1, $f3
    FPU_F5 = FPU_F0 * FPU_F7;                                   // 0x001a4a18: mul.s $f5, $f0, $f7
    FPU_F3 = FPU_F3 - FPU_F6;                                   // 0x001a4a1c: sub.s $f3, $f3, $f6
    FPU_F1 = FPU_F5 - FPU_F4;                                   // 0x001a4a20: sub.s $f1, $f5, $f4
    FPU_F0 = FPU_F3 - FPU_F6;                                   // 0x001a4a24: sub.s $f0, $f3, $f6
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x001a4a28: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F8 + FPU_F0;                                   // 0x001a4a2c: add.s $f0, $f8, $f0
    FPU_ACC = FPU_F13 * FPU_F1;                                 // 0x001a4a30: mula.s $f13, $f1
    FPU_F1 = -FPU_F5;                                           // 0x001a4a34: neg.s $f1, $f5
    FPU_F1 = FPU_F1 + FPU_F4;                                   // 0x001a4a38: add.s $f1, $f1, $f4
    FPU_F0 = FPU_F15 * FPU_F0;                                  // 0x001a4a3c: mul.s $f0, $f15, $f0
    FPU_F1 = FPU_ACC + FPU_F16 * FPU_F1;                        // 0x001a4a40: madd.s $f1, $f16, $f1
    FPU_ACC = FPU_F0 + FPU_F1;                                  // 0x001a4a44: adda.s $f0, $f1
    return;                                                     // 0x001a4a48: jr $ra
    FPU_F0 = FPU_ACC + FPU_F18 * FPU_F3;                        // 0x001a4a4c: madd.s $f0, $f18, $f3
}