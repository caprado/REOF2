void func_00704d28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00704d28: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00704d2c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00704d30: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x00704d34: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00704d38: sd $s4, 0x30($sp)
    s4 = t2;                                                    // 0x00704d3c: move $s4, $t2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00704d40: sd $s5, 0x38($sp)
    s5 = t1;                                                    // 0x00704d44: move $s5, $t1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00704d48: sd $s6, 0x40($sp)
    s6 = a3;                                                    // 0x00704d4c: move $s6, $a3
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00704d50: sd $s7, 0x48($sp)
    s7 = 0;                                                     // 0x00704d54: move $s7, $zero
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x00704d58: sd $fp, 0x50($sp)
    fp = a2;                                                    // 0x00704d5c: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00704d60: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00704d64: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00704d68: sd $ra, 0x58($sp)
    s0 = *(int32_t*)((s3) + 0xc);                               // 0x00704d6c: lw $s0, 0xc($s3)
    *(uint32_t*)(sp) = a1;                                      // 0x00704d70: sw $a1, 0($sp)
    *(uint32_t*)((sp) + 4) = t0;                                // 0x00704d74: sw $t0, 4($sp)
    v0 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x00704d78: sltu $v0, $s4, $s0
    s2 = (unsigned)s0 >> 2;                                     // 0x00704d7c: srl $s2, $s0, 2
    if (v0 != 0) goto label_0x704f0c;                           // 0x00704d80: bnez $v0, 0x704f0c
    s1 = *(int32_t*)((s3) + 8);                                 // 0x00704d84: lw $s1, 8($s3)
label_0x704d88:
    if (s0 == 0) goto label_0x704e04;                           // 0x00704d88: beqz $s0, 0x704e04
    t1 = 0;                                                     // 0x00704d8c: move $t1, $zero
    t0 = s1;                                                    // 0x00704d90: move $t0, $s1
    a3 = s5;                                                    // 0x00704d94: move $a3, $s5
label_0x704d98:
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x00704d98: lbu $a1, 3($a3)
    t1 = t1 + 8;                                                // 0x00704d9c: addiu $t1, $t1, 8
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x00704da0: lbu $v1, 2($a3)
    a2 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x00704da4: sltu $a2, $t1, $s0
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x00704da8: lbu $a0, 1($a3)
    a1 = a1 << 0x18;                                            // 0x00704dac: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)(a3);                                       // 0x00704db0: lbu $v0, 0($a3)
    v1 = v1 << 0x10;                                            // 0x00704db4: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x00704db8: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00704dbc: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x00704dc0: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x00704dc4: addu $v0, $v0, $v1
    *(uint32_t*)(t0) = v0;                                      // 0x00704dc8: sw $v0, 0($t0)
    a1 = *(uint8_t*)((a3) + 7);                                 // 0x00704dcc: lbu $a1, 7($a3)
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x00704dd0: lbu $v1, 6($a3)
    a0 = *(uint8_t*)((a3) + 5);                                 // 0x00704dd4: lbu $a0, 5($a3)
    a1 = a1 << 0x18;                                            // 0x00704dd8: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x00704ddc: lbu $v0, 4($a3)
    a3 = a3 + 8;                                                // 0x00704de0: addiu $a3, $a3, 8
    v1 = v1 << 0x10;                                            // 0x00704de4: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x00704de8: sll $a0, $a0, 8
    v0 = v0 + a1;                                               // 0x00704dec: addu $v0, $v0, $a1
    v1 = v1 + a0;                                               // 0x00704df0: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00704df4: addu $v0, $v0, $v1
    *(uint32_t*)((t0) + 4) = v0;                                // 0x00704df8: sw $v0, 4($t0)
    if (a2 != 0) goto label_0x704d98;                           // 0x00704dfc: bnez $a2, 0x704d98
    t0 = t0 + 8;                                                // 0x00704e00: addiu $t0, $t0, 8
label_0x704e04:
    if (s2 == 0) goto label_0x704e3c;                           // 0x00704e04: beqz $s2, 0x704e3c
    a3 = 0;                                                     // 0x00704e08: move $a3, $zero
    /* nop */                                                   // 0x00704e0c: nop 
label_0x704e10:
    a0 = *(int32_t*)((s3) + 4);                                 // 0x00704e10: lw $a0, 4($s3)
    v0 = a3 << 2;                                               // 0x00704e14: sll $v0, $a3, 2
    a2 = v0 + s1;                                               // 0x00704e18: addu $a2, $v0, $s1
    a3 = a3 + 1;                                                // 0x00704e1c: addiu $a3, $a3, 1
    v0 = v0 + a0;                                               // 0x00704e20: addu $v0, $v0, $a0
    v1 = *(int32_t*)(a2);                                       // 0x00704e24: lw $v1, 0($a2)
    a0 = *(int32_t*)(v0);                                       // 0x00704e28: lw $a0, 0($v0)
    a1 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x00704e2c: sltu $a1, $a3, $s2
    v1 = v1 ^ a0;                                               // 0x00704e30: xor $v1, $v1, $a0
    if (a1 != 0) goto label_0x704e10;                           // 0x00704e34: bnez $a1, 0x704e10
    *(uint32_t*)(a2) = v1;                                      // 0x00704e38: sw $v1, 0($a2)
