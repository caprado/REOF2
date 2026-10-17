void func_006c7c08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x110;                                           // 0x006c7c08: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0xe0) = s7;                             // 0x006c7c0c: sd $s7, 0xe0($sp)
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006c7c10: sd $s5, 0xc0($sp)
    s7 = t0;                                                    // 0x006c7c14: move $s7, $t0
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006c7c18: sd $s3, 0xa0($sp)
    s5 = a2;                                                    // 0x006c7c1c: move $s5, $a2
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006c7c20: sd $s0, 0x70($sp)
    s3 = a1;                                                    // 0x006c7c24: move $s3, $a1
    *(uint64_t*)((sp) + 0x100) = ra;                            // 0x006c7c28: sd $ra, 0x100($sp)
    s0 = a3;                                                    // 0x006c7c2c: move $s0, $a3
    *(uint64_t*)((sp) + 0xf0) = fp;                             // 0x006c7c30: sd $fp, 0xf0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006c7c34: sd $s6, 0xd0($sp)
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006c7c38: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006c7c3c: sd $s2, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006c7c40: sd $s1, 0x80($sp)
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x006c7c44: sw $zero, 0x40($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c7c48: lw $v1, 0($s0)
    *(uint32_t*)((sp) + 0x44) = a0;                             // 0x006c7c4c: sw $a0, 0x44($sp)
    v0 = *(int64_t*)(v1);                                       // 0x006c7c50: ld $v0, 0($v1)
    *(uint32_t*)((sp) + 0x48) = t1;                             // 0x006c7c54: sw $t1, 0x48($sp)
    v0 = v0 & 1;                                                // 0x006c7c58: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6c7c6c;                           // 0x006c7c5c: bnez $v0, 0x6c7c6c
    *(uint32_t*)((sp) + 0x4c) = 0;                              // 0x006c7c60: sw $zero, 0x4c($sp)
    goto label_0x6c82e4;                                        // 0x006c7c64: b 0x6c82e4
    v0 = 0;                                                     // 0x006c7c68: move $v0, $zero
label_0x6c7c6c:
    v0 = *(int32_t*)(s7);                                       // 0x006c7c6c: lw $v0, 0($s7)
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006c7c70: lw $v1, 4($s3)
    if (v1 == 0) goto label_0x6c7c98;                           // 0x006c7c74: beqz $v1, 0x6c7c98
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x006c7c78: sw $v0, 0x50($sp)
    v0 = 1;                                                     // 0x006c7c7c: addiu $v0, $zero, 1
    if (v1 != v0) { v1 = *(int32_t*)((s5) + 4); goto label_0x6c7ca4; }  // 0x006c7c80: bnel $v1, $v0, 0x6c7ca4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7c84: lw $v1, 4($s5)
    v0 = *(int32_t*)(s3);                                       // 0x006c7c88: lw $v0, 0($s3)
    v1 = *(int64_t*)(v0);                                       // 0x006c7c8c: ld $v1, 0($v0)
    if (v1 != 0) { v1 = *(int32_t*)((s5) + 4); goto label_0x6c7ca4; }  // 0x006c7c90: bnezl $v1, 0x6c7ca4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7c94: lw $v1, 4($s5)
label_0x6c7c98:
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c7c98: lw $a0, 0x44($sp)
    goto label_0x6c7ccc;                                        // 0x006c7c9c: b 0x6c7ccc
    a1 = 0;                                                     // 0x006c7ca0: move $a1, $zero
label_0x6c7ca4:
    if (v1 == 0) goto label_0x6c7cc4;                           // 0x006c7ca4: beqz $v1, 0x6c7cc4
    v0 = 1;                                                     // 0x006c7ca8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c7cf8;                          // 0x006c7cac: bne $v1, $v0, 0x6c7cf8
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006c7cb0: lw $v1, 0x48($sp)
    v0 = *(int32_t*)(s5);                                       // 0x006c7cb4: lw $v0, 0($s5)
    v1 = *(int64_t*)(v0);                                       // 0x006c7cb8: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c7cdc;                           // 0x006c7cbc: bnez $v1, 0x6c7cdc
    v0 = 1;                                                     // 0x006c7cc0: addiu $v0, $zero, 1
label_0x6c7cc4:
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c7cc4: lw $a0, 0x44($sp)
    a1 = 1;                                                     // 0x006c7cc8: addiu $a1, $zero, 1
label_0x6c7ccc:
    func_006c46b8();  // 6c46b8                                 // 0x006c7ccc: jal 0x6c46b8
    /* nop */                                                   // 0x006c7cd0: nop 
    goto label_0x6c82e4;                                        // 0x006c7cd4: b 0x6c82e4
    v0 = 1;                                                     // 0x006c7cd8: addiu $v0, $zero, 1
label_0x6c7cdc:
    if (v1 != v0) goto label_0x6c7cf8;                          // 0x006c7cdc: bne $v1, $v0, 0x6c7cf8
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006c7ce0: lw $v1, 0x48($sp)
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c7ce4: lw $a0, 0x44($sp)
    func_006c4580();  // 6c4580                                 // 0x006c7ce8: jal 0x6c4580
    a1 = s3;                                                    // 0x006c7cec: move $a1, $s3
    goto label_0x6c82e4;                                        // 0x006c7cf0: b 0x6c82e4
    v0 = 1;                                                     // 0x006c7cf4: addiu $v0, $zero, 1
label_0x6c7cf8:
    if (v1 == 0) goto label_0x6c7d08;                           // 0x006c7cf8: beqz $v1, 0x6c7d08
    /* nop */                                                   // 0x006c7cfc: nop 
    goto label_0x6c7d30;                                        // 0x006c7d00: b 0x6c7d30
    *(uint32_t*)((sp) + 0x60) = v1;                             // 0x006c7d04: sw $v1, 0x60($sp)
label_0x6c7d08:
    func_006c54b0();  // 6c54b0                                 // 0x006c7d08: jal 0x6c54b0
    /* nop */                                                   // 0x006c7d0c: nop 
    if (v0 == 0) goto label_0x6c82b8;                           // 0x006c7d10: beqz $v0, 0x6c82b8
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006c7d14: sw $v0, 0x60($sp)
    a0 = v0;                                                    // 0x006c7d18: move $a0, $v0
    a1 = s0;                                                    // 0x006c7d1c: move $a1, $s0
    func_006c8b18();  // 6c8b18                                 // 0x006c7d20: jal 0x6c8b18
    a2 = s7;                                                    // 0x006c7d24: move $a2, $s7
    if (v0 == 0) goto label_0x6c82bc;                           // 0x006c7d28: beqz $v0, 0x6c82bc
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c7d2c: lw $a0, 0x48($sp)
label_0x6c7d30:
    a0 = s5;                                                    // 0x006c7d30: move $a0, $s5
    a1 = sp + 0x40;                                             // 0x006c7d34: addiu $a1, $sp, 0x40
    a2 = 0;                                                     // 0x006c7d38: move $a2, $zero
    func_006c7160();  // 6c7160                                 // 0x006c7d3c: jal 0x6c7160
    a3 = s7;                                                    // 0x006c7d40: move $a3, $s7
    v1 = *(int32_t*)(s7);                                       // 0x006c7d44: lw $v1, 0($s7)
    a0 = *(int32_t*)((sp) + 0x40);                              // 0x006c7d48: lw $a0, 0x40($sp)
    v1 = v1 + 1;                                                // 0x006c7d4c: addiu $v1, $v1, 1
    *(uint32_t*)(s7) = v1;                                      // 0x006c7d50: sw $v1, 0($s7)
    a1 = a0 + 4;                                                // 0x006c7d54: addiu $a1, $a0, 4
    v0 = *(uint8_t*)((a0) + 3);                                 // 0x006c7d58: lbu $v0, 3($a0)
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x006c7d5c: sw $v0, 0x54($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006c7d60: lbu $v0, 2($a0)
    v1 = v0 + 0x7f;                                             // 0x006c7d64: addiu $v1, $v0, 0x7f
    if (v0 == 0) { /* break (trap) */ goto label_0x6c7d70; }    // 0x006c7d68: beqzl $v0, 0x6c7d70
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7d6c: break 0, 7
label_0x6c7d70:
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006c7d70: div $zero, $v1, $v0
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006c7d74: lw $a2, 4($s3)
    *(uint32_t*)((sp) + 0x40) = a1;                             // 0x006c7d78: sw $a1, 0x40($sp)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006c7d7c: lw $v0, 0x60($sp)
    s1 = *(int32_t*)((v0) + 0x24);                              // 0x006c7d80: lw $s1, 0x24($v0)
    v1 = lo;                                                    // 0x006c7d84: mflo $v1
    if (a2 != s1) goto label_0x6c7ddc;                          // 0x006c7d88: bne $a2, $s1, 0x6c7ddc
    s2 = v1;                                                    // 0x006c7d8c: move $s2, $v1
    v1 = s1 << 3;                                               // 0x006c7d90: sll $v1, $s1, 3
    a1 = *(int32_t*)(s3);                                       // 0x006c7d94: lw $a1, 0($s3)
    *(uint32_t*)((sp) + 0x68) = v1;                             // 0x006c7d98: sw $v1, 0x68($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c7d9c: lw $v1, 0($s0)
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x006c7da0: lw $a0, 0x68($sp)
    a1 = a0 + a1;                                               // 0x006c7da4: addu $a1, $a0, $a1
    v1 = a0 + v1;                                               // 0x006c7da8: addu $v1, $a0, $v1
    v0 = *(int64_t*)((a1) + -8);                                // 0x006c7dac: ld $v0, -8($a1)
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c7db0: ld $a0, -8($v1)
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006c7db4: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6c7ddc;                           // 0x006c7db8: beqz $v0, 0x6c7ddc
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x006c7dbc: lw $v0, 0x54($sp)
    a1 = s1 << 1;                                               // 0x006c7dc0: sll $a1, $s1, 1
    *(uint32_t*)((sp) + 0x5c) = s3;                             // 0x006c7dc4: sw $s3, 0x5c($sp)
    s4 = s1 << 2;                                               // 0x006c7dc8: sll $s4, $s1, 2
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x006c7dcc: slti $v0, $v0, 2
    *(uint32_t*)((sp) + 0x64) = a1;                             // 0x006c7dd0: sw $a1, 0x64($sp)
    goto label_0x6c7f08;                                        // 0x006c7dd4: b 0x6c7f08
    *(uint32_t*)((sp) + 0x6c) = v0;                             // 0x006c7dd8: sw $v0, 0x6c($sp)
label_0x6c7ddc:
    v0 = (a2 < s1) ? 1 : 0;                                     // 0x006c7ddc: slt $v0, $a2, $s1
    if (v0 == 0) goto label_0x6c7e80;                           // 0x006c7de0: beqz $v0, 0x6c7e80
    v1 = 0x14;                                                  // 0x006c7de4: addiu $v1, $zero, 0x14
    v0 = *(int32_t*)(s7);                                       // 0x006c7de8: lw $v0, 0($s7)
    a1 = s1;                                                    // 0x006c7dec: move $a1, $s1
    s0 = 0;                                                     // 0x006c7df0: move $s0, $zero
    v1 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c7df4: mult $v1, $v0, $v1
    v0 = v0 + 1;                                                // 0x006c7df8: addiu $v0, $v0, 1
    *(uint32_t*)(s7) = v0;                                      // 0x006c7dfc: sw $v0, 0($s7)
    v1 = v1 + 4;                                                // 0x006c7e00: addiu $v1, $v1, 4
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c7e04: lw $v0, 4($s3)
    v1 = s7 + v1;                                               // 0x006c7e08: addu $v1, $s7, $v1
    *(uint32_t*)((sp) + 0x5c) = v1;                             // 0x006c7e0c: sw $v1, 0x5c($sp)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006c7e10: sw $v0, 4($v1)
    func_006c4248();  // 6c4248                                 // 0x006c7e14: jal 0x6c4248
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c7e18: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c7e1c: lw $v0, 4($s3)
    if (v0 <= 0) goto label_0x6c7ee8;                           // 0x006c7e20: blez $v0, 0x6c7ee8
    a1 = *(int32_t*)((sp) + 0x54);                              // 0x006c7e24: lw $a1, 0x54($sp)
    v1 = s1 << 3;                                               // 0x006c7e28: sll $v1, $s1, 3
    a0 = s1 << 1;                                               // 0x006c7e2c: sll $a0, $s1, 1
    *(uint32_t*)((sp) + 0x68) = v1;                             // 0x006c7e30: sw $v1, 0x68($sp)
    a1 = (a1 < 2) ? 1 : 0;                                      // 0x006c7e34: slti $a1, $a1, 2
    *(uint32_t*)((sp) + 0x64) = a0;                             // 0x006c7e38: sw $a0, 0x64($sp)
    *(uint32_t*)((sp) + 0x6c) = a1;                             // 0x006c7e3c: sw $a1, 0x6c($sp)
    s4 = s1 << 2;                                               // 0x006c7e40: sll $s4, $s1, 2
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c7e44: lw $a0, 0x5c($sp)
label_0x6c7e48:
    v1 = s0 << 3;                                               // 0x006c7e48: sll $v1, $s0, 3
    v0 = *(int32_t*)(s3);                                       // 0x006c7e4c: lw $v0, 0($s3)
    s0 = s0 + 1;                                                // 0x006c7e50: addiu $s0, $s0, 1
    a1 = *(int32_t*)(a0);                                       // 0x006c7e54: lw $a1, 0($a0)
    v0 = v1 + v0;                                               // 0x006c7e58: addu $v0, $v1, $v0
    a0 = *(int64_t*)(v0);                                       // 0x006c7e5c: ld $a0, 0($v0)
    v1 = v1 + a1;                                               // 0x006c7e60: addu $v1, $v1, $a1
    *(uint64_t*)(v1) = a0;                                      // 0x006c7e64: sd $a0, 0($v1)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c7e68: lw $v0, 4($s3)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006c7e6c: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6c7e48;                           // 0x006c7e70: bnez $v0, 0x6c7e48
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c7e74: lw $a0, 0x5c($sp)
    goto label_0x6c7f0c;                                        // 0x006c7e78: b 0x6c7f0c
    v0 = *(int32_t*)(s7);                                       // 0x006c7e7c: lw $v0, 0($s7)
label_0x6c7e80:
    v1 = *(int32_t*)(s7);                                       // 0x006c7e80: lw $v1, 0($s7)
    v0 = 0x14;                                                  // 0x006c7e84: addiu $v0, $zero, 0x14
    a1 = s3;                                                    // 0x006c7e88: move $a1, $s3
    a2 = s0;                                                    // 0x006c7e8c: move $a2, $s0
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006c7e90: mult $v0, $v1, $v0
    a3 = s7;                                                    // 0x006c7e94: move $a3, $s7
    v1 = v1 + 1;                                                // 0x006c7e98: addiu $v1, $v1, 1
    *(uint32_t*)(s7) = v1;                                      // 0x006c7e9c: sw $v1, 0($s7)
    v0 = v0 + 4;                                                // 0x006c7ea0: addiu $v0, $v0, 4
    v0 = s7 + v0;                                               // 0x006c7ea4: addu $v0, $s7, $v0
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x006c7ea8: sw $v0, 0x5c($sp)
    func_006c3cb8();  // 6c3cb8                                 // 0x006c7eac: jal 0x6c3cb8
    a0 = v0;                                                    // 0x006c7eb0: move $a0, $v0
    if (v0 == 0) goto label_0x6c82b8;                           // 0x006c7eb4: beqz $v0, 0x6c82b8
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c7eb8: lw $a0, 0x5c($sp)
    a1 = s1;                                                    // 0x006c7ebc: move $a1, $s1
    func_006c4248();  // 6c4248                                 // 0x006c7ec0: jal 0x6c4248
    s4 = s1 << 2;                                               // 0x006c7ec4: sll $s4, $s1, 2
    v1 = *(int32_t*)((sp) + 0x54);                              // 0x006c7ec8: lw $v1, 0x54($sp)
    a1 = s1 << 3;                                               // 0x006c7ecc: sll $a1, $s1, 3
    v0 = s1 << 1;                                               // 0x006c7ed0: sll $v0, $s1, 1
    *(uint32_t*)((sp) + 0x68) = a1;                             // 0x006c7ed4: sw $a1, 0x68($sp)
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x006c7ed8: slti $v1, $v1, 2
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x006c7edc: sw $v0, 0x64($sp)
    goto label_0x6c7f08;                                        // 0x006c7ee0: b 0x6c7f08
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x006c7ee4: sw $v1, 0x6c($sp)
label_0x6c7ee8:
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x006c7ee8: lw $v0, 0x54($sp)
    a0 = s1 << 3;                                               // 0x006c7eec: sll $a0, $s1, 3
    a1 = s1 << 1;                                               // 0x006c7ef0: sll $a1, $s1, 1
    *(uint32_t*)((sp) + 0x68) = a0;                             // 0x006c7ef4: sw $a0, 0x68($sp)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x006c7ef8: slti $v0, $v0, 2
    *(uint32_t*)((sp) + 0x64) = a1;                             // 0x006c7efc: sw $a1, 0x64($sp)
    *(uint32_t*)((sp) + 0x6c) = v0;                             // 0x006c7f00: sw $v0, 0x6c($sp)
    s4 = s1 << 2;                                               // 0x006c7f04: sll $s4, $s1, 2
label_0x6c7f08:
    v0 = *(int32_t*)(s7);                                       // 0x006c7f08: lw $v0, 0($s7)
label_0x6c7f0c:
    a0 = 0x14;                                                  // 0x006c7f0c: addiu $a0, $zero, 0x14
    a1 = *(int32_t*)((sp) + 0x54);                              // 0x006c7f10: lw $a1, 0x54($sp)
    a3 = -1;                                                    // 0x006c7f14: addiu $a3, $zero, -1
    t2 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c7f18: mult $t2, $v0, $a0
    v1 = *(int32_t*)((s5) + 4);                                 // 0x006c7f1c: lw $v1, 4($s5)
    v0 = v0 + 1;                                                // 0x006c7f20: addiu $v0, $v0, 1
    t3 = lo = (uint64_t)a1 * s1; hi = high32;                   // 0x006c7f24: mult $t3, $a1, $s1
    a1 = v0 + 3;                                                // 0x006c7f28: addiu $a1, $v0, 3
    v1 = lo1 = (uint64_t)v1 * s2; hi1 = high32;                 // 0x006c7f2c: mult1 $v1, $v1, $s2
    *(uint32_t*)(s7) = a1;                                      // 0x006c7f30: sw $a1, 0($s7)
    t1 = lo1 = (uint64_t)v0 * a0; hi1 = high32;                 // 0x006c7f34: mult1 $t1, $v0, $a0
    a1 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c7f38: mult $a1, $v0, $a0
    a2 = v0 + 2;                                                // 0x006c7f3c: addiu $a2, $v0, 2
    a2 = lo = (uint64_t)a2 * a0; hi = high32;                   // 0x006c7f40: mult $a2, $a2, $a0
    t2 = t2 + 4;                                                // 0x006c7f44: addiu $t2, $t2, 4
    t0 = v1 + 5;                                                // 0x006c7f48: addiu $t0, $v1, 5
    s2 = s7 + t2;                                               // 0x006c7f4c: addu $s2, $s7, $t2
    v1 = v1 + 8;                                                // 0x006c7f50: addiu $v1, $v1, 8
    a3 = (a3 < t0) ? 1 : 0;                                     // 0x006c7f54: slt $a3, $a3, $t0
    v0 = a1 + a0;                                               // 0x006c7f58: addu $v0, $a1, $a0
    if (a3 != 0) v1 = t0;                                       // 0x006c7f5c: movn $v1, $t0, $a3
    a1 = *(int32_t*)((sp) + 0x44);                              // 0x006c7f60: lw $a1, 0x44($sp)
    v0 = v0 + 4;                                                // 0x006c7f64: addiu $v0, $v0, 4
    v1 = v1 >> 2;                                               // 0x006c7f68: sra $v1, $v1, 2
    t1 = t1 + 4;                                                // 0x006c7f6c: addiu $t1, $t1, 4
    a0 = *(int32_t*)((a1) + 8);                                 // 0x006c7f70: lw $a0, 8($a1)
    a2 = a2 + 4;                                                // 0x006c7f74: addiu $a2, $a2, 4
    v0 = s7 + v0;                                               // 0x006c7f78: addu $v0, $s7, $v0
    fp = s7 + t1;                                               // 0x006c7f7c: addu $fp, $s7, $t1
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x006c7f80: sw $v0, 0x58($sp)
    s3 = s7 + a2;                                               // 0x006c7f84: addu $s3, $s7, $a2
    a0 = (a0 < s1) ? 1 : 0;                                     // 0x006c7f88: slt $a0, $a0, $s1
    if (a0 == 0) goto label_0x6c7fa0;                           // 0x006c7f8c: beqz $a0, 0x6c7fa0
    s0 = t3 + v1;                                               // 0x006c7f90: addu $s0, $t3, $v1
    a0 = a1;                                                    // 0x006c7f94: move $a0, $a1
    func_006c4478();  // 6c4478                                 // 0x006c7f98: jal 0x6c4478
    a1 = s1;                                                    // 0x006c7f9c: move $a1, $s1
label_0x6c7fa0:
    v0 = *(int32_t*)((fp) + 8);                                 // 0x006c7fa0: lw $v0, 8($fp)
    v0 = (v0 < s4) ? 1 : 0;                                     // 0x006c7fa4: slt $v0, $v0, $s4
    if (v0 == 0) goto label_0x6c7fb8;                           // 0x006c7fa8: beqz $v0, 0x6c7fb8
    a1 = s4;                                                    // 0x006c7fac: move $a1, $s4
    func_006c4478();  // 6c4478                                 // 0x006c7fb0: jal 0x6c4478
    a0 = fp;                                                    // 0x006c7fb4: move $a0, $fp
label_0x6c7fb8:
    v1 = *(int32_t*)((sp) + 0x58);                              // 0x006c7fb8: lw $v1, 0x58($sp)
    a0 = *(int32_t*)((sp) + 0x64);                              // 0x006c7fbc: lw $a0, 0x64($sp)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c7fc0: lw $v0, 8($v1)
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006c7fc4: slt $v0, $v0, $a0
    if (v0 == 0) goto label_0x6c7fd8;                           // 0x006c7fc8: beqz $v0, 0x6c7fd8
    a1 = *(int32_t*)((sp) + 0x64);                              // 0x006c7fcc: lw $a1, 0x64($sp)
    func_006c4478();  // 6c4478                                 // 0x006c7fd0: jal 0x6c4478
    a0 = v1;                                                    // 0x006c7fd4: move $a0, $v1
label_0x6c7fd8:
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c7fd8: lw $v0, 8($s2)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c7fdc: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6c7ff0;                           // 0x006c7fe0: beqz $v0, 0x6c7ff0
    a1 = s0;                                                    // 0x006c7fe4: move $a1, $s0
    func_006c4478();  // 6c4478                                 // 0x006c7fe8: jal 0x6c4478
    a0 = s2;                                                    // 0x006c7fec: move $a0, $s2
label_0x6c7ff0:
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006c7ff0: lw $v0, 8($s3)
    a1 = *(int32_t*)((sp) + 0x64);                              // 0x006c7ff4: lw $a1, 0x64($sp)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c7ff8: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c8010;                           // 0x006c7ffc: beqz $v0, 0x6c8010
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006c8000: lw $v1, 0x60($sp)
    func_006c4478();  // 6c4478                                 // 0x006c8004: jal 0x6c4478
    a0 = s3;                                                    // 0x006c8008: move $a0, $s3
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006c800c: lw $v1, 0x60($sp)
label_0x6c8010:
    a2 = s1;                                                    // 0x006c8010: move $a2, $s1
    v0 = *(int32_t*)(s2);                                       // 0x006c8014: lw $v0, 0($s2)
    t0 = s1;                                                    // 0x006c8018: move $t0, $s1
    s6 = *(int64_t*)((v1) + 0x48);                              // 0x006c801c: ld $s6, 0x48($v1)
    s5 = *(int32_t*)((v1) + 0x20);                              // 0x006c8020: lw $s5, 0x20($v1)
    a3 = *(int32_t*)((v1) + 0xc);                               // 0x006c8024: lw $a3, 0xc($v1)
    *(uint32_t*)(sp) = v0;                                      // 0x006c8028: sw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c802c: lw $a0, 0x5c($sp)
    s3 = *(int32_t*)(s3);                                       // 0x006c8030: lw $s3, 0($s3)
    v0 = *(int32_t*)((sp) + 0x58);                              // 0x006c8034: lw $v0, 0x58($sp)
    a1 = *(int32_t*)(a0);                                       // 0x006c8038: lw $a1, 0($a0)
    fp = *(int32_t*)(fp);                                       // 0x006c803c: lw $fp, 0($fp)
    a0 = s3;                                                    // 0x006c8040: move $a0, $s3
    func_006c56c0();  // 6c56c0                                 // 0x006c8044: jal 0x6c56c0
    s4 = *(int32_t*)(v0);                                       // 0x006c8048: lw $s4, 0($v0)
    a0 = *(int32_t*)(sp);                                       // 0x006c804c: lw $a0, 0($sp)
    a1 = s3;                                                    // 0x006c8050: move $a1, $s3
    a2 = s5;                                                    // 0x006c8054: move $a2, $s5
    a3 = s1;                                                    // 0x006c8058: move $a3, $s1
    func_006c7a30();  // 6c7a30                                 // 0x006c805c: jal 0x6c7a30
    t0 = s6;                                                    // 0x006c8060: move $t0, $s6
    v1 = *(int32_t*)((sp) + 0x6c);                              // 0x006c8064: lw $v1, 0x6c($sp)
    if (v1 != 0) goto label_0x6c8104;                           // 0x006c8068: bnez $v1, 0x6c8104
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c806c: lw $v1, 0x40($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006c8070: lw $a1, 0($sp)
    a0 = s3;                                                    // 0x006c8074: move $a0, $s3
    a2 = s1;                                                    // 0x006c8078: move $a2, $s1
    func_006c5b00();  // 6c5b00                                 // 0x006c807c: jal 0x6c5b00
    a3 = fp;                                                    // 0x006c8080: move $a3, $fp
    s2 = 1;                                                     // 0x006c8084: addiu $s2, $zero, 1
    a0 = fp;                                                    // 0x006c8088: move $a0, $fp
    a1 = s3;                                                    // 0x006c808c: move $a1, $s3
    a2 = s5;                                                    // 0x006c8090: move $a2, $s5
    a3 = s1;                                                    // 0x006c8094: move $a3, $s1
    func_006c7a30();  // 6c7a30                                 // 0x006c8098: jal 0x6c7a30
    t0 = s6;                                                    // 0x006c809c: move $t0, $s6
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006c80a0: lw $a0, 0x54($sp)
    v0 = (s2 < a0) ? 1 : 0;                                     // 0x006c80a4: slt $v0, $s2, $a0
    if (v0 == 0) goto label_0x6c8100;                           // 0x006c80a8: beqz $v0, 0x6c8100
    s0 = sp;                                                    // 0x006c80ac: move $s0, $sp
    s2 = a0 + -1;                                               // 0x006c80b0: addiu $s2, $a0, -1
    a1 = *(int32_t*)(s0);                                       // 0x006c80b4: lw $a1, 0($s0)
label_0x6c80b8:
    a0 = s3;                                                    // 0x006c80b8: move $a0, $s3
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006c80bc: lw $v1, 0x68($sp)
    a2 = s1;                                                    // 0x006c80c0: move $a2, $s1
    a3 = fp;                                                    // 0x006c80c4: move $a3, $fp
    t0 = s1;                                                    // 0x006c80c8: move $t0, $s1
    v0 = a1 + v1;                                               // 0x006c80cc: addu $v0, $a1, $v1
    s2 = s2 + -1;                                               // 0x006c80d0: addiu $s2, $s2, -1
    func_006c56c0();  // 6c56c0                                 // 0x006c80d4: jal 0x6c56c0
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c80d8: sw $v0, 4($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c80dc: lw $a0, 4($s0)
    a1 = s3;                                                    // 0x006c80e0: move $a1, $s3
    a2 = s5;                                                    // 0x006c80e4: move $a2, $s5
    a3 = s1;                                                    // 0x006c80e8: move $a3, $s1
    t0 = s6;                                                    // 0x006c80ec: move $t0, $s6
    func_006c7a30();  // 6c7a30                                 // 0x006c80f0: jal 0x6c7a30
    s0 = s0 + 4;                                                // 0x006c80f4: addiu $s0, $s0, 4
    if (s2 != 0) { a1 = *(int32_t*)(s0); goto label_0x6c80b8; } // 0x006c80f8: bnezl $s2, 0x6c80b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c80fc: lw $a1, 0($s0)
label_0x6c8100:
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c8100: lw $v1, 0x40($sp)
label_0x6c8104:
    a0 = s4;                                                    // 0x006c8104: move $a0, $s4
    a2 = *(int32_t*)((sp) + 0x68);                              // 0x006c8108: lw $a2, 0x68($sp)
    a3 = *(uint8_t*)(v1);                                       // 0x006c810c: lbu $a3, 0($v1)
    v1 = v1 + 1;                                                // 0x006c8110: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c8114: sw $v1, 0x40($sp)
    a1 = v1 + 1;                                                // 0x006c8118: addiu $a1, $v1, 1
    v0 = a3 >> 1;                                               // 0x006c811c: sra $v0, $a3, 1
    s0 = *(uint8_t*)(v1);                                       // 0x006c8120: lbu $s0, 0($v1)
    v0 = v0 << 2;                                               // 0x006c8124: sll $v0, $v0, 2
    *(uint32_t*)((sp) + 0x40) = a1;                             // 0x006c8128: sw $a1, 0x40($sp)
    v1 = sp + v0;                                               // 0x006c812c: addu $v1, $sp, $v0
    func_00107ab8();  // 107ab8                                 // 0x006c8130: jal 0x107ab8
    a1 = *(int32_t*)(v1);                                       // 0x006c8134: lw $a1, 0($v1)
    if (s0 == 0) goto label_0x6c8254;                           // 0x006c8138: beqz $s0, 0x6c8254
    v1 = *(int32_t*)((sp) + 0x64);                              // 0x006c813c: lw $v1, 0x64($sp)
label_0x6c8140:
    if (s0 == 0) goto label_0x6c8188;                           // 0x006c8140: beqz $s0, 0x6c8188
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006c8144: lw $v0, 0x40($sp)
    s2 = s0;                                                    // 0x006c8148: move $s2, $s0
    a0 = s3;                                                    // 0x006c814c: move $a0, $s3
label_0x6c8150:
    a1 = s4;                                                    // 0x006c8150: move $a1, $s4
    a2 = s1;                                                    // 0x006c8154: move $a2, $s1
    func_006c5b00();  // 6c5b00                                 // 0x006c8158: jal 0x6c5b00
    a3 = fp;                                                    // 0x006c815c: move $a3, $fp
    s2 = s2 + -1;                                               // 0x006c8160: addiu $s2, $s2, -1
    a0 = s4;                                                    // 0x006c8164: move $a0, $s4
    a1 = s3;                                                    // 0x006c8168: move $a1, $s3
    a2 = s5;                                                    // 0x006c816c: move $a2, $s5
    a3 = s1;                                                    // 0x006c8170: move $a3, $s1
    func_006c7a30();  // 6c7a30                                 // 0x006c8174: jal 0x6c7a30
    t0 = s6;                                                    // 0x006c8178: move $t0, $s6
    if (s2 != 0) goto label_0x6c8150;                           // 0x006c817c: bnez $s2, 0x6c8150
    a0 = s3;                                                    // 0x006c8180: move $a0, $s3
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006c8184: lw $v0, 0x40($sp)
label_0x6c8188:
    a3 = *(uint8_t*)(v0);                                       // 0x006c8188: lbu $a3, 0($v0)
    v0 = v0 + 1;                                                // 0x006c818c: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006c8190: sw $v0, 0x40($sp)
    v1 = v0 + 1;                                                // 0x006c8194: addiu $v1, $v0, 1
    s0 = *(uint8_t*)(v0);                                       // 0x006c8198: lbu $s0, 0($v0)
    if (a3 != 0) goto label_0x6c81ac;                           // 0x006c819c: bnez $a3, 0x6c81ac
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c81a0: sw $v1, 0x40($sp)
    if (s0 == 0) { v1 = *(int32_t*)((sp) + 0x64); goto label_0x6c8254; }  // 0x006c81a4: beqzl $s0, 0x6c8254
    /* (delay slot executed only when the branch above is taken) */  // 0x006c81a8: lw $v1, 0x64($sp)
label_0x6c81ac:
    if (s0 != 0) goto label_0x6c81c0;                           // 0x006c81ac: bnez $s0, 0x6c81c0
    v0 = a3 >> 1;                                               // 0x006c81b0: sra $v0, $a3, 1
    a0 = 1;                                                     // 0x006c81b4: addiu $a0, $zero, 1
    if (a3 == a0) goto label_0x6c8218;                          // 0x006c81b8: beq $a3, $a0, 0x6c8218
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x006c81bc: lw $a1, 0x5c($sp)
label_0x6c81c0:
    a0 = s3;                                                    // 0x006c81c0: move $a0, $s3
    v0 = v0 << 2;                                               // 0x006c81c4: sll $v0, $v0, 2
    a1 = s4;                                                    // 0x006c81c8: move $a1, $s4
    v1 = sp + v0;                                               // 0x006c81cc: addu $v1, $sp, $v0
    a2 = s1;                                                    // 0x006c81d0: move $a2, $s1
    a3 = *(int32_t*)(v1);                                       // 0x006c81d4: lw $a3, 0($v1)
    func_006c56c0();  // 6c56c0                                 // 0x006c81d8: jal 0x6c56c0
    t0 = s1;                                                    // 0x006c81dc: move $t0, $s1
    a0 = s4;                                                    // 0x006c81e0: move $a0, $s4
    a1 = s3;                                                    // 0x006c81e4: move $a1, $s3
    a2 = s5;                                                    // 0x006c81e8: move $a2, $s5
    a3 = s1;                                                    // 0x006c81ec: move $a3, $s1
    func_006c7a30();  // 6c7a30                                 // 0x006c81f0: jal 0x6c7a30
    t0 = s6;                                                    // 0x006c81f4: move $t0, $s6
    v0 = *(int32_t*)((s7) + 0x108);                             // 0x006c81f8: lw $v0, 0x108($s7)
    v0 = v0 & 0x4000;                                           // 0x006c81fc: andi $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x6c82bc;                           // 0x006c8200: bnez $v0, 0x6c82bc
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c8204: lw $a0, 0x48($sp)
    if (s0 != 0) goto label_0x6c8140;                           // 0x006c8208: bnez $s0, 0x6c8140
    v1 = *(int32_t*)((sp) + 0x64);                              // 0x006c820c: lw $v1, 0x64($sp)
    goto label_0x6c8258;                                        // 0x006c8210: b 0x6c8258
    v0 = (s1 < v1) ? 1 : 0;                                     // 0x006c8214: slt $v0, $s1, $v1
label_0x6c8218:
    a0 = s3;                                                    // 0x006c8218: move $a0, $s3
    a2 = s1;                                                    // 0x006c821c: move $a2, $s1
    t0 = s1;                                                    // 0x006c8220: move $t0, $s1
    a3 = *(int32_t*)(a1);                                       // 0x006c8224: lw $a3, 0($a1)
    func_006c56c0();  // 6c56c0                                 // 0x006c8228: jal 0x6c56c0
    a1 = s4;                                                    // 0x006c822c: move $a1, $s4
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006c8230: lw $v0, 0x44($sp)
    a1 = s3;                                                    // 0x006c8234: move $a1, $s3
    a2 = s5;                                                    // 0x006c8238: move $a2, $s5
    t0 = s6;                                                    // 0x006c823c: move $t0, $s6
    a0 = *(int32_t*)(v0);                                       // 0x006c8240: lw $a0, 0($v0)
    func_006c7a30();  // 6c7a30                                 // 0x006c8244: jal 0x6c7a30
    a3 = s1;                                                    // 0x006c8248: move $a3, $s1
    goto label_0x6c82a4;                                        // 0x006c824c: b 0x6c82a4
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006c8250: lw $v0, 0x44($sp)
label_0x6c8254:
    v0 = (s1 < v1) ? 1 : 0;                                     // 0x006c8254: slt $v0, $s1, $v1
label_0x6c8258:
    if (v0 == 0) goto label_0x6c8284;                           // 0x006c8258: beqz $v0, 0x6c8284
    v0 = s1 << 3;                                               // 0x006c825c: sll $v0, $s1, 3
    s2 = v1 - s1;                                               // 0x006c8260: subu $s2, $v1, $s1
    v0 = v0 + s4;                                               // 0x006c8264: addu $v0, $v0, $s4
label_0x6c8268:
    *(uint64_t*)(v0) = 0;                                       // 0x006c8268: sd $zero, 0($v0)
    s2 = s2 + -1;                                               // 0x006c826c: addiu $s2, $s2, -1
    v0 = v0 + 8;                                                // 0x006c8270: addiu $v0, $v0, 8
    /* nop */                                                   // 0x006c8274: nop 
    /* nop */                                                   // 0x006c8278: nop 
    if (s2 != 0) goto label_0x6c8268;                           // 0x006c827c: bnez $s2, 0x6c8268
    /* nop */                                                   // 0x006c8280: nop 
label_0x6c8284:
    a1 = *(int32_t*)((sp) + 0x44);                              // 0x006c8284: lw $a1, 0x44($sp)
    a2 = s5;                                                    // 0x006c8288: move $a2, $s5
    t0 = s6;                                                    // 0x006c828c: move $t0, $s6
    a3 = s1;                                                    // 0x006c8290: move $a3, $s1
    a0 = *(int32_t*)(a1);                                       // 0x006c8294: lw $a0, 0($a1)
    func_006c7a30();  // 6c7a30                                 // 0x006c8298: jal 0x6c7a30
    a1 = s4;                                                    // 0x006c829c: move $a1, $s4
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006c82a0: lw $v0, 0x44($sp)
label_0x6c82a4:
    v1 = 1;                                                     // 0x006c82a4: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 4) = s1;                                // 0x006c82a8: sw $s1, 4($v0)
    *(uint32_t*)((sp) + 0x4c) = v1;                             // 0x006c82ac: sw $v1, 0x4c($sp)
    func_006c42d8();  // 6c42d8                                 // 0x006c82b0: jal 0x6c42d8
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c82b4: lw $a0, 0x44($sp)
label_0x6c82b8:
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c82b8: lw $a0, 0x48($sp)
label_0x6c82bc:
    if (a0 != 0) goto label_0x6c82dc;                           // 0x006c82bc: bnez $a0, 0x6c82dc
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006c82c0: lw $v0, 0x50($sp)
    a1 = *(int32_t*)((sp) + 0x60);                              // 0x006c82c4: lw $a1, 0x60($sp)
    if (a1 == 0) { *(uint32_t*)(s7) = v0; goto label_0x6c82e0; }  // 0x006c82c8: beqzl $a1, 0x6c82e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c82cc: sw $v0, 0($s7)
    func_006c5540();  // 6c5540                                 // 0x006c82d0: jal 0x6c5540
    a0 = a1;                                                    // 0x006c82d4: move $a0, $a1
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006c82d8: lw $v0, 0x50($sp)
label_0x6c82dc:
    *(uint32_t*)(s7) = v0;                                      // 0x006c82dc: sw $v0, 0($s7)
label_0x6c82e0:
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006c82e0: lw $v0, 0x4c($sp)
label_0x6c82e4:
    ra = *(int64_t*)((sp) + 0x100);                             // 0x006c82e4: ld $ra, 0x100($sp)
    fp = *(int64_t*)((sp) + 0xf0);                              // 0x006c82e8: ld $fp, 0xf0($sp)
    s7 = *(int64_t*)((sp) + 0xe0);                              // 0x006c82ec: ld $s7, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006c82f0: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006c82f4: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006c82f8: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006c82fc: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006c8300: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006c8304: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006c8308: ld $s0, 0x70($sp)
    return;                                                     // 0x006c830c: jr $ra
    sp = sp + 0x110;                                            // 0x006c8310: addiu $sp, $sp, 0x110
}