void func_00612ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00612ae0: addiu $sp, $sp, -0x90
    v1 = 1;                                                     // 0x00612ae4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00612ae8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00612aec: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00612af0: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00612af4: move $s1, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00612af8: swc1 $f21, 4($sp)
    s0 = a1;                                                    // 0x00612afc: move $s0, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00612b00: swc1 $f20, 0($sp)
    a0 = *(uint8_t*)((a0) + 0xbb4);                             // 0x00612b04: lbu $a0, 0xbb4($a0)
    FPU_F21 = FPU_F12;                                          // 0x00612b08: mov.s $f21, $f12
    if (a0 == v1) goto label_0x612ddc;                          // 0x00612b0c: beq $a0, $v1, 0x612ddc
    FPU_F20 = FPU_F13;                                          // 0x00612b10: mov.s $f20, $f13
    if (s0 != 0) goto label_0x612b24;                           // 0x00612b14: bnez $s0, 0x612b24
    /* nop */                                                   // 0x00612b18: nop 
    goto label_0x612de0;                                        // 0x00612b1c: b 0x612de0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00612b20: ld $ra, 0x30($sp)
label_0x612b24:
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x00612b24: lw $v1, 0xcb0($s1)
    v1 = v1 & 0x20;                                             // 0x00612b28: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x612c28;                           // 0x00612b2c: beqz $v1, 0x612c28
    /* nop */                                                   // 0x00612b30: nop 
    v1 = *(int16_t*)((s1) + 0xc4e);                             // 0x00612b34: lh $v1, 0xc4e($s1)
    v1 = v1 + -1;                                               // 0x00612b38: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc4e) = v1;                            // 0x00612b3c: sh $v1, 0xc4e($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00612b40: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00612b44: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x612c14;                            // 0x00612b48: bltz $v1, 0x612c14
    /* nop */                                                   // 0x00612b4c: nop 
    a1 = 0;                                                     // 0x00612b50: move $a1, $zero
label_0x612b54:
    a0 = (int64_t)a1 << 0x38;                                   // 0x00612b54: dsll32 $a0, $a1, 0x18
    v1 = a1 + 1;                                                // 0x00612b58: addiu $v1, $a1, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00612b5c: dsra32 $a0, $a0, 0x18
    a1 = (int64_t)v1 << 0x38;                                   // 0x00612b60: dsll32 $a1, $v1, 0x18
    a0 = a0 << 1;                                               // 0x00612b64: sll $a0, $a0, 1
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00612b68: dsra32 $a1, $a1, 0x18
    a0 = s1 + a0;                                               // 0x00612b6c: addu $a0, $s1, $a0
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x00612b70: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x612b54;                           // 0x00612b74: bnez $v1, 0x612b54
    *(uint16_t*)((a0) + 0xc00) = 0;                             // 0x00612b78: sh $zero, 0xc00($a0)
    a1 = 0;                                                     // 0x00612b7c: move $a1, $zero
label_0x612b80:
    a0 = (int64_t)a1 << 0x38;                                   // 0x00612b80: dsll32 $a0, $a1, 0x18
    v1 = a1 + 1;                                                // 0x00612b84: addiu $v1, $a1, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00612b88: dsra32 $a0, $a0, 0x18
    a1 = (int64_t)v1 << 0x38;                                   // 0x00612b8c: dsll32 $a1, $v1, 0x18
    a0 = a0 << 1;                                               // 0x00612b90: sll $a0, $a0, 1
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00612b94: dsra32 $a1, $a1, 0x18
    a0 = s1 + a0;                                               // 0x00612b98: addu $a0, $s1, $a0
    v1 = (a1 < 0xa) ? 1 : 0;                                    // 0x00612b9c: slti $v1, $a1, 0xa
    if (v1 != 0) goto label_0x612b80;                           // 0x00612ba0: bnez $v1, 0x612b80
    *(uint16_t*)((a0) + 0xc14) = 0;                             // 0x00612ba4: sh $zero, 0xc14($a0)
    a1 = 0;                                                     // 0x00612ba8: move $a1, $zero
