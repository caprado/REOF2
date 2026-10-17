void func_00619c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00619c50: addiu $sp, $sp, -0x50
    v0 = 0xff;                                                  // 0x00619c54: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00619c58: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00619c5c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00619c60: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00619c64: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00619c68: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x00619c6c: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00619c70: swc1 $f20, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00619c74: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x00619c78: lbu $s0, 0xa($a0)
    v1 = v1 | 8;                                                // 0x00619c7c: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00619c80: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00619c84: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00619c88: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x619cec;                           // 0x00619c8c: beqz $v0, 0x619cec
    /* nop */                                                   // 0x00619c90: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00619c94: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x00619c98: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00619c9c: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x00619ca0: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00619ca4: move $a0, $s2
    v1 = a1 & v1;                                               // 0x00619ca8: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00619cac: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00619cb0: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00619cb4: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619cb8: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00619cbc: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00619cc0: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x00619cc4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00619cc8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00619ccc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619cd0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00619cd4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00619cd8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00619cdc: jal 0x55efb0
    a0 = s2;                                                    // 0x00619ce0: move $a0, $s2
    goto label_0x61a2cc;                                        // 0x00619ce4: b 0x61a2cc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00619ce8: ld $ra, 0x40($sp)
label_0x619cec:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00619cec: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x619db4;                           // 0x00619cf0: beqz $v1, 0x619db4
    /* nop */                                                   // 0x00619cf4: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x00619cf8: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x00619cfc: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x00619d00: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x00619d04: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x00619d08: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x00619d0c: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x00619d10: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00619d14: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00619d18: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00619d1c: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00619d20: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00619d24: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x00619d28: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x619d3c;                           // 0x00619d2c: bnez $s1, 0x619d3c
    /* nop */                                                   // 0x00619d30: nop 
    v0 = 0xff;                                                  // 0x00619d34: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619d38: sb $v0, 0xa($s2)
label_0x619d3c:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00619d3c: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x619d64;                           // 0x00619d40: bnez $v0, 0x619d64
    a0 = s1;                                                    // 0x00619d44: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x00619d48: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x00619d4c: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x619d60;                          // 0x00619d50: beq $v1, $v0, 0x619d60
    /* nop */                                                   // 0x00619d54: nop 
    v0 = 0xff;                                                  // 0x00619d58: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619d5c: sb $v0, 0xa($s2)
label_0x619d60:
    a0 = s1;                                                    // 0x00619d60: move $a0, $s1
label_0x619d64:
    func_00614dd0();  // 614dd0                                 // 0x00619d64: jal 0x614dd0
    /* nop */                                                   // 0x00619d68: nop 
    if (v0 == 0) goto label_0x619d84;                           // 0x00619d6c: beqz $v0, 0x619d84
    /* nop */                                                   // 0x00619d70: nop 
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x00619d74: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x00619d78: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x619db4;                          // 0x00619d7c: bne $a0, $v1, 0x619db4
    /* nop */                                                   // 0x00619d80: nop 
label_0x619d84:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00619d84: lbu $v1, 0xa($s2)
    at = (v1 < 3) ? 1 : 0;                                      // 0x00619d88: slti $at, $v1, 3
    if (at == 0) goto label_0x619da4;                           // 0x00619d8c: beqz $at, 0x619da4
    at = (v1 < 5) ? 1 : 0;                                      // 0x00619d90: slti $at, $v1, 5
    v1 = 0xff;                                                  // 0x00619d94: addiu $v1, $zero, 0xff
    goto label_0x619db4;                                        // 0x00619d98: b 0x619db4
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00619d9c: sb $v1, 0xa($s2)
    at = (v1 < 5) ? 1 : 0;                                      // 0x00619da0: slti $at, $v1, 5
label_0x619da4:
    if (at == 0) goto label_0x619db4;                           // 0x00619da4: beqz $at, 0x619db4
    /* nop */                                                   // 0x00619da8: nop 
    v1 = 5;                                                     // 0x00619dac: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00619db0: sb $v1, 0xa($s2)
label_0x619db4:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x00619db4: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x00619db8: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x619dd0;                          // 0x00619dbc: beq $a0, $v1, 0x619dd0
    /* nop */                                                   // 0x00619dc0: nop 
    a0 = s2;                                                    // 0x00619dc4: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x00619dc8: jal 0x65d140
    a1 = 1;                                                     // 0x00619dcc: addiu $a1, $zero, 1
