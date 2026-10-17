void func_00552d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00552d20: addiu $sp, $sp, -0x10
    a2 = a0 & 0xff;                                             // 0x00552d24: andi $a2, $a0, 0xff
    *(uint64_t*)(sp) = ra;                                      // 0x00552d28: sd $ra, 0($sp)
    v0 = 0x5e << 16;                                            // 0x00552d2c: lui $v0, 0x5e
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552d30: lw $v1, -0x5ddc($gp)
    v0 = 0x005de340;  // v0 + -0x1cc0                           // 0x00552d34: addiu $v0, $v0, -0x1cc0
    a1 = a2 << 2;                                               // 0x00552d38: sll $a1, $a2, 2
    at = ((unsigned)a2 < (unsigned)0xf) ? 1 : 0;                // 0x00552d3c: sltiu $at, $a2, 0xf
    v0 = v0 + a1;                                               // 0x00552d40: addu $v0, $v0, $a1
    *(uint8_t*)((v1) + 0x21) = a0;                              // 0x00552d44: sb $a0, 0x21($v1)
    v1 = *(int32_t*)(v0);                                       // 0x00552d48: lw $v1, 0($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552d4c: lw $v0, -0x5ddc($gp)
    if (at == 0) goto label_0x552e54;                           // 0x00552d50: beqz $at, 0x552e54
    *(uint32_t*)((v0) + 0x24) = v1;                             // 0x00552d54: sw $v1, 0x24($v0)
    v0 = 0x5f << 16;                                            // 0x00552d58: lui $v0, 0x5f
    v0 = 0x005f1660;  // v0 + 0x1660                            // 0x00552d5c: addiu $v0, $v0, 0x1660
    v0 = a1 + v0;                                               // 0x00552d60: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00552d64: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00552d68: jr $v0
    /* nop */                                                   // 0x00552d6c: nop 
label_0x552d70:
    func_005b7d50();  // 5b7d50                                 // 0x00552d70: jal 0x5b7d50
    /* nop */                                                   // 0x00552d74: nop 
    if (v0 != 0) goto label_0x552d88;                           // 0x00552d78: bnez $v0, 0x552d88
    /* nop */                                                   // 0x00552d7c: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552d80: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x22) = 0;                               // 0x00552d84: sb $zero, 0x22($v0)
label_0x552d88:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552d88: lw $v0, -0x5ddc($gp)
    goto label_0x552e5c;                                        // 0x00552d8c: b 0x552e5c
    *(uint8_t*)((v0) + 0x37) = 0;                               // 0x00552d90: sb $zero, 0x37($v0)
label_0x552d94:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552d94: lw $v0, -0x5ddc($gp)
    v1 = 1;                                                     // 0x00552d98: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((v0) + 0x22);                              // 0x00552d9c: lbu $a0, 0x22($v0)
    a1 = v0 + 0x22;                                             // 0x00552da0: addiu $a1, $v0, 0x22
    v0 = *(int32_t*)((v0) + 0x24);                              // 0x00552da4: lw $v0, 0x24($v0)
    v1 = v1 << a0;                                              // 0x00552da8: sllv $v1, $v1, $a0
    v0 = v0 & v1;                                               // 0x00552dac: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x552dbc;                           // 0x00552db0: beqz $v0, 0x552dbc
    /* nop */                                                   // 0x00552db4: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x00552db8: sb $zero, 0($a1)
label_0x552dbc:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552dbc: lw $v0, -0x5ddc($gp)
    goto label_0x552e5c;                                        // 0x00552dc0: b 0x552e5c
    *(uint8_t*)((v0) + 0x37) = 0;                               // 0x00552dc4: sb $zero, 0x37($v0)
