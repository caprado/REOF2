void func_00618ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00618ba0: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x00618ba4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00618ba8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00618bac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00618bb0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00618bb4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00618bb8: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00618bbc: move $s1, $zero
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00618bc0: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x00618bc4: lbu $s0, 0xa($a0)
    v1 = v1 | 8;                                                // 0x00618bc8: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00618bcc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00618bd0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00618bd4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x618c38;                           // 0x00618bd8: beqz $v0, 0x618c38
    /* nop */                                                   // 0x00618bdc: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00618be0: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x00618be4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00618be8: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x00618bec: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00618bf0: move $a0, $s2
    v1 = a1 & v1;                                               // 0x00618bf4: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00618bf8: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00618bfc: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00618c00: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00618c04: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00618c08: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00618c0c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x00618c10: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00618c14: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618c18: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00618c1c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00618c20: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00618c24: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00618c28: jal 0x55efb0
    a0 = s2;                                                    // 0x00618c2c: move $a0, $s2
    goto label_0x619164;                                        // 0x00618c30: b 0x619164
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00618c34: ld $ra, 0x30($sp)
label_0x618c38:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00618c38: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x618ce8;                           // 0x00618c3c: beqz $v1, 0x618ce8
    /* nop */                                                   // 0x00618c40: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x00618c44: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x00618c48: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x00618c4c: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x00618c50: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x00618c54: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x00618c58: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x00618c5c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00618c60: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00618c64: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00618c68: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00618c6c: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00618c70: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x00618c74: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x618c8c;                           // 0x00618c78: bnez $s1, 0x618c8c
    a0 = s1;                                                    // 0x00618c7c: move $a0, $s1
    v0 = 0xff;                                                  // 0x00618c80: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00618c84: sb $v0, 0xa($s2)
    a0 = s1;                                                    // 0x00618c88: move $a0, $s1
label_0x618c8c:
    func_00614dd0();  // 614dd0                                 // 0x00618c8c: jal 0x614dd0
    /* nop */                                                   // 0x00618c90: nop 
    if (v0 == 0) goto label_0x618cac;                           // 0x00618c94: beqz $v0, 0x618cac
    /* nop */                                                   // 0x00618c98: nop 
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x00618c9c: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x00618ca0: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x618cc4;                          // 0x00618ca4: bne $a0, $v1, 0x618cc4
    /* nop */                                                   // 0x00618ca8: nop 
label_0x618cac:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x00618cac: lbu $a0, 0xa($s2)
    v1 = 0xb;                                                   // 0x00618cb0: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x618cc4;                          // 0x00618cb4: beq $a0, $v1, 0x618cc4
    /* nop */                                                   // 0x00618cb8: nop 
    v1 = 0xff;                                                  // 0x00618cbc: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00618cc0: sb $v1, 0xa($s2)
label_0x618cc4:
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x00618cc4: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x618ce8;                           // 0x00618cc8: bnez $v1, 0x618ce8
    /* nop */                                                   // 0x00618ccc: nop 
    a0 = *(uint8_t*)((s1) + 0xc43);                             // 0x00618cd0: lbu $a0, 0xc43($s1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x00618cd4: lbu $v1, 3($s2)
    if (a0 == v1) goto label_0x618ce8;                          // 0x00618cd8: beq $a0, $v1, 0x618ce8
    /* nop */                                                   // 0x00618cdc: nop 
    v1 = 0xff;                                                  // 0x00618ce0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00618ce4: sb $v1, 0xa($s2)
label_0x618ce8:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x00618ce8: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x00618cec: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x618d04;                          // 0x00618cf0: beq $a0, $v1, 0x618d04
    /* nop */                                                   // 0x00618cf4: nop 
    a0 = s2;                                                    // 0x00618cf8: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x00618cfc: jal 0x65d140
    a1 = 1;                                                     // 0x00618d00: addiu $a1, $zero, 1
