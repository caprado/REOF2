void func_005c8c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c8c70: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c8c74: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c8c78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c8c7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c8c80: sq $s0, 0($sp)
    s0 = 0x64 << 16;                                            // 0x005c8c84: lui $s0, 0x64
    s0 = 0x00638c64;  // s0 + -0x739c                           // 0x005c8c88: addiu $s0, $s0, -0x739c
    v1 = g_00638c84;  // Global at 0x00638c84                   // 0x005c8c8c: lbu $v1, 0x20($s0)
    if (v1 == 0) goto label_0x5c8e80;                           // 0x005c8c90: beqz $v1, 0x5c8e80
    /* nop */                                                   // 0x005c8c94: nop 
    a2 = g_00638c85;  // Global at 0x00638c85                   // 0x005c8c98: lbu $a2, 0x21($s0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x005c8c9c: sltiu $at, $a2, 6
    if (at == 0) goto label_0x5c8e80;                           // 0x005c8ca0: beqz $at, 0x5c8e80
    a0 = 0x60 << 16;                                            // 0x005c8ca4: lui $a0, 0x60
    v1 = a2 << 2;                                               // 0x005c8ca8: sll $v1, $a2, 2
    a0 = 0x005fcfa0;  // a0 + -0x3060                           // 0x005c8cac: addiu $a0, $a0, -0x3060
    v1 = v1 + a0;                                               // 0x005c8cb0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c8cb4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c8cb8: jr $v1
    /* nop */                                                   // 0x005c8cbc: nop 
label_0x5c8cc0:
    v0 = a2 + 1;                                                // 0x005c8cc0: addiu $v0, $a2, 1
    a0 = 0x67 << 16;                                            // 0x005c8cc4: lui $a0, 0x67
    *(uint8_t*)((s0) + 0x21) = v0;                              // 0x005c8cc8: sb $v0, 0x21($s0)
    a0 = 0x0066e42c;  // a0 + -0x1bd4                           // 0x005c8ccc: addiu $a0, $a0, -0x1bd4
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x005c8cd0: sw $zero, 8($s0)
    a1 = 0;                                                     // 0x005c8cd4: move $a1, $zero
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x005c8cd8: sw $zero, 0xc($s0)
    a2 = 0x180;                                                 // 0x005c8cdc: addiu $a2, $zero, 0x180
    *(uint8_t*)((s0) + 0x22) = 0;                               // 0x005c8ce0: sb $zero, 0x22($s0)
    at = 0x67 << 16;                                            // 0x005c8ce4: lui $at, 0x67
    *(uint8_t*)((s0) + 0x23) = 0;                               // 0x005c8ce8: sb $zero, 0x23($s0)
    func_00107c70();  // 107c70                                 // 0x005c8cec: jal 0x107c70
    g_0066e428 = 0;  // Global at 0x0066e428                    // 0x005c8cf0: sb $zero, -0x1bd8($at)
    a0 = 0x5d << 16;                                            // 0x005c8cf4: lui $a0, 0x5d
    func_005c8870();  // 5c8870                                 // 0x005c8cf8: jal 0x5c8870
    a0 = 0x005c8bf0;  // a0 + -0x7410                           // 0x005c8cfc: addiu $a0, $a0, -0x7410
    goto label_0x5c8e84;                                        // 0x005c8d00: b 0x5c8e84
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c8d04: ld $ra, 0x30($sp)
label_0x5c8d08:
    a0 = *(uint8_t*)((s0) + 0x22);                              // 0x005c8d08: lbu $a0, 0x22($s0)
    v1 = 1;                                                     // 0x005c8d0c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5c8d44;                          // 0x005c8d10: bne $a0, $v1, 0x5c8d44
    v1 = 2;                                                     // 0x005c8d14: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0x22) = 0;                               // 0x005c8d18: sb $zero, 0x22($s0)
    at = 0x67 << 16;                                            // 0x005c8d1c: lui $at, 0x67
    v1 = g_0066e428;  // Global at 0x0066e428                   // 0x005c8d20: lbu $v1, -0x1bd8($at)
    if (v1 != 0) goto label_0x5c8d34;                           // 0x005c8d24: bnez $v1, 0x5c8d34
    v1 = 4;                                                     // 0x005c8d28: addiu $v1, $zero, 4
    goto label_0x5c8e80;                                        // 0x005c8d2c: b 0x5c8e80
    *(uint8_t*)((s0) + 0x21) = v1;                              // 0x005c8d30: sb $v1, 0x21($s0)
