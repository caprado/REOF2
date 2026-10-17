void func_007e5bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007e5bf0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007e5bf4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e5bf8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e5bfc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e5c00: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x007e5c04: lw $v1, 0xbb8($a0)
    v1 = v1 & 2;                                                // 0x007e5c08: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x7e5c4c;                           // 0x007e5c0c: beqz $v1, 0x7e5c4c
    s1 = a0;                                                    // 0x007e5c10: move $s1, $a0
    func_007e7b50();  // 7e7b50                                 // 0x007e5c14: jal 0x7e7b50
    a1 = 0x137;                                                 // 0x007e5c18: addiu $a1, $zero, 0x137
    s0 = v0 & 0xff;                                             // 0x007e5c1c: andi $s0, $v0, 0xff
    if (s0 == 0) goto label_0x7e5c4c;                           // 0x007e5c20: beqz $s0, 0x7e5c4c
    a0 = s0;                                                    // 0x007e5c24: move $a0, $s0
    func_005867a0();  // 5867a0                                 // 0x007e5c28: jal 0x5867a0
    a1 = s1;                                                    // 0x007e5c2c: move $a1, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x007e5c30: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x007e5c34: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007e5c38: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x7e5c4c;                          // 0x007e5c3c: bne $a0, $v1, 0x7e5c4c
    a1 = s0;                                                    // 0x007e5c40: move $a1, $s0
    func_005c5d10();  // 5c5d10                                 // 0x007e5c44: jal 0x5c5d10
    a0 = s1;                                                    // 0x007e5c48: move $a0, $s1
label_0x7e5c4c:
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x007e5c4c: lw $v1, 0xbb8($s1)
    v1 = v1 & 1;                                                // 0x007e5c50: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x7e5d04;                           // 0x007e5c54: beqz $v1, 0x7e5d04
    a1 = 0x7f << 16;                                            // 0x007e5c58: lui $a1, 0x7f
    a0 = sp + 0x40;                                             // 0x007e5c5c: addiu $a0, $sp, 0x40
    a1 = 0x007eff98;  // a1 + -0x68                             // 0x007e5c60: addiu $a1, $a1, -0x68
    s0 = 0;                                                     // 0x007e5c64: move $s0, $zero
    v1 = g_007eff98;  // Global at 0x007eff98                   // 0x007e5c68: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x007e5c6c: lwc1 $f0, 8($a1)
    *(uint64_t*)(a0) = v1;                                      // 0x007e5c70: sd $v1, 0($a0)
    goto label_0x7e5cf8;                                        // 0x007e5c74: b 0x7e5cf8
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x007e5c78: swc1 $f0, 8($a0)
label_0x7e5c7c:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x007e5c7c: lbu $v1, 0xbb0($s1)
    v0 = 0x7f << 16;                                            // 0x007e5c80: lui $v0, 0x7f
    v0 = 0x007efef0;  // v0 + -0x110                            // 0x007e5c84: addiu $v0, $v0, -0x110
    v1 = v1 << 2;                                               // 0x007e5c88: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e5c8c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 2);                                // 0x007e5c90: lhu $v0, 2($v0)
    v0 = v0 & 1;                                                // 0x007e5c94: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7e5ca8;                           // 0x007e5c98: beqz $v0, 0x7e5ca8
    v0 = s0;                                                    // 0x007e5c9c: move $v0, $s0
    v0 = 5;                                                     // 0x007e5ca0: addiu $v0, $zero, 5
    v0 = v0 - s0;                                               // 0x007e5ca4: subu $v0, $v0, $s0
label_0x7e5ca8:
    v0 = v0 << 1;                                               // 0x007e5ca8: sll $v0, $v0, 1
    v0 = v0 + sp;                                               // 0x007e5cac: addu $v0, $v0, $sp
    a1 = *(uint16_t*)((v0) + 0x40);                             // 0x007e5cb0: lhu $a1, 0x40($v0)
    func_007e7b50();  // 7e7b50                                 // 0x007e5cb4: jal 0x7e7b50
    a0 = s1;                                                    // 0x007e5cb8: move $a0, $s1
    s2 = v0 & 0xff;                                             // 0x007e5cbc: andi $s2, $v0, 0xff
    if (s2 == 0) goto label_0x7e5cf4;                           // 0x007e5cc0: beqz $s2, 0x7e5cf4
    a0 = s2;                                                    // 0x007e5cc4: move $a0, $s2
    func_005867a0();  // 5867a0                                 // 0x007e5cc8: jal 0x5867a0
    a1 = s1;                                                    // 0x007e5ccc: move $a1, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x007e5cd0: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x007e5cd4: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007e5cd8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x7e5d04;                          // 0x007e5cdc: bne $a0, $v1, 0x7e5d04
    a1 = s2;                                                    // 0x007e5ce0: move $a1, $s2
    func_005c5d10();  // 5c5d10                                 // 0x007e5ce4: jal 0x5c5d10
    a0 = s1;                                                    // 0x007e5ce8: move $a0, $s1
    goto label_0x7e5d08;                                        // 0x007e5cec: b 0x7e5d08
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x007e5cf0: lw $v1, 0xbbc($s1)
label_0x7e5cf4:
    s0 = s0 + 1;                                                // 0x007e5cf4: addiu $s0, $s0, 1
label_0x7e5cf8:
    v1 = (s0 < 6) ? 1 : 0;                                      // 0x007e5cf8: slti $v1, $s0, 6
    if (v1 != 0) goto label_0x7e5c7c;                           // 0x007e5cfc: bnez $v1, 0x7e5c7c
    /* nop */                                                   // 0x007e5d00: nop 