label_0x618d04:
    a2 = *(uint8_t*)((s2) + 0xa);                               // 0x00618d04: lbu $a2, 0xa($s2)
    v1 = 0xff;                                                  // 0x00618d08: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x6190d0;                          // 0x00618d0c: beq $a2, $v1, 0x6190d0
    /* nop */                                                   // 0x00618d10: nop 
    v1 = 0xb;                                                   // 0x00618d14: addiu $v1, $zero, 0xb
    if (a2 == v1) goto label_0x6190a4;                          // 0x00618d18: beq $a2, $v1, 0x6190a4
    /* nop */                                                   // 0x00618d1c: nop 
    a0 = 0xa;                                                   // 0x00618d20: addiu $a0, $zero, 0xa
    if (a2 == a0) goto label_0x619060;                          // 0x00618d24: beq $a2, $a0, 0x619060
    v1 = a2 + 1;                                                // 0x00618d28: addiu $v1, $a2, 1
    v1 = 5;                                                     // 0x00618d2c: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x61900c;                          // 0x00618d30: beq $a2, $v1, 0x61900c
    /* nop */                                                   // 0x00618d34: nop 
    v1 = 4;                                                     // 0x00618d38: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x618fe0;                          // 0x00618d3c: beq $a2, $v1, 0x618fe0
    /* nop */                                                   // 0x00618d40: nop 
    v1 = 3;                                                     // 0x00618d44: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x618f9c;                          // 0x00618d48: beq $a2, $v1, 0x618f9c
    v1 = a2 + 1;                                                // 0x00618d4c: addiu $v1, $a2, 1
    v1 = 2;                                                     // 0x00618d50: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x618f5c;                          // 0x00618d54: beq $a2, $v1, 0x618f5c
    a0 = s2 + 0x38;                                             // 0x00618d58: addiu $a0, $s2, 0x38
    a1 = 1;                                                     // 0x00618d5c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x618ed0;                          // 0x00618d60: beq $a2, $a1, 0x618ed0
    a0 = s2 + 0x38;                                             // 0x00618d64: addiu $a0, $s2, 0x38
    if (a2 == 0) goto label_0x618d7c;                           // 0x00618d68: beqz $a2, 0x618d7c
    v1 = a2 + 1;                                                // 0x00618d6c: addiu $v1, $a2, 1
    goto label_0x619140;                                        // 0x00618d70: b 0x619140
    /* nop */                                                   // 0x00618d74: nop 
    v1 = a2 + 1;                                                // 0x00618d78: addiu $v1, $a2, 1
label_0x618d7c:
    v0 = 0xb0;                                                  // 0x00618d7c: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00618d80: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x00618d84: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x00618d88: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x00618d8c: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x00618d90: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x00618d94: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x00618d98: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x00618d9c: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x00618da0: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x00618da4: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x00618da8: lbu $a0, 0x148($s2)
    s1 = v0;                                                    // 0x00618dac: move $s1, $v0
    if (s1 != 0) goto label_0x618e10;                           // 0x00618db0: bnez $s1, 0x618e10
    /* nop */                                                   // 0x00618db4: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00618db8: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x00618dbc: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00618dc0: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x00618dc4: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00618dc8: move $a0, $s2
    v1 = a1 & v1;                                               // 0x00618dcc: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00618dd0: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00618dd4: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00618dd8: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00618ddc: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00618de0: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00618de4: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x00618de8: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00618dec: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618df0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00618df4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00618df8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00618dfc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00618e00: jal 0x55efb0
    a0 = s2;                                                    // 0x00618e04: move $a0, $s2
    goto label_0x619160;                                        // 0x00618e08: b 0x619160
    /* nop */                                                   // 0x00618e0c: nop 
