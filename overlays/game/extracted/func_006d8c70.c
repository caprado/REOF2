void func_006d8c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d8c70: lw $v0, -0x5e74($gp)
    t4 = *(int32_t*)((a0) + 4);                                 // 0x006d8c74: lw $t4, 4($a0)
    t3 = *(int32_t*)((a0) + 8);                                 // 0x006d8c78: lw $t3, 8($a0)
    if (v0 != 0) goto label_0x6d8e30;                           // 0x006d8c7c: bnez $v0, 0x6d8e30
    t5 = *(int32_t*)(a0);                                       // 0x006d8c80: lw $t5, 0($a0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d8c84: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d8c88: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x6d8c9c;                          // 0x006d8c8c: bne $v1, $v0, 0x6d8c9c
    v0 = 0;                                                     // 0x006d8c90: move $v0, $zero
    goto label_0x6d8ef4;                                        // 0x006d8c94: b 0x6d8ef4
    /* nop */                                                   // 0x006d8c98: nop 
label_0x6d8c9c:
    t2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8c9c: lw $t2, -0x61a8($gp)
    v0 = 1;                                                     // 0x006d8ca0: addiu $v0, $zero, 1
    t1 = 0xd;                                                   // 0x006d8ca4: addiu $t1, $zero, 0xd
    t0 = 0xb;                                                   // 0x006d8ca8: addiu $t0, $zero, 0xb
    a3 = 7;                                                     // 0x006d8cac: addiu $a3, $zero, 7
    a2 = 6;                                                     // 0x006d8cb0: addiu $a2, $zero, 6
    a1 = 4;                                                     // 0x006d8cb4: addiu $a1, $zero, 4
    a0 = 3;                                                     // 0x006d8cb8: addiu $a0, $zero, 3
    goto label_0x6d8e28;                                        // 0x006d8cbc: b 0x6d8e28
    v1 = 2;                                                     // 0x006d8cc0: addiu $v1, $zero, 2
label_0x6d8cc4:
    t6 = *(uint8_t*)((t2) + 0x30);                              // 0x006d8cc4: lbu $t6, 0x30($t2)
    if (t5 == t6) goto label_0x6d8cd8;                          // 0x006d8cc8: beq $t5, $t6, 0x6d8cd8
    /* nop */                                                   // 0x006d8ccc: nop 
    goto label_0x6d8e28;                                        // 0x006d8cd0: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8cd4: lw $t2, 0x28($t2)
label_0x6d8cd8:
    if (t6 == t1) goto label_0x6d8e14;                          // 0x006d8cd8: beq $t6, $t1, 0x6d8e14
    /* nop */                                                   // 0x006d8cdc: nop 
    if (t6 == t0) goto label_0x6d8dfc;                          // 0x006d8ce0: beq $t6, $t0, 0x6d8dfc
    /* nop */                                                   // 0x006d8ce4: nop 
    if (t6 == a3) goto label_0x6d8de4;                          // 0x006d8ce8: beq $t6, $a3, 0x6d8de4
    /* nop */                                                   // 0x006d8cec: nop 
    if (t6 == a2) goto label_0x6d8dcc;                          // 0x006d8cf0: beq $t6, $a2, 0x6d8dcc
    /* nop */                                                   // 0x006d8cf4: nop 
    if (t6 == a1) goto label_0x6d8db4;                          // 0x006d8cf8: beq $t6, $a1, 0x6d8db4
    /* nop */                                                   // 0x006d8cfc: nop 
    if (t6 == a0) goto label_0x6d8d8c;                          // 0x006d8d00: beq $t6, $a0, 0x6d8d8c
    /* nop */                                                   // 0x006d8d04: nop 
    if (t6 == v1) goto label_0x6d8d58;                          // 0x006d8d08: beq $t6, $v1, 0x6d8d58
    /* nop */                                                   // 0x006d8d0c: nop 
    if (t6 == v0) goto label_0x6d8d40;                          // 0x006d8d10: beq $t6, $v0, 0x6d8d40
    /* nop */                                                   // 0x006d8d14: nop 
    if (t6 == 0) goto label_0x6d8d28;                           // 0x006d8d18: beqz $t6, 0x6d8d28
    /* nop */                                                   // 0x006d8d1c: nop 
    goto label_0x6d8e28;                                        // 0x006d8d20: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8d24: lw $t2, 0x28($t2)
label_0x6d8d28:
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d8d28: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d8d38;                          // 0x006d8d2c: bne $t6, $t4, 0x6d8d38
    /* nop */                                                   // 0x006d8d30: nop 
    *(uint8_t*)((t2) + 0x3c) = v0;                              // 0x006d8d34: sb $v0, 0x3c($t2)
label_0x6d8d38:
    goto label_0x6d8e28;                                        // 0x006d8d38: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8d3c: lw $t2, 0x28($t2)
label_0x6d8d40:
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d8d40: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d8d50;                          // 0x006d8d44: bne $t6, $t4, 0x6d8d50
    /* nop */                                                   // 0x006d8d48: nop 
    *(uint8_t*)((t2) + 0x3c) = v0;                              // 0x006d8d4c: sb $v0, 0x3c($t2)
