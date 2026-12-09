void func_00716a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1a0;                                           // 0x00716a40: addiu $sp, $sp, -0x1a0
    *(uint64_t*)((sp) + 0x140) = s0;                            // 0x00716a44: sd $s0, 0x140($sp)
    s0 = a2;                                                    // 0x00716a48: move $s0, $a2
    *(uint64_t*)((sp) + 0x150) = s2;                            // 0x00716a4c: sd $s2, 0x150($sp)
    s2 = a3;                                                    // 0x00716a50: move $s2, $a3
    *(uint64_t*)((sp) + 0x158) = s3;                            // 0x00716a54: sd $s3, 0x158($sp)
    s3 = t0;                                                    // 0x00716a58: move $s3, $t0
    *(uint64_t*)((sp) + 0x160) = s4;                            // 0x00716a5c: sd $s4, 0x160($sp)
    s4 = a0;                                                    // 0x00716a60: move $s4, $a0
    *(uint64_t*)((sp) + 0x168) = s5;                            // 0x00716a64: sd $s5, 0x168($sp)
    s5 = a1;                                                    // 0x00716a68: move $s5, $a1
    *(uint64_t*)((sp) + 0x148) = s1;                            // 0x00716a6c: sd $s1, 0x148($sp)
    *(uint64_t*)((sp) + 0x170) = s6;                            // 0x00716a70: sd $s6, 0x170($sp)
    *(uint64_t*)((sp) + 0x178) = ra;                            // 0x00716a74: sd $ra, 0x178($sp)
    *(float*)((sp) + 0x190) = FPU_F22;  // Store float          // 0x00716a78: swc1 $f22, 0x190($sp)
    *(float*)((sp) + 0x188) = FPU_F21;  // Store float          // 0x00716a7c: swc1 $f21, 0x188($sp)
    *(float*)((sp) + 0x180) = FPU_F20;  // Store float          // 0x00716a80: swc1 $f20, 0x180($sp)
    v1 = 0x71 << 16;                                            // 0x00716a84: lui $v1, 0x71
    v1 = 0x00716ad0;  // v1 + 0x6ad0                            // 0x00716a88: addiu $v1, $v1, 0x6ad0
    v0 = g_00716ad0;  // Global at 0x00716ad0                   // 0x00716a8c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x716ab0;                           // 0x00716a90: bnez $v0, 0x716ab0
    /* nop */                                                   // 0x00716a94: nop 
    a0 = 0x71 << 16;                                            // 0x00716a98: lui $a0, 0x71
    a0 = 0x00716ae4;  // a0 + 0x6ae4                            // 0x00716a9c: addiu $a0, $a0, 0x6ae4
    a3 = g_00716ad8;  // Global at 0x00716ad8                   // 0x00716aa0: lw $a3, 8($v1)
    a1 = g_00716adc;  // Global at 0x00716adc                   // 0x00716aa4: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00716aa8: jal 0x714f00
    a2 = g_00716ad4;  // Global at 0x00716ad4                   // 0x00716aac: lw $a2, 4($v1)
label_0x716ab0:
    goto label_0x716ae4;                                        // 0x00716ab0: b 0x716ae4
    /* nop */                                                   // 0x00716ab4: nop 
    s2 = v1 + 0x76f8;                                           // 0x00716ab8: addiu $s2, $v1, 0x76f8
    func_006d6c20();  // 6d6c20                                 // 0x00716abc: jal 0x6d6c20
    *(uint64_t*)((t0) + 0x5632) = t3;                           // 0x00716ac0: sd $t3, 0x5632($t0)
    *(uint8_t*)((a1) + -0x606f) = t2;                           // 0x00716ac4: sb $t2, -0x606f($a1)
    t4 = *(int64_t*)((v1) + 0xc3f);                             // 0x00716ac8: ld $t4, 0xc3f($v1)
    s5 = k0 + 0x15a8;                                           // 0x00716acc: addiu $s5, $k0, 0x15a8
    /* nop */                                                   // 0x00716ad0: nop 
    if (t8 != s4) trap();                                       // 0x00716ad4: tne $t8, $s4
    /* .word 0xd60794b6 (not an instruction) */                 // 0x00716ad8: .word 0xd60794b6
    /* .word 0x0314390e (not an instruction) */                 // 0x00716adc: .word 0x0314390e
    /* nop */                                                   // 0x00716ae0: nop 