label_0x612bac:
    a0 = (int64_t)a1 << 0x38;                                   // 0x00612bac: dsll32 $a0, $a1, 0x18
    v1 = a1 + 1;                                                // 0x00612bb0: addiu $v1, $a1, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00612bb4: dsra32 $a0, $a0, 0x18
    a1 = (int64_t)v1 << 0x38;                                   // 0x00612bb8: dsll32 $a1, $v1, 0x18
    a0 = a0 << 1;                                               // 0x00612bbc: sll $a0, $a0, 1
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00612bc0: dsra32 $a1, $a1, 0x18
    a0 = s1 + a0;                                               // 0x00612bc4: addu $a0, $s1, $a0
    v1 = (a1 < 0xa) ? 1 : 0;                                    // 0x00612bc8: slti $v1, $a1, 0xa
    if (v1 != 0) goto label_0x612bac;                           // 0x00612bcc: bnez $v1, 0x612bac
    *(uint16_t*)((a0) + 0xc28) = 0;                             // 0x00612bd0: sh $zero, 0xc28($a0)
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x00612bd4: lbu $v1, 0xc43($s1)
    a0 = 0x1fff;                                                // 0x00612bd8: addiu $a0, $zero, 0x1fff
    v1 = v1 & 3;                                                // 0x00612bdc: andi $v1, $v1, 3
    v1 = v1 << 1;                                               // 0x00612be0: sll $v1, $v1, 1
    v1 = v1 + s1;                                               // 0x00612be4: addu $v1, $v1, $s1
    *(uint16_t*)((v1) + 0xc00) = a0;                            // 0x00612be8: sh $a0, 0xc00($v1)
    v1 = *(int16_t*)((s1) + 0xc50);                             // 0x00612bec: lh $v1, 0xc50($s1)
    v1 = v1 + -1;                                               // 0x00612bf0: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc50) = v1;                            // 0x00612bf4: sh $v1, 0xc50($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00612bf8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00612bfc: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x612ddc;                           // 0x00612c00: bgez $v1, 0x612ddc
    /* nop */                                                   // 0x00612c04: nop 
    *(uint16_t*)((s1) + 0xc50) = 0;                             // 0x00612c08: sh $zero, 0xc50($s1)
    goto label_0x612ddc;                                        // 0x00612c0c: b 0x612ddc
    /* nop */                                                   // 0x00612c10: nop 
label_0x612c14:
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x00612c14: lw $a0, 0xcb0($s1)
    v1 = -0x21;                                                 // 0x00612c18: addiu $v1, $zero, -0x21
    v1 = a0 & v1;                                               // 0x00612c1c: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x00612c20: sw $v1, 0xcb0($s1)
    *(uint16_t*)((s1) + 0xc4e) = 0;                             // 0x00612c24: sh $zero, 0xc4e($s1)
label_0x612c28:
    *(uint16_t*)((s1) + 0xc50) = 0;                             // 0x00612c28: sh $zero, 0xc50($s1)
    v1 = a2 & 0xff;                                             // 0x00612c2c: andi $v1, $a2, 0xff
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x00612c30: lw $a0, 0x34($s1)
    v1 = v1 << 2;                                               // 0x00612c34: sll $v1, $v1, 2
    a2 = sp + 0x40;                                             // 0x00612c38: addiu $a2, $sp, 0x40
    a1 = 8;                                                     // 0x00612c3c: addiu $a1, $zero, 8
    v1 = v1 + a0;                                               // 0x00612c40: addu $v1, $v1, $a0
    a3 = *(int32_t*)((v1) + 0x820);                             // 0x00612c44: lw $a3, 0x820($v1)