label_0x5c8d34:
    v1 = *(uint8_t*)((s0) + 0x21);                              // 0x005c8d34: lbu $v1, 0x21($s0)
    v1 = v1 + 1;                                                // 0x005c8d38: addiu $v1, $v1, 1
    goto label_0x5c8e80;                                        // 0x005c8d3c: b 0x5c8e80
    *(uint8_t*)((s0) + 0x21) = v1;                              // 0x005c8d40: sb $v1, 0x21($s0)
label_0x5c8d44:
    if (a0 != v1) goto label_0x5c8e80;                          // 0x005c8d44: bne $a0, $v1, 0x5c8e80
    /* nop */                                                   // 0x005c8d48: nop 
    v1 = 5;                                                     // 0x005c8d4c: addiu $v1, $zero, 5
    goto label_0x5c8e80;                                        // 0x005c8d50: b 0x5c8e80
    *(uint8_t*)((s0) + 0x21) = v1;                              // 0x005c8d54: sb $v1, 0x21($s0)
label_0x5c8d58:
    *(uint8_t*)((s0) + 0x22) = 0;                               // 0x005c8d58: sb $zero, 0x22($s0)
    s1 = *(int32_t*)((s0) + 0xc);                               // 0x005c8d5c: lw $s1, 0xc($s0)
    func_00557c30();  // 557c30                                 // 0x005c8d60: jal 0x557c30
    s2 = *(int32_t*)((s0) + 8);                                 // 0x005c8d64: lw $s2, 8($s0)
    if (v0 <= 0) goto label_0x5c8e80;                           // 0x005c8d68: blez $v0, 0x5c8e80
    a3 = 0x5d << 16;                                            // 0x005c8d6c: lui $a3, 0x5d
    a0 = s2 & 0xff;                                             // 0x005c8d70: andi $a0, $s2, 0xff
    a1 = s1;                                                    // 0x005c8d74: move $a1, $s1
    a2 = 0x200;                                                 // 0x005c8d78: addiu $a2, $zero, 0x200
    func_005c89f0();  // 5c89f0                                 // 0x005c8d7c: jal 0x5c89f0
    a3 = 0x005c8c30;  // a3 + -0x73d0                           // 0x005c8d80: addiu $a3, $a3, -0x73d0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x005c8d84: lw $a2, 0xc($s0)
    a0 = s2 << 1;                                               // 0x005c8d88: sll $a0, $s2, 1
    v1 = 0x67 << 16;                                            // 0x005c8d8c: lui $v1, 0x67
    a0 = a0 + s2;                                               // 0x005c8d90: addu $a0, $a0, $s2
    v1 = 0x0066e42c;  // v1 + -0x1bd4                           // 0x005c8d94: addiu $v1, $v1, -0x1bd4
    a0 = a0 << 2;                                               // 0x005c8d98: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c8d9c: addu $v1, $v1, $a0
    a1 = s1 + 0x200;                                            // 0x005c8da0: addiu $a1, $s1, 0x200
    a0 = a2 + 0x200;                                            // 0x005c8da4: addiu $a0, $a2, 0x200
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x005c8da8: sw $a0, 0xc($s0)
    v1 = *(int32_t*)(v1);                                       // 0x005c8dac: lw $v1, 0($v1)
    v1 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x005c8db0: sltu $v1, $a1, $v1
    if (v1 != 0) goto label_0x5c8e80;                           // 0x005c8db4: bnez $v1, 0x5c8e80
    /* nop */                                                   // 0x005c8db8: nop 
    v1 = *(uint8_t*)((s0) + 0x21);                              // 0x005c8dbc: lbu $v1, 0x21($s0)
    v1 = v1 + 1;                                                // 0x005c8dc0: addiu $v1, $v1, 1
    goto label_0x5c8e80;                                        // 0x005c8dc4: b 0x5c8e80
    *(uint8_t*)((s0) + 0x21) = v1;                              // 0x005c8dc8: sb $v1, 0x21($s0)