label_0x716ae4:
    v0 = 0x74 << 16;                                            // 0x00716ae4: lui $v0, 0x74
    a0 = g_00746a00;  // Global at 0x00746a00                   // 0x00716ae8: lw $a0, 0x6a00($v0)
    s7 = 0xeabe << 16;                                          // 0x00716aec: lui $s7, 0xeabe
    *(uint32_t*)((s4) + -0x1342) = s7;                          // 0x00716af0: sw $s7, -0x1342($s4)
    /* .word 0x48f7ca1a (not an instruction) */                 // 0x00716af4: .word 0x48f7ca1a
    /* cache 0x17, -0x1323($s4) */                              // 0x00716af8: cache 0x17, -0x1323($s4)
    t0 = 0xae1 << 16;                                           // 0x00716afc: lui $t0, 0xae1
    a0 = 0x75 << 16;                                            // 0x00716b00: lui $a0, 0x75
    a1 = 0x75 << 16;                                            // 0x00716b04: lui $a1, 0x75
    a0 = 0x0074ace8;  // a0 + -0x5318                           // 0x00716b08: addiu $a0, $a0, -0x5318
    a1 = 0x0074ad08;  // a1 + -0x52f8                           // 0x00716b0c: addiu $a1, $a1, -0x52f8
    *(float*)((s2) + -0x1125) = FPU_F17;  // Store float        // 0x00716b10: swc1 $f17, -0x1125($s2)
    s7 = 0xea3e << 16;                                          // 0x00716b14: lui $s7, 0xea3e
    func_0071b390();  // 71b390                                 // 0x00716b18: jal 0x71b390
    t0 = 0x2af3 << 16;                                          // 0x00716b1c: lui $t0, 0x2af3
    s7 = s6 | 0xeedc;                                           // 0x00716b20: ori $s7, $s6, 0xeedc
    *(uint64_t*)((s2) + -0x1125) = s3;                          // 0x00716b24: sd $s3, -0x1125($s2)
    *(float*)((s2) + -0x1125) = FPU_F18;  // Store float        // 0x00716b28: swc1 $f18, -0x1125($s2)
    /* VU0: vmulx.yzw $vf8, $vf25, $vf23x */                    // 0x00716b2c: vmulx.yzw $vf8, $vf25, $vf23x
    /* VU0: vop1_59.yzw $vf8, $vf25, $vf23 */                   // 0x00716b30: vop1_59.yzw $vf8, $vf25, $vf23
    /* .word 0xca5feedb (not an instruction) */                 // 0x00716b34: .word 0xca5feedb
    /* VU0: vcallmsr $vi27 */                                   // 0x00716b38: vcallmsr $vi27
    func_0071b928();  // 71b928                                 // 0x00716b3c: jal 0x71b928
    s7 = 0xea9a << 16;                                          // 0x00716b40: lui $s7, 0xea9a
    s7 = 0xea9aeedf;  // s7 | 0xeedf                            // 0x00716b44: ori $s7, $s7, 0xeedf
    /* .word 0xee53eedb (not an instruction) */                 // 0x00716b48: .word 0xee53eedb
    /* .word 0xea52eedb (not an instruction) */                 // 0x00716b4c: .word 0xea52eedb
    /* .word 0xf650eedb (not an instruction) */                 // 0x00716b50: .word 0xf650eedb
    /* .word 0xf25feedb (not an instruction) */                 // 0x00716b54: .word 0xf25feedb
    func_0071c980();  // 71c980                                 // 0x00716b58: jal 0x71c980
    /* .word 0xca51eedb (not an instruction) */                 // 0x00716b5c: .word 0xca51eedb
    /* sdr $s7, -0x1462($s7) */                                 // 0x00716b60: sdr $s7, -0x1462($s7)
    /* cache 6, -0x1161($s5) */                                 // 0x00716b64: cache 6, -0x1161($s5)
    fp = 0x29e1 << 16;                                          // 0x00716b68: lui $fp, 0x29e1
    t0 = s0 ^ 0x8e1;                                            // 0x00716b6c: xori $t0, $s0, 0x8e1
    at = ((unsigned)s7 < (unsigned)-0x1902) ? 1 : 0;            // 0x00716b70: sltiu $at, $s7, -0x1902
    /* .word 0xca44eedb (not an instruction) */                 // 0x00716b74: .word 0xca44eedb
    ra = 0x89ee << 16;                                          // 0x00716b78: lui $ra, 0x89ee
    v0 = ((unsigned)s7 < (unsigned)-0x1902) ? 1 : 0;            // 0x00716b7c: sltiu $v0, $s7, -0x1902
    /* cache 7, -0x1125($s2) */                                 // 0x00716b80: cache 7, -0x1125($s2)
    fp = 0x9fe << 16;                                           // 0x00716b84: lui $fp, 0x9fe
    v1 = ((unsigned)s7 < (unsigned)-0x1902) ? 1 : 0;            // 0x00716b88: sltiu $v1, $s7, -0x1902
    a3 = 0xe99e << 16;                                          // 0x00716b8c: lui $a3, 0xe99e
    func_0071a158();  // 71a158                                 // 0x00716b90: jal 0x71a158
    /* cache 0x17, -0x1122($s7) */                              // 0x00716b94: cache 0x17, -0x1122($s7)
    s7 = ((unsigned)s7 < (unsigned)-0x1962) ? 1 : 0;            // 0x00716b98: sltiu $s7, $s7, -0x1962
    /* ldr $s7, -0x1926($s7) */                                 // 0x00716b9c: ldr $s7, -0x1926($s7)
    /* .word 0xf0d3eeda (not an instruction) */                 // 0x00716ba0: .word 0xf0d3eeda
    *(vec128_t*)((a2) + -0x1522) = s7;                          // 0x00716ba4: sq $s7, -0x1522($a2)
    /* cache 0x17, -0x1122($s7) */                              // 0x00716ba8: cache 0x17, -0x1122($s7)
    /* cache 0x17, -0x1122($s7) */                              // 0x00716bac: cache 0x17, -0x1122($s7)
    *(vec128_t*)((a0) + -0x19e2) = s7;                          // 0x00716bb0: sq $s7, -0x19e2($a0)
    *(vec128_t*)((a1) + -0x1982) = s7;                          // 0x00716bb4: sq $s7, -0x1982($a1)
    *(vec128_t*)((s1) + -0x1928) = v1;                          // 0x00716bb8: sq $v1, -0x1928($s1)
    *(vec128_t*)((s3) + -0x192e) = s7;                          // 0x00716bbc: sq $s7, -0x192e($s3)
    s6 = 0xe69e << 16;                                          // 0x00716bc0: lui $s6, 0xe69e
    if (s2 > 0) goto label_0x710740;                            // 0x00716bc4: bgtz $s2, 0x710740
    *(vec128_t*)((s7) + -0x3446) = s7;                          // 0x00716bc8: sq $s7, -0x3446($s7)
    *(vec128_t*)((a2) + -0x19a2) = s7;                          // 0x00716bcc: sq $s7, -0x19a2($a2)
    *(vec128_t*)((s3) + -0x192e) = s7;                          // 0x00716bd0: sq $s7, -0x192e($s3)
    s6 = 0xe69e << 16;                                          // 0x00716bd4: lui $s6, 0xe69e
    /* sdr $s5, -0x1166($v0) */                                 // 0x00716bd8: sdr $s5, -0x1166($v0)
    t0 = s3 & 0xcc3;                                            // 0x00716bdc: andi $t0, $s3, 0xcc3
    *(uint32_t*)((s7) + -0x562) = s7;                           // 0x00716be0: sw $s7, -0x562($s7)
    fp = 0x29e1 << 16;                                          // 0x00716be4: lui $fp, 0x29e1
    t0 = s0 ^ 0x8e1;                                            // 0x00716be8: xori $t0, $s0, 0x8e1
    at = ((unsigned)s7 < (unsigned)-0x1902) ? 1 : 0;            // 0x00716bec: sltiu $at, $s7, -0x1902
    /* cache 7, -0x1125($s2) */                                 // 0x00716bf0: cache 7, -0x1125($s2)
    ra = 0x89ee << 16;                                          // 0x00716bf4: lui $ra, 0x89ee
    v0 = ((unsigned)s7 < (unsigned)-0x1902) ? 1 : 0;            // 0x00716bf8: sltiu $v0, $s7, -0x1902
    a3 = 0xe99e << 16;                                          // 0x00716bfc: lui $a3, 0xe99e
    fp = 0x9fe << 16;                                           // 0x00716c00: lui $fp, 0x9fe
    v1 = ((unsigned)s7 < (unsigned)-0x1902) ? 1 : 0;            // 0x00716c04: sltiu $v1, $s7, -0x1902
    func_0071a158();  // 71a158                                 // 0x00716c08: jal 0x71a158
    /* cache 0x17, -0x1122($s7) */                              // 0x00716c0c: cache 0x17, -0x1122($s7)
    s7 = ((unsigned)s7 < (unsigned)-0x1962) ? 1 : 0;            // 0x00716c10: sltiu $s7, $s7, -0x1962
    /* ldr $s7, -0x1926($s7) */                                 // 0x00716c14: ldr $s7, -0x1926($s7)
    *(float*)((a2) + -0x1126) = FPU_F19;  // Store float        // 0x00716c18: swc1 $f19, -0x1126($a2)
    *(vec128_t*)((a2) + -0x1522) = s7;                          // 0x00716c1c: sq $s7, -0x1522($a2)
    /* cache 0x17, -0x1122($s7) */                              // 0x00716c20: cache 0x17, -0x1122($s7)
    /* cache 0x17, -0x1122($s7) */                              // 0x00716c24: cache 0x17, -0x1122($s7)
    *(vec128_t*)((a0) + -0x19e2) = s7;                          // 0x00716c28: sq $s7, -0x19e2($a0)
    *(vec128_t*)((a1) + -0x1982) = s7;                          // 0x00716c2c: sq $s7, -0x1982($a1)
    *(vec128_t*)((s1) + -0x1928) = v1;                          // 0x00716c30: sq $v1, -0x1928($s1)
    *(vec128_t*)((s3) + -0x192e) = s7;                          // 0x00716c34: sq $s7, -0x192e($s3)
    s6 = 0xe69e << 16;                                          // 0x00716c38: lui $s6, 0xe69e
    if (s2 > 0) goto label_0x7107b8;                            // 0x00716c3c: bgtz $s2, 0x7107b8
    *(vec128_t*)((s7) + -0x1446) = s7;                          // 0x00716c40: sq $s7, -0x1446($s7)
    *(vec128_t*)((a2) + -0x19a2) = s7;                          // 0x00716c44: sq $s7, -0x19a2($a2)
    *(vec128_t*)((s3) + -0x192e) = s7;                          // 0x00716c48: sq $s7, -0x192e($s3)
    s6 = 0xe69e << 16;                                          // 0x00716c4c: lui $s6, 0xe69e
    /* sdr $s5, -0x1166($v0) */                                 // 0x00716c50: sdr $s5, -0x1166($v0)
    t0 = s3 & 0xcc3;                                            // 0x00716c54: andi $t0, $s3, 0xcc3
    *(uint32_t*)((s7) + -0x562) = s7;                           // 0x00716c58: sw $s7, -0x562($s7)
    goto label_0x716c8c;                                        // 0x00716c5c: b 0x716c8c
    /* nop */                                                   // 0x00716c60: nop 
    *(uint64_t*)((t5) + 0x1f22) = a2;                           // 0x00716c64: sd $a2, 0x1f22($t5)
    func_015677a0();  // 15677a0                                // 0x00716c68: jal 0x15677a0
    func_02d32fb0();  // 2d32fb0                                // 0x00716c6c: jal 0x2d32fb0
    s1 = *(int64_t*)((t6) + 0x115f);                            // 0x00716c70: ld $s1, 0x115f($t6)
    *(uint64_t*)((t6) + -0x6e5e) = s5;                          // 0x00716c74: sd $s5, -0x6e5e($t6)
    v0 = *(int16_t*)((s2) + 0x3383);                            // 0x00716c78: lh $v0, 0x3383($s2)
    if (t8 == s6) trap();                                       // 0x00716c7c: teq $t8, $s6
    /* .word 0xd60794b7 (not an instruction) */                 // 0x00716c80: .word 0xd60794b7
    syscall();                                                  // 0x00716c84: syscall 0xc59e5
    /* nop */                                                   // 0x00716c88: nop 
