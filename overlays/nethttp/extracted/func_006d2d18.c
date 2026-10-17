void func_006d2d18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006d2d18: addiu $sp, $sp, -0xe0
    t1 = a1;                                                    // 0x006d2d1c: move $t1, $a1
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006d2d20: sd $fp, 0xc0($sp)
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006d2d24: sd $s7, 0xb0($sp)
    fp = -1;                                                    // 0x006d2d28: addiu $fp, $zero, -1
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006d2d2c: sd $s6, 0xa0($sp)
    s7 = t0;                                                    // 0x006d2d30: move $s7, $t0
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006d2d34: sd $s5, 0x90($sp)
    s6 = 0;                                                     // 0x006d2d38: move $s6, $zero
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d2d3c: sd $s2, 0x60($sp)
    s5 = a3;                                                    // 0x006d2d40: move $s5, $a3
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006d2d44: sd $ra, 0xd0($sp)
    s2 = a0;                                                    // 0x006d2d48: move $s2, $a0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d2d4c: sd $s4, 0x80($sp)
    t2 = s2 + 8;                                                // 0x006d2d50: addiu $t2, $s2, 8
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d2d54: sd $s3, 0x70($sp)
    a3 = 0;                                                     // 0x006d2d58: move $a3, $zero
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d2d5c: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d2d60: sd $s0, 0x40($sp)
    *(uint32_t*)(sp) = a2;                                      // 0x006d2d64: sw $a2, 0($sp)
    s0 = *(int32_t*)(s2);                                       // 0x006d2d68: lw $s0, 0($s2)
    s4 = *(int32_t*)((s2) + 0x58);                              // 0x006d2d6c: lw $s4, 0x58($s2)
    if (s7 == 0) goto label_0x6d2da0;                           // 0x006d2d70: beqz $s7, 0x6d2da0
    s3 = *(int32_t*)((s2) + 0x5c);                              // 0x006d2d74: lw $s3, 0x5c($s2)
    if (s0 != 0) goto label_0x6d2da8;                           // 0x006d2d78: bnez $s0, 0x6d2da8
    v1 = 0x70 << 16;                                            // 0x006d2d7c: lui $v1, 0x70
    v0 = *(uint8_t*)(s5);                                       // 0x006d2d80: lbu $v0, 0($s5)
    v1 = 0x00705980;  // v1 + 0x5980                            // 0x006d2d84: addiu $v1, $v1, 0x5980
    a1 = 0xf2;                                                  // 0x006d2d88: addiu $a1, $zero, 0xf2
    v0 = v0 & 0x7f;                                             // 0x006d2d8c: andi $v0, $v0, 0x7f
    v0 = v0 + v1;                                               // 0x006d2d90: addu $v0, $v0, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006d2d94: lbu $a0, 0($v0)
    if (a0 != a1) goto label_0x6d2da8;                          // 0x006d2d98: bne $a0, $a1, 0x6d2da8
    /* nop */                                                   // 0x006d2d9c: nop 
label_0x6d2da0:
    goto label_0x6d2efc;                                        // 0x006d2da0: b 0x6d2efc
    v0 = 0;                                                     // 0x006d2da4: move $v0, $zero
label_0x6d2da8:
    if (s7 <= 0) goto label_0x6d2ef8;                           // 0x006d2da8: blez $s7, 0x6d2ef8
    a2 = 0;                                                     // 0x006d2dac: move $a2, $zero
    v0 = (s4 < 0x50) ? 1 : 0;                                   // 0x006d2db0: slti $v0, $s4, 0x50
    /* nop */                                                   // 0x006d2db4: nop 
label_0x6d2db8:
    if (v0 == 0) goto label_0x6d2df0;                           // 0x006d2db8: beqz $v0, 0x6d2df0
    a0 = 0x70 << 16;                                            // 0x006d2dbc: lui $a0, 0x70
    a1 = *(uint8_t*)(s5);                                       // 0x006d2dc0: lbu $a1, 0($s5)
    a0 = 0x00705980;  // a0 + 0x5980                            // 0x006d2dc4: addiu $a0, $a0, 0x5980
    v0 = 0xf3;                                                  // 0x006d2dc8: addiu $v0, $zero, 0xf3
    v1 = a1 & 0x7f;                                             // 0x006d2dcc: andi $v1, $a1, 0x7f
    v1 = v1 + a0;                                               // 0x006d2dd0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006d2dd4: lbu $v1, 0($v1)
    a0 = v1 | 0x13;                                             // 0x006d2dd8: ori $a0, $v1, 0x13
    if (a0 != v0) goto label_0x6d2df8;                          // 0x006d2ddc: bne $a0, $v0, 0x6d2df8
    s5 = s5 + 1;                                                // 0x006d2de0: addiu $s5, $s5, 1
    v0 = 0xff;                                                  // 0x006d2de4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6d2e0c;                          // 0x006d2de8: bne $v1, $v0, 0x6d2e0c
    v0 = 0x3d;                                                  // 0x006d2dec: addiu $v0, $zero, 0x3d
