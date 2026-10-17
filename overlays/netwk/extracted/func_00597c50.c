void func_00597c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00597c50: addiu $sp, $sp, -0xc0
    v0 = -1;                                                    // 0x00597c54: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00597c58: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00597c5c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00597c60: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00597c64: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00597c68: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597c6c: sq $s1, 0x10($sp)
    s2 = 1;                                                     // 0x00597c70: addiu $s2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00597c74: sq $s0, 0($sp)
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00597c78: lw $v1, -0x6728($gp)
    if (v1 != v0) goto label_0x597c8c;                          // 0x00597c7c: bne $v1, $v0, 0x597c8c
    s0 = a0;                                                    // 0x00597c80: move $s0, $a0
    goto label_0x597e30;                                        // 0x00597c84: b 0x597e30
    v0 = -3;                                                    // 0x00597c88: addiu $v0, $zero, -3
label_0x597c8c:
    v1 = g_0024a9cc;  // Global at 0x0024a9cc (gp-0x6724)       // 0x00597c8c: lw $v1, -0x6724($gp)
    v0 = 0 | 0x8000;                                            // 0x00597c90: ori $v0, $zero, 0x8000
    if (v1 != v0) goto label_0x597ca4;                          // 0x00597c94: bne $v1, $v0, 0x597ca4
    v0 = -6;                                                    // 0x00597c98: addiu $v0, $zero, -6
    goto label_0x597e34;                                        // 0x00597c9c: b 0x597e34
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00597ca0: ld $ra, 0x60($sp)
label_0x597ca4:
    a2 = *(int16_t*)((s0) + 4);                                 // 0x00597ca4: lh $a2, 4($s0)
    a1 = *(int32_t*)(s0);                                       // 0x00597ca8: lw $a1, 0($s0)
    func_0010b2a0();  // 10b2a0                                 // 0x00597cac: jal 0x10b2a0
    a0 = sp + 0x70;                                             // 0x00597cb0: addiu $a0, $sp, 0x70
    v0 = *(int16_t*)((s0) + 4);                                 // 0x00597cb4: lh $v0, 4($s0)
    a0 = sp + 0x70;                                             // 0x00597cb8: addiu $a0, $sp, 0x70
    v0 = v0 + sp;                                               // 0x00597cbc: addu $v0, $v0, $sp
    func_00598d40();  // 598d40                                 // 0x00597cc0: jal 0x598d40
    *(uint8_t*)((v0) + 0x70) = 0;                               // 0x00597cc4: sb $zero, 0x70($v0)
    func_00599020();  // 599020                                 // 0x00597cc8: jal 0x599020
    a0 = v0;                                                    // 0x00597ccc: move $a0, $v0
    s5 = v0;                                                    // 0x00597cd0: move $s5, $v0
    func_00597e60();  // 597e60                                 // 0x00597cd4: jal 0x597e60
    a0 = s5;                                                    // 0x00597cd8: move $a0, $s5
    s3 = v0;                                                    // 0x00597cdc: move $s3, $v0
    goto label_0x597d48;                                        // 0x00597ce0: b 0x597d48
    s4 = s5;                                                    // 0x00597ce4: move $s4, $s5
label_0x597ce8:
    v0 = *(uint8_t*)((s4) + 2);                                 // 0x00597ce8: lbu $v0, 2($s4)
    a0 = s4 + 3;                                                // 0x00597cec: addiu $a0, $s4, 3
    a1 = sp + 0x70;                                             // 0x00597cf0: addiu $a1, $sp, 0x70
    s1 = (int64_t)v0 << 0x30;                                   // 0x00597cf4: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00597cf8: dsra32 $s1, $s1, 0x10
    func_005987a0();  // 5987a0                                 // 0x00597cfc: jal 0x5987a0
    a2 = s1;                                                    // 0x00597d00: move $a2, $s1
    if (v0 != 0) goto label_0x597d28;                           // 0x00597d04: bnez $v0, 0x597d28
    /* nop */                                                   // 0x00597d08: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x00597d0c: lh $v0, 4($s0)
    v1 = (int64_t)s1 << 0x30;                                   // 0x00597d10: dsll32 $v1, $s1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00597d14: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x597d30;                          // 0x00597d18: bne $v1, $v0, 0x597d30
    /* nop */                                                   // 0x00597d1c: nop 
    goto label_0x597d54;                                        // 0x00597d20: b 0x597d54
    s2 = 0;                                                     // 0x00597d24: move $s2, $zero
label_0x597d28:
    if (v0 > 0) goto label_0x597d54;                            // 0x00597d28: bgtz $v0, 0x597d54
    /* nop */                                                   // 0x00597d2c: nop 
label_0x597d30:
    v1 = *(uint8_t*)((s4) + 1);                                 // 0x00597d30: lbu $v1, 1($s4)
    v0 = *(uint8_t*)(s4);                                       // 0x00597d34: lbu $v0, 0($s4)
    v1 = v1 << 8;                                               // 0x00597d38: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00597d3c: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00597d40: andi $v0, $v0, 0xffff
    s4 = s4 + v0;                                               // 0x00597d44: addu $s4, $s4, $v0
label_0x597d48:
    v0 = ((unsigned)s4 < (unsigned)s3) ? 1 : 0;                 // 0x00597d48: sltu $v0, $s4, $s3
    if (v0 != 0) goto label_0x597ce8;                           // 0x00597d4c: bnez $v0, 0x597ce8
    /* nop */                                                   // 0x00597d50: nop 
