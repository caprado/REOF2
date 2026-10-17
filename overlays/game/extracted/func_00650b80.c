void func_00650b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00650b80: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x00650b84: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00650b88: sd $ra, 0x30($sp)
    v0 = 0x00726f95;  // v0 + 0x6f95                            // 0x00650b8c: addiu $v0, $v0, 0x6f95
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00650b90: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00650b94: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00650b98: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0xcb8);                            // 0x00650b9c: lhu $a1, 0xcb8($a0)
    v1 = a1 << 4;                                               // 0x00650ba0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00650ba4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00650ba8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00650bac: addu $v0, $v0, $v1
    s1 = *(uint8_t*)(v0);                                       // 0x00650bb0: lbu $s1, 0($v0)
    func_0063b190();  // 63b190                                 // 0x00650bb4: jal 0x63b190
    s2 = a0;                                                    // 0x00650bb8: move $s2, $a0
    if (v0 == 0) goto label_0x650c1c;                           // 0x00650bbc: beqz $v0, 0x650c1c
    /* nop */                                                   // 0x00650bc0: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00650bc4: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x00650bc8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00650bcc: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x00650bd0: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00650bd4: move $a0, $s2
    v1 = a1 & v1;                                               // 0x00650bd8: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00650bdc: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00650be0: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00650be4: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00650be8: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00650bec: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00650bf0: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x00650bf4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00650bf8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00650bfc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650c00: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00650c04: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00650c08: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00650c0c: jal 0x55efb0
    a0 = s2;                                                    // 0x00650c10: move $a0, $s2
    goto label_0x651274;                                        // 0x00650c14: b 0x651274
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00650c18: ld $ra, 0x30($sp)
label_0x650c1c:
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x00650c1c: lw $a0, 0xbb8($s2)
    v1 = 0x8000 << 16;                                          // 0x00650c20: lui $v1, 0x8000
    v1 = a0 & v1;                                               // 0x00650c24: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x651270;                           // 0x00650c28: bnez $v1, 0x651270
    /* nop */                                                   // 0x00650c2c: nop 
    v0 = *(int16_t*)((s2) + 0xbe0);                             // 0x00650c30: lh $v0, 0xbe0($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00650c34: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00650c38: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00650c3c: cvt.s.w $f12, $f0
    v1 = 0x1555;                                                // 0x00650c40: addiu $v1, $zero, 0x1555
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00650c44: mtc1 $v1, $f1
    /* nop */                                                   // 0x00650c48: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00650c4c: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00650c50: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x650c64;                         // 0x00650c54: bc1f 0x650c64
    v1 = 1;                                                     // 0x00650c58: addiu $v1, $zero, 1
    goto label_0x650c7c;                                        // 0x00650c5c: b 0x650c7c
    *(uint8_t*)((s2) + 0xbe5) = v1;                             // 0x00650c60: sb $v1, 0xbe5($s2)
label_0x650c64:
    v1 = *(int16_t*)((s2) + 0xbe0);                             // 0x00650c64: lh $v1, 0xbe0($s2)
    if (v1 <= 0) goto label_0x650c78;                           // 0x00650c68: blez $v1, 0x650c78
    v1 = 2;                                                     // 0x00650c6c: addiu $v1, $zero, 2
    goto label_0x650c7c;                                        // 0x00650c70: b 0x650c7c
    *(uint8_t*)((s2) + 0xbe5) = 0;                              // 0x00650c74: sb $zero, 0xbe5($s2)
label_0x650c78:
    *(uint8_t*)((s2) + 0xbe5) = v1;                             // 0x00650c78: sb $v1, 0xbe5($s2)