label_0x6d2df0:
    goto label_0x6d2efc;                                        // 0x006d2df0: b 0x6d2efc
    v0 = -1;                                                    // 0x006d2df4: addiu $v0, $zero, -1
label_0x6d2df8:
    v0 = t2 + s0;                                               // 0x006d2df8: addu $v0, $t2, $s0
    s4 = s4 + 1;                                                // 0x006d2dfc: addiu $s4, $s4, 1
    *(uint8_t*)(v0) = a1;                                       // 0x006d2e00: sb $a1, 0($v0)
    s0 = s0 + 1;                                                // 0x006d2e04: addiu $s0, $s0, 1
    v0 = 0x3d;                                                  // 0x006d2e08: addiu $v0, $zero, 0x3d
label_0x6d2e0c:
    if (a1 != v0) goto label_0x6d2e24;                          // 0x006d2e0c: bne $a1, $v0, 0x6d2e24
    v0 = 0xf0;                                                  // 0x006d2e10: addiu $v0, $zero, 0xf0
    v0 = ~fp;                                                   // 0x006d2e14: not $v0, $fp
    s6 = s6 + 1;                                                // 0x006d2e18: addiu $s6, $s6, 1
    if (v0 == 0) fp = s0;                                       // 0x006d2e1c: movz $fp, $s0, $v0
    v0 = 0xf0;                                                  // 0x006d2e20: addiu $v0, $zero, 0xf0
label_0x6d2e24:
    if (v1 != v0) goto label_0x6d2e40;                          // 0x006d2e24: bne $v1, $v0, 0x6d2e40
    s1 = a2 + 1;                                                // 0x006d2e28: addiu $s1, $a2, 1
    if (s3 == 0) goto label_0x6d2e40;                           // 0x006d2e2c: beqz $s3, 0x6d2e40
    s4 = 0;                                                     // 0x006d2e30: move $s4, $zero
    s1 = a2 + 1;                                                // 0x006d2e34: addiu $s1, $a2, 1
    goto label_0x6d2ee8;                                        // 0x006d2e38: b 0x6d2ee8
    s3 = 0;                                                     // 0x006d2e3c: move $s3, $zero
label_0x6d2e40:
    if (s1 != s7) goto label_0x6d2e60;                          // 0x006d2e40: bne $s1, $s7, 0x6d2e60
    s3 = 0;                                                     // 0x006d2e44: move $s3, $zero
    v0 = s0 & 3;                                                // 0x006d2e48: andi $v0, $s0, 3
    if (v0 == 0) { v1 = 0xf2; goto label_0x6d2e60; }            // 0x006d2e4c: beqzl $v0, 0x6d2e60
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2e50: addiu $v1, $zero, 0xf2
    if (s6 == 0) goto label_0x6d2e64;                           // 0x006d2e54: beqz $s6, 0x6d2e64
    v0 = 0xf2;                                                  // 0x006d2e58: addiu $v0, $zero, 0xf2
    v1 = 0xf2;                                                  // 0x006d2e5c: addiu $v1, $zero, 0xf2
label_0x6d2e60:
    v0 = 0xf2;                                                  // 0x006d2e60: addiu $v0, $zero, 0xf2
label_0x6d2e64:
    if (v1 == v0) goto label_0x6d2e78;                          // 0x006d2e64: beq $v1, $v0, 0x6d2e78
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x006d2e68: slti $v0, $s0, 0x40
    if (v0 != 0) goto label_0x6d2eec;                           // 0x006d2e6c: bnez $v0, 0x6d2eec
    a2 = s1;                                                    // 0x006d2e70: move $a2, $s1
    s3 = 1;                                                     // 0x006d2e74: addiu $s3, $zero, 1
