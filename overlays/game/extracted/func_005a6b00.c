void func_005a6b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x549);                             // 0x005a6b00: lbu $v1, 0x549($a0)
    if (v1 != 0) goto label_0x5a6cc0;                           // 0x005a6b04: bnez $v1, 0x5a6cc0
    at = 0x49 << 16;                                            // 0x005a6b08: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x005a6b0c: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x5a6cc0;                           // 0x005a6b10: beqz $v1, 0x5a6cc0
    /* nop */                                                   // 0x005a6b14: nop 
    v1 = *(uint8_t*)((a0) + 0xbb1);                             // 0x005a6b18: lbu $v1, 0xbb1($a0)
    if (v1 == 0) goto label_0x5a6b30;                           // 0x005a6b1c: beqz $v1, 0x5a6b30
    t0 = 0x72 << 16;                                            // 0x005a6b20: lui $t0, 0x72
    t0 = 0x72 << 16;                                            // 0x005a6b24: lui $t0, 0x72
    goto label_0x5a6b34;                                        // 0x005a6b28: b 0x5a6b34
    t0 = 0x007194a0;  // t0 + -0x6b60                           // 0x005a6b2c: addiu $t0, $t0, -0x6b60
label_0x5a6b30:
    t0 = 0x00719470;  // t0 + -0x6b90                           // 0x005a6b30: addiu $t0, $t0, -0x6b90
label_0x5a6b34:
    a3 = *(int32_t*)((a0) + 0x34);                              // 0x005a6b34: lw $a3, 0x34($a0)
    a2 = a2 & 0xff;                                             // 0x005a6b38: andi $a2, $a2, 0xff
    v1 = 2;                                                     // 0x005a6b3c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5a6c14;                          // 0x005a6b40: beq $a2, $v1, 0x5a6c14
    a3 = a3 + 0x820;                                            // 0x005a6b44: addiu $a3, $a3, 0x820
    v1 = 1;                                                     // 0x005a6b48: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5a6c04;                          // 0x005a6b4c: beq $a2, $v1, 0x5a6c04
    /* nop */                                                   // 0x005a6b50: nop 
    if (a2 == 0) goto label_0x5a6b64;                           // 0x005a6b54: beqz $a2, 0x5a6b64
    /* nop */                                                   // 0x005a6b58: nop 
    goto label_0x5a6cb4;                                        // 0x005a6b5c: b 0x5a6cb4
    a0 = *(int32_t*)((a3) + 0x60);                              // 0x005a6b60: lw $a0, 0x60($a3)
label_0x5a6b64:
    FPU_F3 = *(float*)(t0);  // Load float                      // 0x005a6b64: lwc1 $f3, 0($t0)
    a2 = *(uint16_t*)((a0) + 0xc60);                            // 0x005a6b68: lhu $a2, 0xc60($a0)
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x005a6b6c: lwc1 $f0, 8($t0)
    if (a2 < 0) goto label_0x5a6b84;                            // 0x005a6b70: bltz $a2, 0x5a6b84
    FPU_F1 = FPU_F0 - FPU_F3;                                   // 0x005a6b74: sub.s $f1, $f0, $f3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005a6b78: mtc1 $a2, $f0
    goto label_0x5a6ba0;                                        // 0x005a6b7c: b 0x5a6ba0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6b80: cvt.s.w $f0, $f0
label_0x5a6b84:
    a0 = (unsigned)a2 >> 1;                                     // 0x005a6b84: srl $a0, $a2, 1
    v1 = a2 & 1;                                                // 0x005a6b88: andi $v1, $a2, 1
    a0 = a0 | v1;                                               // 0x005a6b8c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005a6b90: mtc1 $a0, $f0
    /* nop */                                                   // 0x005a6b94: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6b98: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005a6b9c: add.s $f0, $f0, $f0
label_0x5a6ba0:
    /* nop */                                                   // 0x005a6ba0: nop 
    /* nop */                                                   // 0x005a6ba4: nop 
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x005a6ba8: div.s $f2, $f1, $f0
    /* nop */                                                   // 0x005a6bac: nop 
    /* nop */                                                   // 0x005a6bb0: nop 
    if (a2 < 0) goto label_0x5a6bc8;                            // 0x005a6bb4: bltz $a2, 0x5a6bc8
    /* nop */                                                   // 0x005a6bb8: nop 
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005a6bbc: mtc1 $a2, $f0
    goto label_0x5a6be4;                                        // 0x005a6bc0: b 0x5a6be4
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6bc4: cvt.s.w $f1, $f0
label_0x5a6bc8:
    a0 = (unsigned)a2 >> 1;                                     // 0x005a6bc8: srl $a0, $a2, 1
    v1 = a2 & 1;                                                // 0x005a6bcc: andi $v1, $a2, 1
    a0 = a0 | v1;                                               // 0x005a6bd0: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005a6bd4: mtc1 $a0, $f0
    /* nop */                                                   // 0x005a6bd8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6bdc: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005a6be0: add.s $f1, $f1, $f1