label_0x650c7c:
    a1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x00650c7c: lbu $a1, 0xbe5($s2)
    v1 = 0x73 << 16;                                            // 0x00650c80: lui $v1, 0x73
    v1 = 0x007293f8;  // v1 + -0x6c08                           // 0x00650c84: addiu $v1, $v1, -0x6c08
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x00650c88: lbu $a0, 0xa($s2)
    a1 = a1 << 2;                                               // 0x00650c8c: sll $a1, $a1, 2
    a1 = v1 + a1;                                               // 0x00650c90: addu $a1, $v1, $a1
    v1 = (a0 < 2) ? 1 : 0;                                      // 0x00650c94: slti $v1, $a0, 2
    if (v1 != 0) goto label_0x650d30;                           // 0x00650c98: bnez $v1, 0x650d30
    s0 = *(int32_t*)(a1);                                       // 0x00650c9c: lw $s0, 0($a1)
    at = (a0 < 0x14) ? 1 : 0;                                   // 0x00650ca0: slti $at, $a0, 0x14
    if (at == 0) goto label_0x650d30;                           // 0x00650ca4: beqz $at, 0x650d30
    /* nop */                                                   // 0x00650ca8: nop 
    a1 = *(uint8_t*)((s2) + 0x116);                             // 0x00650cac: lbu $a1, 0x116($s2)
    if (a1 == 0) goto label_0x650d30;                           // 0x00650cb0: beqz $a1, 0x650d30
    /* nop */                                                   // 0x00650cb4: nop 
    *(uint8_t*)((s2) + 0x116) = 0;                              // 0x00650cb8: sb $zero, 0x116($s2)
    a0 = 0xff;                                                  // 0x00650cbc: addiu $a0, $zero, 0xff
    v1 = *(uint8_t*)((s2) + 0x117);                             // 0x00650cc0: lbu $v1, 0x117($s2)
    if (v1 != a0) goto label_0x650d30;                          // 0x00650cc4: bne $v1, $a0, 0x650d30
    /* nop */                                                   // 0x00650cc8: nop 
    v1 = *(uint8_t*)((s2) + 0x118);                             // 0x00650ccc: lbu $v1, 0x118($s2)
    if (v1 != a0) goto label_0x650d30;                          // 0x00650cd0: bne $v1, $a0, 0x650d30
    /* nop */                                                   // 0x00650cd4: nop 
    v1 = *(uint8_t*)((s2) + 0x119);                             // 0x00650cd8: lbu $v1, 0x119($s2)
    if (v1 != a0) goto label_0x650d30;                          // 0x00650cdc: bne $v1, $a0, 0x650d30
    /* nop */                                                   // 0x00650ce0: nop 
    v1 = *(uint8_t*)((s2) + 0x11a);                             // 0x00650ce4: lbu $v1, 0x11a($s2)
    if (v1 != a0) goto label_0x650d30;                          // 0x00650ce8: bne $v1, $a0, 0x650d30
    /* nop */                                                   // 0x00650cec: nop 
    a0 = a1 & 0xff;                                             // 0x00650cf0: andi $a0, $a1, 0xff
    v1 = 2;                                                     // 0x00650cf4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x650d30;                          // 0x00650cf8: beq $a0, $v1, 0x650d30
    v1 = 1;                                                     // 0x00650cfc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x650d10;                          // 0x00650d00: beq $a0, $v1, 0x650d10
    /* nop */                                                   // 0x00650d04: nop 
    goto label_0x650d34;                                        // 0x00650d08: b 0x650d34
    a1 = *(uint8_t*)((s2) + 0xa);                               // 0x00650d0c: lbu $a1, 0xa($s2)
label_0x650d10:
    v0 = 0x14;                                                  // 0x00650d10: addiu $v0, $zero, 0x14
    a0 = s2;                                                    // 0x00650d14: move $a0, $s2
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00650d18: sb $v0, 0xa($s2)
    a1 = 5;                                                     // 0x00650d1c: addiu $a1, $zero, 5
    v0 = *(uint8_t*)((s2) + 0x115);                             // 0x00650d20: lbu $v0, 0x115($s2)
    v0 = v0 | 1;                                                // 0x00650d24: ori $v0, $v0, 1
    func_006399e0();  // 6399e0                                 // 0x00650d28: jal 0x6399e0
    *(uint8_t*)((s2) + 0x115) = v0;                             // 0x00650d2c: sb $v0, 0x115($s2)