label_0x7e5d04:
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x007e5d04: lw $v1, 0xbbc($s1)
label_0x7e5d08:
    v1 = v1 & 0x1000;                                           // 0x007e5d08: andi $v1, $v1, 0x1000
    if (v1 != 0) goto label_0x7e5e0c;                           // 0x007e5d0c: bnez $v1, 0x7e5e0c
    /* nop */                                                   // 0x007e5d10: nop 
    v1 = *(uint16_t*)((s1) + 0xbca);                            // 0x007e5d14: lhu $v1, 0xbca($s1)
    if (v1 != 0) goto label_0x7e5e0c;                           // 0x007e5d18: bnez $v1, 0x7e5e0c
    /* nop */                                                   // 0x007e5d1c: nop 
    v1 = *(uint16_t*)((s1) + 0xbcc);                            // 0x007e5d20: lhu $v1, 0xbcc($s1)
    if (v1 != 0) goto label_0x7e5e0c;                           // 0x007e5d24: bnez $v1, 0x7e5e0c
    /* nop */                                                   // 0x007e5d28: nop 
    v1 = *(uint16_t*)((s1) + 0xbce);                            // 0x007e5d2c: lhu $v1, 0xbce($s1)
    if (v1 != 0) goto label_0x7e5e0c;                           // 0x007e5d30: bnez $v1, 0x7e5e0c
    /* nop */                                                   // 0x007e5d34: nop 
    func_0063bd60();  // 63bd60                                 // 0x007e5d38: jal 0x63bd60
    /* nop */                                                   // 0x007e5d3c: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x007e5d40: lbu $a0, 0xbb0($s1)
    v1 = 0x7f << 16;                                            // 0x007e5d44: lui $v1, 0x7f
    v1 = 0x007efef0;  // v1 + -0x110                            // 0x007e5d48: addiu $v1, $v1, -0x110
    a0 = a0 << 2;                                               // 0x007e5d4c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e5d50: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x007e5d54: lb $v1, 0($v1)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007e5d58: mtc1 $v1, $f1
    /* nop */                                                   // 0x007e5d5c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e5d60: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x007e5d64: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x7e5e0c;                          // 0x007e5d68: bc1t 0x7e5e0c
    /* nop */                                                   // 0x007e5d6c: nop 
    FPU_F0 = *(float*)((gp) + -0x6594);  // Load float          // 0x007e5d70: lwc1 $f0, -0x6594($gp)
    v1 = sp + 0x4c;                                             // 0x007e5d74: addiu $v1, $sp, 0x4c
    s0 = 0;                                                     // 0x007e5d78: move $s0, $zero
    goto label_0x7e5e00;                                        // 0x007e5d7c: b 0x7e5e00
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x007e5d80: swc1 $f0, 0($v1)
label_0x7e5d84:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x007e5d84: lbu $v1, 0xbb0($s1)
    v0 = 0x7f << 16;                                            // 0x007e5d88: lui $v0, 0x7f
    v0 = 0x007efef0;  // v0 + -0x110                            // 0x007e5d8c: addiu $v0, $v0, -0x110
    v1 = v1 << 2;                                               // 0x007e5d90: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e5d94: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 2);                                // 0x007e5d98: lhu $v0, 2($v0)
    v0 = v0 & 2;                                                // 0x007e5d9c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e5db0;                           // 0x007e5da0: beqz $v0, 0x7e5db0
    v0 = s0;                                                    // 0x007e5da4: move $v0, $s0
    v0 = 1;                                                     // 0x007e5da8: addiu $v0, $zero, 1
    v0 = v0 - s0;                                               // 0x007e5dac: subu $v0, $v0, $s0
label_0x7e5db0:
    v0 = v0 << 1;                                               // 0x007e5db0: sll $v0, $v0, 1
    v0 = v0 + sp;                                               // 0x007e5db4: addu $v0, $v0, $sp
    a1 = *(uint16_t*)((v0) + 0x4c);                             // 0x007e5db8: lhu $a1, 0x4c($v0)
    func_007e7b50();  // 7e7b50                                 // 0x007e5dbc: jal 0x7e7b50
    a0 = s1;                                                    // 0x007e5dc0: move $a0, $s1
    s2 = v0 & 0xff;                                             // 0x007e5dc4: andi $s2, $v0, 0xff
    if (s2 == 0) goto label_0x7e5dfc;                           // 0x007e5dc8: beqz $s2, 0x7e5dfc
    a0 = s2;                                                    // 0x007e5dcc: move $a0, $s2
    func_005867a0();  // 5867a0                                 // 0x007e5dd0: jal 0x5867a0
    a1 = s1;                                                    // 0x007e5dd4: move $a1, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x007e5dd8: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x007e5ddc: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007e5de0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x7e5e0c;                          // 0x007e5de4: bne $a0, $v1, 0x7e5e0c
    a0 = s1;                                                    // 0x007e5de8: move $a0, $s1
    func_005c5d10();  // 5c5d10                                 // 0x007e5dec: jal 0x5c5d10
    a1 = s2;                                                    // 0x007e5df0: move $a1, $s2
    goto label_0x7e5e10;                                        // 0x007e5df4: b 0x7e5e10
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e5df8: ld $ra, 0x30($sp)
label_0x7e5dfc:
    s0 = s0 + 1;                                                // 0x007e5dfc: addiu $s0, $s0, 1
label_0x7e5e00:
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x007e5e00: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x7e5d84;                           // 0x007e5e04: bnez $v1, 0x7e5d84
    /* nop */                                                   // 0x007e5e08: nop 
label_0x7e5e0c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e5e0c: ld $ra, 0x30($sp)
label_0x7e5e10:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e5e10: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e5e14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e5e18: lq $s0, 0($sp)
    return;                                                     // 0x007e5e1c: jr $ra
    sp = sp + 0x50;                                             // 0x007e5e20: addiu $sp, $sp, 0x50
}