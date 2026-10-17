void func_00701bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00701bc0: lw $v1, 0xcb0($a0)
    v0 = 0x0024a578;  // gp-0x6b78                              // 0x00701bc4: addiu $v0, $gp, -0x6b78
    v1 = v1 | 1;                                                // 0x00701bc8: ori $v1, $v1, 1
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00701bcc: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00701bd0: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00701bd4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00701bd8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00701bdc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00701be0: jr $v0
    /* nop */                                                   // 0x00701be4: nop 
    /* nop */                                                   // 0x00701be8: nop 
    /* nop */                                                   // 0x00701bec: nop 
    sp = sp + -0xb0;                                            // 0x00701bf0: addiu $sp, $sp, -0xb0
    a2 = 0xff;                                                  // 0x00701bf4: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701bf8: sd $ra, 0x10($sp)
    v0 = 2;                                                     // 0x00701bfc: addiu $v0, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x00701c00: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00701c04: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x00701c08: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00701c0c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x00701c10: sb $a2, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x00701c14: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x00701c18: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x00701c1c: sb $v1, 0x115($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00701c20: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00701c24: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00701c28: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x00701c2c: lw $v1, 0x11c($a0)
    g_0024b2c0 = v1;  // Global at 0x0024b2c0 (gp-0x5e30)       // 0x00701c30: sw $v1, -0x5e30($gp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00701c34: lbu $a1, 0xa($a0)
    if (a1 == v0) goto label_0x701e2c;                          // 0x00701c38: beq $a1, $v0, 0x701e2c
    s0 = a0;                                                    // 0x00701c3c: move $s0, $a0
    v0 = 1;                                                     // 0x00701c40: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x701dc8;                          // 0x00701c44: beq $a1, $v0, 0x701dc8
    v0 = 0x3f80 << 16;                                          // 0x00701c48: lui $v0, 0x3f80
    if (a1 == a2) goto label_0x701c74;                          // 0x00701c4c: beq $a1, $a2, 0x701c74
    /* nop */                                                   // 0x00701c50: nop 
    if (a1 == 0) goto label_0x701c64;                           // 0x00701c54: beqz $a1, 0x701c64
    /* nop */                                                   // 0x00701c58: nop 
    goto label_0x701ed0;                                        // 0x00701c5c: b 0x701ed0
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x00701c60: lhu $a1, 0x546($s0)
label_0x701c64:
    func_00615060();  // 615060                                 // 0x00701c64: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00701c68: lbu $a1, 3($s0)
    func_0063aa50();  // 63aa50                                 // 0x00701c6c: jal 0x63aa50
    a0 = g_0024b2c0;  // Global at 0x0024b2c0 (gp-0x5e30)       // 0x00701c70: lw $a0, -0x5e30($gp)
label_0x701c74:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00701c74: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x00701c78: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x701ca0;                          // 0x00701c7c: bne $v1, $v0, 0x701ca0
    v0 = 0x46;                                                  // 0x00701c80: addiu $v0, $zero, 0x46
    a1 = 1;                                                     // 0x00701c84: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00701c88: sb $v0, 0xc54($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00701c8c: lbu $v0, 9($s0)
    if (v0 != a1) goto label_0x701ca0;                          // 0x00701c90: bne $v0, $a1, 0x701ca0
    a0 = 0x5b;                                                  // 0x00701c94: addiu $a0, $zero, 0x5b
    func_005433f0();  // 5433f0                                 // 0x00701c98: jal 0x5433f0
    /* nop */                                                   // 0x00701c9c: nop 
label_0x701ca0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00701ca0: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x00701ca4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x701d1c;                          // 0x00701ca8: bne $v1, $v0, 0x701d1c
    v0 = 1;                                                     // 0x00701cac: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00701cb0: lw $v0, 0x34($s0)
    a1 = sp + 0x60;                                             // 0x00701cb4: addiu $a1, $sp, 0x60
    a0 = 8;                                                     // 0x00701cb8: addiu $a0, $zero, 8
    a2 = *(int32_t*)((v0) + 0x86c);                             // 0x00701cbc: lw $a2, 0x86c($v0)