label_0x704e3c:
    v1 = *(int32_t*)(sp);                                       // 0x00704e3c: lw $v1, 0($sp)
    a0 = fp;                                                    // 0x00704e40: move $a0, $fp
    a1 = s1;                                                    // 0x00704e44: move $a1, $s1
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00704e48: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x00704e4c: jalr $v0
    a2 = s1;                                                    // 0x00704e50: move $a2, $s1
    if (s2 == 0) goto label_0x704e84;                           // 0x00704e54: beqz $s2, 0x704e84
    a3 = 0;                                                     // 0x00704e58: move $a3, $zero
    /* nop */                                                   // 0x00704e5c: nop 
label_0x704e60:
    v0 = a3 << 2;                                               // 0x00704e60: sll $v0, $a3, 2
    a3 = a3 + 1;                                                // 0x00704e64: addiu $a3, $a3, 1
    v1 = v0 + s1;                                               // 0x00704e68: addu $v1, $v0, $s1
    a0 = *(int32_t*)((s3) + 4);                                 // 0x00704e6c: lw $a0, 4($s3)
    a1 = *(int32_t*)(v1);                                       // 0x00704e70: lw $a1, 0($v1)
    a2 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x00704e74: sltu $a2, $a3, $s2
    v0 = v0 + a0;                                               // 0x00704e78: addu $v0, $v0, $a0
    if (a2 != 0) goto label_0x704e60;                           // 0x00704e7c: bnez $a2, 0x704e60
    *(uint32_t*)(v0) = a1;                                      // 0x00704e80: sw $a1, 0($v0)
label_0x704e84:
    if (s0 == 0) goto label_0x704ef4;                           // 0x00704e84: beqz $s0, 0x704ef4
    t1 = 0;                                                     // 0x00704e88: move $t1, $zero
    a2 = s1;                                                    // 0x00704e8c: move $a2, $s1
    a1 = s6;                                                    // 0x00704e90: move $a1, $s6
    /* nop */                                                   // 0x00704e94: nop 
label_0x704e98:
    v1 = *(uint8_t*)(a2);                                       // 0x00704e98: lbu $v1, 0($a2)
    t1 = t1 + 8;                                                // 0x00704e9c: addiu $t1, $t1, 8
    a0 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x00704ea0: sltu $a0, $t1, $s0
    *(uint8_t*)(a1) = v1;                                       // 0x00704ea4: sb $v1, 0($a1)
    v0 = *(int32_t*)(a2);                                       // 0x00704ea8: lw $v0, 0($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x00704eac: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x00704eb0: sb $v0, 1($a1)
    v1 = *(uint16_t*)((a2) + 2);                                // 0x00704eb4: lhu $v1, 2($a2)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x00704eb8: sb $v1, 2($a1)
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x00704ebc: lbu $v0, 3($a2)
    *(uint8_t*)((a1) + 3) = v0;                                 // 0x00704ec0: sb $v0, 3($a1)
    v1 = *(uint8_t*)((a2) + 4);                                 // 0x00704ec4: lbu $v1, 4($a2)
    *(uint8_t*)((a1) + 4) = v1;                                 // 0x00704ec8: sb $v1, 4($a1)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00704ecc: lw $v0, 4($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x00704ed0: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 5) = v0;                                 // 0x00704ed4: sb $v0, 5($a1)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x00704ed8: lhu $v1, 6($a2)
    *(uint8_t*)((a1) + 6) = v1;                                 // 0x00704edc: sb $v1, 6($a1)
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x00704ee0: lbu $v0, 7($a2)
    a2 = a2 + 8;                                                // 0x00704ee4: addiu $a2, $a2, 8
    *(uint8_t*)((a1) + 7) = v0;                                 // 0x00704ee8: sb $v0, 7($a1)
    if (a0 != 0) goto label_0x704e98;                           // 0x00704eec: bnez $a0, 0x704e98
    a1 = a1 + 8;                                                // 0x00704ef0: addiu $a1, $a1, 8
label_0x704ef4:
    s4 = s4 - s0;                                               // 0x00704ef4: subu $s4, $s4, $s0
    s5 = s5 + s0;                                               // 0x00704ef8: addu $s5, $s5, $s0
    v0 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x00704efc: sltu $v0, $s4, $s0
    s6 = s6 + s0;                                               // 0x00704f00: addu $s6, $s6, $s0
    if (v0 == 0) goto label_0x704d88;                           // 0x00704f04: beqz $v0, 0x704d88
    s7 = s7 + s0;                                               // 0x00704f08: addu $s7, $s7, $s0
label_0x704f0c:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00704f0c: lw $v0, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00704f10: ld $s0, 0x10($sp)
    *(uint32_t*)(v0) = s7;                                      // 0x00704f14: sw $s7, 0($v0)
    v0 = 0;                                                     // 0x00704f18: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00704f1c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00704f20: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00704f24: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00704f28: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00704f2c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00704f30: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00704f34: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x00704f38: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00704f3c: ld $ra, 0x58($sp)
    return;                                                     // 0x00704f40: jr $ra
    sp = sp + 0x60;                                             // 0x00704f44: addiu $sp, $sp, 0x60
}