void func_005a2bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a2bf0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005a2bf4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a2bf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a2bfc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a2c00: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a2c04: move $s0, $a0
    v1 = v1 | 0x14;                                             // 0x005a2c08: ori $v1, $v1, 0x14
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a2c0c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a2c10: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a2c14: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a2c24;                           // 0x005a2c18: beqz $v0, 0x5a2c24
    /* nop */                                                   // 0x005a2c1c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a2c20: sb $zero, 0xa($s0)
label_0x5a2c24:
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005a2c24: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x5a2ee4;                           // 0x005a2c28: beqz $v1, 0x5a2ee4
    /* nop */                                                   // 0x005a2c2c: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a2c30: lbu $a0, 0xa($s0)
    v1 = 4;                                                     // 0x005a2c34: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5a2ed4;                          // 0x005a2c38: beq $a0, $v1, 0x5a2ed4
    v1 = 3;                                                     // 0x005a2c3c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a2e58;                          // 0x005a2c40: beq $a0, $v1, 0x5a2e58
    /* nop */                                                   // 0x005a2c44: nop 
    v1 = 2;                                                     // 0x005a2c48: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a2e28;                          // 0x005a2c4c: beq $a0, $v1, 0x5a2e28
    a1 = 1;                                                     // 0x005a2c50: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a2cb4;                          // 0x005a2c54: beq $a0, $a1, 0x5a2cb4
    /* nop */                                                   // 0x005a2c58: nop 
    if (a0 == 0) goto label_0x5a2c6c;                           // 0x005a2c5c: beqz $a0, 0x5a2c6c
    v1 = a0 + 1;                                                // 0x005a2c60: addiu $v1, $a0, 1
    goto label_0x5a2ee8;                                        // 0x005a2c64: b 0x5a2ee8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a2c68: ld $ra, 0x10($sp)
