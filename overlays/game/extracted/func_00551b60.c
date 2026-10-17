void func_00551b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00551b60: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00551b64: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00551b68: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00551b6c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00551b70: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00551b74: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00551b78: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00551b7c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00551b80: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00551b84: move $s3, $a2
    s2 = a3;                                                    // 0x00551b88: move $s2, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00551b8c: sq $s1, 0x10($sp)
    a0 = s2;                                                    // 0x00551b90: move $a0, $s2
    func_00589630();  // 589630                                 // 0x00551b94: jal 0x589630
    *(vec128_t*)(sp) = s0;                                      // 0x00551b98: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x00551b9c: lui $at, 0x31
    s6 = (int64_t)v0 << 0x38;                                   // 0x00551ba0: dsll32 $s6, $v0, 0x18
    a0 = *(uint16_t*)((s5) + 0x1e2);                            // 0x00551ba4: lhu $a0, 0x1e2($s5)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00551ba8: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x551e70;                          // 0x00551bac: bne $a0, $v1, 0x551e70
    s6 = (int64_t)s6 >> 0x38;                                   // 0x00551bb0: dsra32 $s6, $s6, 0x18
    a1 = s2 & 0xff;                                             // 0x00551bb4: andi $a1, $s2, 0xff
    if (a1 == 0) goto label_0x551e70;                           // 0x00551bb8: beqz $a1, 0x551e70
    a0 = a1 << 4;                                               // 0x00551bbc: sll $a0, $a1, 4
    v1 = 0x39 << 16;                                            // 0x00551bc0: lui $v1, 0x39
    a0 = a0 - a1;                                               // 0x00551bc4: subu $a0, $a0, $a1
    v1 = 0x00397b5c;  // v1 + 0x7b5c                            // 0x00551bc8: addiu $v1, $v1, 0x7b5c
    a0 = a0 << 2;                                               // 0x00551bcc: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x00551bd0: addu $s0, $v1, $a0
    v1 = *(int32_t*)(s0);                                       // 0x00551bd4: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x551e70;                           // 0x00551bd8: beqz $v1, 0x551e70
    /* nop */                                                   // 0x00551bdc: nop 
    func_005517e0();  // 5517e0                                 // 0x00551be0: jal 0x5517e0
    a0 = 1;                                                     // 0x00551be4: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x551e70;                           // 0x00551be8: beqz $v0, 0x551e70
    s1 = v0;                                                    // 0x00551bec: move $s1, $v0
    a2 = 1;                                                     // 0x00551bf0: addiu $a2, $zero, 1
    a1 = 0x55 << 16;                                            // 0x00551bf4: lui $a1, 0x55
    v0 = 9;                                                     // 0x00551bf8: addiu $v0, $zero, 9
    *(uint8_t*)(s1) = a2;                                       // 0x00551bfc: sb $a2, 0($s1)
    *(uint8_t*)((s1) + 2) = v0;                                 // 0x00551c00: sb $v0, 2($s1)
    v1 = 0xff;                                                  // 0x00551c04: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 3) = s2;                                 // 0x00551c08: sb $s2, 3($s1)
    v0 = 0x34 << 16;                                            // 0x00551c0c: lui $v0, 0x34
    *(uint8_t*)((s1) + 4) = 0;                                  // 0x00551c10: sb $zero, 4($s1)
    a1 = 0x00552320;  // a1 + 0x2320                            // 0x00551c14: addiu $a1, $a1, 0x2320
    *(uint8_t*)((s1) + 0x30) = v1;                              // 0x00551c18: sb $v1, 0x30($s1)
    v0 = 0x00345030;  // v0 + 0x5030                            // 0x00551c1c: addiu $v0, $v0, 0x5030
    *(uint32_t*)((s1) + 0x14) = a1;                             // 0x00551c20: sw $a1, 0x14($s1)
    v1 = 0x40;                                                  // 0x00551c24: addiu $v1, $zero, 0x40
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x00551c28: sw $v0, 0x18($s1)
    a0 = s2;                                                    // 0x00551c2c: move $a0, $s2
    *(uint32_t*)((s1) + 0x28) = s5;                             // 0x00551c30: sw $s5, 0x28($s1)
    v0 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x00551c34: lh $v0, -0x6194($gp)
    v0 = v1 - v0;                                               // 0x00551c38: subu $v0, $v1, $v0
    *(uint8_t*)((s1) + 0x31) = v0;                              // 0x00551c3c: sb $v0, 0x31($s1)
    *(uint16_t*)((s1) + 0x12) = a2;                             // 0x00551c40: sh $a2, 0x12($s1)
    *(uint32_t*)((s1) + 0xc4) = 0;                              // 0x00551c44: sw $zero, 0xc4($s1)
    *(uint32_t*)((s1) + 0xc0) = 0;                              // 0x00551c48: sw $zero, 0xc0($s1)
    *(uint32_t*)((s1) + 0xc8) = 0;                              // 0x00551c4c: sw $zero, 0xc8($s1)
    v0 = *(uint8_t*)((s5) + 0x115);                             // 0x00551c50: lbu $v0, 0x115($s5)
    v0 = v0 & 0xfe;                                             // 0x00551c54: andi $v0, $v0, 0xfe
    func_00588cc0();  // 588cc0                                 // 0x00551c58: jal 0x588cc0
    *(uint8_t*)((s5) + 0x115) = v0;                             // 0x00551c5c: sb $v0, 0x115($s5)
    v1 = *(int32_t*)(v0);                                       // 0x00551c60: lw $v1, 0($v0)
    v0 = 0x100 << 16;                                           // 0x00551c64: lui $v0, 0x100
    v0 = v1 & v0;                                               // 0x00551c68: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x551d28;                           // 0x00551c6c: beqz $v0, 0x551d28
    a1 = (int64_t)s6 << 0x38;                                   // 0x00551c70: dsll32 $a1, $s6, 0x18
    v1 = 9;                                                     // 0x00551c74: addiu $v1, $zero, 9
    v0 = -1;                                                    // 0x00551c78: addiu $v0, $zero, -1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00551c7c: sb $v1, 4($s1)
    a1 = s1 + 0x50;                                             // 0x00551c80: addiu $a1, $s1, 0x50
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x00551c84: sh $v0, 0x12($s1)
    a0 = 8;                                                     // 0x00551c88: addiu $a0, $zero, 8
    v0 = *(int32_t*)(s0);                                       // 0x00551c8c: lw $v0, 0($s0)
    FPU_F2 = *(float*)((v0) + 0x200);  // Load float            // 0x00551c90: lwc1 $f2, 0x200($v0)
    FPU_F1 = *(float*)((v0) + 0x204);  // Load float            // 0x00551c94: lwc1 $f1, 0x204($v0)
    FPU_F0 = *(float*)((v0) + 0x208);  // Load float            // 0x00551c98: lwc1 $f0, 0x208($v0)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00551c9c: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00551ca0: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00551ca4: swc1 $f0, 0x40($s1)
    v0 = *(int32_t*)(s0);                                       // 0x00551ca8: lw $v0, 0($s0)
    a2 = v0 + 0x1c0;                                            // 0x00551cac: addiu $a2, $v0, 0x1c0