label_0x5a6be4:
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a6be4: mtc1 $a1, $f0
    v1 = *(int32_t*)((a3) + 0x60);                              // 0x005a6be8: lw $v1, 0x60($a3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6bec: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a6bf0: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a6bf4: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x005a6bf8: add.s $f0, $f3, $f0
    goto label_0x5a6cb0;                                        // 0x005a6bfc: b 0x5a6cb0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x005a6c00: swc1 $f0, 0x74($v1)
label_0x5a6c04:
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x005a6c04: lwc1 $f0, 8($t0)
    v1 = *(int32_t*)((a3) + 0x60);                              // 0x005a6c08: lw $v1, 0x60($a3)
    goto label_0x5a6cb0;                                        // 0x005a6c0c: b 0x5a6cb0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x005a6c10: swc1 $f0, 0x74($v1)
label_0x5a6c14:
    FPU_F3 = *(float*)((t0) + 8);  // Load float                // 0x005a6c14: lwc1 $f3, 8($t0)
    a2 = *(uint16_t*)((a0) + 0xc60);                            // 0x005a6c18: lhu $a2, 0xc60($a0)
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x005a6c1c: lwc1 $f0, 0($t0)
    if (a2 < 0) goto label_0x5a6c34;                            // 0x005a6c20: bltz $a2, 0x5a6c34
    FPU_F1 = FPU_F0 - FPU_F3;                                   // 0x005a6c24: sub.s $f1, $f0, $f3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005a6c28: mtc1 $a2, $f0
    goto label_0x5a6c50;                                        // 0x005a6c2c: b 0x5a6c50
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6c30: cvt.s.w $f0, $f0
label_0x5a6c34:
    a0 = (unsigned)a2 >> 1;                                     // 0x005a6c34: srl $a0, $a2, 1
    v1 = a2 & 1;                                                // 0x005a6c38: andi $v1, $a2, 1
    a0 = a0 | v1;                                               // 0x005a6c3c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005a6c40: mtc1 $a0, $f0
    /* nop */                                                   // 0x005a6c44: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6c48: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005a6c4c: add.s $f0, $f0, $f0
label_0x5a6c50:
    /* nop */                                                   // 0x005a6c50: nop 
    /* nop */                                                   // 0x005a6c54: nop 
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x005a6c58: div.s $f2, $f1, $f0
    /* nop */                                                   // 0x005a6c5c: nop 
    /* nop */                                                   // 0x005a6c60: nop 
    if (a2 < 0) goto label_0x5a6c78;                            // 0x005a6c64: bltz $a2, 0x5a6c78
    /* nop */                                                   // 0x005a6c68: nop 
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005a6c6c: mtc1 $a2, $f0
    goto label_0x5a6c94;                                        // 0x005a6c70: b 0x5a6c94
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6c74: cvt.s.w $f1, $f0
label_0x5a6c78:
    a0 = (unsigned)a2 >> 1;                                     // 0x005a6c78: srl $a0, $a2, 1
    v1 = a2 & 1;                                                // 0x005a6c7c: andi $v1, $a2, 1
    a0 = a0 | v1;                                               // 0x005a6c80: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005a6c84: mtc1 $a0, $f0
    /* nop */                                                   // 0x005a6c88: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6c8c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005a6c90: add.s $f1, $f1, $f1
label_0x5a6c94:
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a6c94: mtc1 $a1, $f0
    v1 = *(int32_t*)((a3) + 0x60);                              // 0x005a6c98: lw $v1, 0x60($a3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6c9c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a6ca0: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a6ca4: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x005a6ca8: add.s $f0, $f3, $f0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x005a6cac: swc1 $f0, 0x74($v1)
label_0x5a6cb0:
    a0 = *(int32_t*)((a3) + 0x60);                              // 0x005a6cb0: lw $a0, 0x60($a3)
label_0x5a6cb4:
    v1 = *(int32_t*)((a3) + 0x68);                              // 0x005a6cb4: lw $v1, 0x68($a3)
    FPU_F0 = *(float*)((a0) + 0x74);  // Load float             // 0x005a6cb8: lwc1 $f0, 0x74($a0)
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x005a6cbc: swc1 $f0, 0x74($v1)
label_0x5a6cc0:
    return;                                                     // 0x005a6cc0: jr $ra
}