label_0x619dd0:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x00619dd0: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x00619dd4: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61a260;                          // 0x00619dd8: beq $a0, $v1, 0x61a260
    /* nop */                                                   // 0x00619ddc: nop 
    v1 = 0xb;                                                   // 0x00619de0: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x61a234;                          // 0x00619de4: beq $a0, $v1, 0x61a234
    /* nop */                                                   // 0x00619de8: nop 
    v1 = 0xa;                                                   // 0x00619dec: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x61a1e0;                          // 0x00619df0: beq $a0, $v1, 0x61a1e0
    /* nop */                                                   // 0x00619df4: nop 
    v1 = 6;                                                     // 0x00619df8: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61a1b4;                          // 0x00619dfc: beq $a0, $v1, 0x61a1b4
    /* nop */                                                   // 0x00619e00: nop 
    v1 = 5;                                                     // 0x00619e04: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61a15c;                          // 0x00619e08: beq $a0, $v1, 0x61a15c
    /* nop */                                                   // 0x00619e0c: nop 
    v1 = 4;                                                     // 0x00619e10: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61a108;                          // 0x00619e14: beq $a0, $v1, 0x61a108
    /* nop */                                                   // 0x00619e18: nop 
    v1 = 3;                                                     // 0x00619e1c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61a000;                          // 0x00619e20: beq $a0, $v1, 0x61a000
    /* nop */                                                   // 0x00619e24: nop 
    v1 = 2;                                                     // 0x00619e28: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x619f28;                          // 0x00619e2c: beq $a0, $v1, 0x619f28
    /* nop */                                                   // 0x00619e30: nop 
    a1 = 1;                                                     // 0x00619e34: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x619f20;                          // 0x00619e38: beq $a0, $a1, 0x619f20
    /* nop */                                                   // 0x00619e3c: nop 
    if (a0 == 0) goto label_0x619e54;                           // 0x00619e40: beqz $a0, 0x619e54
    v1 = a0 + 1;                                                // 0x00619e44: addiu $v1, $a0, 1
    goto label_0x61a2c8;                                        // 0x00619e48: b 0x61a2c8
    /* nop */                                                   // 0x00619e4c: nop 
    v1 = a0 + 1;                                                // 0x00619e50: addiu $v1, $a0, 1
label_0x619e54:
    v0 = 0xb0;                                                  // 0x00619e54: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00619e58: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x00619e5c: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x00619e60: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x00619e64: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x00619e68: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x00619e6c: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x00619e70: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x00619e74: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x00619e78: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x00619e7c: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x00619e80: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x619ee4;                           // 0x00619e84: bnez $v0, 0x619ee4
    /* nop */                                                   // 0x00619e88: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00619e8c: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x00619e90: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00619e94: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x00619e98: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00619e9c: move $a0, $s2
    v1 = a1 & v1;                                               // 0x00619ea0: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00619ea4: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00619ea8: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00619eac: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619eb0: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00619eb4: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00619eb8: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x00619ebc: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00619ec0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00619ec4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619ec8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00619ecc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00619ed0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00619ed4: jal 0x55efb0
    a0 = s2;                                                    // 0x00619ed8: move $a0, $s2
    goto label_0x61a2c8;                                        // 0x00619edc: b 0x61a2c8
    /* nop */                                                   // 0x00619ee0: nop 
label_0x619ee4:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x00619ee4: sw $v0, 0xb3c($s2)
    a0 = 1;                                                     // 0x00619ee8: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x00619eec: lbu $a1, 0xbb0($v0)
    v1 = 8;                                                     // 0x00619ef0: addiu $v1, $zero, 8
    *(uint8_t*)((s2) + 0xb35) = a1;                             // 0x00619ef4: sb $a1, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = a0;                             // 0x00619ef8: sb $a0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = a0;                             // 0x00619efc: sb $a0, 0xb36($v0)
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x00619f00: lbu $a0, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = a0;                             // 0x00619f04: sb $a0, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x00619f08: sw $s2, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = v1;                             // 0x00619f0c: sb $v1, 0xb38($v0)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x00619f10: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x00619f14: sw $zero, 0x4e8($s2)
    goto label_0x61a2c8;                                        // 0x00619f18: b 0x61a2c8
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x00619f1c: sw $zero, 0x4ec($s2)
label_0x619f20:
    v0 = a0 + 1;                                                // 0x00619f20: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619f24: sb $v0, 0xa($s2)
