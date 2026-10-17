void func_006d7cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d7cf0: lw $v0, -0x5e74($gp)
    t1 = *(uint16_t*)((a0) + 4);                                // 0x006d7cf4: lhu $t1, 4($a0)
    if (v0 != 0) goto label_0x6d7db0;                           // 0x006d7cf8: bnez $v0, 0x6d7db0
    v1 = *(int32_t*)(a0);                                       // 0x006d7cfc: lw $v1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d7d00: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d7d04: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d7d18;                          // 0x006d7d08: bne $a0, $v0, 0x6d7d18
    v0 = 0;                                                     // 0x006d7d0c: move $v0, $zero
    goto label_0x6d7e5c;                                        // 0x006d7d10: b 0x6d7e5c
    /* nop */                                                   // 0x006d7d14: nop 
label_0x6d7d18:
    t2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d7d18: lw $t2, -0x61a8($gp)
    a1 = 1;                                                     // 0x006d7d1c: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006d7d20: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x006d7d24: addiu $a3, $zero, 3
    goto label_0x6d7da8;                                        // 0x006d7d28: b 0x6d7da8
    a0 = 4;                                                     // 0x006d7d2c: addiu $a0, $zero, 4
label_0x6d7d30:
    v0 = *(uint8_t*)((t2) + 0x30);                              // 0x006d7d30: lbu $v0, 0x30($t2)
    if (v0 != a3) goto label_0x6d7d78;                          // 0x006d7d34: bne $v0, $a3, 0x6d7d78
    /* nop */                                                   // 0x006d7d38: nop 
    t0 = *(int32_t*)((t2) + 0x44);                              // 0x006d7d3c: lw $t0, 0x44($t2)
    if (t0 == 0) goto label_0x6d7d50;                           // 0x006d7d40: beqz $t0, 0x6d7d50
    /* nop */                                                   // 0x006d7d44: nop 
    if (t0 != a2) goto label_0x6d7d78;                          // 0x006d7d48: bne $t0, $a2, 0x6d7d78
    /* nop */                                                   // 0x006d7d4c: nop 
label_0x6d7d50:
    v0 = *(int32_t*)((t2) + 0x40);                              // 0x006d7d50: lw $v0, 0x40($t2)
    if (v0 != v1) goto label_0x6d7d70;                          // 0x006d7d54: bne $v0, $v1, 0x6d7d70
    /* nop */                                                   // 0x006d7d58: nop 
    *(uint8_t*)((t2) + 0x3c) = a1;                              // 0x006d7d5c: sb $a1, 0x3c($t2)
    v0 = *(int32_t*)((t2) + 0x44);                              // 0x006d7d60: lw $v0, 0x44($t2)
    if (v0 != a2) goto label_0x6d7d70;                          // 0x006d7d64: bne $v0, $a2, 0x6d7d70
    /* nop */                                                   // 0x006d7d68: nop 
    *(uint16_t*)((t2) + 0x58) = t1;                             // 0x006d7d6c: sh $t1, 0x58($t2)
label_0x6d7d70:
    goto label_0x6d7da8;                                        // 0x006d7d70: b 0x6d7da8
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d7d74: lw $t2, 0x28($t2)
label_0x6d7d78:
    if (v0 != a0) goto label_0x6d7da4;                          // 0x006d7d78: bne $v0, $a0, 0x6d7da4
    /* nop */                                                   // 0x006d7d7c: nop 
    v0 = *(int32_t*)((t2) + 0x64);                              // 0x006d7d80: lw $v0, 0x64($t2)
    if (v0 != 0) goto label_0x6d7da4;                           // 0x006d7d84: bnez $v0, 0x6d7da4
    /* nop */                                                   // 0x006d7d88: nop 
    v0 = *(int32_t*)((t2) + 0x40);                              // 0x006d7d8c: lw $v0, 0x40($t2)
    if (v0 != v1) goto label_0x6d7d9c;                          // 0x006d7d90: bne $v0, $v1, 0x6d7d9c
    /* nop */                                                   // 0x006d7d94: nop 
    *(uint8_t*)((t2) + 0x3c) = a1;                              // 0x006d7d98: sb $a1, 0x3c($t2)