label_0x612c48:
    a0 = *(int32_t*)(a3);                                       // 0x00612c48: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x00612c4c: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00612c50: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x00612c54: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00612c58: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00612c5c: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x612c48;                            // 0x00612c60: bgtz $a1, 0x612c48
    a2 = a2 + 8;                                                // 0x00612c64: addiu $a2, $a2, 8
    FPU_F2 = *(float*)((sp) + 0x70);  // Load float             // 0x00612c68: lwc1 $f2, 0x70($sp)
    v1 = -1;                                                    // 0x00612c6c: addiu $v1, $zero, -1
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x00612c70: lwc1 $f1, 0x74($sp)
    g_0024b160 = v1;  // Global at 0x0024b160 (gp-0x5f90)       // 0x00612c74: sh $v1, -0x5f90($gp)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x00612c78: lwc1 $f0, 0x78($sp)
    v1 = 0x7fff;                                                // 0x00612c7c: addiu $v1, $zero, 0x7fff
    g_0024b15c = v1;  // Global at 0x0024b15c (gp-0x5f94)       // 0x00612c80: sh $v1, -0x5f94($gp)
    a2 = 0;                                                     // 0x00612c84: move $a2, $zero
    *(float*)((sp) + 0x80) = FPU_F2;  // Store float            // 0x00612c88: swc1 $f2, 0x80($sp)
    *(float*)((sp) + 0x84) = FPU_F1;  // Store float            // 0x00612c8c: swc1 $f1, 0x84($sp)
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x00612c90: swc1 $f0, 0x88($sp)
    a1 = 0x75 << 16;                                            // 0x00612c94: lui $a1, 0x75
    a1 = 0x00756ff0;  // a1 + 0x6ff0                            // 0x00612c98: addiu $a1, $a1, 0x6ff0
    a0 = (int64_t)a2 << 0x38;                                   // 0x00612c9c: dsll32 $a0, $a2, 0x18
label_0x612ca0:
    t0 = 0;                                                     // 0x00612ca0: move $t0, $zero
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00612ca4: dsra32 $a0, $a0, 0x18
    v1 = a0 << 2;                                               // 0x00612ca8: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x00612cac: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00612cb0: sll $v1, $v1, 2
    a3 = a1 + v1;                                               // 0x00612cb4: addu $a3, $a1, $v1
label_0x612cb8:
    a0 = (int64_t)t0 << 0x38;                                   // 0x00612cb8: dsll32 $a0, $t0, 0x18
    v1 = t0 + 1;                                                // 0x00612cbc: addiu $v1, $t0, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00612cc0: dsra32 $a0, $a0, 0x18
    t0 = (int64_t)v1 << 0x38;                                   // 0x00612cc4: dsll32 $t0, $v1, 0x18
    a0 = a0 << 1;                                               // 0x00612cc8: sll $a0, $a0, 1
    t0 = (int64_t)t0 >> 0x38;                                   // 0x00612ccc: dsra32 $t0, $t0, 0x18
    a0 = a3 + a0;                                               // 0x00612cd0: addu $a0, $a3, $a0
    v1 = (t0 < 0xa) ? 1 : 0;                                    // 0x00612cd4: slti $v1, $t0, 0xa
    if (v1 != 0) goto label_0x612cb8;                           // 0x00612cd8: bnez $v1, 0x612cb8
    *(uint16_t*)(a0) = 0;                                       // 0x00612cdc: sh $zero, 0($a0)
    v1 = a2 + 1;                                                // 0x00612ce0: addiu $v1, $a2, 1
    a2 = (int64_t)v1 << 0x38;                                   // 0x00612ce4: dsll32 $a2, $v1, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x00612ce8: dsra32 $a2, $a2, 0x18
    v1 = (a2 < 3) ? 1 : 0;                                      // 0x00612cec: slti $v1, $a2, 3
    if (v1 != 0) goto label_0x612ca0;                           // 0x00612cf0: bnez $v1, 0x612ca0
    a0 = (int64_t)a2 << 0x38;                                   // 0x00612cf4: dsll32 $a0, $a2, 0x18
    v1 = *(uint8_t*)((s1) + 0xbbc);                             // 0x00612cf8: lbu $v1, 0xbbc($s1)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00612cfc: sltiu $at, $v1, 6
    if (at == 0) goto label_0x612ddc;                           // 0x00612d00: beqz $at, 0x612ddc
    /* nop */                                                   // 0x00612d04: nop 
    a0 = 0x75 << 16;                                            // 0x00612d08: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00612d0c: sll $v1, $v1, 2
    a0 = 0x00753090;  // a0 + 0x3090                            // 0x00612d10: addiu $a0, $a0, 0x3090
    v1 = v1 + a0;                                               // 0x00612d14: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00612d18: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00612d1c: jr $v1
    /* nop */                                                   // 0x00612d20: nop 