label_0x619f28:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x00619f28: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x00619f2c: move $a0, $s2
    v0 = v0 + 1;                                                // 0x00619f30: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619f34: sb $v0, 0xa($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x00619f38: sh $zero, 0xe($s2)
    func_0055eff0();  // 55eff0                                 // 0x00619f3c: jal 0x55eff0
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x00619f40: sh $zero, 0x10($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00619f44: lbu $a1, 0xbb1($s2)
    v1 = 0x41c0 << 16;                                          // 0x00619f48: lui $v1, 0x41c0
    v0 = 0x4120 << 16;                                          // 0x00619f4c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00619f50: move $a0, $s2
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00619f54: mtc1 $v1, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619f58: mtc1 $v0, $f13
    v0 = 0x72 << 16;                                            // 0x00619f5c: lui $v0, 0x72
    v1 = a1 << 1;                                               // 0x00619f60: sll $v1, $a1, 1
    v0 = 0x0071e750;  // v0 + -0x18b0                           // 0x00619f64: addiu $v0, $v0, -0x18b0
    v1 = v1 + a1;                                               // 0x00619f68: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x00619f6c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00619f70: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00619f74: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00619f78: jal 0x55efb0
    a0 = s2;                                                    // 0x00619f7c: move $a0, $s2
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x00619f80: lwc1 $f2, 0x38($s2)
    at = 0x31 << 16;                                            // 0x00619f84: lui $at, 0x31
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00619f88: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00619f8c: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xc44) = FPU_F2;  // Store float           // 0x00619f90: swc1 $f2, 0xc44($s2)
    *(float*)((s2) + 0xc48) = FPU_F1;  // Store float           // 0x00619f94: swc1 $f1, 0xc48($s2)
    *(float*)((s2) + 0xc4c) = FPU_F0;  // Store float           // 0x00619f98: swc1 $f0, 0xc4c($s2)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00619f9c: lh $v1, 0x92($s1)
    v1 = v1 + 0x7fff;                                           // 0x00619fa0: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x00619fa4: addiu $v1, $v1, 1
    *(uint16_t*)((s2) + 0xc5c) = v1;                            // 0x00619fa8: sh $v1, 0xc5c($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x00619fac: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00619fb0: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00619fb4: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xc50) = FPU_F2;  // Store float           // 0x00619fb8: swc1 $f2, 0xc50($s2)
    *(float*)((s2) + 0xc54) = FPU_F1;  // Store float           // 0x00619fbc: swc1 $f1, 0xc54($s2)
    *(float*)((s2) + 0xc58) = FPU_F0;  // Store float           // 0x00619fc0: swc1 $f0, 0xc58($s2)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x00619fc4: lh $v1, 0x92($s2)
    *(uint16_t*)((s2) + 0xc5e) = v1;                            // 0x00619fc8: sh $v1, 0xc5e($s2)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00619fcc: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x619fec;                           // 0x00619fd0: beqz $v1, 0x619fec
    v1 = 0x4120 << 16;                                          // 0x00619fd4: lui $v1, 0x4120
    v1 = 0x40a0 << 16;                                          // 0x00619fd8: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00619fdc: mtc1 $v1, $f0
    goto label_0x619ff4;                                        // 0x00619fe0: b 0x619ff4
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00619fe4: cvt.w.s $f0, $f0
    v1 = 0x4120 << 16;                                          // 0x00619fe8: lui $v1, 0x4120
label_0x619fec:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00619fec: mtc1 $v1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00619ff0: cvt.w.s $f0, $f0
label_0x619ff4:
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00619ff4: mfc1 $v1, $f0
    goto label_0x61a2c8;                                        // 0x00619ff8: b 0x61a2c8
    *(uint16_t*)((s2) + 0x12) = v1;                             // 0x00619ffc: sh $v1, 0x12($s2)
label_0x61a000:
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x0061a000: lh $v0, 0x12($s2)
    if (v0 == 0) goto label_0x61a0cc;                           // 0x0061a004: beqz $v0, 0x61a0cc
    v0 = 0x3f80 << 16;                                          // 0x0061a008: lui $v0, 0x3f80
    at = 0x31 << 16;                                            // 0x0061a00c: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061a010: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x61a030;                           // 0x0061a014: beqz $v0, 0x61a030
    v0 = 0x4120 << 16;                                          // 0x0061a018: lui $v0, 0x4120
    v0 = 0x40a0 << 16;                                          // 0x0061a01c: lui $v0, 0x40a0
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0061a020: mtc1 $v0, $f20
    goto label_0x61a038;                                        // 0x0061a024: b 0x61a038
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x0061a028: lh $v0, 0x12($s2)
    v0 = 0x4120 << 16;                                          // 0x0061a02c: lui $v0, 0x4120