label_0x650d30:
    a1 = *(uint8_t*)((s2) + 0xa);                               // 0x00650d30: lbu $a1, 0xa($s2)
label_0x650d34:
    at = ((unsigned)a1 < (unsigned)0x16) ? 1 : 0;               // 0x00650d34: sltiu $at, $a1, 0x16
    if (at == 0) goto label_0x651270;                           // 0x00650d38: beqz $at, 0x651270
    a0 = 0x75 << 16;                                            // 0x00650d3c: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x00650d40: sll $v1, $a1, 2
    a0 = 0x00753520;  // a0 + 0x3520                            // 0x00650d44: addiu $a0, $a0, 0x3520
    v1 = v1 + a0;                                               // 0x00650d48: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00650d4c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00650d50: jr $v1
    /* nop */                                                   // 0x00650d54: nop 
label_0x650d58:
    v1 = 1;                                                     // 0x00650d58: addiu $v1, $zero, 1
    v0 = 0x80;                                                  // 0x00650d5c: addiu $v0, $zero, 0x80
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00650d60: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x00650d64: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x00650d68: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x00650d6c: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = v1;                             // 0x00650d70: sb $v1, 0xd14($s2)
    v1 = 0x3f80 << 16;                                          // 0x00650d74: lui $v1, 0x3f80
    v0 = 1;                                                     // 0x00650d78: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 0xbc0) = v1;                            // 0x00650d7c: sw $v1, 0xbc0($s2)
    *(uint8_t*)((s2) + 0xd36) = v0;                             // 0x00650d80: sb $v0, 0xd36($s2)
label_0x650d84:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00650d84: lbu $v1, 0xa($s2)
    v0 = 2;                                                     // 0x00650d88: addiu $v0, $zero, 2
    v1 = v1 + 1;                                                // 0x00650d8c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00650d90: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x00650d94: lbu $v1, 0xbe5($s2)
    if (v1 == v0) goto label_0x650dfc;                          // 0x00650d98: beq $v1, $v0, 0x650dfc
    v0 = s1 & 0xffff;                                           // 0x00650d9c: andi $v0, $s1, 0xffff
    if (v1 == 0) goto label_0x650ddc;                           // 0x00650da0: beqz $v1, 0x650ddc
    v0 = 0x4120 << 16;                                          // 0x00650da4: lui $v0, 0x4120
    v0 = 1;                                                     // 0x00650da8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x650dbc;                          // 0x00650dac: beq $v1, $v0, 0x650dbc
    v0 = 0x4120 << 16;                                          // 0x00650db0: lui $v0, 0x4120
    goto label_0x650e28;                                        // 0x00650db4: b 0x650e28
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00650db8: sb $zero, 0xb($s2)
label_0x650dbc:
    a1 = 0x72 << 16;                                            // 0x00650dbc: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00650dc0: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00650dc4: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650dc8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00650dcc: jal 0x5a4ff0
    a1 = 0x0071e028;  // a1 + -0x1fd8                           // 0x00650dd0: addiu $a1, $a1, -0x1fd8
    goto label_0x650e24;                                        // 0x00650dd4: b 0x650e24
    /* nop */                                                   // 0x00650dd8: nop 
label_0x650ddc:
    a1 = 0x72 << 16;                                            // 0x00650ddc: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00650de0: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00650de4: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650de8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00650dec: jal 0x5a4ff0
    a1 = 0x0071e048;  // a1 + -0x1fb8                           // 0x00650df0: addiu $a1, $a1, -0x1fb8
    goto label_0x650e24;                                        // 0x00650df4: b 0x650e24
    /* nop */                                                   // 0x00650df8: nop 