label_0x6d7d9c:
    goto label_0x6d7da8;                                        // 0x006d7d9c: b 0x6d7da8
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d7da0: lw $t2, 0x28($t2)
label_0x6d7da4:
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d7da4: lw $t2, 0x28($t2)
label_0x6d7da8:
    if (t2 != 0) goto label_0x6d7d30;                           // 0x006d7da8: bnez $t2, 0x6d7d30
    /* nop */                                                   // 0x006d7dac: nop 
label_0x6d7db0:
    t2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d7db0: lw $t2, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d7db4: lui $a0, 0x80
    a1 = 0x80 << 16;                                            // 0x006d7db8: lui $a1, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d7dbc: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d7dc0: move $v0, $zero
    a3 = 1;                                                     // 0x006d7dc4: addiu $a3, $zero, 1
    t0 = 2;                                                     // 0x006d7dc8: addiu $t0, $zero, 2
    t1 = 3;                                                     // 0x006d7dcc: addiu $t1, $zero, 3
    a2 = t2 << 2;                                               // 0x006d7dd0: sll $a2, $t2, 2
    a2 = a2 + t2;                                               // 0x006d7dd4: addu $a2, $a2, $t2
    a2 = a2 << 3;                                               // 0x006d7dd8: sll $a2, $a2, 3
    a2 = a2 + t2;                                               // 0x006d7ddc: addu $a2, $a2, $t2
    a2 = a2 << 2;                                               // 0x006d7de0: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x006d7de4: addu $a0, $a0, $a2
    t2 = *(int32_t*)(a0);                                       // 0x006d7de8: lw $t2, 0($a0)
    goto label_0x6d7e2c;                                        // 0x006d7dec: b 0x6d7e2c
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x006d7df0: addiu $a1, $a1, 0x5850
label_0x6d7df4:
    a0 = *(uint8_t*)((t2) + 1);                                 // 0x006d7df4: lbu $a0, 1($t2)
    if (a0 != t1) goto label_0x6d7e24;                          // 0x006d7df8: bne $a0, $t1, 0x6d7e24
    /* nop */                                                   // 0x006d7dfc: nop 
    a0 = *(uint8_t*)((t2) + 2);                                 // 0x006d7e00: lbu $a0, 2($t2)
    if (a0 != v1) goto label_0x6d7e24;                          // 0x006d7e04: bne $a0, $v1, 0x6d7e24
    /* nop */                                                   // 0x006d7e08: nop 
    a0 = *(uint8_t*)((t2) + 3);                                 // 0x006d7e0c: lbu $a0, 3($t2)
    if (a0 == 0) goto label_0x6d7e20;                           // 0x006d7e10: beqz $a0, 0x6d7e20
    /* nop */                                                   // 0x006d7e14: nop 
    if (a0 != t0) goto label_0x6d7e24;                          // 0x006d7e18: bne $a0, $t0, 0x6d7e24
    /* nop */                                                   // 0x006d7e1c: nop 
label_0x6d7e20:
    *(uint8_t*)(t2) = a3;                                       // 0x006d7e20: sb $a3, 0($t2)
label_0x6d7e24:
    v0 = v0 + 1;                                                // 0x006d7e24: addiu $v0, $v0, 1
    t2 = t2 + 0x10;                                             // 0x006d7e28: addiu $t2, $t2, 0x10
label_0x6d7e2c:
    a2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d7e2c: lw $a2, -0x5e78($gp)
    a0 = a2 << 2;                                               // 0x006d7e30: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x006d7e34: addu $a0, $a0, $a2
    a0 = a0 << 3;                                               // 0x006d7e38: sll $a0, $a0, 3
    a0 = a0 + a2;                                               // 0x006d7e3c: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x006d7e40: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x006d7e44: addu $a0, $a1, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d7e48: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d7e4c: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d7df4;                           // 0x006d7e50: bnez $a0, 0x6d7df4
    /* nop */                                                   // 0x006d7e54: nop 
    v0 = 0;                                                     // 0x006d7e58: move $v0, $zero
label_0x6d7e5c:
    return;                                                     // 0x006d7e5c: jr $ra
}