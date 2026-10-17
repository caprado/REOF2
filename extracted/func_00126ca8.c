void func_00126ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = t0 << 0x10;                                            // 0x00126ca8: sll $t0, $t0, 0x10
    t1 = t1 << 0x10;                                            // 0x00126cac: sll $t1, $t1, 0x10
    t0 = t0 >> 0xc;                                             // 0x00126cb0: sra $t0, $t0, 0xc
    t1 = t1 >> 0xc;                                             // 0x00126cb4: sra $t1, $t1, 0xc
    FPU_F1 = t1;  // move to FPU (bit copy)                     // 0x00126cb8: mtc1 $t1, $f1
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00126cbc: cvt.s.w $f1, $f1
    t1 = 0;                                                     // 0x00126cc0: move $t1, $zero
    FPU_F2 = t0;  // move to FPU (bit copy)                     // 0x00126cc4: mtc1 $t0, $f2
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00126cc8: cvt.s.w $f2, $f2
    t0 = a0;                                                    // 0x00126ccc: move $t0, $a0
    v0 = *(int16_t*)(a3);                                       // 0x00126cd0: lh $v0, 0($a3)
    v1 = *(int16_t*)((a3) + 2);                                 // 0x00126cd4: lh $v1, 2($a3)
    at = 0x3780 << 16;                                          // 0x00126cd8: lui $at, 0x3780
    FPU_F0 = at;  // move to FPU (bit copy)                     // 0x00126cdc: mtc1 $at, $f0
    v0 = v0 << 0x10;                                            // 0x00126ce0: sll $v0, $v0, 0x10
    v1 = v1 << 0x10;                                            // 0x00126ce4: sll $v1, $v1, 0x10
    FPU_F8 = FPU_F1 * FPU_F0;                                   // 0x00126ce8: mul.s $f8, $f1, $f0
    FPU_F5 = v1;  // move to FPU (bit copy)                     // 0x00126cec: mtc1 $v1, $f5
    FPU_F5 = (float)(int32_t)FPU_F5;  // int -> float           // 0x00126cf0: cvt.s.w $f5, $f5
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00126cf4: mtc1 $v0, $f1
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00126cf8: cvt.s.w $f1, $f1
    if (a1 <= 0) goto label_0x126dec;                           // 0x00126cfc: blez $a1, 0x126dec
    FPU_F7 = FPU_F2 * FPU_F0;                                   // 0x00126d00: mul.s $f7, $f2, $f0
    t6 = -0x100;                                                // 0x00126d04: addiu $t6, $zero, -0x100
    t5 = 0x22 << 16;                                            // 0x00126d08: lui $t5, 0x22
    t4 = 0x22 << 16;                                            // 0x00126d0c: lui $t4, 0x22
    v1 = *(uint16_t*)(t0);                                      // 0x00126d10: lhu $v1, 0($t0)
    /* nop */                                                   // 0x00126d14: nop 
label_0x126d18:
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x00126d18: lbu $a0, 1($t0)
    v1 = v1 << 8;                                               // 0x00126d1c: sll $v1, $v1, 8
    v1 = v1 & t6;                                               // 0x00126d20: and $v1, $v1, $t6
    a0 = a0 | v1;                                               // 0x00126d24: or $a0, $a0, $v1
    a0 = a0 << 0x10;                                            // 0x00126d28: sll $a0, $a0, 0x10
    a0 = a0 >> 0x10;                                            // 0x00126d2c: sra $a0, $a0, 0x10
    v1 = a0 & 0x8000;                                           // 0x00126d30: andi $v1, $a0, 0x8000
    if (v1 != 0) goto label_0x126e10;                           // 0x00126d34: bnez $v1, 0x126e10
    v0 = t1;                                                    // 0x00126d38: move $v0, $t1
    v0 = a0 & 0x1fff;                                           // 0x00126d3c: andi $v0, $a0, 0x1fff
    a0 = 0x1e;                                                  // 0x00126d40: addiu $a0, $zero, 0x1e
    v0 = v0 + 1;                                                // 0x00126d44: addiu $v0, $v0, 1
    t0 = t0 + 2;                                                // 0x00126d48: addiu $t0, $t0, 2
    FPU_F6 = v0;  // move to FPU (bit copy)                     // 0x00126d4c: mtc1 $v0, $f6
    FPU_F6 = (float)(int32_t)FPU_F6;  // int -> float           // 0x00126d50: cvt.s.w $f6, $f6
    t3 = t5 + 0x2da8;                                           // 0x00126d54: addiu $t3, $t5, 0x2da8
    t2 = t4 + 0x31a8;                                           // 0x00126d58: addiu $t2, $t4, 0x31a8
    /* nop */                                                   // 0x00126d5c: nop 