label_0x650dfc:
    v1 = 0x73 << 16;                                            // 0x00650dfc: lui $v1, 0x73
    a0 = v0 << 5;                                               // 0x00650e00: sll $a0, $v0, 5
    v1 = 0x0073285e;  // v1 + 0x285e                            // 0x00650e04: addiu $v1, $v1, 0x285e
    v1 = v1 + a0;                                               // 0x00650e08: addu $v1, $v1, $a0
    v0 = 0x4120 << 16;                                          // 0x00650e0c: lui $v0, 0x4120
    a1 = *(int16_t*)(v1);                                       // 0x00650e10: lh $a1, 0($v1)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650e14: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00650e18: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x00650e1c: jal 0x5a4bf0
    a0 = s2;                                                    // 0x00650e20: move $a0, $s2
label_0x650e24:
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00650e24: sb $zero, 0xb($s2)
label_0x650e28:
    a0 = s2;                                                    // 0x00650e28: move $a0, $s2
    func_001afb80();  // 1afb80                                 // 0x00650e2c: jal 0x1afb80
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x00650e30: sh $zero, 0xc($s2)
    v1 = 1;                                                     // 0x00650e34: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x651270;                          // 0x00650e38: bne $v0, $v1, 0x651270
    at = 0x39 << 16;                                            // 0x00650e3c: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x00650e40: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x00650e44: lui $at, 0x39
    v1 = g_0038add8;  // Global at 0x0038add8                   // 0x00650e48: lw $v1, -0x5228($at)
    v1 = v1 + 1;                                                // 0x00650e4c: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x00650e50: lui $at, 0x39
    goto label_0x651270;                                        // 0x00650e54: b 0x651270
    g_0038add8 = v1;  // Global at 0x0038add8                   // 0x00650e58: sw $v1, -0x5228($at)
label_0x650e5c:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00650e5c: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00650e60: jal 0x55eb00
    a0 = s2;                                                    // 0x00650e64: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x00650e68: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00650e6c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00650e70: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x651270;                          // 0x00650e74: bne $a0, $v1, 0x651270
    a0 = s2;                                                    // 0x00650e78: move $a0, $s2
    func_00557680();  // 557680                                 // 0x00650e7c: jal 0x557680
    /* nop */                                                   // 0x00650e80: nop 
    goto label_0x651270;                                        // 0x00650e84: b 0x651270
    /* nop */                                                   // 0x00650e88: nop 
label_0x650e8c:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00650e8c: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00650e90: jal 0x55eb00
    a0 = s2;                                                    // 0x00650e94: move $a0, $s2
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x00650e98: lwc1 $f0, 4($s0)
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x00650e9c: lwc1 $f1, 0x1e4($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00650ea0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x651270;                          // 0x00650ea4: bc1t 0x651270
    /* nop */                                                   // 0x00650ea8: nop 
    v0 = 4;                                                     // 0x00650eac: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x00650eb0: move $a0, $s2
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00650eb4: sb $v0, 0xa($s2)
    func_0065d140();  // 65d140                                 // 0x00650eb8: jal 0x65d140
    a1 = 1;                                                     // 0x00650ebc: addiu $a1, $zero, 1
    goto label_0x651270;                                        // 0x00650ec0: b 0x651270
    /* nop */                                                   // 0x00650ec4: nop 
label_0x650ec8:
    v1 = a1 + 1;                                                // 0x00650ec8: addiu $v1, $a1, 1
    v0 = 2;                                                     // 0x00650ecc: addiu $v0, $zero, 2
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00650ed0: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0x115);                             // 0x00650ed4: lbu $v1, 0x115($s2)
    v1 = v1 | 1;                                                // 0x00650ed8: ori $v1, $v1, 1
    *(uint8_t*)((s2) + 0x115) = v1;                             // 0x00650edc: sb $v1, 0x115($s2)
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x00650ee0: lbu $v1, 0xbe5($s2)
    if (v1 == v0) goto label_0x650f48;                          // 0x00650ee4: beq $v1, $v0, 0x650f48
    v0 = 0x4180 << 16;                                          // 0x00650ee8: lui $v0, 0x4180
    if (v1 == 0) goto label_0x650f28;                           // 0x00650eec: beqz $v1, 0x650f28
    v0 = 0x4120 << 16;                                          // 0x00650ef0: lui $v0, 0x4120
    v0 = 1;                                                     // 0x00650ef4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x650f08;                          // 0x00650ef8: beq $v1, $v0, 0x650f08
    v0 = 0x4120 << 16;                                          // 0x00650efc: lui $v0, 0x4120
    goto label_0x650f64;                                        // 0x00650f00: b 0x650f64
    a0 = s2;                                                    // 0x00650f04: move $a0, $s2
