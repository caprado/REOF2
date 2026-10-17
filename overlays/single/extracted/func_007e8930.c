void func_007e8930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xff;                                             // 0x007e8930: andi $a1, $a1, 0xff
    v1 = 0x39 << 16;                                            // 0x007e8934: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x007e8938: sll $a0, $a1, 4
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x007e893c: addiu $v1, $v1, 0x7b64
    a0 = a0 - a1;                                               // 0x007e8940: subu $a0, $a0, $a1
    a2 = 0xff;                                                  // 0x007e8944: addiu $a2, $zero, 0xff
    a1 = a0 << 2;                                               // 0x007e8948: sll $a1, $a0, 2
    v1 = v1 + a1;                                               // 0x007e894c: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x007e8950: lh $v1, 0($v1)
    if (v1 > 0) goto label_0x7e8964;                            // 0x007e8954: bgtz $v1, 0x7e8964
    v0 = 0xff;                                                  // 0x007e8958: daddiu $v0, $zero, 0xff
    goto label_0x7e8ac0;                                        // 0x007e895c: b 0x7e8ac0
    v0 = a2;                                                    // 0x007e8960: move $v0, $a2
label_0x7e8964:
    a0 = 0x39 << 16;                                            // 0x007e8964: lui $a0, 0x39
    v1 = 0x12;                                                  // 0x007e8968: addiu $v1, $zero, 0x12
    a0 = 0x00397b46;  // a0 + 0x7b46                            // 0x007e896c: addiu $a0, $a0, 0x7b46
    a0 = a0 + a1;                                               // 0x007e8970: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x007e8974: lhu $a0, 0($a0)
    if (a0 == v1) goto label_0x7e8a24;                          // 0x007e8978: beq $a0, $v1, 0x7e8a24
    at = 0x48 << 16;                                            // 0x007e897c: lui $at, 0x48
    v1 = 0x11;                                                  // 0x007e8980: addiu $v1, $zero, 0x11
    if (a0 == v1) goto label_0x7e8a0c;                          // 0x007e8984: beq $a0, $v1, 0x7e8a0c
    at = 0x48 << 16;                                            // 0x007e8988: lui $at, 0x48
    v1 = 0x10;                                                  // 0x007e898c: addiu $v1, $zero, 0x10
    if (a0 == v1) goto label_0x7e89f4;                          // 0x007e8990: beq $a0, $v1, 0x7e89f4
    at = 0x48 << 16;                                            // 0x007e8994: lui $at, 0x48
    v1 = 0xf;                                                   // 0x007e8998: addiu $v1, $zero, 0xf
    if (a0 == v1) goto label_0x7e89ac;                          // 0x007e899c: beq $a0, $v1, 0x7e89ac
    at = 0x48 << 16;                                            // 0x007e89a0: lui $at, 0x48
    goto label_0x7e8ac0;                                        // 0x007e89a4: b 0x7e8ac0
    /* nop */                                                   // 0x007e89a8: nop 
label_0x7e89ac:
    a0 = g_0047c270;  // Global at 0x0047c270                   // 0x007e89ac: lh $a0, -0x3d90($at)
    FPU_F0 = *(float*)((gp) + -0x7e4c);  // Load float          // 0x007e89b0: lwc1 $f0, -0x7e4c($gp)
    at = 0x48 << 16;                                            // 0x007e89b4: lui $at, 0x48
    v1 = g_0047c272;  // Global at 0x0047c272                   // 0x007e89b8: lh $v1, -0x3d8e($at)
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x007e89bc: mtc1 $a0, $f2
    /* nop */                                                   // 0x007e89c0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x007e89c4: cvt.s.w $f2, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007e89c8: mtc1 $v1, $f1
    /* nop */                                                   // 0x007e89cc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e89d0: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x007e89d4: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x007e89d8: nop 
    /* nop */                                                   // 0x007e89dc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e89e0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7e8ac0;                         // 0x007e89e4: bc1f 0x7e8ac0
    /* nop */                                                   // 0x007e89e8: nop 
    goto label_0x7e8ac0;                                        // 0x007e89ec: b 0x7e8ac0
    v0 = 8;                                                     // 0x007e89f0: daddiu $v0, $zero, 8