label_0x6d8d50:
    goto label_0x6d8e28;                                        // 0x006d8d50: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8d54: lw $t2, 0x28($t2)
label_0x6d8d58:
    if (t6 != v1) goto label_0x6d8d84;                          // 0x006d8d58: bne $t6, $v1, 0x6d8d84
    /* nop */                                                   // 0x006d8d5c: nop 
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d8d60: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d8d7c;                          // 0x006d8d64: bne $t6, $t4, 0x6d8d7c
    /* nop */                                                   // 0x006d8d68: nop 
    t6 = *(int32_t*)((t2) + 0x50);                              // 0x006d8d6c: lw $t6, 0x50($t2)
    if (t6 != t3) goto label_0x6d8d7c;                          // 0x006d8d70: bne $t6, $t3, 0x6d8d7c
    /* nop */                                                   // 0x006d8d74: nop 
    *(uint8_t*)((t2) + 0x3c) = v0;                              // 0x006d8d78: sb $v0, 0x3c($t2)
label_0x6d8d7c:
    goto label_0x6d8e28;                                        // 0x006d8d7c: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8d80: lw $t2, 0x28($t2)
label_0x6d8d84:
    goto label_0x6d8e28;                                        // 0x006d8d84: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8d88: lw $t2, 0x28($t2)
label_0x6d8d8c:
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d8d8c: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d8dac;                          // 0x006d8d90: bne $t6, $t4, 0x6d8dac
    /* nop */                                                   // 0x006d8d94: nop 
    t6 = *(int32_t*)((t2) + 0x44);                              // 0x006d8d98: lw $t6, 0x44($t2)
    t6 = t6 & 1;                                                // 0x006d8d9c: andi $t6, $t6, 1
    if (t6 != t3) goto label_0x6d8dac;                          // 0x006d8da0: bne $t6, $t3, 0x6d8dac
    /* nop */                                                   // 0x006d8da4: nop 
    *(uint8_t*)((t2) + 0x3c) = v0;                              // 0x006d8da8: sb $v0, 0x3c($t2)
label_0x6d8dac:
    goto label_0x6d8e28;                                        // 0x006d8dac: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8db0: lw $t2, 0x28($t2)
label_0x6d8db4:
    t6 = *(int32_t*)((t2) + 0x44);                              // 0x006d8db4: lw $t6, 0x44($t2)
    if (t6 != t4) goto label_0x6d8dc4;                          // 0x006d8db8: bne $t6, $t4, 0x6d8dc4
    /* nop */                                                   // 0x006d8dbc: nop 
    *(uint8_t*)((t2) + 0x3c) = v0;                              // 0x006d8dc0: sb $v0, 0x3c($t2)
label_0x6d8dc4:
    goto label_0x6d8e28;                                        // 0x006d8dc4: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8dc8: lw $t2, 0x28($t2)
label_0x6d8dcc:
    t6 = *(int32_t*)((t2) + 0x54);                              // 0x006d8dcc: lw $t6, 0x54($t2)
    if (t6 != t4) goto label_0x6d8ddc;                          // 0x006d8dd0: bne $t6, $t4, 0x6d8ddc
    /* nop */                                                   // 0x006d8dd4: nop 
    *(uint8_t*)((t2) + 0x3c) = v0;                              // 0x006d8dd8: sb $v0, 0x3c($t2)
label_0x6d8ddc:
    goto label_0x6d8e28;                                        // 0x006d8ddc: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8de0: lw $t2, 0x28($t2)
label_0x6d8de4:
    t6 = *(int32_t*)((t2) + 0x70);                              // 0x006d8de4: lw $t6, 0x70($t2)
    if (t6 != t4) goto label_0x6d8df4;                          // 0x006d8de8: bne $t6, $t4, 0x6d8df4
    /* nop */                                                   // 0x006d8dec: nop 
    *(uint8_t*)((t2) + 0x3c) = v0;                              // 0x006d8df0: sb $v0, 0x3c($t2)
label_0x6d8df4:
    goto label_0x6d8e28;                                        // 0x006d8df4: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8df8: lw $t2, 0x28($t2)
label_0x6d8dfc:
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d8dfc: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d8e0c;                          // 0x006d8e00: bne $t6, $t4, 0x6d8e0c
    /* nop */                                                   // 0x006d8e04: nop 
    *(uint8_t*)((t2) + 0x3c) = v0;                              // 0x006d8e08: sb $v0, 0x3c($t2)
label_0x6d8e0c:
    goto label_0x6d8e28;                                        // 0x006d8e0c: b 0x6d8e28
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8e10: lw $t2, 0x28($t2)
label_0x6d8e14:
    t6 = *(int32_t*)((t2) + 0x44);                              // 0x006d8e14: lw $t6, 0x44($t2)
    if (t6 != t4) goto label_0x6d8e24;                          // 0x006d8e18: bne $t6, $t4, 0x6d8e24
    /* nop */                                                   // 0x006d8e1c: nop 
    *(uint8_t*)((t2) + 0x3c) = v0;                              // 0x006d8e20: sb $v0, 0x3c($t2)