label_0x551cb0:
    v1 = *(int32_t*)(a2);                                       // 0x00551cb0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00551cb4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00551cb8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00551cbc: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00551cc0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00551cc4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x551cb0;                            // 0x00551cc8: bgtz $a0, 0x551cb0
    a1 = a1 + 8;                                                // 0x00551ccc: addiu $a1, $a1, 8
    t1 = *(int16_t*)((s5) + 0x90);                              // 0x00551cd0: lh $t1, 0x90($s5)
    v1 = (int64_t)s6 << 0x38;                                   // 0x00551cd4: dsll32 $v1, $s6, 0x18
    t0 = *(int16_t*)((s5) + 0x92);                              // 0x00551cd8: lh $t0, 0x92($s5)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00551cdc: dsra32 $v1, $v1, 0x18
    a3 = *(int16_t*)((s5) + 0x94);                              // 0x00551ce0: lh $a3, 0x94($s5)
    v0 = v1 << 4;                                               // 0x00551ce4: sll $v0, $v1, 4
    a1 = *(int16_t*)((s5) + 0x96);                              // 0x00551ce8: lh $a1, 0x96($s5)
    v0 = v0 + v1;                                               // 0x00551cec: addu $v0, $v0, $v1
    v1 = v0 << 2;                                               // 0x00551cf0: sll $v1, $v0, 2
    a0 = s1;                                                    // 0x00551cf4: move $a0, $s1
    v0 = 0x72 << 16;                                            // 0x00551cf8: lui $v0, 0x72
    v0 = 0x00726f96;  // v0 + 0x6f96                            // 0x00551cfc: addiu $v0, $v0, 0x6f96
    v0 = v0 + v1;                                               // 0x00551d00: addu $v0, $v0, $v1
    *(uint16_t*)((s1) + 0x90) = t1;                             // 0x00551d04: sh $t1, 0x90($s1)
    *(uint16_t*)((s1) + 0x92) = t0;                             // 0x00551d08: sh $t0, 0x92($s1)
    *(uint16_t*)((s1) + 0x94) = a3;                             // 0x00551d0c: sh $a3, 0x94($s1)
    *(uint16_t*)((s1) + 0x96) = a1;                             // 0x00551d10: sh $a1, 0x96($s1)
    a1 = *(uint8_t*)(v0);                                       // 0x00551d14: lbu $a1, 0($v0)
    func_005abda0();  // 5abda0                                 // 0x00551d18: jal 0x5abda0
    a2 = 0;                                                     // 0x00551d1c: move $a2, $zero
    goto label_0x551e74;                                        // 0x00551d20: b 0x551e74
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00551d24: ld $ra, 0x70($sp)
label_0x551d28:
    a0 = 0x72 << 16;                                            // 0x00551d28: lui $a0, 0x72
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00551d2c: dsra32 $a1, $a1, 0x18
    v0 = 1 << 16;                                               // 0x00551d30: lui $v0, 1
    v1 = a1 << 4;                                               // 0x00551d34: sll $v1, $a1, 4
    a0 = 0x00726f90;  // a0 + 0x6f90                            // 0x00551d38: addiu $a0, $a0, 0x6f90
    a1 = v1 + a1;                                               // 0x00551d3c: addu $a1, $v1, $a1
    v1 = 0x00010400;  // v0 | 0x400                             // 0x00551d40: ori $v1, $v0, 0x400
    v0 = a1 << 2;                                               // 0x00551d44: sll $v0, $a1, 2
    a0 = a0 + v0;                                               // 0x00551d48: addu $a0, $a0, $v0
    a3 = *(int32_t*)(a0);                                       // 0x00551d4c: lw $a3, 0($a0)
    v1 = a3 & v1;                                               // 0x00551d50: and $v1, $a3, $v1
    if (v1 == 0) goto label_0x551ddc;                           // 0x00551d54: beqz $v1, 0x551ddc
    v1 = a3 & 0x10;                                             // 0x00551d58: andi $v1, $a3, 0x10
    a0 = 2;                                                     // 0x00551d5c: addiu $a0, $zero, 2
    v1 = -1;                                                    // 0x00551d60: addiu $v1, $zero, -1
    *(uint8_t*)((s1) + 4) = a0;                                 // 0x00551d64: sb $a0, 4($s1)
    a2 = s1 + 0x50;                                             // 0x00551d68: addiu $a2, $s1, 0x50
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x00551d6c: sh $v1, 0x12($s1)
    a1 = 8;                                                     // 0x00551d70: addiu $a1, $zero, 8
    v1 = *(int32_t*)(s0);                                       // 0x00551d74: lw $v1, 0($s0)
    FPU_F2 = *(float*)((v1) + 0x200);  // Load float            // 0x00551d78: lwc1 $f2, 0x200($v1)
    FPU_F1 = *(float*)((v1) + 0x204);  // Load float            // 0x00551d7c: lwc1 $f1, 0x204($v1)
    FPU_F0 = *(float*)((v1) + 0x208);  // Load float            // 0x00551d80: lwc1 $f0, 0x208($v1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00551d84: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00551d88: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00551d8c: swc1 $f0, 0x40($s1)
    v1 = *(int32_t*)(s0);                                       // 0x00551d90: lw $v1, 0($s0)
    a3 = v1 + 0x1c0;                                            // 0x00551d94: addiu $a3, $v1, 0x1c0