label_0x618e10:
    *(uint32_t*)((s2) + 0xb3c) = s1;                            // 0x00618e10: sw $s1, 0xb3c($s2)
    v0 = 1;                                                     // 0x00618e14: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00618e18: lbu $v1, 0xbb0($s1)
    a0 = s2;                                                    // 0x00618e1c: move $a0, $s2
    a1 = s1;                                                    // 0x00618e20: move $a1, $s1
    a2 = 0;                                                     // 0x00618e24: move $a2, $zero
    *(uint8_t*)((s2) + 0xb35) = v1;                             // 0x00618e28: sb $v1, 0xb35($s2)
    *(uint8_t*)((s1) + 0xb34) = v0;                             // 0x00618e2c: sb $v0, 0xb34($s1)
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x00618e30: sb $v0, 0xb36($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x00618e34: lbu $v0, 3($s2)
    *(uint8_t*)((s1) + 0xb35) = v0;                             // 0x00618e38: sb $v0, 0xb35($s1)
    *(uint32_t*)((s1) + 0xb3c) = s2;                            // 0x00618e3c: sw $s2, 0xb3c($s1)
    *(uint32_t*)((s1) + 0xb40) = 0;                             // 0x00618e40: sw $zero, 0xb40($s1)
    *(uint32_t*)((s1) + 0xb44) = 0;                             // 0x00618e44: sw $zero, 0xb44($s1)
    func_00632c30();  // 632c30                                 // 0x00618e48: jal 0x632c30
    *(uint32_t*)((s1) + 0xb48) = 0;                             // 0x00618e4c: sw $zero, 0xb48($s1)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00618e50: sltu $v0, $zero, $v0
    a0 = s2 + 0x38;                                             // 0x00618e54: addiu $a0, $s2, 0x38
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x00618e58: sb $v0, 0xb($s2)
    func_00349ed0();  // 349ed0                                 // 0x00618e5c: jal 0x349ed0
    a1 = s1 + 0x38;                                             // 0x00618e60: addiu $a1, $s1, 0x38
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00618e64: sh $v0, 0x92($s2)
    a1 = 2;                                                     // 0x00618e68: addiu $a1, $zero, 2
    a2 = *(uint8_t*)((s2) + 0xb);                               // 0x00618e6c: lbu $a2, 0xb($s2)
    at = 0x31 << 16;                                            // 0x00618e70: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x00618e74: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x00618e78: addiu $v0, $zero, 0x3c
    a0 = s2;                                                    // 0x00618e7c: move $a0, $s2
    *(uint8_t*)((s1) + 0xb37) = a2;                             // 0x00618e80: sb $a2, 0xb37($s1)
    *(uint8_t*)((s1) + 0xb38) = a1;                             // 0x00618e84: sb $a1, 0xb38($s1)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00618e88: lbu $a1, 0x37ac($at)
    if (a1 == 0) v1 = v0;                                       // 0x00618e8c: movz $v1, $v0, $a1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x00618e90: sh $v1, 0xc($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x00618e94: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x00618e98: sw $zero, 0x4e8($s2)
    func_0055eff0();  // 55eff0                                 // 0x00618e9c: jal 0x55eff0
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x00618ea0: sw $zero, 0x4ec($s2)
    v0 = 0x4120 << 16;                                          // 0x00618ea4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00618ea8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618eac: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00618eb0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00618eb4: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x00618eb8: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x00618ebc: jal 0x55efb0
    a0 = s2;                                                    // 0x00618ec0: move $a0, $s2
    goto label_0x619140;                                        // 0x00618ec4: b 0x619140
    /* nop */                                                   // 0x00618ec8: nop 
    a0 = s2 + 0x38;                                             // 0x00618ecc: addiu $a0, $s2, 0x38
label_0x618ed0:
    func_00349ed0();  // 349ed0                                 // 0x00618ed0: jal 0x349ed0
    a1 = s1 + 0x38;                                             // 0x00618ed4: addiu $a1, $s1, 0x38
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00618ed8: sh $v0, 0x92($s2)
    v1 = *(uint8_t*)((s2) + 0xb36);                             // 0x00618edc: lbu $v1, 0xb36($s2)
    v0 = 0x62;                                                  // 0x00618ee0: addiu $v0, $zero, 0x62
    if (v1 != v0) goto label_0x618f38;                          // 0x00618ee4: bne $v1, $v0, 0x618f38
    /* nop */                                                   // 0x00618ee8: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00618eec: lbu $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618ef0: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00618ef4: lui $v0, 0x72
    a0 = s2;                                                    // 0x00618ef8: move $a0, $s2
    v0 = 0x0071e6a0;  // v0 + -0x1960                           // 0x00618efc: addiu $v0, $v0, -0x1960
    FPU_F13 = FPU_F12;                                          // 0x00618f00: mov.s $f13, $f12
    v1 = v1 + 1;                                                // 0x00618f04: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00618f08: sb $v1, 0xa($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x00618f0c: sb $zero, 0xb36($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00618f10: lbu $a1, 0xbb1($s2)
    v1 = a1 << 1;                                               // 0x00618f14: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00618f18: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x00618f1c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618f20: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618f24: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00618f28: jal 0x55efb0
    a0 = s2;                                                    // 0x00618f2c: move $a0, $s2
    goto label_0x619140;                                        // 0x00618f30: b 0x619140
    /* nop */                                                   // 0x00618f34: nop 
label_0x618f38:
    v0 = 0x3f80 << 16;                                          // 0x00618f38: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00618f3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00618f40: jal 0x55eb00
    a0 = s2;                                                    // 0x00618f44: move $a0, $s2
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x00618f48: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x00618f4c: sw $zero, 0x4e8($s2)
    goto label_0x619140;                                        // 0x00618f50: b 0x619140
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x00618f54: sw $zero, 0x4ec($s2)
    a0 = s2 + 0x38;                                             // 0x00618f58: addiu $a0, $s2, 0x38
label_0x618f5c:
    func_00349ed0();  // 349ed0                                 // 0x00618f5c: jal 0x349ed0
    a1 = s1 + 0x38;                                             // 0x00618f60: addiu $a1, $s1, 0x38
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00618f64: sh $v0, 0x92($s2)
    v0 = 0x3f80 << 16;                                          // 0x00618f68: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00618f6c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00618f70: jal 0x55eb00
    a0 = s2;                                                    // 0x00618f74: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x00618f78: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00618f7c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x619140;                           // 0x00618f80: blez $v1, 0x619140
    /* nop */                                                   // 0x00618f84: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00618f88: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x00618f8c: addiu $v1, $v1, 1
    goto label_0x619140;                                        // 0x00618f90: b 0x619140
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00618f94: sb $v1, 0xa($s2)
    v1 = a2 + 1;                                                // 0x00618f98: addiu $v1, $a2, 1
label_0x618f9c:
    v0 = 0x72 << 16;                                            // 0x00618f9c: lui $v0, 0x72
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00618fa0: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618fa4: mtc1 $zero, $f12
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00618fa8: lbu $a1, 0xbb1($s2)
    v0 = 0x0071e6a0;  // v0 + -0x1960                           // 0x00618fac: addiu $v0, $v0, -0x1960
    a0 = s2;                                                    // 0x00618fb0: move $a0, $s2
    FPU_F13 = FPU_F12;                                          // 0x00618fb4: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x00618fb8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00618fbc: addu $v1, $v1, $a1
    v1 = v1 + 1;                                                // 0x00618fc0: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x00618fc4: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618fc8: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618fcc: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00618fd0: jal 0x55efb0
    a0 = s2;                                                    // 0x00618fd4: move $a0, $s2
    goto label_0x619140;                                        // 0x00618fd8: b 0x619140
    /* nop */                                                   // 0x00618fdc: nop 
label_0x618fe0:
    v0 = a2 + 1;                                                // 0x00618fe0: addiu $v0, $a2, 1
    a0 = s2;                                                    // 0x00618fe4: move $a0, $s2
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00618fe8: sb $v0, 0xa($s2)
    func_0063bef0();  // 63bef0                                 // 0x00618fec: jal 0x63bef0
    a1 = 8;                                                     // 0x00618ff0: addiu $a1, $zero, 8
    v0 = 0x3f80 << 16;                                          // 0x00618ff4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00618ff8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00618ffc: jal 0x55eb00
    a0 = s2;                                                    // 0x00619000: move $a0, $s2
    goto label_0x619140;                                        // 0x00619004: b 0x619140
    /* nop */                                                   // 0x00619008: nop 
label_0x61900c:
    v1 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061900c: lbu $v1, 0xb36($s2)
    v0 = 0x63;                                                  // 0x00619010: addiu $v0, $zero, 0x63
    if (v1 != v0) goto label_0x619028;                          // 0x00619014: bne $v1, $v0, 0x619028
    v0 = 0x3f80 << 16;                                          // 0x00619018: lui $v0, 0x3f80
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061901c: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xa) = a0;                               // 0x00619020: sb $a0, 0xa($s2)
    v0 = 0x3f80 << 16;                                          // 0x00619024: lui $v0, 0x3f80
