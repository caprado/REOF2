void func_006b0c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x006b0c20: addiu $sp, $sp, -0x170
    v1 = 3;                                                     // 0x006b0c24: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006b0c28: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x006b0c2c: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x006b0c30: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006b0c34: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006b0c38: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006b0c3c: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006b0c40: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006b0c44: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006b0c48: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006b0c4c: sq $s2, 0x30($sp)
    a1 = 0x74 << 16;                                            // 0x006b0c50: lui $a1, 0x74
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006b0c54: sq $s1, 0x20($sp)
    s3 = a2;                                                    // 0x006b0c58: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b0c5c: sq $s0, 0x10($sp)
    a1 = 0x0073e100;  // a1 + -0x1f00                           // 0x006b0c60: addiu $a1, $a1, -0x1f00
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006b0c64: swc1 $f20, 0($sp)
    a0 = sp + 0x110;                                            // 0x006b0c68: addiu $a0, $sp, 0x110
label_0x6b0c6c:
    v0 = *(vec128_t*)(a1);                                      // 0x006b0c6c: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006b0c70: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x006b0c74: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x006b0c78: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x006b0c7c: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x6b0c6c;                            // 0x006b0c80: bgtz $v1, 0x6b0c6c
    /* nop */                                                   // 0x006b0c84: nop 
    a1 = 0x74 << 16;                                            // 0x006b0c88: lui $a1, 0x74
    a0 = sp + 0xe0;                                             // 0x006b0c8c: addiu $a0, $sp, 0xe0
    a1 = 0x0073e130;  // a1 + -0x1ed0                           // 0x006b0c90: addiu $a1, $a1, -0x1ed0
    v1 = 3;                                                     // 0x006b0c94: addiu $v1, $zero, 3
label_0x6b0c98:
    v0 = *(vec128_t*)(a1);                                      // 0x006b0c98: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006b0c9c: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x006b0ca0: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x006b0ca4: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x006b0ca8: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x6b0c98;                            // 0x006b0cac: bgtz $v1, 0x6b0c98
    /* nop */                                                   // 0x006b0cb0: nop 
    v1 = sp + 0x140;                                            // 0x006b0cb4: addiu $v1, $sp, 0x140
    if (v1 == 0) goto label_0x6b0cdc;                           // 0x006b0cb8: beqz $v1, 0x6b0cdc
    v0 = 0xc;                                                   // 0x006b0cbc: addiu $v0, $zero, 0xc
label_0x6b0cc0:
    *(uint8_t*)(v1) = 0;                                        // 0x006b0cc0: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x006b0cc4: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x006b0cc8: addiu $v1, $v1, 1
    /* nop */                                                   // 0x006b0ccc: nop 
    /* nop */                                                   // 0x006b0cd0: nop 
    if (v0 != 0) goto label_0x6b0cc0;                           // 0x006b0cd4: bnez $v0, 0x6b0cc0
    /* nop */                                                   // 0x006b0cd8: nop 
label_0x6b0cdc:
    v0 = 0x2710;                                                // 0x006b0cdc: addiu $v0, $zero, 0x2710
    s7 = -1;                                                    // 0x006b0ce0: addiu $s7, $zero, -1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b0ce4: mtc1 $v0, $f0
    fp = 0;                                                     // 0x006b0ce8: move $fp, $zero
    s2 = 0;                                                     // 0x006b0cec: move $s2, $zero
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006b0cf0: cvt.s.w $f20, $f0
    v1 = (int64_t)s2 << 0x38;                                   // 0x006b0cf4: dsll32 $v1, $s2, 0x18
