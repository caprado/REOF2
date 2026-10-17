void func_00693d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00693d40: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00693d44: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00693d48: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00693d4c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00693d50: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00693d54: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00693d58: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00693d5c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00693d60: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00693d64: sq $s0, 0($sp)
    goto label_0x693eb8;                                        // 0x00693d68: b 0x693eb8
    s1 = 0;                                                     // 0x00693d6c: move $s1, $zero
label_0x693d70:
    s0 = s2 << 2;                                               // 0x00693d70: sll $s0, $s2, 2
    v0 = v0 + -0x540;                                           // 0x00693d74: addiu $v0, $v0, -0x540
    v0 = v0 + s0;                                               // 0x00693d78: addu $v0, $v0, $s0
    v1 = *(int32_t*)((v0) + 0xc4);                              // 0x00693d7c: lw $v1, 0xc4($v0)
    if (v1 <= 0) goto label_0x693eb4;                           // 0x00693d80: blez $v1, 0x693eb4
    a3 = v0 + 0xc4;                                             // 0x00693d84: addiu $a3, $v0, 0xc4
    v0 = *(uint8_t*)((s4) + 2);                                 // 0x00693d88: lbu $v0, 2($s4)
    if (v0 != 0) goto label_0x693dc4;                           // 0x00693d8c: bnez $v0, 0x693dc4
    v0 = 3;                                                     // 0x00693d90: addiu $v0, $zero, 3
    a0 = *(uint8_t*)((s4) + 3);                                 // 0x00693d94: lbu $a0, 3($s4)
    a1 = v1 + -1;                                               // 0x00693d98: addiu $a1, $v1, -1
    func_00692990();  // 692990                                 // 0x00693d9c: jal 0x692990
    a2 = 0;                                                     // 0x00693da0: move $a2, $zero
    v1 = *(int32_t*)(a3);                                       // 0x00693da4: lw $v1, 0($a3)
    s3 = v0;                                                    // 0x00693da8: move $s3, $v0
    a0 = *(uint8_t*)((s4) + 3);                                 // 0x00693dac: lbu $a0, 3($s4)
    a2 = 1;                                                     // 0x00693db0: addiu $a2, $zero, 1
    func_00692990();  // 692990                                 // 0x00693db4: jal 0x692990
    a1 = v1 + -1;                                               // 0x00693db8: addiu $a1, $v1, -1
    goto label_0x693df4;                                        // 0x00693dbc: b 0x693df4
    s5 = v0;                                                    // 0x00693dc0: move $s5, $v0
label_0x693dc4:
    if (s2 == v0) goto label_0x693eb4;                          // 0x00693dc4: beq $s2, $v0, 0x693eb4
    a1 = v1 + -1;                                               // 0x00693dc8: addiu $a1, $v1, -1
    a0 = 8;                                                     // 0x00693dcc: addiu $a0, $zero, 8
    func_00692990();  // 692990                                 // 0x00693dd0: jal 0x692990
    a2 = 0;                                                     // 0x00693dd4: move $a2, $zero
    v1 = *(int32_t*)(a3);                                       // 0x00693dd8: lw $v1, 0($a3)
    s3 = v0;                                                    // 0x00693ddc: move $s3, $v0
    a0 = 8;                                                     // 0x00693de0: addiu $a0, $zero, 8
    a2 = 1;                                                     // 0x00693de4: addiu $a2, $zero, 1
    func_00692990();  // 692990                                 // 0x00693de8: jal 0x692990
    a1 = v1 + -1;                                               // 0x00693dec: addiu $a1, $v1, -1
    s5 = v0;                                                    // 0x00693df0: move $s5, $v0
label_0x693df4:
    if (s5 == 0) goto label_0x693e14;                           // 0x00693df4: beqz $s5, 0x693e14
    a0 = s4;                                                    // 0x00693df8: move $a0, $s4
    func_00694b00();  // 694b00                                 // 0x00693dfc: jal 0x694b00
    /* nop */                                                   // 0x00693e00: nop 
    v1 = *(int16_t*)((s5) + 0xa);                               // 0x00693e04: lh $v1, 0xa($s5)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00693e08: slt $at, $v1, $v0
    if (at == 0) goto label_0x693eb4;                           // 0x00693e0c: beqz $at, 0x693eb4
    /* nop */                                                   // 0x00693e10: nop 