label_0x552dc8:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552dc8: lw $v0, -0x5ddc($gp)
    a0 = 0xf;                                                   // 0x00552dcc: addiu $a0, $zero, 0xf
    v1 = 2;                                                     // 0x00552dd0: addiu $v1, $zero, 2
    *(uint8_t*)((v0) + 0x22) = a0;                              // 0x00552dd4: sb $a0, 0x22($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552dd8: lw $v0, -0x5ddc($gp)
    goto label_0x552e5c;                                        // 0x00552ddc: b 0x552e5c
    *(uint8_t*)((v0) + 0x37) = v1;                              // 0x00552de0: sb $v1, 0x37($v0)
label_0x552de4:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552de4: lw $v0, -0x5ddc($gp)
    v1 = 7;                                                     // 0x00552de8: addiu $v1, $zero, 7
    *(uint8_t*)((v0) + 0x22) = v1;                              // 0x00552dec: sb $v1, 0x22($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552df0: lw $v0, -0x5ddc($gp)
    goto label_0x552e5c;                                        // 0x00552df4: b 0x552e5c
    *(uint8_t*)((v0) + 0x37) = 0;                               // 0x00552df8: sb $zero, 0x37($v0)
label_0x552dfc:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552dfc: lw $v0, -0x5ddc($gp)
    v1 = 0x10;                                                  // 0x00552e00: addiu $v1, $zero, 0x10
    *(uint8_t*)((v0) + 0x22) = v1;                              // 0x00552e04: sb $v1, 0x22($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552e08: lw $v0, -0x5ddc($gp)
    goto label_0x552e5c;                                        // 0x00552e0c: b 0x552e5c
    *(uint8_t*)((v0) + 0x37) = v1;                              // 0x00552e10: sb $v1, 0x37($v0)
label_0x552e14:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552e14: lw $v0, -0x5ddc($gp)
    a0 = 7;                                                     // 0x00552e18: addiu $a0, $zero, 7
    v1 = 0x4c;                                                  // 0x00552e1c: addiu $v1, $zero, 0x4c
    *(uint8_t*)((v0) + 0x22) = a0;                              // 0x00552e20: sb $a0, 0x22($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552e24: lw $v0, -0x5ddc($gp)
    goto label_0x552e5c;                                        // 0x00552e28: b 0x552e5c
    *(uint8_t*)((v0) + 0x37) = v1;                              // 0x00552e2c: sb $v1, 0x37($v0)
label_0x552e30:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552e30: lw $v0, -0x5ddc($gp)
    a0 = 0x10;                                                  // 0x00552e34: addiu $a0, $zero, 0x10
    v1 = 0x89;                                                  // 0x00552e38: addiu $v1, $zero, 0x89
    *(uint8_t*)((v0) + 0x22) = a0;                              // 0x00552e3c: sb $a0, 0x22($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552e40: lw $v0, -0x5ddc($gp)
    goto label_0x552e5c;                                        // 0x00552e44: b 0x552e5c
    *(uint8_t*)((v0) + 0x37) = v1;                              // 0x00552e48: sb $v1, 0x37($v0)
label_0x552e4c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552e4c: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x22) = 0;                               // 0x00552e50: sb $zero, 0x22($v0)
label_0x552e54:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552e54: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x37) = 0;                               // 0x00552e58: sb $zero, 0x37($v0)
label_0x552e5c:
    func_00555350();  // 555350                                 // 0x00552e5c: jal 0x555350
    /* nop */                                                   // 0x00552e60: nop 
    func_00555480();  // 555480                                 // 0x00552e64: jal 0x555480
    /* nop */                                                   // 0x00552e68: nop 
    func_005a25d0();  // 5a25d0                                 // 0x00552e6c: jal 0x5a25d0
    /* nop */                                                   // 0x00552e70: nop 
    ra = *(int64_t*)(sp);                                       // 0x00552e74: ld $ra, 0($sp)
    return;                                                     // 0x00552e78: jr $ra
    sp = sp + 0x10;                                             // 0x00552e7c: addiu $sp, $sp, 0x10
}