label_0x6b0cf8:
    a2 = s5 + 0x38;                                             // 0x006b0cf8: addiu $a2, $s5, 0x38
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006b0cfc: dsra32 $v1, $v1, 0x18
    v0 = v1 << 1;                                               // 0x006b0d00: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x006b0d04: addu $v0, $v0, $v1
    s1 = v0 << 2;                                               // 0x006b0d08: sll $s1, $v0, 2
    v0 = s1 + sp;                                               // 0x006b0d0c: addu $v0, $s1, $sp
    s0 = v0 + 0x110;                                            // 0x006b0d10: addiu $s0, $v0, 0x110
    a0 = s0;                                                    // 0x006b0d14: move $a0, $s0
    func_003434f0();  // 3434f0                                 // 0x006b0d18: jal 0x3434f0
    a1 = s0;                                                    // 0x006b0d1c: move $a1, $s0
    v0 = s1 + sp;                                               // 0x006b0d20: addu $v0, $s1, $sp
    a2 = s5 + 0x38;                                             // 0x006b0d24: addiu $a2, $s5, 0x38
    s6 = v0 + 0xe0;                                             // 0x006b0d28: addiu $s6, $v0, 0xe0
    a0 = s6;                                                    // 0x006b0d2c: move $a0, $s6
    func_003434f0();  // 3434f0                                 // 0x006b0d30: jal 0x3434f0
    a1 = s6;                                                    // 0x006b0d34: move $a1, $s6
    v0 = s1 + sp;                                               // 0x006b0d38: addu $v0, $s1, $sp
    a0 = s6;                                                    // 0x006b0d3c: move $a0, $s6
    s1 = v0 + 0xb0;                                             // 0x006b0d40: addiu $s1, $v0, 0xb0
    a1 = s0;                                                    // 0x006b0d44: move $a1, $s0
    a2 = s1;                                                    // 0x006b0d48: move $a2, $s1
    a3 = sp + 0x160;                                            // 0x006b0d4c: addiu $a3, $sp, 0x160
    t0 = -1;                                                    // 0x006b0d50: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006b0d54: move $t1, $zero
    func_00549660();  // 549660                                 // 0x006b0d58: jal 0x549660
    t2 = sp + 0x16c;                                            // 0x006b0d5c: addiu $t2, $sp, 0x16c
    if (v0 == 0) goto label_0x6b0dbc;                           // 0x006b0d60: beqz $v0, 0x6b0dbc
    /* nop */                                                   // 0x006b0d64: nop 
    v1 = *(int32_t*)((sp) + 0x16c);                             // 0x006b0d68: lw $v1, 0x16c($sp)
    v0 = v1 & 1;                                                // 0x006b0d6c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6b0dc0;                           // 0x006b0d70: beqz $v0, 0x6b0dc0
    v0 = s2 + 1;                                                // 0x006b0d74: addiu $v0, $s2, 1
    v0 = 0x10 << 16;                                            // 0x006b0d78: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x006b0d7c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6b0dbc;                           // 0x006b0d80: beqz $v0, 0x6b0dbc
    a1 = s1;                                                    // 0x006b0d84: move $a1, $s1
    func_00191ac0();  // 191ac0                                 // 0x006b0d88: jal 0x191ac0
    a0 = s5 + 0x38;                                             // 0x006b0d8c: addiu $a0, $s5, 0x38
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x006b0d90: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x6b0dbc;                         // 0x006b0d94: bc1f 0x6b0dbc
    a0 = sp + 0x160;                                            // 0x006b0d98: addiu $a0, $sp, 0x160
    s7 = (int64_t)s2 << 0x38;                                   // 0x006b0d9c: dsll32 $s7, $s2, 0x18
    FPU_F20 = FPU_F0;                                           // 0x006b0da0: mov.s $f20, $f0
    v0 = *(int64_t*)(a0);                                       // 0x006b0da4: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006b0da8: lwc1 $f0, 8($a0)
    v1 = sp + 0x150;                                            // 0x006b0dac: addiu $v1, $sp, 0x150
    s7 = (int64_t)s7 >> 0x38;                                   // 0x006b0db0: dsra32 $s7, $s7, 0x18
    *(uint64_t*)(v1) = v0;                                      // 0x006b0db4: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006b0db8: swc1 $f0, 8($v1)
label_0x6b0dbc:
    v0 = s2 + 1;                                                // 0x006b0dbc: addiu $v0, $s2, 1
label_0x6b0dc0:
    s2 = (int64_t)v0 << 0x38;                                   // 0x006b0dc0: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006b0dc4: dsra32 $s2, $s2, 0x18
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x006b0dc8: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x6b0cf8;                           // 0x006b0dcc: bnez $v0, 0x6b0cf8
    v1 = (int64_t)s2 << 0x38;                                   // 0x006b0dd0: dsll32 $v1, $s2, 0x18
    v1 = (int64_t)s7 << 0x38;                                   // 0x006b0dd4: dsll32 $v1, $s7, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006b0dd8: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x6b0e60;                            // 0x006b0ddc: bltz $v1, 0x6b0e60
    v0 = fp;                                                    // 0x006b0de0: move $v0, $fp
    v0 = v1 << 1;                                               // 0x006b0de4: sll $v0, $v1, 1
    a0 = s5 + 0x38;                                             // 0x006b0de8: addiu $a0, $s5, 0x38
    v0 = v0 + v1;                                               // 0x006b0dec: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006b0df0: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x006b0df4: addu $v0, $v0, $sp
    s0 = v0 + 0xb0;                                             // 0x006b0df8: addiu $s0, $v0, 0xb0
    func_00349ed0();  // 349ed0                                 // 0x006b0dfc: jal 0x349ed0
    a1 = s0;                                                    // 0x006b0e00: move $a1, $s0
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b0e04: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s5) + 0x92);                              // 0x006b0e08: lh $v0, 0x92($s5)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b0e0c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006b0e10: subu $v0, $v1, $v0
    fp = (int64_t)v0 << 0x30;                                   // 0x006b0e14: dsll32 $fp, $v0, 0x10
    if (s4 == 0) goto label_0x6b0e3c;                           // 0x006b0e18: beqz $s4, 0x6b0e3c
    fp = (int64_t)fp >> 0x30;                                   // 0x006b0e1c: dsra32 $fp, $fp, 0x10
    v0 = sp + 0x150;                                            // 0x006b0e20: addiu $v0, $sp, 0x150
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006b0e24: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006b0e28: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006b0e2c: lwc1 $f0, 8($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x006b0e30: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x006b0e34: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x006b0e38: swc1 $f0, 8($s4)
label_0x6b0e3c:
    if (s3 == 0) goto label_0x6b0e5c;                           // 0x006b0e3c: beqz $s3, 0x6b0e5c
    /* nop */                                                   // 0x006b0e40: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x006b0e44: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x006b0e48: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x006b0e4c: lwc1 $f0, 8($s0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x006b0e50: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x006b0e54: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x006b0e58: swc1 $f0, 8($s3)
label_0x6b0e5c:
    v0 = fp;                                                    // 0x006b0e5c: move $v0, $fp
label_0x6b0e60:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006b0e60: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x006b0e64: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006b0e68: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x006b0e6c: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006b0e70: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006b0e74: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006b0e78: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006b0e7c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006b0e80: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006b0e84: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b0e88: lq $s0, 0x10($sp)
    return;                                                     // 0x006b0e8c: jr $ra
    sp = sp + 0x170;                                            // 0x006b0e90: addiu $sp, $sp, 0x170
}