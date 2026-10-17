void func_00558bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558bf0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00558bf4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558bf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558bfc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00558c00: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00558c04: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00558c08: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00558c0c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00558c10: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x00558c14: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00558c18: sw $v1, 0xbb8($a0)
    func_0063b190();  // 63b190                                 // 0x00558c1c: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00558c20: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x558c30;                           // 0x00558c24: beqz $v0, 0x558c30
    /* nop */                                                   // 0x00558c28: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00558c2c: sb $zero, 0xa($s0)
label_0x558c30:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00558c30: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00558c34: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x558de0;                          // 0x00558c38: beq $a0, $v1, 0x558de0
    v1 = 5;                                                     // 0x00558c3c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x558db8;                          // 0x00558c40: beq $a0, $v1, 0x558db8
    /* nop */                                                   // 0x00558c44: nop 
    v1 = 4;                                                     // 0x00558c48: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x558d68;                          // 0x00558c4c: beq $a0, $v1, 0x558d68
    v1 = 3;                                                     // 0x00558c50: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x558d38;                          // 0x00558c54: beq $a0, $v1, 0x558d38
    /* nop */                                                   // 0x00558c58: nop 
    v1 = 2;                                                     // 0x00558c5c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x558d08;                          // 0x00558c60: beq $a0, $v1, 0x558d08
    v1 = 1;                                                     // 0x00558c64: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x558cac;                          // 0x00558c68: beq $a0, $v1, 0x558cac
    /* nop */                                                   // 0x00558c6c: nop 
    if (a0 == 0) goto label_0x558c80;                           // 0x00558c70: beqz $a0, 0x558c80
    /* nop */                                                   // 0x00558c74: nop 
    goto label_0x558e3c;                                        // 0x00558c78: b 0x558e3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558c7c: ld $ra, 0x10($sp)
label_0x558c80:
    v0 = 0x27;                                                  // 0x00558c80: addiu $v0, $zero, 0x27
    a0 = s0;                                                    // 0x00558c84: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00558c88: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00558c8c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00558c90: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00558c94: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00558c98: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558c9c: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00558ca0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00558ca4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00558ca8: sw $zero, 0x4ec($s0)
label_0x558cac:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00558cac: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00558cb0: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00558cb4: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00558cb8: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558cbc: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00558cc0: lbu $v1, 9($s0)
    v0 = 0x4120 << 16;                                          // 0x00558cc4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00558cc8: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00558ccc: mtc1 $zero, $f12
    v0 = 0xd4;                                                  // 0x00558cd0: addiu $v0, $zero, 0xd4
    if (v1 != v0) goto label_0x558ce0;                          // 0x00558cd4: bne $v1, $v0, 0x558ce0
    v0 = 4;                                                     // 0x00558cd8: addiu $v0, $zero, 4
    v0 = 3;                                                     // 0x00558cdc: addiu $v0, $zero, 3
label_0x558ce0:
    v1 = v0 << 3;                                               // 0x00558ce0: sll $v1, $v0, 3
    a0 = s0;                                                    // 0x00558ce4: move $a0, $s0
    v0 = 0x71 << 16;                                            // 0x00558ce8: lui $v0, 0x71
    v0 = 0x007176a0;  // v0 + 0x76a0                            // 0x00558cec: addiu $v0, $v0, 0x76a0
    func_005a4ff0();  // 5a4ff0                                 // 0x00558cf0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00558cf4: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00558cf8: jal 0x55efb0
    a0 = s0;                                                    // 0x00558cfc: move $a0, $s0
    goto label_0x558e38;                                        // 0x00558d00: b 0x558e38
    /* nop */                                                   // 0x00558d04: nop 
label_0x558d08:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00558d08: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00558d0c: jal 0x55eb00
    a0 = s0;                                                    // 0x00558d10: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00558d14: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00558d18: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00558d1c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x558e38;                          // 0x00558d20: bne $a0, $v1, 0x558e38
    /* nop */                                                   // 0x00558d24: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00558d28: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00558d2c: addiu $v1, $v1, 1
    goto label_0x558e38;                                        // 0x00558d30: b 0x558e38
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00558d34: sb $v1, 0xa($s0)
label_0x558d38:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00558d38: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00558d3c: jal 0x55eb00
    a0 = s0;                                                    // 0x00558d40: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00558d44: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00558d48: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00558d4c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x558e38;                          // 0x00558d50: bne $a0, $v1, 0x558e38
    /* nop */                                                   // 0x00558d54: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00558d58: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00558d5c: addiu $v1, $v1, 1
    goto label_0x558e38;                                        // 0x00558d60: b 0x558e38
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00558d64: sb $v1, 0xa($s0)
label_0x558d68:
    v0 = a0 + 1;                                                // 0x00558d68: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x00558d6c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00558d70: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558d74: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00558d78: lbu $v1, 9($s0)
    v0 = 0x4120 << 16;                                          // 0x00558d7c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00558d80: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00558d84: mtc1 $zero, $f12
    v0 = 0xd4;                                                  // 0x00558d88: addiu $v0, $zero, 0xd4
    if (v1 != v0) goto label_0x558d98;                          // 0x00558d8c: bne $v1, $v0, 0x558d98
    v0 = 8;                                                     // 0x00558d90: addiu $v0, $zero, 8
    v0 = 7;                                                     // 0x00558d94: addiu $v0, $zero, 7
label_0x558d98:
    v1 = v0 << 3;                                               // 0x00558d98: sll $v1, $v0, 3
    a0 = s0;                                                    // 0x00558d9c: move $a0, $s0
    v0 = 0x71 << 16;                                            // 0x00558da0: lui $v0, 0x71
    v0 = 0x007176a0;  // v0 + 0x76a0                            // 0x00558da4: addiu $v0, $v0, 0x76a0
    func_005a4ff0();  // 5a4ff0                                 // 0x00558da8: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00558dac: addu $a1, $v0, $v1
    goto label_0x558e38;                                        // 0x00558db0: b 0x558e38
    /* nop */                                                   // 0x00558db4: nop 
label_0x558db8:
    v0 = 0x3f80 << 16;                                          // 0x00558db8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00558dbc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00558dc0: jal 0x55eb00
    a0 = s0;                                                    // 0x00558dc4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00558dc8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00558dcc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x558e38;                           // 0x00558dd0: blez $v1, 0x558e38
    v1 = 0xff;                                                  // 0x00558dd4: addiu $v1, $zero, 0xff
    goto label_0x558e38;                                        // 0x00558dd8: b 0x558e38
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00558ddc: sb $v1, 0xa($s0)
label_0x558de0:
    func_0055eff0();  // 55eff0                                 // 0x00558de0: jal 0x55eff0
    a0 = s0;                                                    // 0x00558de4: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00558de8: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00558dec: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00558df0: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00558df4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00558df8: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00558dfc: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00558e00: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00558e04: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00558e08: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558e0c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00558e10: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00558e14: sb $zero, 0xb($s0)
    v0 = 0x41a0 << 16;                                          // 0x00558e18: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x00558e1c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00558e20: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00558e24: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00558e28: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00558e2c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00558e30: jal 0x55efb0
    a0 = s0;                                                    // 0x00558e34: move $a0, $s0
label_0x558e38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558e38: ld $ra, 0x10($sp)
label_0x558e3c:
    s0 = *(vec128_t*)(sp);                                      // 0x00558e3c: lq $s0, 0($sp)
    return;                                                     // 0x00558e40: jr $ra
    sp = sp + 0x20;                                             // 0x00558e44: addiu $sp, $sp, 0x20
}