label_0x5c8dcc:
    a3 = *(int32_t*)((s0) + 8);                                 // 0x005c8dcc: lw $a3, 8($s0)
    a0 = 0x67 << 16;                                            // 0x005c8dd0: lui $a0, 0x67
    v1 = 0x67 << 16;                                            // 0x005c8dd4: lui $v1, 0x67
    a0 = 0x0066e42c;  // a0 + -0x1bd4                           // 0x005c8dd8: addiu $a0, $a0, -0x1bd4
    v1 = 0x0066e430;  // v1 + -0x1bd0                           // 0x005c8ddc: addiu $v1, $v1, -0x1bd0
    a1 = a3 << 1;                                               // 0x005c8de0: sll $a1, $a3, 1
    a1 = a1 + a3;                                               // 0x005c8de4: addu $a1, $a1, $a3
    a1 = a1 << 2;                                               // 0x005c8de8: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005c8dec: addu $a0, $a0, $a1
    v1 = v1 + a1;                                               // 0x005c8df0: addu $v1, $v1, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005c8df4: lw $a0, 0($a0)
    v1 = *(int32_t*)(v1);                                       // 0x005c8df8: lw $v1, 0($v1)
    at = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x005c8dfc: sltu $at, $v1, $a0
    if (at != 0) goto label_0x5c8e80;                           // 0x005c8e00: bnez $at, 0x5c8e80
    at = 0x67 << 16;                                            // 0x005c8e04: lui $at, 0x67
    v1 = a3 + 1;                                                // 0x005c8e08: addiu $v1, $a3, 1
    a0 = g_0066e428;  // Global at 0x0066e428                   // 0x005c8e0c: lbu $a0, -0x1bd8($at)
    at = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x005c8e10: sltu $at, $v1, $a0
    if (at == 0) goto label_0x5c8e30;                           // 0x005c8e14: beqz $at, 0x5c8e30
    /* nop */                                                   // 0x005c8e18: nop 
    *(uint32_t*)((s0) + 8) = v1;                                // 0x005c8e1c: sw $v1, 8($s0)
    v1 = 2;                                                     // 0x005c8e20: addiu $v1, $zero, 2
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x005c8e24: sw $zero, 0xc($s0)
    goto label_0x5c8e80;                                        // 0x005c8e28: b 0x5c8e80
    *(uint8_t*)((s0) + 0x21) = v1;                              // 0x005c8e2c: sb $v1, 0x21($s0)
label_0x5c8e30:
    v1 = a2 + 1;                                                // 0x005c8e30: addiu $v1, $a2, 1
    goto label_0x5c8e80;                                        // 0x005c8e34: b 0x5c8e80
    *(uint8_t*)((s0) + 0x21) = v1;                              // 0x005c8e38: sb $v1, 0x21($s0)
label_0x5c8e3c:
    *(uint8_t*)((sp) + 0x48) = 0;                               // 0x005c8e3c: sb $zero, 0x48($sp)
    *(uint8_t*)((s0) + 0x20) = 0;                               // 0x005c8e40: sb $zero, 0x20($s0)
    *(uint8_t*)((s0) + 0x21) = 0;                               // 0x005c8e44: sb $zero, 0x21($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005c8e48: lw $v0, 4($s0)
    a0 = *(int64_t*)((sp) + 0x48);                              // 0x005c8e4c: ld $a0, 0x48($sp)
    /* call function at address in v0 */                        // 0x005c8e50: jalr $v0
    a1 = sp + 0x48;                                             // 0x005c8e54: addiu $a1, $sp, 0x48
    goto label_0x5c8e80;                                        // 0x005c8e58: b 0x5c8e80
    /* nop */                                                   // 0x005c8e5c: nop 
label_0x5c8e60:
    v0 = -1;                                                    // 0x005c8e60: addiu $v0, $zero, -1
    *(uint8_t*)((sp) + 0x48) = v0;                              // 0x005c8e64: sb $v0, 0x48($sp)
    *(uint8_t*)((s0) + 0x20) = 0;                               // 0x005c8e68: sb $zero, 0x20($s0)
    *(uint8_t*)((s0) + 0x21) = 0;                               // 0x005c8e6c: sb $zero, 0x21($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005c8e70: lw $v0, 4($s0)
    a0 = *(int64_t*)((sp) + 0x48);                              // 0x005c8e74: ld $a0, 0x48($sp)
    /* call function at address in v0 */                        // 0x005c8e78: jalr $v0
    a1 = sp + 0x48;                                             // 0x005c8e7c: addiu $a1, $sp, 0x48
label_0x5c8e80:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c8e80: ld $ra, 0x30($sp)
label_0x5c8e84:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c8e84: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c8e88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c8e8c: lq $s0, 0($sp)
    return;                                                     // 0x005c8e90: jr $ra
    sp = sp + 0x50;                                             // 0x005c8e94: addiu $sp, $sp, 0x50
}