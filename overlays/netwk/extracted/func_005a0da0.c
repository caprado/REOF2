void func_005a0da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a0da0: addiu $sp, $sp, -0x10
    v1 = 0xe;                                                   // 0x005a0da4: addiu $v1, $zero, 0xe
    *(uint64_t*)(sp) = ra;                                      // 0x005a0da8: sd $ra, 0($sp)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0dac: lw $a1, -0x5ddc($gp)
    a0 = *(uint8_t*)((a1) + 0x22);                              // 0x005a0db0: lbu $a0, 0x22($a1)
    if (a0 == v1) goto label_0x5a0ed4;                          // 0x005a0db4: beq $a0, $v1, 0x5a0ed4
    /* nop */                                                   // 0x005a0db8: nop 
    v1 = 9;                                                     // 0x005a0dbc: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x5a0ed4;                          // 0x005a0dc0: beq $a0, $v1, 0x5a0ed4
    /* nop */                                                   // 0x005a0dc4: nop 
    v1 = 8;                                                     // 0x005a0dc8: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x5a0ed4;                          // 0x005a0dcc: beq $a0, $v1, 0x5a0ed4
    /* nop */                                                   // 0x005a0dd0: nop 
    v1 = 6;                                                     // 0x005a0dd4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5a0ed4;                          // 0x005a0dd8: beq $a0, $v1, 0x5a0ed4
    /* nop */                                                   // 0x005a0ddc: nop 
    v1 = 1;                                                     // 0x005a0de0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a0ed4;                          // 0x005a0de4: beq $a0, $v1, 0x5a0ed4
    /* nop */                                                   // 0x005a0de8: nop 
    if (a0 == 0) goto label_0x5a0ed4;                           // 0x005a0dec: beqz $a0, 0x5a0ed4
    /* nop */                                                   // 0x005a0df0: nop 
    v1 = 0xf;                                                   // 0x005a0df4: addiu $v1, $zero, 0xf
    if (a0 == v1) goto label_0x5a0e80;                          // 0x005a0df8: beq $a0, $v1, 0x5a0e80
    /* nop */                                                   // 0x005a0dfc: nop 
    v1 = 0xa;                                                   // 0x005a0e00: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5a0e80;                          // 0x005a0e04: beq $a0, $v1, 0x5a0e80
    /* nop */                                                   // 0x005a0e08: nop 
    v1 = 7;                                                     // 0x005a0e0c: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5a0e2c;                          // 0x005a0e10: beq $a0, $v1, 0x5a0e2c
    /* nop */                                                   // 0x005a0e14: nop 
    v1 = 2;                                                     // 0x005a0e18: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a0e2c;                          // 0x005a0e1c: beq $a0, $v1, 0x5a0e2c
    /* nop */                                                   // 0x005a0e20: nop 
    goto label_0x5a0f4c;                                        // 0x005a0e24: b 0x5a0f4c
    /* nop */                                                   // 0x005a0e28: nop 
label_0x5a0e2c:
    v1 = *(uint8_t*)((a1) + 0x37);                              // 0x005a0e2c: lbu $v1, 0x37($a1)
    v1 = v1 & 1;                                                // 0x005a0e30: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x5a0f74;                           // 0x005a0e34: bnez $v1, 0x5a0f74
    /* nop */                                                   // 0x005a0e38: nop 
    func_005a0ab0();  // 5a0ab0                                 // 0x005a0e3c: jal 0x5a0ab0
    /* nop */                                                   // 0x005a0e40: nop 
    if (v0 == 0) goto label_0x5a0f74;                           // 0x005a0e44: beqz $v0, 0x5a0f74
    /* nop */                                                   // 0x005a0e48: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0e4c: lw $v1, -0x5ddc($gp)
    a0 = 1;                                                     // 0x005a0e50: addiu $a0, $zero, 1
    a2 = *(uint8_t*)((v1) + 0x22);                              // 0x005a0e54: lbu $a2, 0x22($v1)
    a3 = v1 + 0x22;                                             // 0x005a0e58: addiu $a3, $v1, 0x22
    v1 = *(int32_t*)((v1) + 0x24);                              // 0x005a0e5c: lw $v1, 0x24($v1)
    a1 = a2 + 8;                                                // 0x005a0e60: addiu $a1, $a2, 8
    a0 = a0 << a1;                                              // 0x005a0e64: sllv $a0, $a0, $a1
    v1 = v1 & a0;                                               // 0x005a0e68: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x5a0f74;                           // 0x005a0e6c: bnez $v1, 0x5a0f74
    /* nop */                                                   // 0x005a0e70: nop 
    v0 = a2 | 8;                                                // 0x005a0e74: ori $v0, $a2, 8
    goto label_0x5a0f54;                                        // 0x005a0e78: b 0x5a0f54
    *(uint8_t*)(a3) = v0;                                       // 0x005a0e7c: sb $v0, 0($a3)