label_0x693e14:
    if (s3 == 0) goto label_0x693eb4;                           // 0x00693e14: beqz $s3, 0x693eb4
    /* nop */                                                   // 0x00693e18: nop 
    v1 = *(int8_t*)((s3) + 2);                                  // 0x00693e1c: lb $v1, 2($s3)
    v0 = 4;                                                     // 0x00693e20: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x693e78;                          // 0x00693e24: beq $v1, $v0, 0x693e78
    v0 = 3;                                                     // 0x00693e28: addiu $v0, $zero, 3
    v0 = *(int8_t*)((s3) + 3);                                  // 0x00693e2c: lb $v0, 3($s3)
    if (v0 != 0) goto label_0x693e44;                           // 0x00693e30: bnez $v0, 0x693e44
    v1 = (int64_t)v0 << 0x38;                                   // 0x00693e34: dsll32 $v1, $v0, 0x18
    v0 = -1;                                                    // 0x00693e38: addiu $v0, $zero, -1
    goto label_0x693e74;                                        // 0x00693e3c: b 0x693e74
    *(uint16_t*)(s3) = v0;                                      // 0x00693e40: sh $v0, 0($s3)
label_0x693e44:
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00693e44: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x00693e48: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x693e74;                          // 0x00693e4c: bne $v1, $v0, 0x693e74
    /* nop */                                                   // 0x00693e50: nop 
    v0 = *(int32_t*)((s3) + 0x40);                              // 0x00693e54: lw $v0, 0x40($s3)
    v0 = v0 + 1;                                                // 0x00693e58: addiu $v0, $v0, 1
    *(uint32_t*)((s3) + 0x40) = v0;                             // 0x00693e5c: sw $v0, 0x40($s3)
    v0 = *(int32_t*)((s3) + 0x40);                              // 0x00693e60: lw $v0, 0x40($s3)
    at = (v0 < 0x64) ? 1 : 0;                                   // 0x00693e64: slti $at, $v0, 0x64
    if (at != 0) goto label_0x693e74;                           // 0x00693e68: bnez $at, 0x693e74
    v0 = 0x63;                                                  // 0x00693e6c: addiu $v0, $zero, 0x63
    *(uint32_t*)((s3) + 0x40) = v0;                             // 0x00693e70: sw $v0, 0x40($s3)
label_0x693e74:
    v0 = 3;                                                     // 0x00693e74: addiu $v0, $zero, 3
label_0x693e78:
    if (s2 != v0) goto label_0x693e88;                          // 0x00693e78: bne $s2, $v0, 0x693e88
    /* nop */                                                   // 0x00693e7c: nop 
    func_00694920();  // 694920                                 // 0x00693e80: jal 0x694920
    /* nop */                                                   // 0x00693e84: nop 
label_0x693e88:
    v0 = 0x76 << 16;                                            // 0x00693e88: lui $v0, 0x76
    s1 = 1;                                                     // 0x00693e8c: addiu $s1, $zero, 1
    v0 = 0x0075fb84;  // v0 + -0x47c                            // 0x00693e90: addiu $v0, $v0, -0x47c
    v1 = v0 + s0;                                               // 0x00693e94: addu $v1, $v0, $s0
    v0 = *(int32_t*)(v1);                                       // 0x00693e98: lw $v0, 0($v1)
    *(uint32_t*)((s4) + 0xdc4) = v0;                            // 0x00693e9c: sw $v0, 0xdc4($s4)
    *(uint32_t*)(v1) = 0;                                       // 0x00693ea0: sw $zero, 0($v1)
    *(uint8_t*)((s4) + 0xdd0) = s1;                             // 0x00693ea4: sb $s1, 0xdd0($s4)
    *(uint16_t*)((s4) + 0xdce) = 0;                             // 0x00693ea8: sh $zero, 0xdce($s4)
    goto label_0x693ec4;                                        // 0x00693eac: b 0x693ec4
    *(uint8_t*)((s4) + 0xdac) = s1;                             // 0x00693eb0: sb $s1, 0xdac($s4)
label_0x693eb4:
    s2 = s2 + 1;                                                // 0x00693eb4: addiu $s2, $s2, 1
label_0x693eb8:
    v0 = (s2 < 5) ? 1 : 0;                                      // 0x00693eb8: slti $v0, $s2, 5
    if (v0 != 0) goto label_0x693d70;                           // 0x00693ebc: bnez $v0, 0x693d70
    v0 = 0x76 << 16;                                            // 0x00693ec0: lui $v0, 0x76
label_0x693ec4:
    v0 = s1;                                                    // 0x00693ec4: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00693ec8: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00693ecc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00693ed0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00693ed4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00693ed8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00693edc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00693ee0: lq $s0, 0($sp)
    return;                                                     // 0x00693ee4: jr $ra
    sp = sp + 0x70;                                             // 0x00693ee8: addiu $sp, $sp, 0x70
}