label_0x612d24:
    a0 = s1;                                                    // 0x00612d24: move $a0, $s1
    a1 = s0;                                                    // 0x00612d28: move $a1, $s0
    FPU_F12 = FPU_F21;                                          // 0x00612d2c: mov.s $f12, $f21
    a2 = sp + 0x80;                                             // 0x00612d30: addiu $a2, $sp, 0x80
    func_00612fe0();  // 612fe0                                 // 0x00612d34: jal 0x612fe0
    FPU_F13 = FPU_F20;                                          // 0x00612d38: mov.s $f13, $f20
    a0 = s1;                                                    // 0x00612d3c: move $a0, $s1
    a1 = s0;                                                    // 0x00612d40: move $a1, $s0
    FPU_F12 = FPU_F21;                                          // 0x00612d44: mov.s $f12, $f21
    a2 = sp + 0x80;                                             // 0x00612d48: addiu $a2, $sp, 0x80
    func_00612e00();  // 612e00                                 // 0x00612d4c: jal 0x612e00
    FPU_F13 = FPU_F20;                                          // 0x00612d50: mov.s $f13, $f20
    a0 = s1;                                                    // 0x00612d54: move $a0, $s1
    a1 = s0;                                                    // 0x00612d58: move $a1, $s0
    FPU_F12 = FPU_F21;                                          // 0x00612d5c: mov.s $f12, $f21
    a2 = sp + 0x80;                                             // 0x00612d60: addiu $a2, $sp, 0x80
    func_00613180();  // 613180                                 // 0x00612d64: jal 0x613180
    FPU_F13 = FPU_F20;                                          // 0x00612d68: mov.s $f13, $f20
    goto label_0x612ddc;                                        // 0x00612d6c: b 0x612ddc
    /* nop */                                                   // 0x00612d70: nop 
label_0x612d74:
    a0 = s1;                                                    // 0x00612d74: move $a0, $s1
    a1 = s0;                                                    // 0x00612d78: move $a1, $s0
    FPU_F12 = FPU_F21;                                          // 0x00612d7c: mov.s $f12, $f21
    a2 = sp + 0x80;                                             // 0x00612d80: addiu $a2, $sp, 0x80
    func_00612fe0();  // 612fe0                                 // 0x00612d84: jal 0x612fe0
    FPU_F13 = FPU_F20;                                          // 0x00612d88: mov.s $f13, $f20
label_0x612d8c:
    a0 = s1;                                                    // 0x00612d8c: move $a0, $s1
    a1 = s0;                                                    // 0x00612d90: move $a1, $s0
    FPU_F12 = FPU_F21;                                          // 0x00612d94: mov.s $f12, $f21
    a2 = sp + 0x80;                                             // 0x00612d98: addiu $a2, $sp, 0x80
    func_00612e00();  // 612e00                                 // 0x00612d9c: jal 0x612e00
    FPU_F13 = FPU_F20;                                          // 0x00612da0: mov.s $f13, $f20
    goto label_0x612ddc;                                        // 0x00612da4: b 0x612ddc
    /* nop */                                                   // 0x00612da8: nop 
label_0x612dac:
    a0 = s1;                                                    // 0x00612dac: move $a0, $s1
    a1 = s0;                                                    // 0x00612db0: move $a1, $s0
    FPU_F12 = FPU_F21;                                          // 0x00612db4: mov.s $f12, $f21
    a2 = sp + 0x80;                                             // 0x00612db8: addiu $a2, $sp, 0x80
    func_00612fe0();  // 612fe0                                 // 0x00612dbc: jal 0x612fe0
    FPU_F13 = FPU_F20;                                          // 0x00612dc0: mov.s $f13, $f20
label_0x612dc4:
    a0 = s1;                                                    // 0x00612dc4: move $a0, $s1
    a1 = s0;                                                    // 0x00612dc8: move $a1, $s0
    FPU_F12 = FPU_F21;                                          // 0x00612dcc: mov.s $f12, $f21
    a2 = sp + 0x80;                                             // 0x00612dd0: addiu $a2, $sp, 0x80
    func_00613180();  // 613180                                 // 0x00612dd4: jal 0x613180
    FPU_F13 = FPU_F20;                                          // 0x00612dd8: mov.s $f13, $f20
label_0x612ddc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00612ddc: ld $ra, 0x30($sp)
label_0x612de0:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00612de0: lwc1 $f21, 4($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00612de4: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00612de8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00612dec: lq $s0, 0x10($sp)
    return;                                                     // 0x00612df0: jr $ra
    sp = sp + 0x90;                                             // 0x00612df4: addiu $sp, $sp, 0x90
}