label_0x701cc0:
    v1 = *(int32_t*)(a2);                                       // 0x00701cc0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00701cc4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00701cc8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00701ccc: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00701cd0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00701cd4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x701cc0;                            // 0x00701cd8: bgtz $a0, 0x701cc0
    a1 = a1 + 8;                                                // 0x00701cdc: addiu $a1, $a1, 8
    FPU_F2 = *(float*)((sp) + 0x90);  // Load float             // 0x00701ce0: lwc1 $f2, 0x90($sp)
    a0 = sp + 0xa0;                                             // 0x00701ce4: addiu $a0, $sp, 0xa0
    FPU_F1 = *(float*)((sp) + 0x94);  // Load float             // 0x00701ce8: lwc1 $f1, 0x94($sp)
    a1 = 2;                                                     // 0x00701cec: addiu $a1, $zero, 2
    FPU_F0 = *(float*)((sp) + 0x98);  // Load float             // 0x00701cf0: lwc1 $f0, 0x98($sp)
    FPU_F12 = *(float*)((gp) + -0x7e4c);  // Load float         // 0x00701cf4: lwc1 $f12, -0x7e4c($gp)
    *(float*)((sp) + 0xa0) = FPU_F2;  // Store float            // 0x00701cf8: swc1 $f2, 0xa0($sp)
    *(float*)((sp) + 0xa4) = FPU_F1;  // Store float            // 0x00701cfc: swc1 $f1, 0xa4($sp)
    func_005b0540();  // 5b0540                                 // 0x00701d00: jal 0x5b0540
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x00701d04: swc1 $f0, 0xa8($sp)
    a0 = s0;                                                    // 0x00701d08: move $a0, $s0
    a1 = 0xa;                                                   // 0x00701d0c: addiu $a1, $zero, 0xa
    func_001b8a80();  // 1b8a80                                 // 0x00701d10: jal 0x1b8a80
    a2 = 0;                                                     // 0x00701d14: move $a2, $zero
    v0 = 1;                                                     // 0x00701d18: addiu $v0, $zero, 1
label_0x701d1c:
    v1 = 0x76 << 16;                                            // 0x00701d1c: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00701d20: sb $v0, 0xa($s0)
    v1 = 0x0076064c;  // v1 + 0x64c                             // 0x00701d24: addiu $v1, $v1, 0x64c
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00701d28: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00701d2c: lui $v0, 0x76
    a2 = -1;                                                    // 0x00701d30: addiu $a2, $zero, -1
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00701d34: addiu $v0, $v0, 0x675
    at = 0x72 << 16;                                            // 0x00701d38: lui $at, 0x72
    a0 = a1 << 1;                                               // 0x00701d3c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00701d40: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00701d44: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00701d48: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = a2;                                      // 0x00701d4c: sh $a2, 0($v1)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00701d50: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x00701d54: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00701d58: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00701d5c: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x00701d60: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x00701d64: lbu $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x00701d68: ori $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x00701d6c: sb $v0, 0($v1)
    v1 = g_0071a0d4;  // Global at 0x0071a0d4                   // 0x00701d70: lh $v1, -0x5f2c($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00701d74: lhu $v0, 0x1f2($s0)
    if (v1 != v0) goto label_0x701da0;                          // 0x00701d78: bne $v1, $v0, 0x701da0
    v0 = 0x4120 << 16;                                          // 0x00701d7c: lui $v0, 0x4120
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00701d80: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x00701d84: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00701d88: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00701d8c: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x00701d90: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x00701d94: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x00701d98: addiu $a0, $v0, 0x40
    v0 = 0x4120 << 16;                                          // 0x00701d9c: lui $v0, 0x4120
label_0x701da0:
    a0 = s0;                                                    // 0x00701da0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00701da4: mtc1 $zero, $f12
    a1 = 0xa;                                                   // 0x00701da8: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00701dac: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x00701db0: jal 0x701f10
    a2 = 0;                                                     // 0x00701db4: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x00701db8: jal 0x55ef80
    a0 = s0;                                                    // 0x00701dbc: move $a0, $s0
    goto label_0x701ef4;                                        // 0x00701dc0: b 0x701ef4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701dc4: ld $ra, 0x10($sp)
label_0x701dc8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00701dc8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00701dcc: jal 0x55eb00
    /* nop */                                                   // 0x00701dd0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00701dd4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4387 << 16;                                          // 0x00701dd8: lui $v1, 0x4387
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00701ddc: mtc1 $v1, $f0
    /* nop */                                                   // 0x00701de0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00701de4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x701e0c;                          // 0x00701de8: bc1t 0x701e0c
    v1 = 0x42a0 << 16;                                          // 0x00701dec: lui $v1, 0x42a0
    v0 = 0xc2aa << 16;                                          // 0x00701df0: lui $v0, 0xc2aa
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00701df4: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x00701df8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00701dfc: mtc1 $v0, $f13
    a1 = 1;                                                     // 0x00701e00: addiu $a1, $zero, 1
    func_00702c10();  // 702c10                                 // 0x00701e04: jal 0x702c10
    a2 = 0x64;                                                  // 0x00701e08: addiu $a2, $zero, 0x64