label_0x619028:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00619028: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061902c: jal 0x55eb00
    a0 = s2;                                                    // 0x00619030: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x00619034: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00619038: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061903c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x619140;                          // 0x00619040: bne $a0, $v1, 0x619140
    /* nop */                                                   // 0x00619044: nop 
    a0 = s2;                                                    // 0x00619048: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061904c: jal 0x63bef0
    a1 = 9;                                                     // 0x00619050: addiu $a1, $zero, 9
    goto label_0x619140;                                        // 0x00619054: b 0x619140
    /* nop */                                                   // 0x00619058: nop 
    v1 = a2 + 1;                                                // 0x0061905c: addiu $v1, $a2, 1
label_0x619060:
    v0 = 4;                                                     // 0x00619060: addiu $v0, $zero, 4
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00619064: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00619068: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061906c: sb $v0, 0xb36($s1)
    a0 = s2;                                                    // 0x00619070: move $a0, $s2
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00619074: lbu $a1, 0xbb1($s2)
    v0 = 0x72 << 16;                                            // 0x00619078: lui $v0, 0x72
    v0 = 0x0071e6a0;  // v0 + -0x1960                           // 0x0061907c: addiu $v0, $v0, -0x1960
    FPU_F13 = FPU_F12;                                          // 0x00619080: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x00619084: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00619088: addu $v1, $v1, $a1
    v1 = v1 + 2;                                                // 0x0061908c: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x00619090: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00619094: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00619098: addu $a1, $v0, $v1
    goto label_0x619140;                                        // 0x0061909c: b 0x619140
    /* nop */                                                   // 0x006190a0: nop 
