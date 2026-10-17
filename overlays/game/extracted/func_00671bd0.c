void func_00671bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x00671bd0: lw $a1, 0($a0)
    v0 = 4;                                                     // 0x00671bd4: addiu $v0, $zero, 4
    if (a1 != v0) goto label_0x671bec;                          // 0x00671bd8: bne $a1, $v0, 0x671bec
    v0 = a1 << 4;                                               // 0x00671bdc: sll $v0, $a1, 4
    at = 0x49 << 16;                                            // 0x00671be0: lui $at, 0x49
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00671be4: lbu $a1, 0x12bd($at)
    v0 = a1 << 4;                                               // 0x00671be8: sll $v0, $a1, 4
label_0x671bec:
    v1 = 0x48 << 16;                                            // 0x00671bec: lui $v1, 0x48
    a1 = v0 + a1;                                               // 0x00671bf0: addu $a1, $v0, $a1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00671bf4: addiu $v1, $v1, -0x42d0
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00671bf8: lw $v0, 4($a0)
    a1 = a1 << 8;                                               // 0x00671bfc: sll $a1, $a1, 8
    if (v0 < 0) goto label_0x671c14;                            // 0x00671c00: bltz $v0, 0x671c14
    a1 = v1 + a1;                                               // 0x00671c04: addu $a1, $v1, $a1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00671c08: mtc1 $v0, $f0
    goto label_0x671c30;                                        // 0x00671c0c: b 0x671c30
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00671c10: cvt.s.w $f0, $f0
label_0x671c14:
    v1 = (unsigned)v0 >> 1;                                     // 0x00671c14: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00671c18: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00671c1c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00671c20: mtc1 $v1, $f0
    /* nop */                                                   // 0x00671c24: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00671c28: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00671c2c: add.s $f0, $f0, $f0
label_0x671c30:
    *(float*)((a1) + 0xabc) = FPU_F0;  // Store float           // 0x00671c30: swc1 $f0, 0xabc($a1)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x00671c34: lw $v0, 8($a0)
    if (v0 < 0) goto label_0x671c4c;                            // 0x00671c38: bltz $v0, 0x671c4c
    v1 = (unsigned)v0 >> 1;                                     // 0x00671c3c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00671c40: mtc1 $v0, $f0
    goto label_0x671c64;                                        // 0x00671c44: b 0x671c64
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00671c48: cvt.s.w $f0, $f0
label_0x671c4c:
    v0 = v0 & 1;                                                // 0x00671c4c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00671c50: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00671c54: mtc1 $v1, $f0
    /* nop */                                                   // 0x00671c58: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00671c5c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00671c60: add.s $f0, $f0, $f0
label_0x671c64:
    *(float*)((a1) + 0xac0) = FPU_F0;  // Store float           // 0x00671c64: swc1 $f0, 0xac0($a1)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x00671c68: lw $v0, 0xc($a0)
    if (v0 < 0) goto label_0x671c80;                            // 0x00671c6c: bltz $v0, 0x671c80
    v1 = (unsigned)v0 >> 1;                                     // 0x00671c70: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00671c74: mtc1 $v0, $f0
    goto label_0x671c98;                                        // 0x00671c78: b 0x671c98
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00671c7c: cvt.s.w $f0, $f0
label_0x671c80:
    v0 = v0 & 1;                                                // 0x00671c80: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00671c84: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00671c88: mtc1 $v1, $f0
    /* nop */                                                   // 0x00671c8c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00671c90: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00671c94: add.s $f0, $f0, $f0
label_0x671c98:
    *(float*)((a1) + 0xac4) = FPU_F0;  // Store float           // 0x00671c98: swc1 $f0, 0xac4($a1)
    v0 = 0;                                                     // 0x00671c9c: move $v0, $zero
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x00671ca0: lh $v1, 0x10($a0)
    return;                                                     // 0x00671ca4: jr $ra
    *(uint32_t*)((a1) + 0xac8) = v1;                            // 0x00671ca8: sw $v1, 0xac8($a1)
}