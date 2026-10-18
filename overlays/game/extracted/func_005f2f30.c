/** @category game/physics @status complete @author caprado */
void func_005f2f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x39 << 16;                                            // 0x005f2f30: lui $at, 0x39
    v0 = g_00394fcc;  // Global at 0x00394fcc                   // 0x005f2f34: lw $v0, 0x4fcc($at)
    if (v0 < 0) goto label_0x5f2f4c;                            // 0x005f2f38: bltz $v0, 0x5f2f4c
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005f2f3c: lwc1 $f1, 8($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2f40: mtc1 $v0, $f0
    goto label_0x5f2f68;                                        // 0x005f2f44: b 0x5f2f68
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2f48: cvt.s.w $f0, $f0
label_0x5f2f4c:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f2f4c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f2f50: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f2f54: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2f58: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2f5c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2f60: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2f64: add.s $f0, $f0, $f0
label_0x5f2f68:
    at = 0x39 << 16;                                            // 0x005f2f68: lui $at, 0x39
    v0 = g_00394fbc;  // Global at 0x00394fbc                   // 0x005f2f6c: lw $v0, 0x4fbc($at)
    if (v0 < 0) goto label_0x5f2f84;                            // 0x005f2f70: bltz $v0, 0x5f2f84
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005f2f74: sub.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2f78: mtc1 $v0, $f0
    goto label_0x5f2fa0;                                        // 0x005f2f7c: b 0x5f2fa0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2f80: cvt.s.w $f0, $f0
label_0x5f2f84:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f2f84: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f2f88: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f2f8c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2f90: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2f94: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2f98: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2f9c: add.s $f0, $f0, $f0
label_0x5f2fa0:
    /* nop */                                                   // 0x005f2fa0: nop 
    /* nop */                                                   // 0x005f2fa4: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f2fa8: div.s $f0, $f1, $f0
    at = 0x39 << 16;                                            // 0x005f2fac: lui $at, 0x39
    v0 = g_00394fc8;  // Global at 0x00394fc8                   // 0x005f2fb0: lw $v0, 0x4fc8($at)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f2fb4: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f2fb8: mfc1 $a1, $f0
    if (v0 < 0) goto label_0x5f2fd0;                            // 0x005f2fbc: bltz $v0, 0x5f2fd0
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005f2fc0: lwc1 $f1, 0($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2fc4: mtc1 $v0, $f0
    goto label_0x5f2fec;                                        // 0x005f2fc8: b 0x5f2fec
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2fcc: cvt.s.w $f0, $f0
label_0x5f2fd0:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f2fd0: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f2fd4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f2fd8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f2fdc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f2fe0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f2fe4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f2fe8: add.s $f0, $f0, $f0
label_0x5f2fec:
    at = 0x39 << 16;                                            // 0x005f2fec: lui $at, 0x39
    v0 = g_00394fb8;  // Global at 0x00394fb8                   // 0x005f2ff0: lw $v0, 0x4fb8($at)
    if (v0 < 0) goto label_0x5f3008;                            // 0x005f2ff4: bltz $v0, 0x5f3008
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005f2ff8: sub.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2ffc: mtc1 $v0, $f0
    goto label_0x5f3024;                                        // 0x005f3000: b 0x5f3024
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f3004: cvt.s.w $f0, $f0
label_0x5f3008:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f3008: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f300c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f3010: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f3014: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f3018: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f301c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f3020: add.s $f0, $f0, $f0
label_0x5f3024:
    /* nop */                                                   // 0x005f3024: nop 
    /* nop */                                                   // 0x005f3028: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f302c: div.s $f0, $f1, $f0
    at = 0x39 << 16;                                            // 0x005f3030: lui $at, 0x39
    v1 = g_00394fc4;  // Global at 0x00394fc4                   // 0x005f3034: lw $v1, 0x4fc4($at)
    at = 0x39 << 16;                                            // 0x005f3038: lui $at, 0x39
    v0 = g_00394fd0;  // Global at 0x00394fd0                   // 0x005f303c: lw $v0, 0x4fd0($at)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f3040: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f3044: mfc1 $a0, $f0
    /* nop */                                                   // 0x005f3048: nop 
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005f304c: mult $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x005f3050: addu $v1, $a1, $v1
    v1 = v1 << 2;                                               // 0x005f3054: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f3058: addu $v0, $v0, $v1
    return;                                                     // 0x005f305c: jr $ra
    v0 = *(int32_t*)(v0);                                       // 0x005f3060: lw $v0, 0($v0)
}