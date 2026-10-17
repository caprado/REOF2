void func_007e8ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007e8ba0: addiu $sp, $sp, -0x70
    a1 = a1 & 0xff;                                             // 0x007e8ba4: andi $a1, $a1, 0xff
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007e8ba8: sd $ra, 0x50($sp)
    v0 = a1 << 4;                                               // 0x007e8bac: sll $v0, $a1, 4
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e8bb0: sq $s4, 0x40($sp)
    a1 = v0 - a1;                                               // 0x007e8bb4: subu $a1, $v0, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e8bb8: sq $s3, 0x30($sp)
    v1 = 0x39 << 16;                                            // 0x007e8bbc: lui $v1, 0x39
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e8bc0: sq $s2, 0x20($sp)
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x007e8bc4: addiu $v1, $v1, 0x7b46
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e8bc8: sq $s1, 0x10($sp)
    a1 = a1 << 2;                                               // 0x007e8bcc: sll $a1, $a1, 2
    *(vec128_t*)(sp) = s0;                                      // 0x007e8bd0: sq $s0, 0($sp)
    v1 = v1 + a1;                                               // 0x007e8bd4: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x007e8bd8: lhu $v1, 0($v1)
    v0 = 0x13c;                                                 // 0x007e8bdc: addiu $v0, $zero, 0x13c
    s4 = a2;                                                    // 0x007e8be0: move $s4, $a2
    s3 = 0;                                                     // 0x007e8be4: move $s3, $zero
    s2 = 3;                                                     // 0x007e8be8: daddiu $s2, $zero, 3
    if (v1 == v0) goto label_0x7e8d04;                          // 0x007e8bec: beq $v1, $v0, 0x7e8d04
    s1 = 0;                                                     // 0x007e8bf0: move $s1, $zero
    v0 = 0x13a;                                                 // 0x007e8bf4: addiu $v0, $zero, 0x13a
    if (v1 == v0) goto label_0x7e8cd4;                          // 0x007e8bf8: beq $v1, $v0, 0x7e8cd4
    at = 0x48 << 16;                                            // 0x007e8bfc: lui $at, 0x48
    v0 = 0x137;                                                 // 0x007e8c00: addiu $v0, $zero, 0x137
    if (v1 == v0) goto label_0x7e8ca4;                          // 0x007e8c04: beq $v1, $v0, 0x7e8ca4
    at = 0x48 << 16;                                            // 0x007e8c08: lui $at, 0x48
    v0 = 0x136;                                                 // 0x007e8c0c: addiu $v0, $zero, 0x136
    if (v1 == v0) goto label_0x7e8c20;                          // 0x007e8c10: beq $v1, $v0, 0x7e8c20
    at = 0x48 << 16;                                            // 0x007e8c14: lui $at, 0x48
    goto label_0x7e8e48;                                        // 0x007e8c18: b 0x7e8e48
    a1 = sp + 0x68;                                             // 0x007e8c1c: addiu $a1, $sp, 0x68
label_0x7e8c20:
    s0 = 0xf;                                                   // 0x007e8c20: daddiu $s0, $zero, 0xf
    v1 = g_0047c270;  // Global at 0x0047c270                   // 0x007e8c24: lh $v1, -0x3d90($at)
    FPU_F0 = *(float*)((gp) + -0x7e4c);  // Load float          // 0x007e8c28: lwc1 $f0, -0x7e4c($gp)
    at = 0x48 << 16;                                            // 0x007e8c2c: lui $at, 0x48
    v0 = g_0047c272;  // Global at 0x0047c272                   // 0x007e8c30: lh $v0, -0x3d8e($at)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x007e8c34: mtc1 $v1, $f2
    /* nop */                                                   // 0x007e8c38: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x007e8c3c: cvt.s.w $f2, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007e8c40: mtc1 $v0, $f1
    /* nop */                                                   // 0x007e8c44: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e8c48: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x007e8c4c: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x007e8c50: nop 
    /* nop */                                                   // 0x007e8c54: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e8c58: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7e8c68;                         // 0x007e8c5c: bc1f 0x7e8c68
    v0 = s1 | 1;                                                // 0x007e8c60: ori $v0, $s1, 1
    s1 = v0 & 0xff;                                             // 0x007e8c64: andi $s1, $v0, 0xff