label_0x5a2c6c:
    v0 = 0xa0;                                                  // 0x005a2c6c: addiu $v0, $zero, 0xa0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a2c70: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a2c74: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a2c78: sb $v0, 0x54b($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a2c7c: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x140;                                            // 0x005a2c80: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a2c84: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a2c88: sb $a1, 0xd14($s0)
    func_0063b140();  // 63b140                                 // 0x005a2c8c: jal 0x63b140
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a2c90: sh $zero, 0x540($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a2c94: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a2c98: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a2c9c: sw $zero, 0x4ec($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005a2ca0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5a2cb4;                           // 0x005a2ca4: bnez $v0, 0x5a2cb4
    /* nop */                                                   // 0x005a2ca8: nop 
    func_001af880();  // 1af880                                 // 0x005a2cac: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005a2cb0: lbu $a0, 3($s0)
label_0x5a2cb4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a2cb4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005a2cb8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x005a2cbc: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x005a2cc0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a2cc4: sb $v0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x005a2cc8: lh $a0, 0x520($s0)
    v1 = 0x1044;                                                // 0x005a2ccc: addiu $v1, $zero, 0x1044
    if (a0 == v1) goto label_0x5a2d0c;                          // 0x005a2cd0: beq $a0, $v1, 0x5a2d0c
    v1 = 0x1043;                                                // 0x005a2cd4: addiu $v1, $zero, 0x1043
    if (a0 == v1) goto label_0x5a2ce8;                          // 0x005a2cd8: beq $a0, $v1, 0x5a2ce8
    /* nop */                                                   // 0x005a2cdc: nop 
    goto label_0x5a2d34;                                        // 0x005a2ce0: b 0x5a2d34
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a2ce4: sb $zero, 0xb($s0)
label_0x5a2ce8:
    v0 = 0x4120 << 16;                                          // 0x005a2ce8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a2cec: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2cf0: mtc1 $zero, $f12
    a1 = 0x1026;                                                // 0x005a2cf4: addiu $a1, $zero, 0x1026
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2cf8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2cfc: jal 0x5a4bf0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a2d00: sb $zero, 0xb($s0)
    goto label_0x5a2dc4;                                        // 0x005a2d04: b 0x5a2dc4
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x005a2d08: lh $v1, 0x544($s0)
label_0x5a2d0c:
    v0 = 0x4120 << 16;                                          // 0x005a2d0c: lui $v0, 0x4120
    v1 = 1;                                                     // 0x005a2d10: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2d14: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005a2d18: sb $v1, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2d1c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005a2d20: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2d24: jal 0x5a4bf0
    a1 = 0x1026;                                                // 0x005a2d28: addiu $a1, $zero, 0x1026
    goto label_0x5a2dc0;                                        // 0x005a2d2c: b 0x5a2dc0
    /* nop */                                                   // 0x005a2d30: nop 
label_0x5a2d34:
    v1 = 3;                                                     // 0x005a2d34: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x005a2d38: lbu $a0, 0xbb2($s0)
    if (a0 == v1) goto label_0x5a2da8;                          // 0x005a2d3c: beq $a0, $v1, 0x5a2da8
    v1 = 2;                                                     // 0x005a2d40: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a2d88;                          // 0x005a2d44: beq $a0, $v1, 0x5a2d88
    /* nop */                                                   // 0x005a2d48: nop 
    v1 = 1;                                                     // 0x005a2d4c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a2d68;                          // 0x005a2d50: beq $a0, $v1, 0x5a2d68
    /* nop */                                                   // 0x005a2d54: nop 
    if (a0 == 0) goto label_0x5a2d68;                           // 0x005a2d58: beqz $a0, 0x5a2d68
    /* nop */                                                   // 0x005a2d5c: nop 
    goto label_0x5a2dc0;                                        // 0x005a2d60: b 0x5a2dc0
    /* nop */                                                   // 0x005a2d64: nop 
label_0x5a2d68:
    v0 = 0x4120 << 16;                                          // 0x005a2d68: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a2d6c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2d70: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2d74: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2d78: jal 0x5a4bf0
    a1 = 0x1024;                                                // 0x005a2d7c: addiu $a1, $zero, 0x1024
    goto label_0x5a2dc0;                                        // 0x005a2d80: b 0x5a2dc0
    /* nop */                                                   // 0x005a2d84: nop 
label_0x5a2d88:
    v0 = 0x4120 << 16;                                          // 0x005a2d88: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a2d8c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2d90: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2d94: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2d98: jal 0x5a4bf0
    a1 = 0x1025;                                                // 0x005a2d9c: addiu $a1, $zero, 0x1025
    goto label_0x5a2dc0;                                        // 0x005a2da0: b 0x5a2dc0
    /* nop */                                                   // 0x005a2da4: nop 
label_0x5a2da8:
    v0 = 0x4120 << 16;                                          // 0x005a2da8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a2dac: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2db0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2db4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2db8: jal 0x5a4bf0
    a1 = 0x1026;                                                // 0x005a2dbc: addiu $a1, $zero, 0x1026
label_0x5a2dc0:
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x005a2dc0: lh $v1, 0x544($s0)
label_0x5a2dc4:
    at = 0x31 << 16;                                            // 0x005a2dc4: lui $at, 0x31
    v1 = v1 | 1;                                                // 0x005a2dc8: ori $v1, $v1, 1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x005a2dcc: sh $v1, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x005a2dd0: sw $zero, 0xba8($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005a2dd4: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5a2e04;                           // 0x005a2dd8: beqz $v1, 0x5a2e04
    /* nop */                                                   // 0x005a2ddc: nop 
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x005a2de0: lwc1 $f0, 0x1e8($s0)
    v1 = 0x4000 << 16;                                          // 0x005a2de4: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a2de8: mtc1 $v1, $f1
    /* nop */                                                   // 0x005a2dec: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x005a2df0: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x005a2df4: nop 
    /* nop */                                                   // 0x005a2df8: nop 
    goto label_0x5a2e08;                                        // 0x005a2dfc: b 0x5a2e08
    /* nop */                                                   // 0x005a2e00: nop 
label_0x5a2e04:
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x005a2e04: lwc1 $f1, 0x1e8($s0)
label_0x5a2e08:
    v1 = 0x3f80 << 16;                                          // 0x005a2e08: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a2e0c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a2e10: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005a2e14: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005a2e18: nop 
    /* nop */                                                   // 0x005a2e1c: nop 
    goto label_0x5a2ee4;                                        // 0x005a2e20: b 0x5a2ee4
    *(float*)((s0) + 0xbac) = FPU_F0;  // Store float           // 0x005a2e24: swc1 $f0, 0xbac($s0)
label_0x5a2e28:
    v0 = 0x3f80 << 16;                                          // 0x005a2e28: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a2e2c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a2e30: jal 0x55eb00
    a0 = s0;                                                    // 0x005a2e34: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005a2e38: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005a2e3c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5a2ee4;                           // 0x005a2e40: blez $v1, 0x5a2ee4
    /* nop */                                                   // 0x005a2e44: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a2e48: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005a2e4c: addiu $v1, $v1, 1
    goto label_0x5a2ee4;                                        // 0x005a2e50: b 0x5a2ee4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a2e54: sb $v1, 0xa($s0)
label_0x5a2e58:
    v0 = a0 + 1;                                                // 0x005a2e58: addiu $v0, $a0, 1
    a1 = 0;                                                     // 0x005a2e5c: move $a1, $zero
    a0 = s0;                                                    // 0x005a2e60: move $a0, $s0
    func_005a6cd0();  // 5a6cd0                                 // 0x005a2e64: jal 0x5a6cd0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a2e68: sb $v0, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x005a2e6c: jal 0x55eff0
    a0 = s0;                                                    // 0x005a2e70: move $a0, $s0
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x005a2e74: lbu $a2, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x005a2e78: lui $v0, 0x4120
    a1 = 0x1044;                                                // 0x005a2e7c: addiu $a1, $zero, 0x1044
    v1 = 0x1043;                                                // 0x005a2e80: addiu $v1, $zero, 0x1043
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a2e84: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x005a2e88: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2e8c: mtc1 $zero, $f12
    if (a2 == 0) a1 = v1;                                       // 0x005a2e90: movz $a1, $v1, $a2
    a1 = (int64_t)a1 << 0x30;                                   // 0x005a2e94: dsll32 $a1, $a1, 0x10
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2e98: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005a2e9c: dsra32 $a1, $a1, 0x10
    func_0055efb0();  // 55efb0                                 // 0x005a2ea0: jal 0x55efb0
    a0 = s0;                                                    // 0x005a2ea4: move $a0, $s0
    func_001afb80();  // 1afb80                                 // 0x005a2ea8: jal 0x1afb80
    a0 = s0;                                                    // 0x005a2eac: move $a0, $s0
    v1 = 1;                                                     // 0x005a2eb0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a2ee4;                          // 0x005a2eb4: bne $v0, $v1, 0x5a2ee4
    at = 0x49 << 16;                                            // 0x005a2eb8: lui $at, 0x49
    a0 = s0;                                                    // 0x005a2ebc: move $a0, $s0
    g_00491347 = v1;  // Global at 0x00491347                   // 0x005a2ec0: sb $v1, 0x1347($at)
    func_001b83f0();  // 1b83f0                                 // 0x005a2ec4: jal 0x1b83f0
    a1 = 0;                                                     // 0x005a2ec8: move $a1, $zero
    goto label_0x5a2ee4;                                        // 0x005a2ecc: b 0x5a2ee4
    /* nop */                                                   // 0x005a2ed0: nop 
label_0x5a2ed4:
    v0 = 0x3f80 << 16;                                          // 0x005a2ed4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a2ed8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a2edc: jal 0x55eb00
    a0 = s0;                                                    // 0x005a2ee0: move $a0, $s0
label_0x5a2ee4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a2ee4: ld $ra, 0x10($sp)
label_0x5a2ee8:
    s0 = *(vec128_t*)(sp);                                      // 0x005a2ee8: lq $s0, 0($sp)
    return;                                                     // 0x005a2eec: jr $ra
    sp = sp + 0x20;                                             // 0x005a2ef0: addiu $sp, $sp, 0x20
}