label_0x5a0e80:
    v1 = *(uint8_t*)((a1) + 0x37);                              // 0x005a0e80: lbu $v1, 0x37($a1)
    v1 = v1 & 1;                                                // 0x005a0e84: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x5a0f74;                           // 0x005a0e88: bnez $v1, 0x5a0f74
    /* nop */                                                   // 0x005a0e8c: nop 
    func_005a0ab0();  // 5a0ab0                                 // 0x005a0e90: jal 0x5a0ab0
    /* nop */                                                   // 0x005a0e94: nop 
    if (v0 == 0) goto label_0x5a0f74;                           // 0x005a0e98: beqz $v0, 0x5a0f74
    /* nop */                                                   // 0x005a0e9c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0ea0: lw $v1, -0x5ddc($gp)
    a0 = 1;                                                     // 0x005a0ea4: addiu $a0, $zero, 1
    a2 = *(uint8_t*)((v1) + 0x22);                              // 0x005a0ea8: lbu $a2, 0x22($v1)
    a3 = v1 + 0x22;                                             // 0x005a0eac: addiu $a3, $v1, 0x22
    v1 = *(int32_t*)((v1) + 0x24);                              // 0x005a0eb0: lw $v1, 0x24($v1)
    a1 = a2 + -8;                                               // 0x005a0eb4: addiu $a1, $a2, -8
    a0 = a0 << a1;                                              // 0x005a0eb8: sllv $a0, $a0, $a1
    v1 = v1 & a0;                                               // 0x005a0ebc: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x5a0f74;                           // 0x005a0ec0: bnez $v1, 0x5a0f74
    /* nop */                                                   // 0x005a0ec4: nop 
    v0 = a2 ^ 8;                                                // 0x005a0ec8: xori $v0, $a2, 8
    goto label_0x5a0f54;                                        // 0x005a0ecc: b 0x5a0f54
    *(uint8_t*)(a3) = v0;                                       // 0x005a0ed0: sb $v0, 0($a3)
label_0x5a0ed4:
    func_005a0ab0();  // 5a0ab0                                 // 0x005a0ed4: jal 0x5a0ab0
    /* nop */                                                   // 0x005a0ed8: nop 
    if (v0 != 0) goto label_0x5a0f54;                           // 0x005a0edc: bnez $v0, 0x5a0f54
    /* nop */                                                   // 0x005a0ee0: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0ee4: lw $a0, -0x5ddc($gp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005a0ee8: lw $a1, 0x24($a0)
    v1 = a1 & 4;                                                // 0x005a0eec: andi $v1, $a1, 4
    if (v1 != 0) goto label_0x5a0f08;                           // 0x005a0ef0: bnez $v1, 0x5a0f08
    v1 = a1 & 0x400;                                            // 0x005a0ef4: andi $v1, $a1, 0x400
    v0 = 2;                                                     // 0x005a0ef8: addiu $v0, $zero, 2
    goto label_0x5a0f54;                                        // 0x005a0efc: b 0x5a0f54
    *(uint8_t*)((a0) + 0x22) = v0;                              // 0x005a0f00: sb $v0, 0x22($a0)
    v1 = a1 & 0x400;                                            // 0x005a0f04: andi $v1, $a1, 0x400
label_0x5a0f08:
    if (v1 != 0) goto label_0x5a0f20;                           // 0x005a0f08: bnez $v1, 0x5a0f20
    v1 = a1 & 0x80;                                             // 0x005a0f0c: andi $v1, $a1, 0x80
    v0 = 0xa;                                                   // 0x005a0f10: addiu $v0, $zero, 0xa
    goto label_0x5a0f54;                                        // 0x005a0f14: b 0x5a0f54
    *(uint8_t*)((a0) + 0x22) = v0;                              // 0x005a0f18: sb $v0, 0x22($a0)
    v1 = a1 & 0x80;                                             // 0x005a0f1c: andi $v1, $a1, 0x80
label_0x5a0f20:
    if (v1 != 0) goto label_0x5a0f38;                           // 0x005a0f20: bnez $v1, 0x5a0f38
    v1 = a1 & 0x8000;                                           // 0x005a0f24: andi $v1, $a1, 0x8000
    v0 = 7;                                                     // 0x005a0f28: addiu $v0, $zero, 7
    goto label_0x5a0f54;                                        // 0x005a0f2c: b 0x5a0f54
    *(uint8_t*)((a0) + 0x22) = v0;                              // 0x005a0f30: sb $v0, 0x22($a0)
    v1 = a1 & 0x8000;                                           // 0x005a0f34: andi $v1, $a1, 0x8000
label_0x5a0f38:
    if (v1 != 0) goto label_0x5a0f74;                           // 0x005a0f38: bnez $v1, 0x5a0f74
    /* nop */                                                   // 0x005a0f3c: nop 
    v0 = 0xf;                                                   // 0x005a0f40: addiu $v0, $zero, 0xf
    goto label_0x5a0f54;                                        // 0x005a0f44: b 0x5a0f54
    *(uint8_t*)((a0) + 0x22) = v0;                              // 0x005a0f48: sb $v0, 0x22($a0)
label_0x5a0f4c:
    goto label_0x5a0f78;                                        // 0x005a0f4c: b 0x5a0f78
    ra = *(int64_t*)(sp);                                       // 0x005a0f50: ld $ra, 0($sp)
label_0x5a0f54:
    func_00555350();  // 555350                                 // 0x005a0f54: jal 0x555350
    /* nop */                                                   // 0x005a0f58: nop 
    func_00555480();  // 555480                                 // 0x005a0f5c: jal 0x555480
    /* nop */                                                   // 0x005a0f60: nop 
    func_00554ee0();  // 554ee0                                 // 0x005a0f64: jal 0x554ee0
    /* nop */                                                   // 0x005a0f68: nop 
    func_001b8010();  // 1b8010                                 // 0x005a0f6c: jal 0x1b8010
    a0 = 1;                                                     // 0x005a0f70: addiu $a0, $zero, 1
label_0x5a0f74:
    ra = *(int64_t*)(sp);                                       // 0x005a0f74: ld $ra, 0($sp)
label_0x5a0f78:
    return;                                                     // 0x005a0f78: jr $ra
    sp = sp + 0x10;                                             // 0x005a0f7c: addiu $sp, $sp, 0x10
}