label_0x7e8c68:
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x007e8c68: lh $v1, 0x540($a0)
    FPU_F0 = *(float*)((gp) + -0x7e4c);  // Load float          // 0x007e8c6c: lwc1 $f0, -0x7e4c($gp)
    v0 = *(int16_t*)((a0) + 0x542);                             // 0x007e8c70: lh $v0, 0x542($a0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x007e8c74: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007e8c78: mtc1 $v0, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x007e8c7c: cvt.s.w $f2, $f2
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e8c80: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x007e8c84: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x007e8c88: nop 
    /* nop */                                                   // 0x007e8c8c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e8c90: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7e8e44;                         // 0x007e8c94: bc1f 0x7e8e44
    v0 = s1 | 2;                                                // 0x007e8c98: ori $v0, $s1, 2
    goto label_0x7e8e44;                                        // 0x007e8c9c: b 0x7e8e44
    s1 = v0 & 0xff;                                             // 0x007e8ca0: andi $s1, $v0, 0xff
label_0x7e8ca4:
    v0 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e8ca4: lw $v0, -0x3718($at)
    v0 = v0 & 2;                                                // 0x007e8ca8: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e8cbc;                           // 0x007e8cac: beqz $v0, 0x7e8cbc
    s0 = 0x10;                                                  // 0x007e8cb0: daddiu $s0, $zero, 0x10
    v0 = s1 | 1;                                                // 0x007e8cb4: ori $v0, $s1, 1
    s1 = v0 & 0xff;                                             // 0x007e8cb8: andi $s1, $v0, 0xff
label_0x7e8cbc:
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x007e8cbc: lw $v0, 0xbb8($a0)
    v0 = v0 & 2;                                                // 0x007e8cc0: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e8e44;                           // 0x007e8cc4: beqz $v0, 0x7e8e44
    v0 = s1 | 2;                                                // 0x007e8cc8: ori $v0, $s1, 2
    goto label_0x7e8e44;                                        // 0x007e8ccc: b 0x7e8e44
    s1 = v0 & 0xff;                                             // 0x007e8cd0: andi $s1, $v0, 0xff
label_0x7e8cd4:
    v0 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e8cd4: lw $v0, -0x3718($at)
    v0 = v0 & 1;                                                // 0x007e8cd8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7e8cec;                           // 0x007e8cdc: beqz $v0, 0x7e8cec
    s0 = 0x11;                                                  // 0x007e8ce0: daddiu $s0, $zero, 0x11
    v0 = s1 | 1;                                                // 0x007e8ce4: ori $v0, $s1, 1
    s1 = v0 & 0xff;                                             // 0x007e8ce8: andi $s1, $v0, 0xff
label_0x7e8cec:
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x007e8cec: lw $v0, 0xbb8($a0)
    v0 = v0 & 1;                                                // 0x007e8cf0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7e8e44;                           // 0x007e8cf4: beqz $v0, 0x7e8e44
    v0 = s1 | 2;                                                // 0x007e8cf8: ori $v0, $s1, 2
    goto label_0x7e8e44;                                        // 0x007e8cfc: b 0x7e8e44
    s1 = v0 & 0xff;                                             // 0x007e8d00: andi $s1, $v0, 0xff
label_0x7e8d04:
    at = 0x48 << 16;                                            // 0x007e8d04: lui $at, 0x48
    v0 = 0x73 << 16;                                            // 0x007e8d08: lui $v0, 0x73
    v1 = g_0047c8e0;  // Global at 0x0047c8e0                   // 0x007e8d0c: lbu $v1, -0x3720($at)
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x007e8d10: addiu $v0, $v0, -0x7b00
    v1 = v1 << 2;                                               // 0x007e8d14: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e8d18: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e8d1c: lw $v0, 0($v0)
    if (v0 < 0) goto label_0x7e8d34;                            // 0x007e8d20: bltz $v0, 0x7e8d34
    s0 = 0x12;                                                  // 0x007e8d24: daddiu $s0, $zero, 0x12
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e8d28: mtc1 $v0, $f0
    goto label_0x7e8d50;                                        // 0x007e8d2c: b 0x7e8d50
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8d30: cvt.s.w $f1, $f0
label_0x7e8d34:
    v1 = (unsigned)v0 >> 1;                                     // 0x007e8d34: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x007e8d38: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007e8d3c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e8d40: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e8d44: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8d48: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x007e8d4c: add.s $f1, $f1, $f1