label_0x6190a4:
    v0 = 0x3f80 << 16;                                          // 0x006190a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006190a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006190ac: jal 0x55eb00
    a0 = s2;                                                    // 0x006190b0: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x006190b4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006190b8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x619140;                           // 0x006190bc: blez $v1, 0x619140
    /* nop */                                                   // 0x006190c0: nop 
    v1 = 0xff;                                                  // 0x006190c4: addiu $v1, $zero, 0xff
    goto label_0x619140;                                        // 0x006190c8: b 0x619140
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006190cc: sb $v1, 0xa($s2)
label_0x6190d0:
    at = 0x31 << 16;                                            // 0x006190d0: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x006190d4: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x006190d8: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x006190dc: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x006190e0: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x006190e4: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x006190e8: move $a0, $s2
    if (a3 == 0) a2 = a1;                                       // 0x006190ec: movz $a2, $a1, $a3
    *(uint8_t*)((s2) + 0x32) = a2;                              // 0x006190f0: sb $a2, 0x32($s2)
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x006190f4: sb $zero, 0x54b($s2)
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x006190f8: lh $a1, 0x544($s2)
    v1 = a1 & v1;                                               // 0x006190fc: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00619100: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00619104: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00619108: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061910c: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00619110: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00619114: sb $zero, 0xb($s2)
    v0 = 0x4170 << 16;                                          // 0x00619118: lui $v0, 0x4170
    a0 = s2;                                                    // 0x0061911c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00619120: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619124: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00619128: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061912c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00619130: jal 0x55efb0
    a0 = s2;                                                    // 0x00619134: move $a0, $s2
    goto label_0x619160;                                        // 0x00619138: b 0x619160
    /* nop */                                                   // 0x0061913c: nop 
label_0x619140:
    if (s1 == 0) goto label_0x619160;                           // 0x00619140: beqz $s1, 0x619160
    /* nop */                                                   // 0x00619144: nop 
    FPU_F2 = *(float*)((s2) + 0xcfc);  // Load float            // 0x00619148: lwc1 $f2, 0xcfc($s2)
    FPU_F1 = *(float*)((s2) + 0xd00);  // Load float            // 0x0061914c: lwc1 $f1, 0xd00($s2)
    FPU_F0 = *(float*)((s2) + 0xd04);  // Load float            // 0x00619150: lwc1 $f0, 0xd04($s2)
    *(float*)((s1) + 0xb40) = FPU_F2;  // Store float           // 0x00619154: swc1 $f2, 0xb40($s1)
    *(float*)((s1) + 0xb44) = FPU_F1;  // Store float           // 0x00619158: swc1 $f1, 0xb44($s1)
    *(float*)((s1) + 0xb48) = FPU_F0;  // Store float           // 0x0061915c: swc1 $f0, 0xb48($s1)
label_0x619160:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00619160: ld $ra, 0x30($sp)
label_0x619164:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00619164: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00619168: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061916c: lq $s0, 0($sp)
    return;                                                     // 0x00619170: jr $ra
    sp = sp + 0x40;                                             // 0x00619174: addiu $sp, $sp, 0x40
}