label_0x650f08:
    a1 = 0x72 << 16;                                            // 0x00650f08: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00650f0c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00650f10: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650f14: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00650f18: jal 0x5a4ff0
    a1 = 0x0071e030;  // a1 + -0x1fd0                           // 0x00650f1c: addiu $a1, $a1, -0x1fd0
    goto label_0x650f60;                                        // 0x00650f20: b 0x650f60
    /* nop */                                                   // 0x00650f24: nop 
label_0x650f28:
    a1 = 0x72 << 16;                                            // 0x00650f28: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00650f2c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00650f30: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650f34: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00650f38: jal 0x5a4ff0
    a1 = 0x0071e050;  // a1 + -0x1fb0                           // 0x00650f3c: addiu $a1, $a1, -0x1fb0
    goto label_0x650f60;                                        // 0x00650f40: b 0x650f60
    /* nop */                                                   // 0x00650f44: nop 
label_0x650f48:
    a1 = 0x72 << 16;                                            // 0x00650f48: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00650f4c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00650f50: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650f54: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00650f58: jal 0x5a4ff0
    a1 = 0x0071e058;  // a1 + -0x1fa8                           // 0x00650f5c: addiu $a1, $a1, -0x1fa8
label_0x650f60:
    a0 = s2;                                                    // 0x00650f60: move $a0, $s2
label_0x650f64:
    func_001afb80();  // 1afb80                                 // 0x00650f64: jal 0x1afb80
    /* nop */                                                   // 0x00650f68: nop 
    v1 = 1;                                                     // 0x00650f6c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x651270;                          // 0x00650f70: bne $v0, $v1, 0x651270
    at = 0x39 << 16;                                            // 0x00650f74: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x00650f78: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x00650f7c: lui $at, 0x39
    v1 = g_0038add8;  // Global at 0x0038add8                   // 0x00650f80: lw $v1, -0x5228($at)
    v1 = v1 + 1;                                                // 0x00650f84: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x00650f88: lui $at, 0x39
    goto label_0x651270;                                        // 0x00650f8c: b 0x651270
    g_0038add8 = v1;  // Global at 0x0038add8                   // 0x00650f90: sw $v1, -0x5228($at)
label_0x650f94:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00650f94: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00650f98: jal 0x55eb00
    a0 = s2;                                                    // 0x00650f9c: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x00650fa0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00650fa4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00650fa8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x650fbc;                          // 0x00650fac: bne $a0, $v1, 0x650fbc
    a0 = s2;                                                    // 0x00650fb0: move $a0, $s2
    func_00557680();  // 557680                                 // 0x00650fb4: jal 0x557680
    /* nop */                                                   // 0x00650fb8: nop 