label_0x7e8d50:
    at = 0x48 << 16;                                            // 0x007e8d50: lui $at, 0x48
    v0 = g_0047c8f4;  // Global at 0x0047c8f4                   // 0x007e8d54: lw $v0, -0x370c($at)
    if (v0 < 0) goto label_0x7e8d6c;                            // 0x007e8d58: bltz $v0, 0x7e8d6c
    v1 = (unsigned)v0 >> 1;                                     // 0x007e8d5c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e8d60: mtc1 $v0, $f0
    goto label_0x7e8d84;                                        // 0x007e8d64: b 0x7e8d84
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8d68: cvt.s.w $f0, $f0
label_0x7e8d6c:
    v0 = v0 & 1;                                                // 0x007e8d6c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007e8d70: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e8d74: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e8d78: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8d7c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x007e8d80: add.s $f0, $f0, $f0
label_0x7e8d84:
    /* nop */                                                   // 0x007e8d84: nop 
    /* nop */                                                   // 0x007e8d88: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x007e8d8c: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x007e8d90: nop 
    FPU_F0 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x007e8d94: lwc1 $f0, -0x7f9c($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e8d98: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7e8da8;                          // 0x007e8d9c: bc1t 0x7e8da8
    v0 = s1 | 1;                                                // 0x007e8da0: ori $v0, $s1, 1
    s1 = v0 & 0xff;                                             // 0x007e8da4: andi $s1, $v0, 0xff
label_0x7e8da8:
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007e8da8: lbu $v1, 0xbb0($a0)
    v0 = 0x73 << 16;                                            // 0x007e8dac: lui $v0, 0x73
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x007e8db0: addiu $v0, $v0, -0x7b00
    v1 = v1 << 2;                                               // 0x007e8db4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e8db8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e8dbc: lw $v0, 0($v0)
    if (v0 < 0) goto label_0x7e8dd4;                            // 0x007e8dc0: bltz $v0, 0x7e8dd4
    v1 = (unsigned)v0 >> 1;                                     // 0x007e8dc4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e8dc8: mtc1 $v0, $f0
    goto label_0x7e8dec;                                        // 0x007e8dcc: b 0x7e8dec
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8dd0: cvt.s.w $f1, $f0
label_0x7e8dd4:
    v0 = v0 & 1;                                                // 0x007e8dd4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007e8dd8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e8ddc: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e8de0: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8de4: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x007e8de8: add.s $f1, $f1, $f1
label_0x7e8dec:
    v0 = *(int32_t*)((a0) + 0xbc4);                             // 0x007e8dec: lw $v0, 0xbc4($a0)
    if (v0 < 0) goto label_0x7e8e04;                            // 0x007e8df0: bltz $v0, 0x7e8e04
    v1 = (unsigned)v0 >> 1;                                     // 0x007e8df4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e8df8: mtc1 $v0, $f0
    goto label_0x7e8e1c;                                        // 0x007e8dfc: b 0x7e8e1c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8e00: cvt.s.w $f0, $f0
label_0x7e8e04:
    v0 = v0 & 1;                                                // 0x007e8e04: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007e8e08: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e8e0c: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e8e10: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e8e14: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x007e8e18: add.s $f0, $f0, $f0
label_0x7e8e1c:
    /* nop */                                                   // 0x007e8e1c: nop 
    /* nop */                                                   // 0x007e8e20: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x007e8e24: div.s $f1, $f0, $f1
    v0 = 0x3f00 << 16;                                          // 0x007e8e28: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e8e2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e8e30: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e8e34: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7e8e44;                          // 0x007e8e38: bc1t 0x7e8e44
    v0 = s1 | 2;                                                // 0x007e8e3c: ori $v0, $s1, 2
    s1 = v0 & 0xff;                                             // 0x007e8e40: andi $s1, $v0, 0xff
label_0x7e8e44:
    a1 = sp + 0x68;                                             // 0x007e8e44: addiu $a1, $sp, 0x68
label_0x7e8e48:
    func_007e8870();  // 7e8870                                 // 0x007e8e48: jal 0x7e8870
    a2 = 8;                                                     // 0x007e8e4c: addiu $a2, $zero, 8
    a0 = 0x39 << 16;                                            // 0x007e8e50: lui $a0, 0x39
    t0 = s0 & 0xffff;                                           // 0x007e8e54: andi $t0, $s0, 0xffff
    t1 = 0;                                                     // 0x007e8e58: move $t1, $zero
    goto label_0x7e8ef0;                                        // 0x007e8e5c: b 0x7e8ef0
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x007e8e60: addiu $a0, $a0, 0x7b40
label_0x7e8e64:
    v1 = *(uint8_t*)((sp) + 0x68);                              // 0x007e8e64: lbu $v1, 0x68($sp)
    if (v1 == 0) goto label_0x7e8eec;                           // 0x007e8e68: beqz $v1, 0x7e8eec
    v1 = t1 + sp;                                               // 0x007e8e6c: addu $v1, $t1, $sp
    a3 = *(uint8_t*)((v1) + 0x68);                              // 0x007e8e70: lbu $a3, 0x68($v1)
    v1 = a3 << 4;                                               // 0x007e8e74: sll $v1, $a3, 4
    v1 = v1 - a3;                                               // 0x007e8e78: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x007e8e7c: sll $v1, $v1, 2
    a2 = a0 + v1;                                               // 0x007e8e80: addu $a2, $a0, $v1
    a1 = *(uint16_t*)((a2) + 6);                                // 0x007e8e84: lhu $a1, 6($a2)
    v1 = (a1 < 0xf) ? 1 : 0;                                    // 0x007e8e88: slti $v1, $a1, 0xf
    if (v1 != 0) goto label_0x7e8eec;                           // 0x007e8e8c: bnez $v1, 0x7e8eec
    at = (a1 < 0x13) ? 1 : 0;                                   // 0x007e8e90: slti $at, $a1, 0x13
    if (at == 0) goto label_0x7e8eec;                           // 0x007e8e94: beqz $at, 0x7e8eec
    /* nop */                                                   // 0x007e8e98: nop 
    v1 = *(int16_t*)((a2) + 0x24);                              // 0x007e8e9c: lh $v1, 0x24($a2)
    if (v1 != 0) goto label_0x7e8eb4;                           // 0x007e8ea0: bnez $v1, 0x7e8eb4
    v1 = s2 & 0xff;                                             // 0x007e8ea4: andi $v1, $s2, 0xff
    *(uint8_t*)(s4) = a3;                                       // 0x007e8ea8: sb $a3, 0($s4)
    goto label_0x7e8efc;                                        // 0x007e8eac: b 0x7e8efc
    s2 = 0;                                                     // 0x007e8eb0: move $s2, $zero
label_0x7e8eb4:
    at = (v1 < 2) ? 1 : 0;                                      // 0x007e8eb4: slti $at, $v1, 2
    if (at != 0) goto label_0x7e8ed4;                           // 0x007e8eb8: bnez $at, 0x7e8ed4
    at = (v1 < 3) ? 1 : 0;                                      // 0x007e8ebc: slti $at, $v1, 3
    if (t0 != a1) goto label_0x7e8ed4;                          // 0x007e8ec0: bne $t0, $a1, 0x7e8ed4
    /* nop */                                                   // 0x007e8ec4: nop 
    *(uint8_t*)(s4) = a3;                                       // 0x007e8ec8: sb $a3, 0($s4)
    goto label_0x7e8eec;                                        // 0x007e8ecc: b 0x7e8eec
    s2 = 1;                                                     // 0x007e8ed0: daddiu $s2, $zero, 1
label_0x7e8ed4:
    if (at != 0) goto label_0x7e8eec;                           // 0x007e8ed4: bnez $at, 0x7e8eec
    /* nop */                                                   // 0x007e8ed8: nop 
    if (t0 == a1) goto label_0x7e8eec;                          // 0x007e8edc: beq $t0, $a1, 0x7e8eec
    /* nop */                                                   // 0x007e8ee0: nop 
    *(uint8_t*)(s4) = a3;                                       // 0x007e8ee4: sb $a3, 0($s4)
    s2 = 2;                                                     // 0x007e8ee8: daddiu $s2, $zero, 2
label_0x7e8eec:
    t1 = t1 + 1;                                                // 0x007e8eec: addiu $t1, $t1, 1
label_0x7e8ef0:
    v1 = (t1 < v0) ? 1 : 0;                                     // 0x007e8ef0: slt $v1, $t1, $v0
    if (v1 != 0) goto label_0x7e8e64;                           // 0x007e8ef4: bnez $v1, 0x7e8e64
    /* nop */                                                   // 0x007e8ef8: nop 
label_0x7e8efc:
    v0 = s2 & 0xff;                                             // 0x007e8efc: andi $v0, $s2, 0xff
    a3 = 2;                                                     // 0x007e8f00: addiu $a3, $zero, 2
    if (v0 == a3) goto label_0x7e9000;                          // 0x007e8f04: beq $v0, $a3, 0x7e9000
    a2 = 1;                                                     // 0x007e8f08: addiu $a2, $zero, 1
    if (v0 == a2) goto label_0x7e8f40;                          // 0x007e8f0c: beq $v0, $a2, 0x7e8f40
    /* nop */                                                   // 0x007e8f10: nop 
    if (v0 == 0) goto label_0x7e8f24;                           // 0x007e8f14: beqz $v0, 0x7e8f24
    /* nop */                                                   // 0x007e8f18: nop 
    goto label_0x7e9014;                                        // 0x007e8f1c: b 0x7e9014
    v0 = s3;                                                    // 0x007e8f20: move $v0, $s3
label_0x7e8f24:
    v0 = s1 & 0xff;                                             // 0x007e8f24: andi $v0, $s1, 0xff
    if (v0 != a3) goto label_0x7e8f38;                          // 0x007e8f28: bne $v0, $a3, 0x7e8f38
    s3 = a2 & 0xff;                                             // 0x007e8f2c: andi $s3, $a2, 0xff
    goto label_0x7e9010;                                        // 0x007e8f30: b 0x7e9010
    s3 = 0;                                                     // 0x007e8f34: move $s3, $zero
label_0x7e8f38:
    goto label_0x7e9010;                                        // 0x007e8f38: b 0x7e9010
    /* nop */                                                   // 0x007e8f3c: nop 
label_0x7e8f40:
    a1 = *(uint8_t*)(s4);                                       // 0x007e8f40: lbu $a1, 0($s4)
    v1 = 0x39 << 16;                                            // 0x007e8f44: lui $v1, 0x39
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x007e8f48: addiu $v1, $v1, 0x7b46
    v0 = 0x12;                                                  // 0x007e8f4c: addiu $v0, $zero, 0x12
    a0 = a1 << 4;                                               // 0x007e8f50: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x007e8f54: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007e8f58: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e8f5c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x007e8f60: lhu $v1, 0($v1)
    if (v1 == v0) goto label_0x7e8fe8;                          // 0x007e8f64: beq $v1, $v0, 0x7e8fe8
    v0 = s1 & 0xff;                                             // 0x007e8f68: andi $v0, $s1, 0xff
    v0 = 0x11;                                                  // 0x007e8f6c: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x7e8fcc;                          // 0x007e8f70: beq $v1, $v0, 0x7e8fcc
    v0 = s1 & 0xff;                                             // 0x007e8f74: andi $v0, $s1, 0xff
    v0 = 0x10;                                                  // 0x007e8f78: addiu $v0, $zero, 0x10
    if (v1 == v0) goto label_0x7e8fb0;                          // 0x007e8f7c: beq $v1, $v0, 0x7e8fb0
    v0 = s1 & 0xff;                                             // 0x007e8f80: andi $v0, $s1, 0xff
    v0 = 0xf;                                                   // 0x007e8f84: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x7e8f98;                          // 0x007e8f88: beq $v1, $v0, 0x7e8f98
    v0 = s1 & 0xff;                                             // 0x007e8f8c: andi $v0, $s1, 0xff
    goto label_0x7e9010;                                        // 0x007e8f90: b 0x7e9010
    /* nop */                                                   // 0x007e8f94: nop 
label_0x7e8f98:
    if (v0 != a3) goto label_0x7e8fa8;                          // 0x007e8f98: bne $v0, $a3, 0x7e8fa8
    s3 = a2 & 0xff;                                             // 0x007e8f9c: andi $s3, $a2, 0xff
    goto label_0x7e9010;                                        // 0x007e8fa0: b 0x7e9010
    s3 = 0;                                                     // 0x007e8fa4: move $s3, $zero
label_0x7e8fa8:
    goto label_0x7e9010;                                        // 0x007e8fa8: b 0x7e9010
    /* nop */                                                   // 0x007e8fac: nop 
label_0x7e8fb0:
    v0 = v0 & 2;                                                // 0x007e8fb0: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e8fc4;                           // 0x007e8fb4: beqz $v0, 0x7e8fc4
    s3 = a2 & 0xff;                                             // 0x007e8fb8: andi $s3, $a2, 0xff
    goto label_0x7e9010;                                        // 0x007e8fbc: b 0x7e9010
    s3 = 0;                                                     // 0x007e8fc0: move $s3, $zero
label_0x7e8fc4:
    goto label_0x7e9010;                                        // 0x007e8fc4: b 0x7e9010
    /* nop */                                                   // 0x007e8fc8: nop 
label_0x7e8fcc:
    v0 = v0 & 2;                                                // 0x007e8fcc: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e8fe0;                           // 0x007e8fd0: beqz $v0, 0x7e8fe0
    s3 = a2 & 0xff;                                             // 0x007e8fd4: andi $s3, $a2, 0xff
    goto label_0x7e9010;                                        // 0x007e8fd8: b 0x7e9010
    s3 = 0;                                                     // 0x007e8fdc: move $s3, $zero
label_0x7e8fe0:
    goto label_0x7e9010;                                        // 0x007e8fe0: b 0x7e9010
    /* nop */                                                   // 0x007e8fe4: nop 
label_0x7e8fe8:
    if (v0 != a3) goto label_0x7e8ff8;                          // 0x007e8fe8: bne $v0, $a3, 0x7e8ff8
    s3 = a2 & 0xff;                                             // 0x007e8fec: andi $s3, $a2, 0xff
    goto label_0x7e9010;                                        // 0x007e8ff0: b 0x7e9010
    s3 = 0;                                                     // 0x007e8ff4: move $s3, $zero
label_0x7e8ff8:
    goto label_0x7e9010;                                        // 0x007e8ff8: b 0x7e9010
    /* nop */                                                   // 0x007e8ffc: nop 
label_0x7e9000:
    v0 = s1 & 0xff;                                             // 0x007e9000: andi $v0, $s1, 0xff
    if (v0 != a3) goto label_0x7e9010;                          // 0x007e9004: bne $v0, $a3, 0x7e9010
    s3 = 1;                                                     // 0x007e9008: daddiu $s3, $zero, 1
    s3 = 0;                                                     // 0x007e900c: move $s3, $zero
label_0x7e9010:
    v0 = s3;                                                    // 0x007e9010: move $v0, $s3
label_0x7e9014:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007e9014: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e9018: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e901c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e9020: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e9024: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e9028: lq $s0, 0($sp)
    return;                                                     // 0x007e902c: jr $ra
    sp = sp + 0x70;                                             // 0x007e9030: addiu $sp, $sp, 0x70
}