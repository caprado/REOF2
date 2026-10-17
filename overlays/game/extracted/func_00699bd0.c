void func_00699bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00699bd0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00699bd4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00699bd8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00699bdc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00699be0: swc1 $f20, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xd84);                             // 0x00699be4: lbu $v0, 0xd84($a0)
    if (v0 != 0) goto label_0x699c0c;                           // 0x00699be8: bnez $v0, 0x699c0c
    s1 = a0;                                                    // 0x00699bec: move $s1, $a0
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x00699bf0: lw $v0, -0x5efc($gp)
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x00699bf4: lwc1 $f2, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x00699bf8: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x00699bfc: lwc1 $f0, 0x40($v0)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x00699c00: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x00699c04: swc1 $f1, 0xc64($s1)
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x00699c08: swc1 $f0, 0xc68($s1)
label_0x699c0c:
    v0 = *(uint8_t*)((s1) + 0xd83);                             // 0x00699c0c: lbu $v0, 0xd83($s1)
    if (v0 != 0) goto label_0x699dcc;                           // 0x00699c10: bnez $v0, 0x699dcc
    a0 = 1;                                                     // 0x00699c14: addiu $a0, $zero, 1
    func_0069ed00();  // 69ed00                                 // 0x00699c18: jal 0x69ed00
    a0 = s1;                                                    // 0x00699c1c: move $a0, $s1
    if (v0 != 0) goto label_0x69a374;                           // 0x00699c20: bnez $v0, 0x69a374
    /* nop */                                                   // 0x00699c24: nop 
    func_0069e920();  // 69e920                                 // 0x00699c28: jal 0x69e920
    a0 = s1;                                                    // 0x00699c2c: move $a0, $s1
    if (v0 != 0) goto label_0x69a374;                           // 0x00699c30: bnez $v0, 0x69a374
    /* nop */                                                   // 0x00699c34: nop 
    func_0069e7b0();  // 69e7b0                                 // 0x00699c38: jal 0x69e7b0
    a0 = s1;                                                    // 0x00699c3c: move $a0, $s1
    s0 = v0 & 0xffff;                                           // 0x00699c40: andi $s0, $v0, 0xffff
    v1 = 0 | 0xffff;                                            // 0x00699c44: ori $v1, $zero, 0xffff
    if (s0 != v1) goto label_0x699c70;                          // 0x00699c48: bne $s0, $v1, 0x699c70
    /* nop */                                                   // 0x00699c4c: nop 
    v1 = 2;                                                     // 0x00699c50: addiu $v1, $zero, 2
    a0 = 3;                                                     // 0x00699c54: addiu $a0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00699c58: sb $v1, 8($s1)
    v1 = 0xff;                                                  // 0x00699c5c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00699c60: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00699c64: sb $v1, 0xa($s1)
    goto label_0x69a374;                                        // 0x00699c68: b 0x69a374
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00699c6c: sb $zero, 0xb($s1)
label_0x699c70:
    v0 = s0 & 0x8000;                                           // 0x00699c70: andi $v0, $s0, 0x8000
    if (v0 == 0) goto label_0x699d08;                           // 0x00699c74: beqz $v0, 0x699d08
    a0 = s1;                                                    // 0x00699c78: move $a0, $s1
    v0 = 2;                                                     // 0x00699c7c: addiu $v0, $zero, 2
    v1 = 0xff;                                                  // 0x00699c80: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00699c84: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00699c88: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x00699c8c: lui $v0, 0x3f80
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00699c90: sb $zero, 9($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699c94: mtc1 $v0, $f12
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00699c98: sb $v1, 0xa($s1)
    func_0055eb00();  // 55eb00                                 // 0x00699c9c: jal 0x55eb00
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00699ca0: sb $zero, 0xb($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x00699ca4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00699ca8: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00699cac: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x00699cb0: andi $v1, $v1, 0xf
    g_0024b1f8 = v1;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x00699cb4: sb $v1, -0x5ef8($gp)
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x00699cb8: lbu $v1, -0x5ef8($gp)
    at = (v1 < 4) ? 1 : 0;                                      // 0x00699cbc: slti $at, $v1, 4
    if (at == 0) goto label_0x699cd4;                           // 0x00699cc0: beqz $at, 0x699cd4
    /* nop */                                                   // 0x00699cc4: nop 
    v1 = 5;                                                     // 0x00699cc8: addiu $v1, $zero, 5
    goto label_0x699cd8;                                        // 0x00699ccc: b 0x699cd8
    g_0024b1f8 = v1;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x00699cd0: sb $v1, -0x5ef8($gp)
label_0x699cd4:
    g_0024b1f8 = 0;  // Global at 0x0024b1f8 (gp-0x5ef8)        // 0x00699cd4: sb $zero, -0x5ef8($gp)
label_0x699cd8:
    v1 = s0 & 1;                                                // 0x00699cd8: andi $v1, $s0, 1
    if (v1 == 0) goto label_0x699cf0;                           // 0x00699cdc: beqz $v1, 0x699cf0
    /* nop */                                                   // 0x00699ce0: nop 
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x00699ce4: lbu $v1, -0x5ef8($gp)
    goto label_0x699cfc;                                        // 0x00699ce8: b 0x699cfc
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00699cec: sb $v1, 9($s1)
label_0x699cf0:
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x00699cf0: lbu $v1, -0x5ef8($gp)
    v1 = v1 + 1;                                                // 0x00699cf4: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00699cf8: sb $v1, 9($s1)
label_0x699cfc:
    goto label_0x69a378;                                        // 0x00699cfc: b 0x69a378
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00699d00: ld $ra, 0x30($sp)
    a0 = s1;                                                    // 0x00699d04: move $a0, $s1
label_0x699d08:
    func_0069f620();  // 69f620                                 // 0x00699d08: jal 0x69f620
    /* nop */                                                   // 0x00699d0c: nop 
    v0 = v0 & 0xff;                                             // 0x00699d10: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x699dc8;                           // 0x00699d14: beqz $v0, 0x699dc8
    /* nop */                                                   // 0x00699d18: nop 
    v0 = *(int16_t*)((s1) + 0xd7e);                             // 0x00699d1c: lh $v0, 0xd7e($s1)
    if (v0 != 0) goto label_0x699dc8;                           // 0x00699d20: bnez $v0, 0x699dc8
    /* nop */                                                   // 0x00699d24: nop 
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x00699d28: lh $a1, 0x92($s1)
    v0 = 0x437a << 16;                                          // 0x00699d2c: lui $v0, 0x437a
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699d30: mtc1 $v0, $f12
    v1 = -0x8000;                                               // 0x00699d34: addiu $v1, $zero, -0x8000
    a0 = s1;                                                    // 0x00699d38: move $a0, $s1
    a2 = 0 | 0x8000;                                            // 0x00699d3c: ori $a2, $zero, 0x8000
    v0 = a1 ^ v1;                                               // 0x00699d40: xor $v0, $a1, $v1
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00699d44: sh $v0, 0x92($s1)
    a1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x00699d48: lw $a1, -0x5efc($gp)
    func_00611900();  // 611900                                 // 0x00699d4c: jal 0x611900
    a3 = 0x16;                                                  // 0x00699d50: addiu $a3, $zero, 0x16
    if (v0 == 0) goto label_0x699db8;                           // 0x00699d54: beqz $v0, 0x699db8
    /* nop */                                                   // 0x00699d58: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00699d5c: lh $v1, 0x92($s1)
    v0 = -0x8000;                                               // 0x00699d60: addiu $v0, $zero, -0x8000
    a0 = 1;                                                     // 0x00699d64: addiu $a0, $zero, 1
    v0 = v1 ^ v0;                                               // 0x00699d68: xor $v0, $v1, $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x00699d6c: jal 0x1ae5c0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00699d70: sh $v0, 0x92($s1)
    a0 = v0 & 0xffff;                                           // 0x00699d74: andi $a0, $v0, 0xffff
    a1 = 2;                                                     // 0x00699d78: addiu $a1, $zero, 2
    a0 = a0 & 1;                                                // 0x00699d7c: andi $a0, $a0, 1
    v1 = s0 & 1;                                                // 0x00699d80: andi $v1, $s0, 1
    g_0024b1f8 = a0;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x00699d84: sb $a0, -0x5ef8($gp)
    a0 = 0xff;                                                  // 0x00699d88: addiu $a0, $zero, 0xff
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x00699d8c: sb $a1, 8($s1)
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x00699d90: sb $a0, 0xa($s1)
    if (v1 == 0) goto label_0x699da8;                           // 0x00699d94: beqz $v1, 0x699da8
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00699d98: sb $zero, 0xb($s1)
    v1 = 7;                                                     // 0x00699d9c: addiu $v1, $zero, 7
    goto label_0x699db0;                                        // 0x00699da0: b 0x699db0
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00699da4: sb $v1, 9($s1)
label_0x699da8:
    v1 = 8;                                                     // 0x00699da8: addiu $v1, $zero, 8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00699dac: sb $v1, 9($s1)
label_0x699db0:
    goto label_0x69a374;                                        // 0x00699db0: b 0x69a374
    /* nop */                                                   // 0x00699db4: nop 
label_0x699db8:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00699db8: lh $v1, 0x92($s1)
    v0 = -0x8000;                                               // 0x00699dbc: addiu $v0, $zero, -0x8000
    v0 = v1 ^ v0;                                               // 0x00699dc0: xor $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00699dc4: sh $v0, 0x92($s1)
label_0x699dc8:
    a0 = 1;                                                     // 0x00699dc8: addiu $a0, $zero, 1
label_0x699dcc:
    v0 = 3;                                                     // 0x00699dcc: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0xd89) = a0;                             // 0x00699dd0: sb $a0, 0xd89($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00699dd4: lbu $v1, 0xa($s1)
    if (v1 == v0) goto label_0x69a058;                          // 0x00699dd8: beq $v1, $v0, 0x69a058
    v0 = 0x3f80 << 16;                                          // 0x00699ddc: lui $v0, 0x3f80
    v0 = 2;                                                     // 0x00699de0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x699fc0;                          // 0x00699de4: beq $v1, $v0, 0x699fc0
    v0 = 0x3f80 << 16;                                          // 0x00699de8: lui $v0, 0x3f80
    if (v1 == a0) goto label_0x699f80;                          // 0x00699dec: beq $v1, $a0, 0x699f80
    v0 = 0x3f80 << 16;                                          // 0x00699df0: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x699e1c;                           // 0x00699df4: beqz $v1, 0x699e1c
    v0 = 1;                                                     // 0x00699df8: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x00699dfc: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x699e14;                          // 0x00699e00: beq $v1, $v0, 0x699e14
    v0 = 0x40;                                                  // 0x00699e04: addiu $v0, $zero, 0x40
    goto label_0x69a084;                                        // 0x00699e08: b 0x69a084
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x00699e0c: lw $v0, -0x5efc($gp)
    v0 = 0x40;                                                  // 0x00699e10: addiu $v0, $zero, 0x40
label_0x699e14:
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x00699e14: sb $v0, 0xc54($s1)
    v0 = 1;                                                     // 0x00699e18: addiu $v0, $zero, 1
label_0x699e1c:
    a0 = s1;                                                    // 0x00699e1c: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00699e20: sb $v0, 0xa($s1)
    a1 = s1 + 0xc60;                                            // 0x00699e24: addiu $a1, $s1, 0xc60
    *(uint16_t*)((s1) + 0xd74) = 0;                             // 0x00699e28: sh $zero, 0xd74($s1)
    *(uint8_t*)((s1) + 0xd84) = 0;                              // 0x00699e2c: sb $zero, 0xd84($s1)
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x00699e30: lh $a2, 0xbf6($s1)
    t0 = *(int8_t*)((s1) + 0xca0);                              // 0x00699e34: lb $t0, 0xca0($s1)
    func_00613e30();  // 613e30                                 // 0x00699e38: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x00699e3c: addiu $a3, $zero, 0x6aa4
    v1 = *(int8_t*)((s1) + 0xc9f);                              // 0x00699e40: lb $v1, 0xc9f($s1)
    v0 = -1;                                                    // 0x00699e44: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x699ed8;                          // 0x00699e48: beq $v1, $v0, 0x699ed8
    /* nop */                                                   // 0x00699e4c: nop 
    v0 = 1;                                                     // 0x00699e50: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x699e6c;                          // 0x00699e54: beq $v1, $v0, 0x699e6c
    /* nop */                                                   // 0x00699e58: nop 
    if (v1 == 0) goto label_0x699f44;                           // 0x00699e5c: beqz $v1, 0x699f44
    /* nop */                                                   // 0x00699e60: nop 
    goto label_0x699f44;                                        // 0x00699e64: b 0x699f44
    /* nop */                                                   // 0x00699e68: nop 
label_0x699e6c:
    v1 = 2;                                                     // 0x00699e6c: addiu $v1, $zero, 2
    v0 = 0x1d4;                                                 // 0x00699e70: addiu $v0, $zero, 0x1d4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00699e74: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x00699e78: move $a0, $s1
    *(uint16_t*)((s1) + 0xd6c) = v0;                            // 0x00699e7c: sh $v0, 0xd6c($s1)
    func_0069f940();  // 69f940                                 // 0x00699e80: jal 0x69f940
    a1 = 6;                                                     // 0x00699e84: addiu $a1, $zero, 6
    if (v0 < 0) goto label_0x699ea0;                            // 0x00699e88: bltz $v0, 0x699ea0
    v1 = (unsigned)v0 >> 1;                                     // 0x00699e8c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00699e90: mtc1 $v0, $f0
    goto label_0x699eb8;                                        // 0x00699e94: b 0x699eb8
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699e98: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x00699e9c: srl $v1, $v0, 1
label_0x699ea0:
    v0 = v0 & 1;                                                // 0x00699ea0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00699ea4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00699ea8: mtc1 $v1, $f0
    /* nop */                                                   // 0x00699eac: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699eb0: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x00699eb4: add.s $f12, $f12, $f12
label_0x699eb8:
    v0 = 0x41a0 << 16;                                          // 0x00699eb8: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x00699ebc: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00699ec0: mtc1 $v0, $f13
    a1 = 6;                                                     // 0x00699ec4: addiu $a1, $zero, 6
    func_0069f480();  // 69f480                                 // 0x00699ec8: jal 0x69f480
    a2 = 0;                                                     // 0x00699ecc: move $a2, $zero
    goto label_0x69a374;                                        // 0x00699ed0: b 0x69a374
    /* nop */                                                   // 0x00699ed4: nop 
label_0x699ed8:
    v1 = 2;                                                     // 0x00699ed8: addiu $v1, $zero, 2
    v0 = 0 | 0xfe2c;                                            // 0x00699edc: ori $v0, $zero, 0xfe2c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00699ee0: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x00699ee4: move $a0, $s1
    *(uint16_t*)((s1) + 0xd6c) = v0;                            // 0x00699ee8: sh $v0, 0xd6c($s1)
    func_0069f940();  // 69f940                                 // 0x00699eec: jal 0x69f940
    a1 = 5;                                                     // 0x00699ef0: addiu $a1, $zero, 5
    if (v0 < 0) goto label_0x699f0c;                            // 0x00699ef4: bltz $v0, 0x699f0c
    v1 = (unsigned)v0 >> 1;                                     // 0x00699ef8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00699efc: mtc1 $v0, $f0
    goto label_0x699f24;                                        // 0x00699f00: b 0x699f24
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699f04: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x00699f08: srl $v1, $v0, 1
label_0x699f0c:
    v0 = v0 & 1;                                                // 0x00699f0c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00699f10: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00699f14: mtc1 $v1, $f0
    /* nop */                                                   // 0x00699f18: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699f1c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x00699f20: add.s $f12, $f12, $f12
label_0x699f24:
    v0 = 0x41a0 << 16;                                          // 0x00699f24: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x00699f28: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00699f2c: mtc1 $v0, $f13
    a1 = 5;                                                     // 0x00699f30: addiu $a1, $zero, 5
    func_0069f480();  // 69f480                                 // 0x00699f34: jal 0x69f480
    a2 = 0;                                                     // 0x00699f38: move $a2, $zero
    goto label_0x69a374;                                        // 0x00699f3c: b 0x69a374
    /* nop */                                                   // 0x00699f40: nop 
label_0x699f44:
    at = 0x74 << 16;                                            // 0x00699f44: lui $at, 0x74
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x00699f48: lhu $v0, 0x1f2($s1)
    v1 = g_0073c530;  // Global at 0x0073c530                   // 0x00699f4c: lh $v1, -0x3ad0($at)
    if (v1 == v0) goto label_0x69a080;                          // 0x00699f50: beq $v1, $v0, 0x69a080
    /* nop */                                                   // 0x00699f54: nop 
    v0 = 0x4120 << 16;                                          // 0x00699f58: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00699f5c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00699f60: mtc1 $zero, $f12
    a1 = 2;                                                     // 0x00699f64: addiu $a1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00699f68: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x00699f6c: jal 0x69f480
    a2 = 0;                                                     // 0x00699f70: move $a2, $zero
    goto label_0x69a080;                                        // 0x00699f74: b 0x69a080
    /* nop */                                                   // 0x00699f78: nop 
    v0 = 0x3f80 << 16;                                          // 0x00699f7c: lui $v0, 0x3f80
label_0x699f80:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699f80: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00699f84: jal 0x55eb00
    a0 = s1;                                                    // 0x00699f88: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x00699f8c: lbu $v0, 0xc43($s1)
    v0 = v0 << 1;                                               // 0x00699f90: sll $v0, $v0, 1
    v0 = v0 + s1;                                               // 0x00699f94: addu $v0, $v0, $s1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x00699f98: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x00699f9c: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x69a080;                           // 0x00699fa0: beqz $at, 0x69a080
    /* nop */                                                   // 0x00699fa4: nop 
    a0 = s1;                                                    // 0x00699fa8: move $a0, $s1
    func_0069e9e0();  // 69e9e0                                 // 0x00699fac: jal 0x69e9e0
    a1 = 0;                                                     // 0x00699fb0: move $a1, $zero
    goto label_0x69a374;                                        // 0x00699fb4: b 0x69a374
    /* nop */                                                   // 0x00699fb8: nop 
    v0 = 0x3f80 << 16;                                          // 0x00699fbc: lui $v0, 0x3f80
label_0x699fc0:
    v1 = *(int16_t*)((s1) + 0xd6c);                             // 0x00699fc0: lh $v1, 0xd6c($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699fc4: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x00699fc8: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00699fcc: lh $v0, 0x92($s1)
    v0 = v0 + v1;                                               // 0x00699fd0: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x00699fd4: jal 0x55eb00
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00699fd8: sh $v0, 0x92($s1)
    a0 = s1;                                                    // 0x00699fdc: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x00699fe0: addiu $a1, $s1, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x00699fe4: jal 0x613cf0
    a2 = 0x6aa4;                                                // 0x00699fe8: addiu $a2, $zero, 0x6aa4
    if (v0 == 0) goto label_0x69a374;                           // 0x00699fec: beqz $v0, 0x69a374
    /* nop */                                                   // 0x00699ff0: nop 
    v0 = 1;                                                     // 0x00699ff4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00699ff8: move $a0, $s1
    func_0069f850();  // 69f850                                 // 0x00699ffc: jal 0x69f850
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0069a000: sb $v0, 0xa($s1)
    if (v0 < 0) goto label_0x69a01c;                            // 0x0069a004: bltz $v0, 0x69a01c
    v1 = (unsigned)v0 >> 1;                                     // 0x0069a008: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069a00c: mtc1 $v0, $f0
    goto label_0x69a034;                                        // 0x0069a010: b 0x69a034
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069a014: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0069a018: srl $v1, $v0, 1
label_0x69a01c:
    v0 = v0 & 1;                                                // 0x0069a01c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069a020: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069a024: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069a028: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069a02c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069a030: add.s $f12, $f12, $f12
label_0x69a034:
    v0 = 0x41a0 << 16;                                          // 0x0069a034: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0069a038: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069a03c: mtc1 $v0, $f13
    a1 = 2;                                                     // 0x0069a040: addiu $a1, $zero, 2
    func_0069f480();  // 69f480                                 // 0x0069a044: jal 0x69f480
    a2 = 0;                                                     // 0x0069a048: move $a2, $zero
    goto label_0x69a374;                                        // 0x0069a04c: b 0x69a374
    /* nop */                                                   // 0x0069a050: nop 
    v0 = 0x3f80 << 16;                                          // 0x0069a054: lui $v0, 0x3f80
label_0x69a058:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a058: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069a05c: jal 0x55eb00
    a0 = s1;                                                    // 0x0069a060: move $a0, $s1
    func_0069af10();  // 69af10                                 // 0x0069a064: jal 0x69af10
    a0 = s1;                                                    // 0x0069a068: move $a0, $s1
    if (v0 == 0) goto label_0x69a374;                           // 0x0069a06c: beqz $v0, 0x69a374
    /* nop */                                                   // 0x0069a070: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0069a074: sb $zero, 0xa($s1)
    goto label_0x69a374;                                        // 0x0069a078: b 0x69a374
    /* nop */                                                   // 0x0069a07c: nop 
label_0x69a080:
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069a080: lw $v0, -0x5efc($gp)
label_0x69a084:
    a1 = *(uint8_t*)((v0) + 3);                                 // 0x0069a084: lbu $a1, 3($v0)
    func_0069f0d0();  // 69f0d0                                 // 0x0069a088: jal 0x69f0d0
    a0 = s1;                                                    // 0x0069a08c: move $a0, $s1
    if (v0 == 0) goto label_0x69a14c;                           // 0x0069a090: beqz $v0, 0x69a14c
    /* nop */                                                   // 0x0069a094: nop 
    v0 = *(uint8_t*)((s1) + 0xd84);                             // 0x0069a098: lbu $v0, 0xd84($s1)
    if (v0 == 0) goto label_0x69a0dc;                           // 0x0069a09c: beqz $v0, 0x69a0dc
    /* nop */                                                   // 0x0069a0a0: nop 
    FPU_F1 = *(float*)((s1) + 0xc60);  // Load float            // 0x0069a0a4: lwc1 $f1, 0xc60($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x0069a0a8: lwc1 $f0, 0x38($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069a0ac: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5f04) = FPU_F0;  // Store float         // 0x0069a0b0: swc1 $f0, -0x5f04($gp)
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x0069a0b4: lwc1 $f1, 0xc68($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0069a0b8: lwc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((gp) + -0x5f04);  // Load float          // 0x0069a0bc: lwc1 $f2, -0x5f04($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069a0c0: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0069a0c4: mula.s $f2, $f2
    *(float*)((gp) + -0x5f08) = FPU_F0;  // Store float         // 0x0069a0c8: swc1 $f0, -0x5f08($gp)
    func_003449c0();  // 3449c0                                 // 0x0069a0cc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0069a0d0: madd.s $f12, $f0, $f0
    goto label_0x69a0e0;                                        // 0x0069a0d4: b 0x69a0e0
    *(float*)((gp) + -0x5f0c) = FPU_F0;  // Store float         // 0x0069a0d8: swc1 $f0, -0x5f0c($gp)
label_0x69a0dc:
    g_0024b1e4 = 0;  // Global at 0x0024b1e4 (gp-0x5f0c)        // 0x0069a0dc: sw $zero, -0x5f0c($gp)
label_0x69a0e0:
    FPU_F1 = *(float*)((gp) + -0x5f0c);  // Load float          // 0x0069a0e0: lwc1 $f1, -0x5f0c($gp)
    v0 = 0x4248 << 16;                                          // 0x0069a0e4: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069a0e8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069a0ec: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069a0f0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69a144;                         // 0x0069a0f4: bc1f 0x69a144
    v0 = 1;                                                     // 0x0069a0f8: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x0069a0fc: lbu $v0, 0xcb7($s1)
    a0 = s1;                                                    // 0x0069a100: move $a0, $s1
    a2 = s1 + 0xc60;                                            // 0x0069a104: addiu $a2, $s1, 0xc60
    t0 = s1 + 0x38;                                             // 0x0069a108: addiu $t0, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x0069a10c: sb $v0, 0xcb6($s1)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069a110: lw $v0, -0x5efc($gp)
    a1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0069a114: lbu $a1, 0xc43($s1)
    func_00610c30();  // 610c30                                 // 0x0069a118: jal 0x610c30
    a3 = v0 + 0x38;                                             // 0x0069a11c: addiu $a3, $v0, 0x38
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x0069a120: sb $v0, 0xcb7($s1)
    v1 = 0x258;                                                 // 0x0069a124: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069a128: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069a12c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069a130: nop 
    /* nop */                                                   // 0x0069a134: nop 
    v0 = lo;                                                    // 0x0069a138: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0069a13c: sh $v0, 0xe($s1)
    v0 = 1;                                                     // 0x0069a140: addiu $v0, $zero, 1
label_0x69a144:
    goto label_0x69a278;                                        // 0x0069a144: b 0x69a278
    *(uint8_t*)((s1) + 0xd84) = v0;                             // 0x0069a148: sb $v0, 0xd84($s1)
label_0x69a14c:
    *(uint8_t*)((s1) + 0xd84) = 0;                              // 0x0069a14c: sb $zero, 0xd84($s1)
    FPU_F1 = *(float*)((s1) + 0xc60);  // Load float            // 0x0069a150: lwc1 $f1, 0xc60($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x0069a154: lwc1 $f0, 0x38($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069a158: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5f04) = FPU_F0;  // Store float         // 0x0069a15c: swc1 $f0, -0x5f04($gp)
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x0069a160: lwc1 $f1, 0xc68($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0069a164: lwc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((gp) + -0x5f04);  // Load float          // 0x0069a168: lwc1 $f2, -0x5f04($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069a16c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0069a170: mula.s $f2, $f2
    *(float*)((gp) + -0x5f08) = FPU_F0;  // Store float         // 0x0069a174: swc1 $f0, -0x5f08($gp)
    func_003449c0();  // 3449c0                                 // 0x0069a178: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0069a17c: madd.s $f12, $f0, $f0
    FPU_F20 = FPU_F0;                                           // 0x0069a180: mov.s $f20, $f0
    func_0069ae70();  // 69ae70                                 // 0x0069a184: jal 0x69ae70
    a0 = s1;                                                    // 0x0069a188: move $a0, $s1
    if (v0 == 0) goto label_0x69a204;                           // 0x0069a18c: beqz $v0, 0x69a204
    /* nop */                                                   // 0x0069a190: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x0069a194: lwc1 $f1, 0xbec($s1)
    v0 = 0x4348 << 16;                                          // 0x0069a198: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069a19c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069a1a0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069a1a4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x69a208;                         // 0x0069a1a8: bc1f 0x69a208
    v0 = 0x4248 << 16;                                          // 0x0069a1ac: lui $v0, 0x4248
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069a1b0: lw $v0, -0x5efc($gp)
    a0 = s1;                                                    // 0x0069a1b4: move $a0, $s1
    a2 = 0x5550;                                                // 0x0069a1b8: addiu $a2, $zero, 0x5550
    func_00613cf0();  // 613cf0                                 // 0x0069a1bc: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x0069a1c0: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x69a204;                           // 0x0069a1c4: beqz $v0, 0x69a204
    /* nop */                                                   // 0x0069a1c8: nop 
    v0 = 0x4120 << 16;                                          // 0x0069a1cc: lui $v0, 0x4120
    v1 = 3;                                                     // 0x0069a1d0: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069a1d4: mtc1 $v0, $f13
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0069a1d8: sb $v1, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069a1dc: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0069a1e0: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x0069a1e4: lbu $v0, 0x115($s1)
    a1 = 0;                                                     // 0x0069a1e8: move $a1, $zero
    a2 = 0;                                                     // 0x0069a1ec: move $a2, $zero
    v0 = v0 | 1;                                                // 0x0069a1f0: ori $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069a1f4: jal 0x69f480
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x0069a1f8: sb $v0, 0x115($s1)
    goto label_0x69a374;                                        // 0x0069a1fc: b 0x69a374
    /* nop */                                                   // 0x0069a200: nop 
label_0x69a204:
    v0 = 0x4248 << 16;                                          // 0x0069a204: lui $v0, 0x4248
label_0x69a208:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069a208: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069a20c: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0069a210: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x69a260;                         // 0x0069a214: bc1f 0x69a260
    /* nop */                                                   // 0x0069a218: nop 
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x0069a21c: lbu $v0, 0xcb7($s1)
    a0 = s1;                                                    // 0x0069a220: move $a0, $s1
    a2 = s1 + 0xc60;                                            // 0x0069a224: addiu $a2, $s1, 0xc60
    t0 = s1 + 0x38;                                             // 0x0069a228: addiu $t0, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x0069a22c: sb $v0, 0xcb6($s1)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069a230: lw $v0, -0x5efc($gp)
    a1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0069a234: lbu $a1, 0xc43($s1)
    func_00610c30();  // 610c30                                 // 0x0069a238: jal 0x610c30
    a3 = v0 + 0x38;                                             // 0x0069a23c: addiu $a3, $v0, 0x38
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x0069a240: sb $v0, 0xcb7($s1)
    v1 = 0x258;                                                 // 0x0069a244: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069a248: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069a24c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069a250: nop 
    /* nop */                                                   // 0x0069a254: nop 
    v0 = lo;                                                    // 0x0069a258: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0069a25c: sh $v0, 0xe($s1)
label_0x69a260:
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069a260: lw $v0, -0x5efc($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0069a264: lwc1 $f0, 0x38($v0)
    *(float*)((s1) + 0xc60) = FPU_F0;  // Store float           // 0x0069a268: swc1 $f0, 0xc60($s1)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069a26c: lw $v0, -0x5efc($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x0069a270: lwc1 $f0, 0x40($v0)
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x0069a274: swc1 $f0, 0xc68($s1)
label_0x69a278:
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x0069a278: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x0069a27c: move $a0, $s1
    t0 = *(int8_t*)((s1) + 0xca0);                              // 0x0069a280: lb $t0, 0xca0($s1)
    a1 = s1 + 0xc60;                                            // 0x0069a284: addiu $a1, $s1, 0xc60
    func_00613e30();  // 613e30                                 // 0x0069a288: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x0069a28c: addiu $a3, $zero, 0x6aa4
    v1 = *(int8_t*)((s1) + 0xc9f);                              // 0x0069a290: lb $v1, 0xc9f($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0069a294: dsll32 $a0, $v0, 0x10
    if (v1 == 0) goto label_0x69a2a8;                           // 0x0069a298: beqz $v1, 0x69a2a8
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0069a29c: dsra32 $a0, $a0, 0x10
    goto label_0x69a2bc;                                        // 0x0069a2a0: b 0x69a2bc
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0069a2a4: lh $v1, 0x92($s1)
label_0x69a2a8:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0069a2a8: lh $v1, 0x92($s1)
    v1 = v1 + a0;                                               // 0x0069a2ac: addu $v1, $v1, $a0
    goto label_0x69a2c4;                                        // 0x0069a2b0: b 0x69a2c4
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0069a2b4: sh $v1, 0x92($s1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0069a2b8: lh $v1, 0x92($s1)
label_0x69a2bc:
    v1 = v1 + a0;                                               // 0x0069a2bc: addu $v1, $v1, $a0
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0069a2c0: sh $v1, 0x92($s1)
label_0x69a2c4:
    v1 = *(int16_t*)((s1) + 0xd74);                             // 0x0069a2c4: lh $v1, 0xd74($s1)
    a0 = 0xb4;                                                  // 0x0069a2c8: addiu $a0, $zero, 0xb4
    v1 = v1 + 1;                                                // 0x0069a2cc: addiu $v1, $v1, 1
    a1 = (int64_t)v1 << 0x30;                                   // 0x0069a2d0: dsll32 $a1, $v1, 0x10
    *(uint16_t*)((s1) + 0xd74) = v1;                            // 0x0069a2d4: sh $v1, 0xd74($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069a2d8: lbu $v1, -0x5f20($gp)
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0069a2dc: dsra32 $a1, $a1, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069a2e0: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069a2e4: nop 
    /* nop */                                                   // 0x0069a2e8: nop 
    v1 = lo;                                                    // 0x0069a2ec: mflo $v1
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x0069a2f0: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x69a374;                           // 0x0069a2f4: bnez $v1, 0x69a374
    /* nop */                                                   // 0x0069a2f8: nop 
    v0 = 1;                                                     // 0x0069a2fc: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x0069a300: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0069a304: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x0069a308: move $a0, $s1
    v0 = 0xff;                                                  // 0x0069a30c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0069a310: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0069a314: sb $v0, 0xa($s1)
    func_0055eff0();  // 55eff0                                 // 0x0069a318: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069a31c: sb $zero, 0xb($s1)
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069a320: lhu $v1, 0x1f2($s1)
    v0 = 0x6e;                                                  // 0x0069a324: addiu $v0, $zero, 0x6e
    if (v1 != v0) goto label_0x69a35c;                          // 0x0069a328: bne $v1, $v0, 0x69a35c
    v0 = 0x4120 << 16;                                          // 0x0069a32c: lui $v0, 0x4120
    v0 = 0x4180 << 16;                                          // 0x0069a330: lui $v0, 0x4180
    a0 = s1;                                                    // 0x0069a334: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069a338: mtc1 $v0, $f12
    a1 = 3;                                                     // 0x0069a33c: addiu $a1, $zero, 3
    v0 = 0x4120 << 16;                                          // 0x0069a340: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069a344: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069a348: jal 0x69f480
    a2 = 0;                                                     // 0x0069a34c: move $a2, $zero
    goto label_0x69a374;                                        // 0x0069a350: b 0x69a374
    /* nop */                                                   // 0x0069a354: nop 
    v0 = 0x4120 << 16;                                          // 0x0069a358: lui $v0, 0x4120
label_0x69a35c:
    a0 = s1;                                                    // 0x0069a35c: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069a360: mtc1 $v0, $f13
    a1 = 3;                                                     // 0x0069a364: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069a368: mtc1 $zero, $f12
    func_0069f480();  // 69f480                                 // 0x0069a36c: jal 0x69f480
    a2 = 0;                                                     // 0x0069a370: move $a2, $zero
label_0x69a374:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069a374: ld $ra, 0x30($sp)
label_0x69a378:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0069a378: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0069a37c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0069a380: lq $s0, 0x10($sp)
    return;                                                     // 0x0069a384: jr $ra
    sp = sp + 0x40;                                             // 0x0069a388: addiu $sp, $sp, 0x40
}