label_0x7e89f4:
    v1 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e89f4: lw $v1, -0x3718($at)
    v1 = v1 & 2;                                                // 0x007e89f8: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x7e8ac0;                           // 0x007e89fc: beqz $v1, 0x7e8ac0
    /* nop */                                                   // 0x007e8a00: nop 
    goto label_0x7e8ac0;                                        // 0x007e8a04: b 0x7e8ac0
    v0 = 7;                                                     // 0x007e8a08: daddiu $v0, $zero, 7
label_0x7e8a0c:
    v1 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e8a0c: lw $v1, -0x3718($at)
    v1 = v1 & 1;                                                // 0x007e8a10: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x7e8ac0;                           // 0x007e8a14: beqz $v1, 0x7e8ac0
    /* nop */                                                   // 0x007e8a18: nop 
    goto label_0x7e8ac0;                                        // 0x007e8a1c: b 0x7e8ac0
    v0 = 9;                                                     // 0x007e8a20: daddiu $v0, $zero, 9
label_0x7e8a24:
    v1 = 0x73 << 16;                                            // 0x007e8a24: lui $v1, 0x73
    a0 = g_0047c8e0;  // Global at 0x0047c8e0                   // 0x007e8a28: lbu $a0, -0x3720($at)
    v1 = 0x00728500;  // v1 + -0x7b00                           // 0x007e8a2c: addiu $v1, $v1, -0x7b00
    a0 = a0 << 2;                                               // 0x007e8a30: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e8a34: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007e8a38: lw $v1, 0($v1)
    if (v1 < 0) goto label_0x7e8a50;                            // 0x007e8a3c: bltz $v1, 0x7e8a50
    a0 = (unsigned)v1 >> 1;                                     // 0x007e8a40: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e8a44: mtc1 $v1, $f0
    goto label_0x7e8a68;                                        // 0x007e8a48: b 0x7e8a68
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8a4c: cvt.s.w $f1, $f0
label_0x7e8a50:
    v1 = v1 & 1;                                                // 0x007e8a50: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x007e8a54: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x007e8a58: mtc1 $a0, $f0
    /* nop */                                                   // 0x007e8a5c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8a60: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x007e8a64: add.s $f1, $f1, $f1
label_0x7e8a68:
    at = 0x48 << 16;                                            // 0x007e8a68: lui $at, 0x48
    v1 = g_0047c8f4;  // Global at 0x0047c8f4                   // 0x007e8a6c: lw $v1, -0x370c($at)
    if (v1 < 0) goto label_0x7e8a84;                            // 0x007e8a70: bltz $v1, 0x7e8a84
    a0 = (unsigned)v1 >> 1;                                     // 0x007e8a74: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e8a78: mtc1 $v1, $f0
    goto label_0x7e8a9c;                                        // 0x007e8a7c: b 0x7e8a9c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8a80: cvt.s.w $f0, $f0
label_0x7e8a84:
    v1 = v1 & 1;                                                // 0x007e8a84: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x007e8a88: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x007e8a8c: mtc1 $a0, $f0
    /* nop */                                                   // 0x007e8a90: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8a94: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x007e8a98: add.s $f0, $f0, $f0
label_0x7e8a9c:
    /* nop */                                                   // 0x007e8a9c: nop 
    /* nop */                                                   // 0x007e8aa0: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x007e8aa4: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x007e8aa8: nop 
    FPU_F0 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x007e8aac: lwc1 $f0, -0x7f9c($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e8ab0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7e8ac0;                          // 0x007e8ab4: bc1t 0x7e8ac0
    /* nop */                                                   // 0x007e8ab8: nop 
    v0 = 0xa;                                                   // 0x007e8abc: daddiu $v0, $zero, 0xa
label_0x7e8ac0:
    return;                                                     // 0x007e8ac0: jr $ra
}