label_0x701e0c:
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x00701e0c: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x00701e10: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x701ef0;                           // 0x00701e14: beqz $v1, 0x701ef0
    /* nop */                                                   // 0x00701e18: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00701e1c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00701e20: addiu $v1, $v1, 1
    goto label_0x701ef0;                                        // 0x00701e24: b 0x701ef0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00701e28: sb $v1, 0xa($s0)
label_0x701e2c:
    at = 0x49 << 16;                                            // 0x00701e2c: lui $at, 0x49
    v1 = 0x20 << 16;                                            // 0x00701e30: lui $v1, 0x20
    v0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x00701e34: lw $v0, -8($at)
    v0 = v0 & v1;                                               // 0x00701e38: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x701ecc;                           // 0x00701e3c: beqz $v0, 0x701ecc
    at = 0x49 << 16;                                            // 0x00701e40: lui $at, 0x49
    v0 = g_00490038;  // Global at 0x00490038                   // 0x00701e44: lw $v0, 0x38($at)
    v0 = v0 & v1;                                               // 0x00701e48: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x701ecc;                           // 0x00701e4c: bnez $v0, 0x701ecc
    v0 = a1 + 1;                                                // 0x00701e50: addiu $v0, $a1, 1
    a0 = 8;                                                     // 0x00701e54: addiu $a0, $zero, 8
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00701e58: sb $v0, 0xa($s0)
    a1 = sp + 0x20;                                             // 0x00701e5c: addiu $a1, $sp, 0x20
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00701e60: lw $v0, 0x34($s0)
    a2 = *(int32_t*)((v0) + 0x86c);                             // 0x00701e64: lw $a2, 0x86c($v0)
label_0x701e68:
    v1 = *(int32_t*)(a2);                                       // 0x00701e68: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00701e6c: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00701e70: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00701e74: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00701e78: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00701e7c: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x701e68;                            // 0x00701e80: bgtz $a0, 0x701e68
    a1 = a1 + 8;                                                // 0x00701e84: addiu $a1, $a1, 8
    FPU_F2 = *(float*)((sp) + 0x50);  // Load float             // 0x00701e88: lwc1 $f2, 0x50($sp)
    a0 = sp + 0xa0;                                             // 0x00701e8c: addiu $a0, $sp, 0xa0
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x00701e90: lwc1 $f1, 0x54($sp)
    a1 = 2;                                                     // 0x00701e94: addiu $a1, $zero, 2
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x00701e98: lwc1 $f0, 0x58($sp)
    FPU_F12 = *(float*)((gp) + -0x7e4c);  // Load float         // 0x00701e9c: lwc1 $f12, -0x7e4c($gp)
    *(float*)((sp) + 0xa0) = FPU_F2;  // Store float            // 0x00701ea0: swc1 $f2, 0xa0($sp)
    *(float*)((sp) + 0xa4) = FPU_F1;  // Store float            // 0x00701ea4: swc1 $f1, 0xa4($sp)
    func_005b0540();  // 5b0540                                 // 0x00701ea8: jal 0x5b0540
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x00701eac: swc1 $f0, 0xa8($sp)
    a0 = s0;                                                    // 0x00701eb0: move $a0, $s0
    a1 = 0xa;                                                   // 0x00701eb4: addiu $a1, $zero, 0xa
    func_001b8a80();  // 1b8a80                                 // 0x00701eb8: jal 0x1b8a80
    a2 = 0;                                                     // 0x00701ebc: move $a2, $zero
    a0 = 0x5b;                                                  // 0x00701ec0: addiu $a0, $zero, 0x5b
    func_005433f0();  // 5433f0                                 // 0x00701ec4: jal 0x5433f0
    a1 = 1;                                                     // 0x00701ec8: addiu $a1, $zero, 1
label_0x701ecc:
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x00701ecc: lhu $a1, 0x546($s0)
label_0x701ed0:
    v0 = 0x3f80 << 16;                                          // 0x00701ed0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00701ed4: mtc1 $v0, $f12
    v1 = 0xff;                                                  // 0x00701ed8: addiu $v1, $zero, 0xff
    a0 = s0;                                                    // 0x00701edc: move $a0, $s0
    v0 = a1 | 1;                                                // 0x00701ee0: ori $v0, $a1, 1
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00701ee4: sh $v0, 0x546($s0)
    func_0055eb00();  // 55eb00                                 // 0x00701ee8: jal 0x55eb00
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x00701eec: sb $v1, 0xc55($s0)
label_0x701ef0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701ef0: ld $ra, 0x10($sp)
label_0x701ef4:
    s0 = *(vec128_t*)(sp);                                      // 0x00701ef4: lq $s0, 0($sp)
    return;                                                     // 0x00701ef8: jr $ra
    sp = sp + 0xb0;                                             // 0x00701efc: addiu $sp, $sp, 0xb0
}