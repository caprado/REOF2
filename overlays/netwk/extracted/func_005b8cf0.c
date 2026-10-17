void func_005b8cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005b8cf0: lb $a1, 4($a0)
    v1 = 1;                                                     // 0x005b8cf4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b8d40;                          // 0x005b8cf8: beq $a1, $v1, 0x5b8d40
    /* nop */                                                   // 0x005b8cfc: nop 
    if (a1 == 0) goto label_0x5b8d10;                           // 0x005b8d00: beqz $a1, 0x5b8d10
    v1 = a1 + 1;                                                // 0x005b8d04: addiu $v1, $a1, 1
    goto label_0x5b8e4c;                                        // 0x005b8d08: b 0x5b8e4c
    /* nop */                                                   // 0x005b8d0c: nop 
label_0x5b8d10:
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005b8d10: sb $v1, 4($a0)
    a1 = 0x257;                                                 // 0x005b8d14: addiu $a1, $zero, 0x257
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005b8d18: sh $a1, 0x26($a0)
    v1 = 0x30;                                                  // 0x005b8d1c: addiu $v1, $zero, 0x30
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005b8d20: sh $v1, 0x28($a0)
    a1 = 0x10;                                                  // 0x005b8d24: addiu $a1, $zero, 0x10
    a2 = *(uint16_t*)((a0) + 0x24);                             // 0x005b8d28: lhu $a2, 0x24($a0)
    v1 = 0x90;                                                  // 0x005b8d2c: addiu $v1, $zero, 0x90
    a2 = a2 | 0x200;                                            // 0x005b8d30: ori $a2, $a2, 0x200
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x005b8d34: sh $a2, 0x24($a0)
    *(uint16_t*)((a0) + 0x3c) = a1;                             // 0x005b8d38: sh $a1, 0x3c($a0)
    *(uint16_t*)((a0) + 0x3e) = v1;                             // 0x005b8d3c: sh $v1, 0x3e($a0)
label_0x5b8d40:
    at = 0x63 << 16;                                            // 0x005b8d40: lui $at, 0x63
    a2 = g_0062e6f2;  // Global at 0x0062e6f2                   // 0x005b8d44: lb $a2, -0x190e($at)
    at = 0x63 << 16;                                            // 0x005b8d48: lui $at, 0x63
    a1 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005b8d4c: lb $a1, -0x190f($at)
    at = (a2 < a1) ? 1 : 0;                                     // 0x005b8d50: slt $at, $a2, $a1
    if (at != 0) goto label_0x5b8d68;                           // 0x005b8d54: bnez $at, 0x5b8d68
    v1 = 0x3f80 << 16;                                          // 0x005b8d58: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b8d5c: mtc1 $v1, $f1
    goto label_0x5b8d84;                                        // 0x005b8d60: b 0x5b8d84
    v1 = 0x4398 << 16;                                          // 0x005b8d64: lui $v1, 0x4398
label_0x5b8d68:
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x005b8d68: mtc1 $a2, $f1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005b8d6c: mtc1 $a1, $f0
    /* nop */                                                   // 0x005b8d70: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b8d74: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b8d78: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005b8d7c: div.s $f1, $f1, $f0
    v1 = 0x4398 << 16;                                          // 0x005b8d80: lui $v1, 0x4398
label_0x5b8d84:
    a1 = a1 - a2;                                               // 0x005b8d84: subu $a1, $a1, $a2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b8d88: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b8d8c: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005b8d90: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b8d94: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b8d98: mfc1 $v1, $f0
    /* nop */                                                   // 0x005b8d9c: nop 
    a3 = (int64_t)v1 << 0x30;                                   // 0x005b8da0: dsll32 $a3, $v1, 0x10
    if (a1 > 0) goto label_0x5b8db4;                            // 0x005b8da4: bgtz $a1, 0x5b8db4
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005b8da8: dsra32 $a3, $a3, 0x10
    goto label_0x5b8de4;                                        // 0x005b8dac: b 0x5b8de4
    v1 = 0;                                                     // 0x005b8db0: move $v1, $zero
label_0x5b8db4:
    v1 = (int64_t)a1 << 0x30;                                   // 0x005b8db4: dsll32 $v1, $a1, 0x10
    a2 = 0x130;                                                 // 0x005b8db8: addiu $a2, $zero, 0x130
    a1 = (int64_t)a3 << 0x30;                                   // 0x005b8dbc: dsll32 $a1, $a3, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b8dc0: dsra32 $v1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005b8dc4: dsra32 $a1, $a1, 0x10
    a1 = a2 - a1;                                               // 0x005b8dc8: subu $a1, $a2, $a1
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005b8dcc: div $zero, $a1, $v1
    /* nop */                                                   // 0x005b8dd0: nop 
    /* nop */                                                   // 0x005b8dd4: nop 
    v1 = lo;                                                    // 0x005b8dd8: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b8ddc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b8de0: dsra32 $v1, $v1, 0x10
label_0x5b8de4:
    at = 0x63 << 16;                                            // 0x005b8de4: lui $at, 0x63
    t0 = (int64_t)v1 << 0x30;                                   // 0x005b8de8: dsll32 $t0, $v1, 0x10
    a2 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b8dec: lb $a2, -0x1911($at)
    v1 = 0x42c8 << 16;                                          // 0x005b8df0: lui $v1, 0x42c8
    t0 = (int64_t)t0 >> 0x30;                                   // 0x005b8df4: dsra32 $t0, $t0, 0x10
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b8df8: mtc1 $v1, $f1
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x005b8dfc: mtc1 $t0, $f0
    /* nop */                                                   // 0x005b8e00: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b8e04: cvt.s.w $f0, $f0
    at = 0x63 << 16;                                            // 0x005b8e08: lui $at, 0x63
    a1 = g_0062e6fc;  // Global at 0x0062e6fc                   // 0x005b8e0c: lh $a1, -0x1904($at)
    v1 = lo = (uint64_t)t0 * a2; hi = high32;                   // 0x005b8e10: mult $v1, $t0, $a2
    v1 = v1 + 0x48;                                             // 0x005b8e14: addiu $v1, $v1, 0x48
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005b8e18: mtc1 $v1, $f3
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x005b8e1c: mtc1 $a1, $f2
    /* nop */                                                   // 0x005b8e20: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005b8e24: cvt.s.w $f3, $f3
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b8e28: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005b8e2c: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005b8e30: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x005b8e34: sub.s $f0, $f3, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b8e38: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b8e3c: mfc1 $v1, $f0
    /* nop */                                                   // 0x005b8e40: nop 
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005b8e44: sh $v1, 0x28($a0)
    *(uint16_t*)((a0) + 0x3e) = a3;                             // 0x005b8e48: sh $a3, 0x3e($a0)
label_0x5b8e4c:
    return;                                                     // 0x005b8e4c: jr $ra
}