label_0x551d98:
    a0 = *(int32_t*)(a3);                                       // 0x00551d98: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x00551d9c: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00551da0: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x00551da4: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00551da8: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00551dac: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x551d98;                            // 0x00551db0: bgtz $a1, 0x551d98
    a2 = a2 + 8;                                                // 0x00551db4: addiu $a2, $a2, 8
    v1 = 0x72 << 16;                                            // 0x00551db8: lui $v1, 0x72
    a0 = s1;                                                    // 0x00551dbc: move $a0, $s1
    v1 = 0x00726f96;  // v1 + 0x6f96                            // 0x00551dc0: addiu $v1, $v1, 0x6f96
    v0 = v1 + v0;                                               // 0x00551dc4: addu $v0, $v1, $v0
    a1 = *(uint8_t*)(v0);                                       // 0x00551dc8: lbu $a1, 0($v0)
    func_005abda0();  // 5abda0                                 // 0x00551dcc: jal 0x5abda0
    a2 = 0;                                                     // 0x00551dd0: move $a2, $zero
    goto label_0x551e70;                                        // 0x00551dd4: b 0x551e70
    /* nop */                                                   // 0x00551dd8: nop 
label_0x551ddc:
    if (v1 == 0) goto label_0x551df0;                           // 0x00551ddc: beqz $v1, 0x551df0
    a0 = 1;                                                     // 0x00551de0: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00551de4: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = a0;                                 // 0x00551de8: sb $a0, 4($s1)
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x00551dec: sh $v1, 0x12($s1)
label_0x551df0:
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x00551df0: lwc1 $f2, 0($s3)
    a2 = s1 + 0x50;                                             // 0x00551df4: addiu $a2, $s1, 0x50
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00551df8: lwc1 $f1, 4($s3)
    a1 = 8;                                                     // 0x00551dfc: addiu $a1, $zero, 8
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00551e00: lwc1 $f0, 8($s3)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00551e04: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00551e08: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00551e0c: swc1 $f0, 0x40($s1)
label_0x551e10:
    a0 = *(int32_t*)(s4);                                       // 0x00551e10: lw $a0, 0($s4)
    a1 = a1 + -1;                                               // 0x00551e14: addiu $a1, $a1, -1
    v1 = *(int32_t*)((s4) + 4);                                 // 0x00551e18: lw $v1, 4($s4)
    *(uint32_t*)(a2) = a0;                                      // 0x00551e1c: sw $a0, 0($a2)
    s4 = s4 + 8;                                                // 0x00551e20: addiu $s4, $s4, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00551e24: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x551e10;                            // 0x00551e28: bgtz $a1, 0x551e10
    a2 = a2 + 8;                                                // 0x00551e2c: addiu $a2, $a2, 8
    v1 = 0x10 << 16;                                            // 0x00551e30: lui $v1, 0x10
    v1 = a3 & v1;                                               // 0x00551e34: and $v1, $a3, $v1
    if (v1 == 0) goto label_0x551e54;                           // 0x00551e38: beqz $v1, 0x551e54
    /* nop */                                                   // 0x00551e3c: nop 
    a0 = 0xf;                                                   // 0x00551e40: addiu $a0, $zero, 0xf
    v1 = -1;                                                    // 0x00551e44: addiu $v1, $zero, -1
    *(uint8_t*)((s1) + 4) = a0;                                 // 0x00551e48: sb $a0, 4($s1)
    *(uint8_t*)((s1) + 5) = s6;                                 // 0x00551e4c: sb $s6, 5($s1)
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x00551e50: sh $v1, 0x12($s1)
label_0x551e54:
    v1 = 0x72 << 16;                                            // 0x00551e54: lui $v1, 0x72
    a0 = s1;                                                    // 0x00551e58: move $a0, $s1
    v1 = 0x00726f96;  // v1 + 0x6f96                            // 0x00551e5c: addiu $v1, $v1, 0x6f96
    v0 = v1 + v0;                                               // 0x00551e60: addu $v0, $v1, $v0
    a1 = *(uint8_t*)(v0);                                       // 0x00551e64: lbu $a1, 0($v0)
    func_005abda0();  // 5abda0                                 // 0x00551e68: jal 0x5abda0
    a2 = 0;                                                     // 0x00551e6c: move $a2, $zero
label_0x551e70:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00551e70: ld $ra, 0x70($sp)
label_0x551e74:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00551e74: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00551e78: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00551e7c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00551e80: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00551e84: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00551e88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551e8c: lq $s0, 0($sp)
    return;                                                     // 0x00551e90: jr $ra
    sp = sp + 0x80;                                             // 0x00551e94: addiu $sp, $sp, 0x80
}