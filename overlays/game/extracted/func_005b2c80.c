void func_005b2c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1b0;                                           // 0x005b2c80: addiu $sp, $sp, -0x1b0
    v1 = 7;                                                     // 0x005b2c84: addiu $v1, $zero, 7
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005b2c88: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005b2c8c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005b2c90: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005b2c94: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005b2c98: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b2c9c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b2ca0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b2ca4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005b2ca8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b2cac: sq $s1, 0x10($sp)
    a1 = 0x72 << 16;                                            // 0x005b2cb0: lui $a1, 0x72
    *(vec128_t*)(sp) = s0;                                      // 0x005b2cb4: sq $s0, 0($sp)
    s2 = a2;                                                    // 0x005b2cb8: move $s2, $a2
    s0 = a0;                                                    // 0x005b2cbc: move $s0, $a0
    s1 = a3;                                                    // 0x005b2cc0: move $s1, $a3
    a1 = 0x00719e50;  // a1 + -0x61b0                           // 0x005b2cc4: addiu $a1, $a1, -0x61b0
    a0 = sp + 0x120;                                            // 0x005b2cc8: addiu $a0, $sp, 0x120
label_0x5b2ccc:
    v0 = *(vec128_t*)(a1);                                      // 0x005b2ccc: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x005b2cd0: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x005b2cd4: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x005b2cd8: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x005b2cdc: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x5b2ccc;                            // 0x005b2ce0: bgtz $v1, 0x5b2ccc
    /* nop */                                                   // 0x005b2ce4: nop 
    v0 = *(int64_t*)(a1);                                       // 0x005b2ce8: ld $v0, 0($a1)
    a2 = 0x72 << 16;                                            // 0x005b2cec: lui $a2, 0x72
    a2 = 0x00719ed0;  // a2 + -0x6130                           // 0x005b2cf0: addiu $a2, $a2, -0x6130
    v1 = 3;                                                     // 0x005b2cf4: addiu $v1, $zero, 3
    a1 = sp + 0xe0;                                             // 0x005b2cf8: addiu $a1, $sp, 0xe0
    *(uint64_t*)(a0) = v0;                                      // 0x005b2cfc: sd $v0, 0($a0)
label_0x5b2d00:
    v0 = *(vec128_t*)(a2);                                      // 0x005b2d00: lq $v0, 0($a2)
    v1 = v1 + -1;                                               // 0x005b2d04: addiu $v1, $v1, -1
    *(vec128_t*)(a1) = v0;                                      // 0x005b2d08: sq $v0, 0($a1)
    a2 = a2 + 0x10;                                             // 0x005b2d0c: addiu $a2, $a2, 0x10
    a1 = a1 + 0x10;                                             // 0x005b2d10: addiu $a1, $a1, 0x10
    if (v1 > 0) goto label_0x5b2d00;                            // 0x005b2d14: bgtz $v1, 0x5b2d00
    /* nop */                                                   // 0x005b2d18: nop 
    v0 = *(int64_t*)(a2);                                       // 0x005b2d1c: ld $v0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005b2d20: lwc1 $f0, 8($a2)
    a0 = sp + 0xa0;                                             // 0x005b2d24: addiu $a0, $sp, 0xa0
    *(uint64_t*)(a1) = v0;                                      // 0x005b2d28: sd $v0, 0($a1)
    func_0018fba0();  // 18fba0                                 // 0x005b2d2c: jal 0x18fba0
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005b2d30: swc1 $f0, 8($a1)
    func_00191d30();  // 191d30                                 // 0x005b2d34: jal 0x191d30
    a0 = s3 & 0xffff;                                           // 0x005b2d38: andi $a0, $s3, 0xffff
    FPU_F12 = FPU_F0;                                           // 0x005b2d3c: mov.s $f12, $f0
    func_0018ff50();  // 18ff50                                 // 0x005b2d40: jal 0x18ff50
    a0 = sp + 0xa0;                                             // 0x005b2d44: addiu $a0, $sp, 0xa0
    at = ((unsigned)s2 < (unsigned)7) ? 1 : 0;                  // 0x005b2d48: sltiu $at, $s2, 7
    if (at == 0) goto label_0x5b33fc;                           // 0x005b2d4c: beqz $at, 0x5b33fc
    a0 = 0x75 << 16;                                            // 0x005b2d50: lui $a0, 0x75
    v1 = s2 << 2;                                               // 0x005b2d54: sll $v1, $s2, 2
    a0 = 0x00751dd0;  // a0 + 0x1dd0                            // 0x005b2d58: addiu $a0, $a0, 0x1dd0
    v1 = v1 + a0;                                               // 0x005b2d5c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005b2d60: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005b2d64: jr $v1
    /* nop */                                                   // 0x005b2d68: nop 
