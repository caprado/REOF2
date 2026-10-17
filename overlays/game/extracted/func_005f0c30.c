void func_005f0c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005f0c30: addiu $sp, $sp, -0x10
    v0 = 0x4120 << 16;                                          // 0x005f0c34: lui $v0, 0x4120
    *(uint64_t*)(sp) = ra;                                      // 0x005f0c38: sd $ra, 0($sp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005f0c3c: mtc1 $v0, $f1
    a2 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f0c40: lbu $a2, -0x5f20($gp)
    if (a2 < 0) goto label_0x5f0c58;                            // 0x005f0c44: bltz $a2, 0x5f0c58
    v1 = (unsigned)a2 >> 1;                                     // 0x005f0c48: srl $v1, $a2, 1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005f0c4c: mtc1 $a2, $f0
    goto label_0x5f0c70;                                        // 0x005f0c50: b 0x5f0c70
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f0c54: cvt.s.w $f0, $f0
label_0x5f0c58:
    v0 = a2 & 1;                                                // 0x005f0c58: andi $v0, $a2, 1
    v1 = v1 | v0;                                               // 0x005f0c5c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f0c60: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f0c64: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f0c68: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f0c6c: add.s $f0, $f0, $f0
label_0x5f0c70:
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x005f0c70: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x5f0cec;                          // 0x005f0c74: beq $v0, $a1, 0x5f0cec
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x005f0c78: mul.s $f13, $f1, $f0
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005f0c7c: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x5f0c94;                           // 0x005f0c80: bnez $v1, 0x5f0c94
    v0 = 1;                                                     // 0x005f0c84: addiu $v0, $zero, 1
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005f0c88: mtc1 $zero, $f13
    goto label_0x5f0cd8;                                        // 0x005f0c8c: b 0x5f0cd8
    a1 = (int64_t)a1 << 0x30;                                   // 0x005f0c90: dsll32 $a1, $a1, 0x10
label_0x5f0c94:
    if (v1 != v0) goto label_0x5f0cd4;                          // 0x005f0c94: bne $v1, $v0, 0x5f0cd4
    /* nop */                                                   // 0x005f0c98: nop 
    v0 = 0x40a0 << 16;                                          // 0x005f0c9c: lui $v0, 0x40a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005f0ca0: mtc1 $v0, $f1
    if (a2 < 0) goto label_0x5f0cb8;                            // 0x005f0ca4: bltz $a2, 0x5f0cb8
    v1 = (unsigned)a2 >> 1;                                     // 0x005f0ca8: srl $v1, $a2, 1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005f0cac: mtc1 $a2, $f0
    goto label_0x5f0cd0;                                        // 0x005f0cb0: b 0x5f0cd0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f0cb4: cvt.s.w $f0, $f0
label_0x5f0cb8:
    v0 = a2 & 1;                                                // 0x005f0cb8: andi $v0, $a2, 1
    v1 = v1 | v0;                                               // 0x005f0cbc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f0cc0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f0cc4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f0cc8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f0ccc: add.s $f0, $f0, $f0
label_0x5f0cd0:
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x005f0cd0: mul.s $f13, $f1, $f0
label_0x5f0cd4:
    a1 = (int64_t)a1 << 0x30;                                   // 0x005f0cd4: dsll32 $a1, $a1, 0x10
label_0x5f0cd8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f0cd8: mtc1 $zero, $f12
    func_0057cb50();  // 57cb50                                 // 0x005f0cdc: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005f0ce0: dsra32 $a1, $a1, 0x10
    goto label_0x5f0d00;                                        // 0x005f0ce4: b 0x5f0d00
    ra = *(int64_t*)(sp);                                       // 0x005f0ce8: ld $ra, 0($sp)
label_0x5f0cec:
    v0 = 0x3f80 << 16;                                          // 0x005f0cec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f0cf0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f0cf4: jal 0x55eb00
    /* nop */                                                   // 0x005f0cf8: nop 
    ra = *(int64_t*)(sp);                                       // 0x005f0cfc: ld $ra, 0($sp)
label_0x5f0d00:
    return;                                                     // 0x005f0d00: jr $ra
    sp = sp + 0x10;                                             // 0x005f0d04: addiu $sp, $sp, 0x10
}