label_0x650fbc:
    a0 = *(uint8_t*)((s2) + 0xbe5);                             // 0x00650fbc: lbu $a0, 0xbe5($s2)
    v1 = 2;                                                     // 0x00650fc0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x651270;                          // 0x00650fc4: bne $a0, $v1, 0x651270
    /* nop */                                                   // 0x00650fc8: nop 
    v1 = *(int16_t*)((s2) + 0x544);                             // 0x00650fcc: lh $v1, 0x544($s2)
    v0 = 0x39 << 16;                                            // 0x00650fd0: lui $v0, 0x39
    a1 = 0x73 << 16;                                            // 0x00650fd4: lui $a1, 0x73
    v0 = 0x00397b5c;  // v0 + 0x7b5c                            // 0x00650fd8: addiu $v0, $v0, 0x7b5c
    v1 = v1 | 2;                                                // 0x00650fdc: ori $v1, $v1, 2
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00650fe0: sh $v1, 0x544($s2)
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x00650fe4: lbu $a0, 0xc8c($s2)
    FPU_F12 = *(float*)((s2) + 0x204);  // Load float           // 0x00650fe8: lwc1 $f12, 0x204($s2)
    v1 = a0 << 4;                                               // 0x00650fec: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00650ff0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00650ff4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00650ff8: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x00650ffc: lw $a0, 0($v0)
    func_0055fb50();  // 55fb50                                 // 0x00651000: jal 0x55fb50
    a1 = 0x007327a0;  // a1 + 0x27a0                            // 0x00651004: addiu $a1, $a1, 0x27a0
    goto label_0x651270;                                        // 0x00651008: b 0x651270
    /* nop */                                                   // 0x0065100c: nop 
label_0x651010:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00651010: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00651014: jal 0x55eb00
    a0 = s2;                                                    // 0x00651018: move $a0, $s2
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x0065101c: lwc1 $f0, 0xc($s0)
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x00651020: lwc1 $f1, 0x1e4($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00651024: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x651270;                          // 0x00651028: bc1t 0x651270
    /* nop */                                                   // 0x0065102c: nop 
    v0 = 7;                                                     // 0x00651030: addiu $v0, $zero, 7
    a0 = s2;                                                    // 0x00651034: move $a0, $s2
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00651038: sb $v0, 0xa($s2)
    func_0065d140();  // 65d140                                 // 0x0065103c: jal 0x65d140
    a1 = 1;                                                     // 0x00651040: addiu $a1, $zero, 1
    goto label_0x651270;                                        // 0x00651044: b 0x651270
    /* nop */                                                   // 0x00651048: nop 
label_0x65104c:
    v1 = a1 + 1;                                                // 0x0065104c: addiu $v1, $a1, 1
    v0 = 2;                                                     // 0x00651050: addiu $v0, $zero, 2
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00651054: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0x115);                             // 0x00651058: lbu $v1, 0x115($s2)
    v1 = v1 | 1;                                                // 0x0065105c: ori $v1, $v1, 1
    *(uint8_t*)((s2) + 0x115) = v1;                             // 0x00651060: sb $v1, 0x115($s2)
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x00651064: lbu $v1, 0xbe5($s2)
    if (v1 == v0) goto label_0x6510cc;                          // 0x00651068: beq $v1, $v0, 0x6510cc
    v0 = 0x4120 << 16;                                          // 0x0065106c: lui $v0, 0x4120
    if (v1 == 0) goto label_0x6510ac;                           // 0x00651070: beqz $v1, 0x6510ac
    v0 = 0x4120 << 16;                                          // 0x00651074: lui $v0, 0x4120
    v0 = 1;                                                     // 0x00651078: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x65108c;                          // 0x0065107c: beq $v1, $v0, 0x65108c
    v0 = 0x4120 << 16;                                          // 0x00651080: lui $v0, 0x4120
    goto label_0x6510e8;                                        // 0x00651084: b 0x6510e8
    a0 = s2;                                                    // 0x00651088: move $a0, $s2