label_0x61a030:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0061a030: mtc1 $v0, $f20
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x0061a034: lh $v0, 0x12($s2)
label_0x61a038:
    a0 = s2 + 0x38;                                             // 0x0061a038: addiu $a0, $s2, 0x38
    a1 = s2 + 0xc50;                                            // 0x0061a03c: addiu $a1, $s2, 0xc50
    a2 = s2 + 0xc44;                                            // 0x0061a040: addiu $a2, $s2, 0xc44
    FPU_F13 = FPU_F20;                                          // 0x0061a044: mov.s $f13, $f20
    v0 = v0 + -1;                                               // 0x0061a048: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x0061a04c: sh $v0, 0x12($s2)
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x0061a050: lh $v0, 0x12($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061a054: mtc1 $v0, $f0
    /* nop */                                                   // 0x0061a058: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0061a05c: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0061a060: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0061a064: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x0061a068: lh $v0, 0x12($s2)
    a0 = s2 + 0x92;                                             // 0x0061a06c: addiu $a0, $s2, 0x92
    a1 = s2 + 0xc5e;                                            // 0x0061a070: addiu $a1, $s2, 0xc5e
    a2 = s2 + 0xc5c;                                            // 0x0061a074: addiu $a2, $s2, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0061a078: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061a07c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0061a080: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0061a084: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0061a088: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0061a08c: sub.s $f12, $f20, $f0
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061a090: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061a094: sw $zero, 0x4e8($s2)
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061a098: sw $zero, 0x4ec($s2)
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x0061a09c: lh $v0, 0x12($s2)
    if (v0 != 0) goto label_0x61a0c8;                           // 0x0061a0a0: bnez $v0, 0x61a0c8
    /* nop */                                                   // 0x0061a0a4: nop 
    FPU_F2 = *(float*)((s2) + 0xc44);  // Load float            // 0x0061a0a8: lwc1 $f2, 0xc44($s2)
    FPU_F1 = *(float*)((s2) + 0xc48);  // Load float            // 0x0061a0ac: lwc1 $f1, 0xc48($s2)
    FPU_F0 = *(float*)((s2) + 0xc4c);  // Load float            // 0x0061a0b0: lwc1 $f0, 0xc4c($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x0061a0b4: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x0061a0b8: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061a0bc: swc1 $f0, 0x40($s2)
    v0 = *(int16_t*)((s2) + 0xc5c);                             // 0x0061a0c0: lh $v0, 0xc5c($s2)
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061a0c4: sh $v0, 0x92($s2)
label_0x61a0c8:
    v0 = 0x3f80 << 16;                                          // 0x0061a0c8: lui $v0, 0x3f80
label_0x61a0cc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061a0cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061a0d0: jal 0x55eb00
    a0 = s2;                                                    // 0x0061a0d4: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061a0d8: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061a0dc: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061a0e0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61a2c8;                          // 0x0061a0e4: bne $a0, $v1, 0x61a2c8
    /* nop */                                                   // 0x0061a0e8: nop 
    a0 = s2;                                                    // 0x0061a0ec: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061a0f0: jal 0x63bef0
    a1 = 0xc;                                                   // 0x0061a0f4: addiu $a1, $zero, 0xc
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a0f8: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061a0fc: addiu $v1, $v1, 1
    goto label_0x61a2c8;                                        // 0x0061a100: b 0x61a2c8
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a104: sb $v1, 0xa($s2)
label_0x61a108:
    v0 = 0x3f80 << 16;                                          // 0x0061a108: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061a10c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061a110: jal 0x55eb00
    a0 = s2;                                                    // 0x0061a114: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061a118: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061a11c: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061a120: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61a138;                          // 0x0061a124: bne $a0, $v1, 0x61a138
    /* nop */                                                   // 0x0061a128: nop 
    a0 = s2;                                                    // 0x0061a12c: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061a130: jal 0x63bef0
    a1 = 0xd;                                                   // 0x0061a134: addiu $a1, $zero, 0xd
label_0x61a138:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061a138: lbu $a0, 0xb36($s2)
    v1 = 0x63;                                                  // 0x0061a13c: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x61a2c8;                          // 0x0061a140: bne $a0, $v1, 0x61a2c8
    /* nop */                                                   // 0x0061a144: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061a148: sb $zero, 0xb36($s2)
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a14c: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061a150: addiu $v1, $v1, 1
    goto label_0x61a2c8;                                        // 0x0061a154: b 0x61a2c8
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a158: sb $v1, 0xa($s2)
label_0x61a15c:
    v0 = 4;                                                     // 0x0061a15c: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x0061a160: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061a164: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061a168: sb $v0, 0xb36($s1)
    a1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a16c: lbu $a1, 0xa($s2)
    v1 = 0x4120 << 16;                                          // 0x0061a170: lui $v1, 0x4120
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0061a174: mtc1 $v1, $f13
    v0 = 0x72 << 16;                                            // 0x0061a178: lui $v0, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061a17c: mtc1 $zero, $f12
    v0 = 0x0071e750;  // v0 + -0x18b0                           // 0x0061a180: addiu $v0, $v0, -0x18b0
    a0 = s2;                                                    // 0x0061a184: move $a0, $s2
    v1 = a1 + 1;                                                // 0x0061a188: addiu $v1, $a1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a18c: sb $v1, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061a190: lbu $a1, 0xbb1($s2)
    v1 = a1 << 1;                                               // 0x0061a194: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061a198: addu $v1, $v1, $a1
    v1 = v1 + 1;                                                // 0x0061a19c: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061a1a0: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061a1a4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061a1a8: addu $a1, $v0, $v1
    goto label_0x61a2c8;                                        // 0x0061a1ac: b 0x61a2c8
    /* nop */                                                   // 0x0061a1b0: nop 
label_0x61a1b4:
    v0 = 0x3f80 << 16;                                          // 0x0061a1b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061a1b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061a1bc: jal 0x55eb00
    a0 = s2;                                                    // 0x0061a1c0: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061a1c4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061a1c8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61a2c8;                           // 0x0061a1cc: blez $v1, 0x61a2c8
    /* nop */                                                   // 0x0061a1d0: nop 
    v1 = 0xff;                                                  // 0x0061a1d4: addiu $v1, $zero, 0xff
    goto label_0x61a2c8;                                        // 0x0061a1d8: b 0x61a2c8
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a1dc: sb $v1, 0xa($s2)
label_0x61a1e0:
    v0 = a0 + 1;                                                // 0x0061a1e0: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061a1e4: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061a1e8: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a1ec: sb $v0, 0xa($s2)
    v1 = 5;                                                     // 0x0061a1f0: addiu $v1, $zero, 5
    v0 = 0x4120 << 16;                                          // 0x0061a1f4: lui $v0, 0x4120
    *(uint8_t*)((s1) + 0xb36) = v1;                             // 0x0061a1f8: sb $v1, 0xb36($s1)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061a1fc: mtc1 $v0, $f13
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061a200: lbu $a1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061a204: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061a208: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061a20c: move $a0, $s2
    v0 = 0x0071e750;  // v0 + -0x18b0                           // 0x0061a210: addiu $v0, $v0, -0x18b0
    v1 = a1 << 1;                                               // 0x0061a214: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061a218: addu $v1, $v1, $a1
    v1 = v1 + 2;                                                // 0x0061a21c: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x0061a220: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061a224: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061a228: addu $a1, $v0, $v1
    goto label_0x61a2c8;                                        // 0x0061a22c: b 0x61a2c8
    /* nop */                                                   // 0x0061a230: nop 
label_0x61a234:
    v0 = 0x3f80 << 16;                                          // 0x0061a234: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061a238: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061a23c: jal 0x55eb00
    a0 = s2;                                                    // 0x0061a240: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061a244: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061a248: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61a2c8;                           // 0x0061a24c: blez $v1, 0x61a2c8
    /* nop */                                                   // 0x0061a250: nop 
    v1 = 0xff;                                                  // 0x0061a254: addiu $v1, $zero, 0xff
    goto label_0x61a2c8;                                        // 0x0061a258: b 0x61a2c8
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a25c: sb $v1, 0xa($s2)
label_0x61a260:
    at = 0x31 << 16;                                            // 0x0061a260: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x0061a264: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061a268: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0061a26c: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0061a270: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0061a274: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061a278: move $a0, $s2
    if (a3 == 0) a2 = a1;                                       // 0x0061a27c: movz $a2, $a1, $a3
    *(uint8_t*)((s2) + 0x32) = a2;                              // 0x0061a280: sb $a2, 0x32($s2)
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061a284: sb $zero, 0x54b($s2)
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061a288: lh $a1, 0x544($s2)
    v1 = a1 & v1;                                               // 0x0061a28c: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061a290: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061a294: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061a298: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a29c: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061a2a0: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061a2a4: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061a2a8: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061a2ac: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061a2b0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061a2b4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061a2b8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061a2bc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061a2c0: jal 0x55efb0
    a0 = s2;                                                    // 0x0061a2c4: move $a0, $s2
label_0x61a2c8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0061a2c8: ld $ra, 0x40($sp)
label_0x61a2cc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0061a2cc: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0061a2d0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0061a2d4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0061a2d8: lq $s0, 0x10($sp)
    return;                                                     // 0x0061a2dc: jr $ra
    sp = sp + 0x50;                                             // 0x0061a2e0: addiu $sp, $sp, 0x50
}