label_0x5b2d6c:
    if (s1 != 0) goto label_0x5b2e08;                           // 0x005b2d6c: bnez $s1, 0x5b2e08
    at = 0x72 << 16;                                            // 0x005b2d70: lui $at, 0x72
    s3 = 0;                                                     // 0x005b2d74: move $s3, $zero
    s2 = sp + 0x1a4;                                            // 0x005b2d78: addiu $s2, $sp, 0x1a4
    s1 = sp + 0x1a8;                                            // 0x005b2d7c: addiu $s1, $sp, 0x1a8
label_0x5b2d80:
    v0 = s3 << 1;                                               // 0x005b2d80: sll $v0, $s3, 1
    a0 = sp + 0x1a0;                                            // 0x005b2d84: addiu $a0, $sp, 0x1a0
    v0 = v0 + s3;                                               // 0x005b2d88: addu $v0, $v0, $s3
    a2 = sp + 0xa0;                                             // 0x005b2d8c: addiu $a2, $sp, 0xa0
    v0 = v0 << 2;                                               // 0x005b2d90: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005b2d94: addu $v0, $v0, $sp
    func_00191780();  // 191780                                 // 0x005b2d98: jal 0x191780
    a1 = v0 + 0x120;                                            // 0x005b2d9c: addiu $a1, $v0, 0x120
    FPU_F1 = *(float*)((sp) + 0x1a0);  // Load float            // 0x005b2da0: lwc1 $f1, 0x1a0($sp)
    a0 = 1;                                                     // 0x005b2da4: addiu $a0, $zero, 1
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005b2da8: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b2dac: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x1a0) = FPU_F0;  // Store float           // 0x005b2db0: swc1 $f0, 0x1a0($sp)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x005b2db4: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005b2db8: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2dbc: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005b2dc0: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x005b2dc4: lwc1 $f1, 8($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005b2dc8: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2dcc: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b2dd0: jal 0x1ae5c0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005b2dd4: swc1 $f0, 0($s1)
    v1 = v0 & 0xffff;                                           // 0x005b2dd8: andi $v1, $v0, 0xffff
    a0 = sp + 0x1a0;                                            // 0x005b2ddc: addiu $a0, $sp, 0x1a0
    v0 = 0x3f80 << 16;                                          // 0x005b2de0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b2de4: mtc1 $v0, $f12
    func_005b10d0();  // 5b10d0                                 // 0x005b2de8: jal 0x5b10d0
    a1 = v1 & 7;                                                // 0x005b2dec: andi $a1, $v1, 7
    s3 = s3 + 1;                                                // 0x005b2df0: addiu $s3, $s3, 1
    v1 = (s3 < 2) ? 1 : 0;                                      // 0x005b2df4: slti $v1, $s3, 2
    if (v1 != 0) goto label_0x5b2d80;                           // 0x005b2df8: bnez $v1, 0x5b2d80
    /* nop */                                                   // 0x005b2dfc: nop 
    goto label_0x5b3400;                                        // 0x005b2e00: b 0x5b3400
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005b2e04: ld $ra, 0x90($sp)
label_0x5b2e08:
    v0 = 1 << 16;                                               // 0x005b2e08: lui $v0, 1
    a2 = g_0071f602;  // Global at 0x0071f602                   // 0x005b2e0c: lbu $a2, -0x9fe($at)
    a0 = sp + 0xa0;                                             // 0x005b2e10: addiu $a0, $sp, 0xa0
    a1 = s0;                                                    // 0x005b2e14: move $a1, $s0
    a3 = 0xc2;                                                  // 0x005b2e18: addiu $a3, $zero, 0xc2
    t0 = 0;                                                     // 0x005b2e1c: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b2e20: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2e24: ori $t1, $v0, 0xa193
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x005b2e28: lw $v0, 0xe0($sp)
    s1 = 0;                                                     // 0x005b2e2c: move $s1, $zero
    if (v0 >= 0) goto label_0x5b2e40;                           // 0x005b2e30: bgez $v0, 0x5b2e40
    s5 = v0 >> 1;                                               // 0x005b2e34: sra $s5, $v0, 1
    v0 = v0 + 1;                                                // 0x005b2e38: addiu $v0, $v0, 1
    s5 = v0 >> 1;                                               // 0x005b2e3c: sra $s5, $v0, 1