label_0x6d2e78:
    if (s0 <= 0) goto label_0x6d2ebc;                           // 0x006d2e78: blez $s0, 0x6d2ebc
    a0 = t1;                                                    // 0x006d2e7c: move $a0, $t1
    a1 = t2;                                                    // 0x006d2e80: move $a1, $t2
    a2 = s0;                                                    // 0x006d2e84: move $a2, $s0
    *(vec128_t*)((sp) + 0x10) = a3;                             // 0x006d2e88: sq $a3, 0x10($sp)
    *(vec128_t*)((sp) + 0x20) = t1;                             // 0x006d2e8c: sq $t1, 0x20($sp)
    func_006d2f40();  // 6d2f40                                 // 0x006d2e90: jal 0x6d2f40
    *(vec128_t*)((sp) + 0x30) = t2;                             // 0x006d2e94: sq $t2, 0x30($sp)
    v1 = v0;                                                    // 0x006d2e98: move $v1, $v0
    a3 = *(vec128_t*)((sp) + 0x10);                             // 0x006d2e9c: lq $a3, 0x10($sp)
    t1 = *(vec128_t*)((sp) + 0x20);                             // 0x006d2ea0: lq $t1, 0x20($sp)
    if (v1 < 0) goto label_0x6d2da0;                            // 0x006d2ea4: bltz $v1, 0x6d2da0
    t2 = *(vec128_t*)((sp) + 0x30);                             // 0x006d2ea8: lq $t2, 0x30($sp)
    v0 = v1 - s6;                                               // 0x006d2eac: subu $v0, $v1, $s6
    s0 = 0;                                                     // 0x006d2eb0: move $s0, $zero
    goto label_0x6d2ec4;                                        // 0x006d2eb4: b 0x6d2ec4
    a3 = a3 + v0;                                               // 0x006d2eb8: addu $a3, $a3, $v0
label_0x6d2ebc:
    s6 = 1;                                                     // 0x006d2ebc: addiu $s6, $zero, 1
    v1 = 0;                                                     // 0x006d2ec0: move $v1, $zero
label_0x6d2ec4:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006d2ec4: lw $v0, 4($s2)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006d2ec8: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6d2edc;                           // 0x006d2ecc: beqz $v0, 0x6d2edc
    /* nop */                                                   // 0x006d2ed0: nop 
    if (s6 != 0) goto label_0x6d2efc;                           // 0x006d2ed4: bnez $s6, 0x6d2efc
    v0 = 0;                                                     // 0x006d2ed8: move $v0, $zero
label_0x6d2edc:
    if (fp >= 0) goto label_0x6d2da0;                           // 0x006d2edc: bgez $fp, 0x6d2da0
    *(uint32_t*)((s2) + 4) = v1;                                // 0x006d2ee0: sw $v1, 4($s2)
    t1 = t1 + v1;                                               // 0x006d2ee4: addu $t1, $t1, $v1
label_0x6d2ee8:
    a2 = s1;                                                    // 0x006d2ee8: move $a2, $s1
label_0x6d2eec:
    v0 = (a2 < s7) ? 1 : 0;                                     // 0x006d2eec: slt $v0, $a2, $s7
    if (v0 != 0) goto label_0x6d2db8;                           // 0x006d2ef0: bnez $v0, 0x6d2db8
    v0 = (s4 < 0x50) ? 1 : 0;                                   // 0x006d2ef4: slti $v0, $s4, 0x50
label_0x6d2ef8:
    v0 = 1;                                                     // 0x006d2ef8: addiu $v0, $zero, 1
label_0x6d2efc:
    v1 = *(int32_t*)(sp);                                       // 0x006d2efc: lw $v1, 0($sp)
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006d2f00: ld $ra, 0xd0($sp)
    *(uint32_t*)(v1) = a3;                                      // 0x006d2f04: sw $a3, 0($v1)
    *(uint32_t*)((s2) + 0x5c) = s3;                             // 0x006d2f08: sw $s3, 0x5c($s2)
    *(uint32_t*)(s2) = s0;                                      // 0x006d2f0c: sw $s0, 0($s2)
    *(uint32_t*)((s2) + 0x58) = s4;                             // 0x006d2f10: sw $s4, 0x58($s2)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006d2f14: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006d2f18: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006d2f1c: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006d2f20: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d2f24: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d2f28: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d2f2c: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d2f30: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d2f34: ld $s0, 0x40($sp)
    return;                                                     // 0x006d2f38: jr $ra
    sp = sp + 0xe0;                                             // 0x006d2f3c: addiu $sp, $sp, 0xe0
}