label_0x126d60:
    v0 = *(uint8_t*)(t0);                                       // 0x00126d60: lbu $v0, 0($t0)
    t0 = t0 + 1;                                                // 0x00126d64: addiu $t0, $t0, 1
    FPU_F0 = FPU_F8 * FPU_F5;                                   // 0x00126d68: mul.s $f0, $f8, $f5
    FPU_F5 = FPU_F1;                                            // 0x00126d6c: mov.s $f5, $f1
    v0 = v0 << 2;                                               // 0x00126d70: sll $v0, $v0, 2
    FPU_F2 = FPU_F7 * FPU_F1;                                   // 0x00126d74: mul.s $f2, $f7, $f1
    v1 = v0 + t3;                                               // 0x00126d78: addu $v1, $v0, $t3
    v0 = v0 + t2;                                               // 0x00126d7c: addu $v0, $v0, $t2
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x00126d80: lwc1 $f3, 0($v1)
    FPU_F4 = FPU_F8 * FPU_F5;                                   // 0x00126d84: mul.s $f4, $f8, $f5
    a0 = a0 + -2;                                               // 0x00126d88: addiu $a0, $a0, -2
    FPU_F2 = FPU_F2 + FPU_F0;                                   // 0x00126d8c: add.s $f2, $f2, $f0
    FPU_F1 = FPU_F3 * FPU_F6;                                   // 0x00126d90: mul.s $f1, $f3, $f6
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x00126d94: lwc1 $f3, 0($v0)
    FPU_F3 = FPU_F3 * FPU_F6;                                   // 0x00126d98: mul.s $f3, $f3, $f6
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00126d9c: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F7 * FPU_F1;                                   // 0x00126da0: mul.s $f0, $f7, $f1
    FPU_F5 = FPU_F1;                                            // 0x00126da4: mov.s $f5, $f1
    FPU_F2 = (int32_t)FPU_F1;  // float -> int                  // 0x00126da8: cvt.w.s $f2, $f1
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x00126dac: mfc1 $v0, $f2
    FPU_F0 = FPU_F0 + FPU_F4;                                   // 0x00126db0: add.s $f0, $f0, $f4
    v0 = v0 >> 0x10;                                            // 0x00126db4: sra $v0, $v0, 0x10
    *(uint16_t*)(a2) = v0;                                      // 0x00126db8: sh $v0, 0($a2)
    a2 = a2 + 2;                                                // 0x00126dbc: addiu $a2, $a2, 2
    FPU_F1 = FPU_F0 + FPU_F3;                                   // 0x00126dc0: add.s $f1, $f0, $f3
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x00126dc4: cvt.w.s $f0, $f1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00126dc8: mfc1 $v0, $f0
    v0 = v0 >> 0x10;                                            // 0x00126dcc: sra $v0, $v0, 0x10
    *(uint16_t*)(a2) = v0;                                      // 0x00126dd0: sh $v0, 0($a2)
    if (a0 >= 0) goto label_0x126d60;                           // 0x00126dd4: bgez $a0, 0x126d60
    a2 = a2 + 2;                                                // 0x00126dd8: addiu $a2, $a2, 2
    t1 = t1 + 1;                                                // 0x00126ddc: addiu $t1, $t1, 1
    v0 = (t1 < a1) ? 1 : 0;                                     // 0x00126de0: slt $v0, $t1, $a1
    if (v0 != 0) { v1 = *(uint16_t*)(t0); goto label_0x126d18; }  // 0x00126de4: bnezl $v0, 0x126d18
    /* (delay slot executed only when the branch above is taken) */  // 0x00126de8: lhu $v1, 0($t0)
label_0x126dec:
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x00126dec: cvt.w.s $f0, $f1
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00126df0: mfc1 $a0, $f0
    v0 = a1;                                                    // 0x00126df4: move $v0, $a1
    FPU_F0 = (int32_t)FPU_F5;  // float -> int                  // 0x00126df8: cvt.w.s $f0, $f5
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00126dfc: mfc1 $v1, $f0
    a0 = a0 >> 0x10;                                            // 0x00126e00: sra $a0, $a0, 0x10
    v1 = v1 >> 0x10;                                            // 0x00126e04: sra $v1, $v1, 0x10
    *(uint16_t*)(a3) = a0;                                      // 0x00126e08: sh $a0, 0($a3)
    *(uint16_t*)((a3) + 2) = v1;                                // 0x00126e0c: sh $v1, 2($a3)
label_0x126e10:
    return;                                                     // 0x00126e10: jr $ra
}