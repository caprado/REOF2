/** @category system/irq @status complete @author caprado */
void func_001a1740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x1a17cc;                           // 0x001a1740: beqz $a0, 0x1a17cc
    a2 = 1;                                                     // 0x001a1744: addiu $a2, $zero, 1
    v0 = (int64_t)a0 << 0x30;                                   // 0x001a1748: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001a174c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x1a1768;                           // 0x001a1750: bgez $v0, 0x1a1768
    v1 = (int64_t)a1 << 0x30;                                   // 0x001a1754: dsll32 $v1, $a1, 0x10
    v0 = -v0;                                                   // 0x001a1758: negu $v0, $v0
    a2 = -1;                                                    // 0x001a175c: addiu $a2, $zero, -1
    a0 = (int64_t)v0 << 0x30;                                   // 0x001a1760: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001a1764: dsra32 $a0, $a0, 0x10
label_0x1a1768:
    v0 = (int64_t)a0 << 0x30;                                   // 0x001a1768: dsll32 $v0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x001a176c: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001a1770: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x001a1774: slt $at, $v0, $v1
    if (at == 0) goto label_0x1a1784;                           // 0x001a1778: beqz $at, 0x1a1784
    /* nop */                                                   // 0x001a177c: nop 
    a0 = 0;                                                     // 0x001a1780: move $a0, $zero
label_0x1a1784:
    if (a0 == 0) goto label_0x1a17c4;                           // 0x001a1784: beqz $a0, 0x1a17c4
    v0 = lo = (uint64_t)a0 * a2; hi = high32;                   // 0x001a1788: mult $v0, $a0, $a2
    v0 = v1 + -1;                                               // 0x001a178c: addiu $v0, $v1, -1
    v1 = (int64_t)a0 << 0x30;                                   // 0x001a1790: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x001a1794: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x001a1798: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001a179c: mtc1 $v0, $f0
    /* nop */                                                   // 0x001a17a0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001a17a4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F12 * FPU_F0;                                  // 0x001a17a8: mul.s $f0, $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x001a17ac: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x001a17b0: mfc1 $v0, $f0
    /* nop */                                                   // 0x001a17b4: nop 
    a0 = (int64_t)v0 << 0x30;                                   // 0x001a17b8: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001a17bc: dsra32 $a0, $a0, 0x10
    v0 = lo = (uint64_t)a0 * a2; hi = high32;                   // 0x001a17c0: mult $v0, $a0, $a2
label_0x1a17c4:
    a0 = (int64_t)v0 << 0x30;                                   // 0x001a17c4: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001a17c8: dsra32 $a0, $a0, 0x10
label_0x1a17cc:
    return;                                                     // 0x001a17cc: jr $ra
    v0 = a0;                                                    // 0x001a17d0: move $v0, $a0
}