label_0x6d8e24:
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8e24: lw $t2, 0x28($t2)
label_0x6d8e28:
    if (t2 != 0) goto label_0x6d8cc4;                           // 0x006d8e28: bnez $t2, 0x6d8cc4
    /* nop */                                                   // 0x006d8e2c: nop 
label_0x6d8e30:
    t1 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8e30: lw $t1, -0x5e78($gp)
    v1 = 0x80 << 16;                                            // 0x006d8e34: lui $v1, 0x80
    a0 = 0x80 << 16;                                            // 0x006d8e38: lui $a0, 0x80
    v1 = 0x008058ec;  // v1 + 0x58ec                            // 0x006d8e3c: addiu $v1, $v1, 0x58ec
    v0 = 0;                                                     // 0x006d8e40: move $v0, $zero
    t0 = 2;                                                     // 0x006d8e44: addiu $t0, $zero, 2
    a3 = 3;                                                     // 0x006d8e48: addiu $a3, $zero, 3
    a2 = 1;                                                     // 0x006d8e4c: addiu $a2, $zero, 1
    a1 = t1 << 2;                                               // 0x006d8e50: sll $a1, $t1, 2
    a1 = a1 + t1;                                               // 0x006d8e54: addu $a1, $a1, $t1
    a1 = a1 << 3;                                               // 0x006d8e58: sll $a1, $a1, 3
    a1 = a1 + t1;                                               // 0x006d8e5c: addu $a1, $a1, $t1
    a1 = a1 << 2;                                               // 0x006d8e60: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x006d8e64: addu $v1, $v1, $a1
    t1 = *(int32_t*)(v1);                                       // 0x006d8e68: lw $t1, 0($v1)
    goto label_0x6d8ec4;                                        // 0x006d8e6c: b 0x6d8ec4
    a0 = 0x00805850;  // a0 + 0x5850                            // 0x006d8e70: addiu $a0, $a0, 0x5850
label_0x6d8e74:
    a1 = *(uint8_t*)((t1) + 1);                                 // 0x006d8e74: lbu $a1, 1($t1)
    if (a1 != t5) goto label_0x6d8ebc;                          // 0x006d8e78: bne $a1, $t5, 0x6d8ebc
    /* nop */                                                   // 0x006d8e7c: nop 
    v1 = *(uint8_t*)((t1) + 2);                                 // 0x006d8e80: lbu $v1, 2($t1)
    if (v1 != t4) goto label_0x6d8ebc;                          // 0x006d8e84: bne $v1, $t4, 0x6d8ebc
    /* nop */                                                   // 0x006d8e88: nop 
    if (a1 != t0) goto label_0x6d8ea0;                          // 0x006d8e8c: bne $a1, $t0, 0x6d8ea0
    /* nop */                                                   // 0x006d8e90: nop 
    v1 = *(uint8_t*)((t1) + 3);                                 // 0x006d8e94: lbu $v1, 3($t1)
    if (v1 != t3) goto label_0x6d8ebc;                          // 0x006d8e98: bne $v1, $t3, 0x6d8ebc
    /* nop */                                                   // 0x006d8e9c: nop 
label_0x6d8ea0:
    if (a1 != a3) goto label_0x6d8eb8;                          // 0x006d8ea0: bne $a1, $a3, 0x6d8eb8
    /* nop */                                                   // 0x006d8ea4: nop 
    v1 = *(uint8_t*)((t1) + 3);                                 // 0x006d8ea8: lbu $v1, 3($t1)
    v1 = v1 & 1;                                                // 0x006d8eac: andi $v1, $v1, 1
    if (v1 != t3) goto label_0x6d8ebc;                          // 0x006d8eb0: bne $v1, $t3, 0x6d8ebc
    /* nop */                                                   // 0x006d8eb4: nop 
label_0x6d8eb8:
    *(uint8_t*)(t1) = a2;                                       // 0x006d8eb8: sb $a2, 0($t1)
label_0x6d8ebc:
    v0 = v0 + 1;                                                // 0x006d8ebc: addiu $v0, $v0, 1
    t1 = t1 + 0x10;                                             // 0x006d8ec0: addiu $t1, $t1, 0x10
label_0x6d8ec4:
    a1 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8ec4: lw $a1, -0x5e78($gp)
    v1 = a1 << 2;                                               // 0x006d8ec8: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006d8ecc: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x006d8ed0: sll $v1, $v1, 3
    v1 = v1 + a1;                                               // 0x006d8ed4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006d8ed8: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006d8edc: addu $v1, $a0, $v1
    v1 = *(int32_t*)((v1) + 0x98);                              // 0x006d8ee0: lw $v1, 0x98($v1)
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x006d8ee4: slt $v1, $v0, $v1
    if (v1 != 0) goto label_0x6d8e74;                           // 0x006d8ee8: bnez $v1, 0x6d8e74
    /* nop */                                                   // 0x006d8eec: nop 
    v0 = 0;                                                     // 0x006d8ef0: move $v0, $zero
label_0x6d8ef4:
    return;                                                     // 0x006d8ef4: jr $ra
}