label_0x65108c:
    a1 = 0x72 << 16;                                            // 0x0065108c: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651090: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00651094: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651098: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0065109c: jal 0x5a4ff0
    a1 = 0x0071e038;  // a1 + -0x1fc8                           // 0x006510a0: addiu $a1, $a1, -0x1fc8
    goto label_0x6510e4;                                        // 0x006510a4: b 0x6510e4
    /* nop */                                                   // 0x006510a8: nop 
label_0x6510ac:
    a1 = 0x72 << 16;                                            // 0x006510ac: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006510b0: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x006510b4: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006510b8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x006510bc: jal 0x5a4ff0
    a1 = 0x0071e058;  // a1 + -0x1fa8                           // 0x006510c0: addiu $a1, $a1, -0x1fa8
    goto label_0x6510e4;                                        // 0x006510c4: b 0x6510e4
    /* nop */                                                   // 0x006510c8: nop 
label_0x6510cc:
    a1 = 0x72 << 16;                                            // 0x006510cc: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006510d0: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x006510d4: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006510d8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x006510dc: jal 0x5a4ff0
    a1 = 0x0071e070;  // a1 + -0x1f90                           // 0x006510e0: addiu $a1, $a1, -0x1f90
label_0x6510e4:
    a0 = s2;                                                    // 0x006510e4: move $a0, $s2
label_0x6510e8:
    func_001afb80();  // 1afb80                                 // 0x006510e8: jal 0x1afb80
    /* nop */                                                   // 0x006510ec: nop 
    v1 = 1;                                                     // 0x006510f0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x651270;                          // 0x006510f4: bne $v0, $v1, 0x651270
    at = 0x39 << 16;                                            // 0x006510f8: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x006510fc: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x00651100: lui $at, 0x39
    v1 = g_0038add8;  // Global at 0x0038add8                   // 0x00651104: lw $v1, -0x5228($at)
    v1 = v1 + 1;                                                // 0x00651108: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x0065110c: lui $at, 0x39
    goto label_0x651270;                                        // 0x00651110: b 0x651270
    g_0038add8 = v1;  // Global at 0x0038add8                   // 0x00651114: sw $v1, -0x5228($at)
label_0x651118:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00651118: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0065111c: jal 0x55eb00
    a0 = s2;                                                    // 0x00651120: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x00651124: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00651128: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0065112c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x651270;                          // 0x00651130: bne $a0, $v1, 0x651270
    a0 = s2;                                                    // 0x00651134: move $a0, $s2
    func_00557680();  // 557680                                 // 0x00651138: jal 0x557680
    /* nop */                                                   // 0x0065113c: nop 
    goto label_0x651270;                                        // 0x00651140: b 0x651270
    /* nop */                                                   // 0x00651144: nop 