label_0x597d54:
    if (s2 == 0) goto label_0x597d6c;                           // 0x00597d54: beqz $s2, 0x597d6c
    a0 = s0;                                                    // 0x00597d58: move $a0, $s0
    func_00599ab0();  // 599ab0                                 // 0x00597d5c: jal 0x599ab0
    a0 = s0;                                                    // 0x00597d60: move $a0, $s0
    goto label_0x597d78;                                        // 0x00597d64: b 0x597d78
    s1 = v0;                                                    // 0x00597d68: move $s1, $v0
label_0x597d6c:
    func_00599b10();  // 599b10                                 // 0x00597d6c: jal 0x599b10
    /* nop */                                                   // 0x00597d70: nop 
    s1 = v0;                                                    // 0x00597d74: move $s1, $v0
label_0x597d78:
    v0 = s5 + 0x3fe;                                            // 0x00597d78: addiu $v0, $s5, 0x3fe
    v0 = v0 - s1;                                               // 0x00597d7c: subu $v0, $v0, $s1
    at = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x00597d80: sltu $at, $v0, $s3
    if (at == 0) goto label_0x597d94;                           // 0x00597d84: beqz $at, 0x597d94
    /* nop */                                                   // 0x00597d88: nop 
    goto label_0x597e30;                                        // 0x00597d8c: b 0x597e30
    v0 = -5;                                                    // 0x00597d90: addiu $v0, $zero, -5
label_0x597d94:
    if (s2 == 0) goto label_0x597ddc;                           // 0x00597d94: beqz $s2, 0x597ddc
    a1 = s3 + 2;                                                // 0x00597d98: addiu $a1, $s3, 2
    a0 = s4;                                                    // 0x00597d9c: move $a0, $s4
    func_00597ea0();  // 597ea0                                 // 0x00597da0: jal 0x597ea0
    a2 = s1;                                                    // 0x00597da4: move $a2, $s1
    a0 = s4;                                                    // 0x00597da8: move $a0, $s4
    a1 = s1;                                                    // 0x00597dac: move $a1, $s1
    a2 = s0;                                                    // 0x00597db0: move $a2, $s0
    func_00599b60();  // 599b60                                 // 0x00597db4: jal 0x599b60
    a3 = 0;                                                     // 0x00597db8: move $a3, $zero
    a1 = *(int16_t*)((s0) + 4);                                 // 0x00597dbc: lh $a1, 4($s0)
    at = (a1 < 3) ? 1 : 0;                                      // 0x00597dc0: slti $at, $a1, 3
    if (at == 0) goto label_0x597e1c;                           // 0x00597dc4: beqz $at, 0x597e1c
    a0 = sp + 0x70;                                             // 0x00597dc8: addiu $a0, $sp, 0x70
    func_00598cb0();  // 598cb0                                 // 0x00597dcc: jal 0x598cb0
    /* nop */                                                   // 0x00597dd0: nop 
    goto label_0x597e1c;                                        // 0x00597dd4: b 0x597e1c
    /* nop */                                                   // 0x00597dd8: nop 
label_0x597ddc:
    v1 = *(uint8_t*)((s4) + 1);                                 // 0x00597ddc: lbu $v1, 1($s4)
    a1 = s3 + 2;                                                // 0x00597de0: addiu $a1, $s3, 2
    v0 = *(uint8_t*)(s4);                                       // 0x00597de4: lbu $v0, 0($s4)
    a2 = s1;                                                    // 0x00597de8: move $a2, $s1
    v1 = v1 << 8;                                               // 0x00597dec: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00597df0: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00597df4: andi $v0, $v0, 0xffff
    func_00597ea0();  // 597ea0                                 // 0x00597df8: jal 0x597ea0
    a0 = s4 + v0;                                               // 0x00597dfc: addu $a0, $s4, $v0
    func_00597bb0();  // 597bb0                                 // 0x00597e00: jal 0x597bb0
    a0 = s4;                                                    // 0x00597e04: move $a0, $s4
    a3 = v0 + 1;                                                // 0x00597e08: addiu $a3, $v0, 1
    a0 = s4;                                                    // 0x00597e0c: move $a0, $s4
    a1 = s1;                                                    // 0x00597e10: move $a1, $s1
    func_00599c30();  // 599c30                                 // 0x00597e14: jal 0x599c30
    a2 = s0;                                                    // 0x00597e18: move $a2, $s0
label_0x597e1c:
    func_00599140();  // 599140                                 // 0x00597e1c: jal 0x599140
    /* nop */                                                   // 0x00597e20: nop 
    func_005990e0();  // 5990e0                                 // 0x00597e24: jal 0x5990e0
    /* nop */                                                   // 0x00597e28: nop 
    v0 = 3;                                                     // 0x00597e2c: addiu $v0, $zero, 3
label_0x597e30:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00597e30: ld $ra, 0x60($sp)
label_0x597e34:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00597e34: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00597e38: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00597e3c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00597e40: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00597e44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00597e48: lq $s0, 0($sp)
    return;                                                     // 0x00597e4c: jr $ra
    sp = sp + 0xc0;                                             // 0x00597e50: addiu $sp, $sp, 0xc0
}