label_0x5b2e40:
    s3 = *(int32_t*)((sp) + 0xe8);                              // 0x005b2e40: lw $s3, 0xe8($sp)
    s6 = sp + 0x1a4;                                            // 0x005b2e44: addiu $s6, $sp, 0x1a4
    s4 = *(int32_t*)((sp) + 0xe4);                              // 0x005b2e48: lw $s4, 0xe4($sp)
    if (s3 >= 0) goto label_0x5b2e5c;                           // 0x005b2e4c: bgez $s3, 0x5b2e5c
    s2 = s3 >> 1;                                               // 0x005b2e50: sra $s2, $s3, 1
    v0 = s3 + 1;                                                // 0x005b2e54: addiu $v0, $s3, 1
    s2 = v0 >> 1;                                               // 0x005b2e58: sra $s2, $v0, 1
label_0x5b2e5c:
    s7 = sp + 0x1a8;                                            // 0x005b2e5c: addiu $s7, $sp, 0x1a8
label_0x5b2e60:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b2e60: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b2e64: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005b2e68: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b2e6c: addiu $a0, $zero, 1
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x005b2e70: lw $v0, 0xe0($sp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b2e74: div $zero, $v1, $v0
    /* nop */                                                   // 0x005b2e78: nop 
    /* nop */                                                   // 0x005b2e7c: nop 
    v0 = hi;                                                    // 0x005b2e80: mfhi $v0
    v0 = v0 - s5;                                               // 0x005b2e84: subu $v0, $v0, $s5
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b2e88: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b2e8c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b2e90: cvt.s.w $f0, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005b2e94: jal 0x1ae5c0
    *(float*)((sp) + 0x1a0) = FPU_F0;  // Store float           // 0x005b2e98: swc1 $f0, 0x1a0($sp)
    v1 = v0 & 0xffff;                                           // 0x005b2e9c: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b2ea0: addiu $a0, $zero, 1
    lo = v1 / s4; hi = v1 % s4;                                 // 0x005b2ea4: div $zero, $v1, $s4
    v0 = 0x4170 << 16;                                          // 0x005b2ea8: lui $v0, 0x4170
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b2eac: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b2eb0: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b2eb4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b2eb8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b2ebc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2ec0: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b2ec4: jal 0x1ae5c0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x005b2ec8: swc1 $f0, 0($s6)
    v0 = v0 & 0xffff;                                           // 0x005b2ecc: andi $v0, $v0, 0xffff
    a0 = sp + 0x1a0;                                            // 0x005b2ed0: addiu $a0, $sp, 0x1a0
    lo = v0 / s3; hi = v0 % s3;                                 // 0x005b2ed4: div $zero, $v0, $s3
    a1 = sp + 0xa0;                                             // 0x005b2ed8: addiu $a1, $sp, 0xa0
    /* nop */                                                   // 0x005b2edc: nop 
    v0 = hi;                                                    // 0x005b2ee0: mfhi $v0
    v0 = v0 - s2;                                               // 0x005b2ee4: subu $v0, $v0, $s2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b2ee8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b2eec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b2ef0: cvt.s.w $f0, $f0
    func_001917f0();  // 1917f0                                 // 0x005b2ef4: jal 0x1917f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005b2ef8: swc1 $f0, 0($s7)
    a0 = sp + 0x1a0;                                            // 0x005b2efc: addiu $a0, $sp, 0x1a0
    a1 = s0;                                                    // 0x005b2f00: move $a1, $s0
    func_003434f0();  // 3434f0                                 // 0x005b2f04: jal 0x3434f0
    a2 = a0;                                                    // 0x005b2f08: move $a2, $a0
    a0 = sp + 0x1a0;                                            // 0x005b2f0c: addiu $a0, $sp, 0x1a0
    func_005b3430();  // 5b3430                                 // 0x005b2f10: jal 0x5b3430
    a1 = 0;                                                     // 0x005b2f14: move $a1, $zero
    s1 = s1 + 1;                                                // 0x005b2f18: addiu $s1, $s1, 1
    v1 = (s1 < 7) ? 1 : 0;                                      // 0x005b2f1c: slti $v1, $s1, 7
    if (v1 != 0) goto label_0x5b2e60;                           // 0x005b2f20: bnez $v1, 0x5b2e60
    /* nop */                                                   // 0x005b2f24: nop 
    goto label_0x5b33fc;                                        // 0x005b2f28: b 0x5b33fc
    /* nop */                                                   // 0x005b2f2c: nop 
label_0x5b2f30:
    if (s1 != 0) goto label_0x5b2fcc;                           // 0x005b2f30: bnez $s1, 0x5b2fcc
    at = 0x72 << 16;                                            // 0x005b2f34: lui $at, 0x72
    s1 = 0;                                                     // 0x005b2f38: move $s1, $zero
    s3 = sp + 0x1a4;                                            // 0x005b2f3c: addiu $s3, $sp, 0x1a4
    s2 = sp + 0x1a8;                                            // 0x005b2f40: addiu $s2, $sp, 0x1a8
    v1 = s1 + 3;                                                // 0x005b2f44: addiu $v1, $s1, 3
label_0x5b2f48:
    a0 = sp + 0x1a0;                                            // 0x005b2f48: addiu $a0, $sp, 0x1a0
    v0 = v1 << 1;                                               // 0x005b2f4c: sll $v0, $v1, 1
    a2 = sp + 0xa0;                                             // 0x005b2f50: addiu $a2, $sp, 0xa0
    v0 = v0 + v1;                                               // 0x005b2f54: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005b2f58: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005b2f5c: addu $v0, $v0, $sp
    func_00191780();  // 191780                                 // 0x005b2f60: jal 0x191780
    a1 = v0 + 0x120;                                            // 0x005b2f64: addiu $a1, $v0, 0x120
    FPU_F1 = *(float*)((sp) + 0x1a0);  // Load float            // 0x005b2f68: lwc1 $f1, 0x1a0($sp)
    a0 = 1;                                                     // 0x005b2f6c: addiu $a0, $zero, 1
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005b2f70: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b2f74: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x1a0) = FPU_F0;  // Store float           // 0x005b2f78: swc1 $f0, 0x1a0($sp)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x005b2f7c: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x005b2f80: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2f84: add.s $f0, $f0, $f1
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005b2f88: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x005b2f8c: lwc1 $f1, 8($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005b2f90: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2f94: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b2f98: jal 0x1ae5c0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005b2f9c: swc1 $f0, 0($s2)
    FPU_F12 = *(float*)((gp) + -0x7ec8);  // Load float         // 0x005b2fa0: lwc1 $f12, -0x7ec8($gp)
    v0 = v0 & 0xffff;                                           // 0x005b2fa4: andi $v0, $v0, 0xffff
    a0 = sp + 0x1a0;                                            // 0x005b2fa8: addiu $a0, $sp, 0x1a0
    func_005b10d0();  // 5b10d0                                 // 0x005b2fac: jal 0x5b10d0
    a1 = v0 & 7;                                                // 0x005b2fb0: andi $a1, $v0, 7
    s1 = s1 + 1;                                                // 0x005b2fb4: addiu $s1, $s1, 1
    v1 = (s1 < 3) ? 1 : 0;                                      // 0x005b2fb8: slti $v1, $s1, 3
    if (v1 != 0) goto label_0x5b2f48;                           // 0x005b2fbc: bnez $v1, 0x5b2f48
    v1 = s1 + 3;                                                // 0x005b2fc0: addiu $v1, $s1, 3
    goto label_0x5b33fc;                                        // 0x005b2fc4: b 0x5b33fc
    /* nop */                                                   // 0x005b2fc8: nop 
label_0x5b2fcc:
    v0 = 1 << 16;                                               // 0x005b2fcc: lui $v0, 1
    a2 = g_0071f602;  // Global at 0x0071f602                   // 0x005b2fd0: lbu $a2, -0x9fe($at)
    a0 = sp + 0xa0;                                             // 0x005b2fd4: addiu $a0, $sp, 0xa0
    a1 = s0;                                                    // 0x005b2fd8: move $a1, $s0
    a3 = 0xc2;                                                  // 0x005b2fdc: addiu $a3, $zero, 0xc2
    t0 = 0;                                                     // 0x005b2fe0: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b2fe4: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2fe8: ori $t1, $v0, 0xa193
    s5 = *(int32_t*)((sp) + 0xec);                              // 0x005b2fec: lw $s5, 0xec($sp)
    s1 = 0;                                                     // 0x005b2ff0: move $s1, $zero
    if (s5 >= 0) goto label_0x5b3004;                           // 0x005b2ff4: bgez $s5, 0x5b3004
    s4 = s5 >> 1;                                               // 0x005b2ff8: sra $s4, $s5, 1
    v0 = s5 + 1;                                                // 0x005b2ffc: addiu $v0, $s5, 1
    s4 = v0 >> 1;                                               // 0x005b3000: sra $s4, $v0, 1
label_0x5b3004:
    s3 = *(int32_t*)((sp) + 0xf4);                              // 0x005b3004: lw $s3, 0xf4($sp)
    s7 = sp + 0x1a4;                                            // 0x005b3008: addiu $s7, $sp, 0x1a4
    s6 = *(int32_t*)((sp) + 0xf0);                              // 0x005b300c: lw $s6, 0xf0($sp)
    if (s3 >= 0) goto label_0x5b3020;                           // 0x005b3010: bgez $s3, 0x5b3020
    s2 = s3 >> 1;                                               // 0x005b3014: sra $s2, $s3, 1
    v0 = s3 + 1;                                                // 0x005b3018: addiu $v0, $s3, 1
    s2 = v0 >> 1;                                               // 0x005b301c: sra $s2, $v0, 1
label_0x5b3020:
    fp = sp + 0x1a8;                                            // 0x005b3020: addiu $fp, $sp, 0x1a8
label_0x5b3024:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3024: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b3028: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005b302c: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005b3030: addiu $a0, $zero, 1
    lo = v0 / s5; hi = v0 % s5;                                 // 0x005b3034: div $zero, $v0, $s5
    /* nop */                                                   // 0x005b3038: nop 
    /* nop */                                                   // 0x005b303c: nop 
    v0 = hi;                                                    // 0x005b3040: mfhi $v0
    v0 = v0 - s4;                                               // 0x005b3044: subu $v0, $v0, $s4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b3048: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b304c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b3050: cvt.s.w $f0, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3054: jal 0x1ae5c0
    *(float*)((sp) + 0x1a0) = FPU_F0;  // Store float           // 0x005b3058: swc1 $f0, 0x1a0($sp)
    v1 = v0 & 0xffff;                                           // 0x005b305c: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b3060: addiu $a0, $zero, 1
    lo = v1 / s6; hi = v1 % s6;                                 // 0x005b3064: div $zero, $v1, $s6
    v0 = 0x4248 << 16;                                          // 0x005b3068: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b306c: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x005b3070: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b3074: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b3078: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b307c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3080: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3084: jal 0x1ae5c0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005b3088: swc1 $f0, 0($s7)
    v0 = v0 & 0xffff;                                           // 0x005b308c: andi $v0, $v0, 0xffff
    a0 = sp + 0x1a0;                                            // 0x005b3090: addiu $a0, $sp, 0x1a0
    lo = v0 / s3; hi = v0 % s3;                                 // 0x005b3094: div $zero, $v0, $s3
    a1 = sp + 0xa0;                                             // 0x005b3098: addiu $a1, $sp, 0xa0
    /* nop */                                                   // 0x005b309c: nop 
    v0 = hi;                                                    // 0x005b30a0: mfhi $v0
    v0 = v0 - s2;                                               // 0x005b30a4: subu $v0, $v0, $s2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b30a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b30ac: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b30b0: cvt.s.w $f0, $f0
    func_001917f0();  // 1917f0                                 // 0x005b30b4: jal 0x1917f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x005b30b8: swc1 $f0, 0($fp)
    a0 = sp + 0x1a0;                                            // 0x005b30bc: addiu $a0, $sp, 0x1a0
    a1 = s0;                                                    // 0x005b30c0: move $a1, $s0
    func_003434f0();  // 3434f0                                 // 0x005b30c4: jal 0x3434f0
    a2 = a0;                                                    // 0x005b30c8: move $a2, $a0
    a0 = sp + 0x1a0;                                            // 0x005b30cc: addiu $a0, $sp, 0x1a0
    func_005b3430();  // 5b3430                                 // 0x005b30d0: jal 0x5b3430
    a1 = 1;                                                     // 0x005b30d4: addiu $a1, $zero, 1
    s1 = s1 + 1;                                                // 0x005b30d8: addiu $s1, $s1, 1
    v1 = (s1 < 0xa) ? 1 : 0;                                    // 0x005b30dc: slti $v1, $s1, 0xa
    if (v1 != 0) goto label_0x5b3024;                           // 0x005b30e0: bnez $v1, 0x5b3024
    /* nop */                                                   // 0x005b30e4: nop 
    goto label_0x5b33fc;                                        // 0x005b30e8: b 0x5b33fc
    /* nop */                                                   // 0x005b30ec: nop 
label_0x5b30f0:
    v0 = 1;                                                     // 0x005b30f0: addiu $v0, $zero, 1
    if (s1 != v0) goto label_0x5b3128;                          // 0x005b30f4: bne $s1, $v0, 0x5b3128
    v0 = 0x3f80 << 16;                                          // 0x005b30f8: lui $v0, 0x3f80
    at = 0x72 << 16;                                            // 0x005b30fc: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b3100: lui $v0, 1
    a2 = g_0071f602;  // Global at 0x0071f602                   // 0x005b3104: lbu $a2, -0x9fe($at)
    a1 = s0;                                                    // 0x005b3108: move $a1, $s0
    a0 = 0;                                                     // 0x005b310c: move $a0, $zero
    a3 = 0xc2;                                                  // 0x005b3110: addiu $a3, $zero, 0xc2
    t0 = 0;                                                     // 0x005b3114: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b3118: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b311c: ori $t1, $v0, 0xa193
    goto label_0x5b33fc;                                        // 0x005b3120: b 0x5b33fc
    /* nop */                                                   // 0x005b3124: nop 
label_0x5b3128:
    a0 = s0;                                                    // 0x005b3128: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b312c: mtc1 $v0, $f12
    func_005b10d0();  // 5b10d0                                 // 0x005b3130: jal 0x5b10d0
    a1 = 0;                                                     // 0x005b3134: move $a1, $zero
    goto label_0x5b33fc;                                        // 0x005b3138: b 0x5b33fc
    /* nop */                                                   // 0x005b313c: nop 
label_0x5b3140:
    if (s1 != 0) goto label_0x5b3198;                           // 0x005b3140: bnez $s1, 0x5b3198
    at = 0x72 << 16;                                            // 0x005b3144: lui $at, 0x72
    s0 = 0;                                                     // 0x005b3148: move $s0, $zero
label_0x5b314c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b314c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b3150: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005b3154: andi $v0, $v0, 0xffff
    v1 = s0 + 6;                                                // 0x005b3158: addiu $v1, $s0, 6
    a1 = v0 & 7;                                                // 0x005b315c: andi $a1, $v0, 7
    v0 = v1 << 1;                                               // 0x005b3160: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x005b3164: addu $v1, $v0, $v1
    v0 = 0x3f80 << 16;                                          // 0x005b3168: lui $v0, 0x3f80
    v1 = v1 << 2;                                               // 0x005b316c: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005b3170: addu $v1, $v1, $sp
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b3174: mtc1 $v0, $f12
    func_005b10d0();  // 5b10d0                                 // 0x005b3178: jal 0x5b10d0
    a0 = v1 + 0x120;                                            // 0x005b317c: addiu $a0, $v1, 0x120
    s0 = s0 + 1;                                                // 0x005b3180: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x005b3184: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x5b314c;                           // 0x005b3188: bnez $v1, 0x5b314c
    /* nop */                                                   // 0x005b318c: nop 
    goto label_0x5b33fc;                                        // 0x005b3190: b 0x5b33fc
    /* nop */                                                   // 0x005b3194: nop 
label_0x5b3198:
    v0 = 1 << 16;                                               // 0x005b3198: lui $v0, 1
    a2 = g_0071f602;  // Global at 0x0071f602                   // 0x005b319c: lbu $a2, -0x9fe($at)
    a0 = sp + 0xa0;                                             // 0x005b31a0: addiu $a0, $sp, 0xa0
    a1 = s0;                                                    // 0x005b31a4: move $a1, $s0
    a3 = 0xc2;                                                  // 0x005b31a8: addiu $a3, $zero, 0xc2
    t0 = 0;                                                     // 0x005b31ac: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b31b0: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b31b4: ori $t1, $v0, 0xa193
    s5 = *(int32_t*)((sp) + 0x104);                             // 0x005b31b8: lw $s5, 0x104($sp)
    s1 = 0;                                                     // 0x005b31bc: move $s1, $zero
    if (s5 >= 0) goto label_0x5b31d0;                           // 0x005b31c0: bgez $s5, 0x5b31d0
    s4 = s5 >> 1;                                               // 0x005b31c4: sra $s4, $s5, 1
    v0 = s5 + 1;                                                // 0x005b31c8: addiu $v0, $s5, 1
    s4 = v0 >> 1;                                               // 0x005b31cc: sra $s4, $v0, 1
label_0x5b31d0:
    s3 = *(int32_t*)((sp) + 0x10c);                             // 0x005b31d0: lw $s3, 0x10c($sp)
    s7 = sp + 0x1a4;                                            // 0x005b31d4: addiu $s7, $sp, 0x1a4
    s6 = *(int32_t*)((sp) + 0x108);                             // 0x005b31d8: lw $s6, 0x108($sp)
    if (s3 >= 0) goto label_0x5b31ec;                           // 0x005b31dc: bgez $s3, 0x5b31ec
    s2 = s3 >> 1;                                               // 0x005b31e0: sra $s2, $s3, 1
    v0 = s3 + 1;                                                // 0x005b31e4: addiu $v0, $s3, 1
    s2 = v0 >> 1;                                               // 0x005b31e8: sra $s2, $v0, 1
label_0x5b31ec:
    fp = sp + 0x1a8;                                            // 0x005b31ec: addiu $fp, $sp, 0x1a8
label_0x5b31f0:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b31f0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b31f4: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005b31f8: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005b31fc: addiu $a0, $zero, 1
    lo = v0 / s5; hi = v0 % s5;                                 // 0x005b3200: div $zero, $v0, $s5
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005b3204: lwc1 $f0, 0($s0)
    /* nop */                                                   // 0x005b3208: nop 
    v0 = hi;                                                    // 0x005b320c: mfhi $v0
    v0 = v0 - s4;                                               // 0x005b3210: subu $v0, $v0, $s4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b3214: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b3218: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b321c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3220: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3224: jal 0x1ae5c0
    *(float*)((sp) + 0x1a0) = FPU_F0;  // Store float           // 0x005b3228: swc1 $f0, 0x1a0($sp)
    v0 = v0 & 0xffff;                                           // 0x005b322c: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005b3230: addiu $a0, $zero, 1
    lo = v0 / s6; hi = v0 % s6;                                 // 0x005b3234: div $zero, $v0, $s6
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x005b3238: lwc1 $f0, 4($s0)
    /* nop */                                                   // 0x005b323c: nop 
    v0 = hi;                                                    // 0x005b3240: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b3244: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b3248: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b324c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3250: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3254: jal 0x1ae5c0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005b3258: swc1 $f0, 0($s7)
    v0 = v0 & 0xffff;                                           // 0x005b325c: andi $v0, $v0, 0xffff
    a0 = sp + 0x1a0;                                            // 0x005b3260: addiu $a0, $sp, 0x1a0
    lo = v0 / s3; hi = v0 % s3;                                 // 0x005b3264: div $zero, $v0, $s3
    a1 = 1;                                                     // 0x005b3268: addiu $a1, $zero, 1
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005b326c: lwc1 $f0, 8($s0)
    v0 = hi;                                                    // 0x005b3270: mfhi $v0
    v0 = v0 - s2;                                               // 0x005b3274: subu $v0, $v0, $s2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b3278: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b327c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b3280: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3284: add.s $f0, $f0, $f1
    func_005b3430();  // 5b3430                                 // 0x005b3288: jal 0x5b3430
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x005b328c: swc1 $f0, 0($fp)
    s1 = s1 + 1;                                                // 0x005b3290: addiu $s1, $s1, 1
    v1 = (s1 < 0xa) ? 1 : 0;                                    // 0x005b3294: slti $v1, $s1, 0xa
    if (v1 != 0) goto label_0x5b31f0;                           // 0x005b3298: bnez $v1, 0x5b31f0
    /* nop */                                                   // 0x005b329c: nop 
    goto label_0x5b33fc;                                        // 0x005b32a0: b 0x5b33fc
    /* nop */                                                   // 0x005b32a4: nop 
label_0x5b32a8:
    if (s1 != 0) goto label_0x5b32dc;                           // 0x005b32a8: bnez $s1, 0x5b32dc
    at = 0x72 << 16;                                            // 0x005b32ac: lui $at, 0x72
    a1 = s0;                                                    // 0x005b32b0: move $a1, $s0
    a0 = sp + 0x1a0;                                            // 0x005b32b4: addiu $a0, $sp, 0x1a0
    func_003434f0();  // 3434f0                                 // 0x005b32b8: jal 0x3434f0
    a2 = sp + 0x18c;                                            // 0x005b32bc: addiu $a2, $sp, 0x18c
    v0 = 0x3f80 << 16;                                          // 0x005b32c0: lui $v0, 0x3f80
    a0 = sp + 0x1a0;                                            // 0x005b32c4: addiu $a0, $sp, 0x1a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b32c8: mtc1 $v0, $f12
    func_005b10d0();  // 5b10d0                                 // 0x005b32cc: jal 0x5b10d0
    a1 = 0;                                                     // 0x005b32d0: move $a1, $zero
    goto label_0x5b33fc;                                        // 0x005b32d4: b 0x5b33fc
    /* nop */                                                   // 0x005b32d8: nop 
label_0x5b32dc:
    v0 = 1 << 16;                                               // 0x005b32dc: lui $v0, 1
    a2 = g_0071f602;  // Global at 0x0071f602                   // 0x005b32e0: lbu $a2, -0x9fe($at)
    a0 = sp + 0xa0;                                             // 0x005b32e4: addiu $a0, $sp, 0xa0
    a1 = s0;                                                    // 0x005b32e8: move $a1, $s0
    a3 = 0xc2;                                                  // 0x005b32ec: addiu $a3, $zero, 0xc2
    t0 = 0;                                                     // 0x005b32f0: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b32f4: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b32f8: ori $t1, $v0, 0xa193
    s5 = *(int32_t*)((sp) + 0x104);                             // 0x005b32fc: lw $s5, 0x104($sp)
    s1 = 0;                                                     // 0x005b3300: move $s1, $zero
    if (s5 >= 0) goto label_0x5b3314;                           // 0x005b3304: bgez $s5, 0x5b3314
    s4 = s5 >> 1;                                               // 0x005b3308: sra $s4, $s5, 1
    v0 = s5 + 1;                                                // 0x005b330c: addiu $v0, $s5, 1
    s4 = v0 >> 1;                                               // 0x005b3310: sra $s4, $v0, 1
label_0x5b3314:
    s3 = *(int32_t*)((sp) + 0x10c);                             // 0x005b3314: lw $s3, 0x10c($sp)
    s7 = sp + 0x1a4;                                            // 0x005b3318: addiu $s7, $sp, 0x1a4
    s6 = *(int32_t*)((sp) + 0x108);                             // 0x005b331c: lw $s6, 0x108($sp)
    if (s3 >= 0) goto label_0x5b3330;                           // 0x005b3320: bgez $s3, 0x5b3330
    s2 = s3 >> 1;                                               // 0x005b3324: sra $s2, $s3, 1
    v0 = s3 + 1;                                                // 0x005b3328: addiu $v0, $s3, 1
    s2 = v0 >> 1;                                               // 0x005b332c: sra $s2, $v0, 1
label_0x5b3330:
    fp = sp + 0x1a8;                                            // 0x005b3330: addiu $fp, $sp, 0x1a8
label_0x5b3334:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3334: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b3338: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005b333c: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005b3340: addiu $a0, $zero, 1
    lo = v0 / s5; hi = v0 % s5;                                 // 0x005b3344: div $zero, $v0, $s5
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005b3348: lwc1 $f0, 0($s0)
    /* nop */                                                   // 0x005b334c: nop 
    v0 = hi;                                                    // 0x005b3350: mfhi $v0
    v0 = v0 - s4;                                               // 0x005b3354: subu $v0, $v0, $s4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b3358: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b335c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b3360: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3364: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3368: jal 0x1ae5c0
    *(float*)((sp) + 0x1a0) = FPU_F0;  // Store float           // 0x005b336c: swc1 $f0, 0x1a0($sp)
    v0 = v0 & 0xffff;                                           // 0x005b3370: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005b3374: addiu $a0, $zero, 1
    lo = v0 / s6; hi = v0 % s6;                                 // 0x005b3378: div $zero, $v0, $s6
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x005b337c: lwc1 $f0, 4($s0)
    /* nop */                                                   // 0x005b3380: nop 
    v0 = hi;                                                    // 0x005b3384: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b3388: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b338c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b3390: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b3394: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3398: jal 0x1ae5c0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005b339c: swc1 $f0, 0($s7)
    v0 = v0 & 0xffff;                                           // 0x005b33a0: andi $v0, $v0, 0xffff
    a0 = sp + 0x1a0;                                            // 0x005b33a4: addiu $a0, $sp, 0x1a0
    lo = v0 / s3; hi = v0 % s3;                                 // 0x005b33a8: div $zero, $v0, $s3
    a1 = 1;                                                     // 0x005b33ac: addiu $a1, $zero, 1
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005b33b0: lwc1 $f0, 8($s0)
    v0 = hi;                                                    // 0x005b33b4: mfhi $v0
    v0 = v0 - s2;                                               // 0x005b33b8: subu $v0, $v0, $s2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b33bc: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b33c0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b33c4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b33c8: add.s $f0, $f0, $f1
    func_005b3430();  // 5b3430                                 // 0x005b33cc: jal 0x5b3430
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x005b33d0: swc1 $f0, 0($fp)
    s1 = s1 + 1;                                                // 0x005b33d4: addiu $s1, $s1, 1
    v1 = (s1 < 7) ? 1 : 0;                                      // 0x005b33d8: slti $v1, $s1, 7
    if (v1 != 0) goto label_0x5b3334;                           // 0x005b33dc: bnez $v1, 0x5b3334
    /* nop */                                                   // 0x005b33e0: nop 
    goto label_0x5b33fc;                                        // 0x005b33e4: b 0x5b33fc
    /* nop */                                                   // 0x005b33e8: nop 
label_0x5b33ec:
    a2 = s1 + 2;                                                // 0x005b33ec: addiu $a2, $s1, 2
    a0 = s0;                                                    // 0x005b33f0: move $a0, $s0
    func_005b0dc0();  // 5b0dc0                                 // 0x005b33f4: jal 0x5b0dc0
    a1 = 0;                                                     // 0x005b33f8: move $a1, $zero
label_0x5b33fc:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005b33fc: ld $ra, 0x90($sp)
label_0x5b3400:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005b3400: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005b3404: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005b3408: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005b340c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b3410: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b3414: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b3418: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b341c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3420: lq $s0, 0($sp)
    return;                                                     // 0x005b3424: jr $ra
    sp = sp + 0x1b0;                                            // 0x005b3428: addiu $sp, $sp, 0x1b0
}