label_0x651148:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00651148: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0065114c: jal 0x55eb00
    a0 = s2;                                                    // 0x00651150: move $a0, $s2
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x00651154: lwc1 $f0, 0x10($s0)
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x00651158: lwc1 $f1, 0x1e4($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0065115c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x651270;                          // 0x00651160: bc1t 0x651270
    /* nop */                                                   // 0x00651164: nop 
    v0 = 0xa;                                                   // 0x00651168: addiu $v0, $zero, 0xa
    a0 = s2;                                                    // 0x0065116c: move $a0, $s2
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00651170: sb $v0, 0xa($s2)
    func_0065d140();  // 65d140                                 // 0x00651174: jal 0x65d140
    a1 = 1;                                                     // 0x00651178: addiu $a1, $zero, 1
    goto label_0x651270;                                        // 0x0065117c: b 0x651270
    /* nop */                                                   // 0x00651180: nop 
label_0x651184:
    v0 = 0x4120 << 16;                                          // 0x00651184: lui $v0, 0x4120
    v1 = a1 + 1;                                                // 0x00651188: addiu $v1, $a1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0065118c: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00651190: sb $v1, 0xa($s2)
    a1 = 0x72 << 16;                                            // 0x00651194: lui $a1, 0x72
    a0 = s2;                                                    // 0x00651198: move $a0, $s2
    v0 = *(uint8_t*)((s2) + 0x115);                             // 0x0065119c: lbu $v0, 0x115($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006511a0: mtc1 $zero, $f12
    a1 = 0x0071e040;  // a1 + -0x1fc0                           // 0x006511a4: addiu $a1, $a1, -0x1fc0
    v0 = v0 | 1;                                                // 0x006511a8: ori $v0, $v0, 1
    func_005a4ff0();  // 5a4ff0                                 // 0x006511ac: jal 0x5a4ff0
    *(uint8_t*)((s2) + 0x115) = v0;                             // 0x006511b0: sb $v0, 0x115($s2)
    func_001afb80();  // 1afb80                                 // 0x006511b4: jal 0x1afb80
    a0 = s2;                                                    // 0x006511b8: move $a0, $s2
    v1 = 1;                                                     // 0x006511bc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x651270;                          // 0x006511c0: bne $v0, $v1, 0x651270
    at = 0x39 << 16;                                            // 0x006511c4: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x006511c8: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x006511cc: lui $at, 0x39
    v1 = g_0038add8;  // Global at 0x0038add8                   // 0x006511d0: lw $v1, -0x5228($at)
    v1 = v1 + 1;                                                // 0x006511d4: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x006511d8: lui $at, 0x39
    goto label_0x651270;                                        // 0x006511dc: b 0x651270
    g_0038add8 = v1;  // Global at 0x0038add8                   // 0x006511e0: sw $v1, -0x5228($at)
label_0x6511e4:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x006511e4: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x006511e8: jal 0x55eb00
    a0 = s2;                                                    // 0x006511ec: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x006511f0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006511f4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006511f8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x651270;                          // 0x006511fc: bne $a0, $v1, 0x651270
    a0 = s2;                                                    // 0x00651200: move $a0, $s2
    func_00557680();  // 557680                                 // 0x00651204: jal 0x557680
    /* nop */                                                   // 0x00651208: nop 
    goto label_0x651270;                                        // 0x0065120c: b 0x651270
    /* nop */                                                   // 0x00651210: nop 
label_0x651214:
    v0 = 0x40c0 << 16;                                          // 0x00651214: lui $v0, 0x40c0
    v1 = a1 + 1;                                                // 0x00651218: addiu $v1, $a1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0065121c: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00651220: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651224: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00651228: move $a0, $s2
    v0 = *(uint8_t*)((s2) + 0xbe5);                             // 0x0065122c: lbu $v0, 0xbe5($s2)
    v0 = v0 + 0x300b;                                           // 0x00651230: addiu $v0, $v0, 0x300b
    a1 = (int64_t)v0 << 0x30;                                   // 0x00651234: dsll32 $a1, $v0, 0x10
    func_005a4bf0();  // 5a4bf0                                 // 0x00651238: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0065123c: dsra32 $a1, $a1, 0x10
    goto label_0x651270;                                        // 0x00651240: b 0x651270
    /* nop */                                                   // 0x00651244: nop 
label_0x651248:
    v0 = 0x3f80 << 16;                                          // 0x00651248: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065124c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00651250: jal 0x55eb00
    a0 = s2;                                                    // 0x00651254: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x00651258: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0065125c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x651270;                           // 0x00651260: blez $v1, 0x651270
    a0 = s2;                                                    // 0x00651264: move $a0, $s2
    func_00557680();  // 557680                                 // 0x00651268: jal 0x557680
    /* nop */                                                   // 0x0065126c: nop 
label_0x651270:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00651270: ld $ra, 0x30($sp)
label_0x651274:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00651274: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00651278: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065127c: lq $s0, 0($sp)
    return;                                                     // 0x00651280: jr $ra
    sp = sp + 0x40;                                             // 0x00651284: addiu $sp, $sp, 0x40
}