label_0x716c8c:
    v0 = 0x71 << 16;                                            // 0x00716c8c: lui $v0, 0x71
    v0 = 0x00716c7c;  // v0 + 0x6c7c                            // 0x00716c90: addiu $v0, $v0, 0x6c7c
    a0 = 0x71 << 16;                                            // 0x00716c94: lui $a0, 0x71
    a0 = 0x00716c5c;  // a0 + 0x6c5c                            // 0x00716c98: addiu $a0, $a0, 0x6c5c
    a3 = g_00716c80;  // Global at 0x00716c80                   // 0x00716c9c: lw $a3, 4($v0)
    a1 = g_00716c84;  // Global at 0x00716c84                   // 0x00716ca0: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00716ca4: jal 0x714f00
    a2 = g_00716c7c;  // Global at 0x00716c7c                   // 0x00716ca8: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00716cac: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x140);                             // 0x00716cb0: ld $s0, 0x140($sp)
    s1 = *(int64_t*)((sp) + 0x148);                             // 0x00716cb4: ld $s1, 0x148($sp)
    s2 = *(int64_t*)((sp) + 0x150);                             // 0x00716cb8: ld $s2, 0x150($sp)
    s3 = *(int64_t*)((sp) + 0x158);                             // 0x00716cbc: ld $s3, 0x158($sp)
    s4 = *(int64_t*)((sp) + 0x160);                             // 0x00716cc0: ld $s4, 0x160($sp)
    s5 = *(int64_t*)((sp) + 0x168);                             // 0x00716cc4: ld $s5, 0x168($sp)
    s6 = *(int64_t*)((sp) + 0x170);                             // 0x00716cc8: ld $s6, 0x170($sp)
    ra = *(int64_t*)((sp) + 0x178);                             // 0x00716ccc: ld $ra, 0x178($sp)
    FPU_F22 = *(float*)((sp) + 0x190);  // Load float           // 0x00716cd0: lwc1 $f22, 0x190($sp)
    FPU_F21 = *(float*)((sp) + 0x188);  // Load float           // 0x00716cd4: lwc1 $f21, 0x188($sp)
    FPU_F20 = *(float*)((sp) + 0x180);  // Load float           // 0x00716cd8: lwc1 $f20, 0x180($sp)
    return;                                                     // 0x00716cdc: jr $ra
    sp = sp + 0x1a0;                                            // 0x00716ce0: addiu $sp, $sp, 0x1a0
}