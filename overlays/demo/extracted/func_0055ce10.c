void func_0055ce10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055ce10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0055ce14: sd $ra, 0($sp)
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ce18: lw $a3, -0x6064($gp)
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x0055ce1c: lbu $v1, 2($a3)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x0055ce20: sltiu $at, $v1, 6
    if (at == 0) goto label_0x55d0b0;                           // 0x0055ce24: beqz $at, 0x55d0b0
    /* nop */                                                   // 0x0055ce28: nop 
    a0 = 0x57 << 16;                                            // 0x0055ce2c: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x0055ce30: sll $v1, $v1, 2
    a0 = 0x0056c5a0;  // a0 + -0x3a60                           // 0x0055ce34: addiu $a0, $a0, -0x3a60
    v1 = v1 + a0;                                               // 0x0055ce38: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055ce3c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055ce40: jr $v1
    /* nop */                                                   // 0x0055ce44: nop 
label_0x55ce48:
    *(uint32_t*)((a3) + 0x164) = 0;                             // 0x0055ce48: sw $zero, 0x164($a3)
    a0 = 0xa;                                                   // 0x0055ce4c: addiu $a0, $zero, 0xa
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ce50: lw $v0, -0x6064($gp)
    func_001bb9e0();  // 1bb9e0                                 // 0x0055ce54: jal 0x1bb9e0
    *(uint32_t*)((v0) + 0x168) = a0;                            // 0x0055ce58: sw $a0, 0x168($v0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ce5c: lw $v1, -0x6064($gp)
    a0 = 0x56 << 16;                                            // 0x0055ce60: lui $a0, 0x56
    a0 = 0x0055d0c0;  // a0 + -0x2f40                           // 0x0055ce64: addiu $a0, $a0, -0x2f40
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x0055ce68: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x0055ce6c: addiu $v0, $v0, 1
    func_001af280();  // 1af280                                 // 0x0055ce70: jal 0x1af280
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x0055ce74: sb $v0, 2($v1)
    goto label_0x55d0b4;                                        // 0x0055ce78: b 0x55d0b4
    ra = *(int64_t*)(sp);                                       // 0x0055ce7c: ld $ra, 0($sp)
label_0x55ce80:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055ce80: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055ce84: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55d0b0;                           // 0x0055ce88: bnez $v1, 0x55d0b0
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055ce8c: sw $v1, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ce90: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055ce94: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055ce98: addiu $v1, $v1, 1
    goto label_0x55d0b0;                                        // 0x0055ce9c: b 0x55d0b0
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055cea0: sb $v1, 2($a0)
label_0x55cea4:
    *(uint8_t*)((a3) + 0x1e) = 0;                               // 0x0055cea4: sb $zero, 0x1e($a3)
    at = 0x31 << 16;                                            // 0x0055cea8: lui $at, 0x31
    a0 = g_003137d0;  // Global at 0x003137d0                   // 0x0055ceac: lbu $a0, 0x37d0($at)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ceb0: lw $v1, -0x6064($gp)
    *(uint8_t*)((v1) + 0x1d) = a0;                              // 0x0055ceb4: sb $a0, 0x1d($v1)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ceb8: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055cebc: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055cec0: addiu $v1, $v1, 1
    goto label_0x55d0b0;                                        // 0x0055cec4: b 0x55d0b0
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055cec8: sb $v1, 2($a0)
label_0x55cecc:
    a0 = a1 & 0xffff;                                           // 0x0055cecc: andi $a0, $a1, 0xffff
    v1 = a0 & 0x10;                                             // 0x0055ced0: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x55cefc;                           // 0x0055ced4: beqz $v1, 0x55cefc
    v1 = a0 & 0x4000;                                           // 0x0055ced8: andi $v1, $a0, 0x4000
    func_001b8000();  // 1b8000                                 // 0x0055cedc: jal 0x1b8000
    a0 = 1;                                                     // 0x0055cee0: addiu $a0, $zero, 1
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055cee4: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055cee8: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055ceec: addiu $v1, $v1, 1
    goto label_0x55d0b0;                                        // 0x0055cef0: b 0x55d0b0
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055cef4: sb $v1, 2($a0)
    v1 = a0 & 0x4000;                                           // 0x0055cef8: andi $v1, $a0, 0x4000
label_0x55cefc:
    if (v1 == 0) goto label_0x55cf20;                           // 0x0055cefc: beqz $v1, 0x55cf20
    v1 = a2 & 0xffff;                                           // 0x0055cf00: andi $v1, $a2, 0xffff
    func_001b8000();  // 1b8000                                 // 0x0055cf04: jal 0x1b8000
    a0 = 4;                                                     // 0x0055cf08: addiu $a0, $zero, 4
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055cf0c: lw $v1, -0x6064($gp)
    a0 = 0x80;                                                  // 0x0055cf10: addiu $a0, $zero, 0x80
    goto label_0x55d0b0;                                        // 0x0055cf14: b 0x55d0b0
    *(uint8_t*)((v1) + 0x19) = a0;                              // 0x0055cf18: sb $a0, 0x19($v1)
    v1 = a2 & 0xffff;                                           // 0x0055cf1c: andi $v1, $a2, 0xffff
label_0x55cf20:
    a0 = v1 | a0;                                               // 0x0055cf20: or $a0, $v1, $a0
    v1 = a0 & 4;                                                // 0x0055cf24: andi $v1, $a0, 4
    if (v1 == 0) goto label_0x55cfa8;                           // 0x0055cf28: beqz $v1, 0x55cfa8
    v1 = a0 & 8;                                                // 0x0055cf2c: andi $v1, $a0, 8
    v1 = *(uint8_t*)((a3) + 0x19);                              // 0x0055cf30: lbu $v1, 0x19($a3)
    a1 = v1 + -0x80;                                            // 0x0055cf34: addiu $a1, $v1, -0x80
    if (a1 != 0) goto label_0x55cf4c;                           // 0x0055cf38: bnez $a1, 0x55cf4c
    a0 = a3 + 0x19;                                             // 0x0055cf3c: addiu $a0, $a3, 0x19
    v1 = v1 + -2;                                               // 0x0055cf40: addiu $v1, $v1, -2
    goto label_0x55cf80;                                        // 0x0055cf44: b 0x55cf80
    *(uint8_t*)(a0) = v1;                                       // 0x0055cf48: sb $v1, 0($a0)
label_0x55cf4c:
    if (a1 <= 0) goto label_0x55cf6c;                           // 0x0055cf4c: blez $a1, 0x55cf6c
    /* nop */                                                   // 0x0055cf50: nop 
    v1 = v1 + -1;                                               // 0x0055cf54: addiu $v1, $v1, -1
    at = (v1 < 0x39) ? 1 : 0;                                   // 0x0055cf58: slti $at, $v1, 0x39
    if (at != 0) goto label_0x55cf80;                           // 0x0055cf5c: bnez $at, 0x55cf80
    /* nop */                                                   // 0x0055cf60: nop 
    goto label_0x55cf80;                                        // 0x0055cf64: b 0x55cf80
    *(uint8_t*)(a0) = v1;                                       // 0x0055cf68: sb $v1, 0($a0)
label_0x55cf6c:
    v1 = v1 + -2;                                               // 0x0055cf6c: addiu $v1, $v1, -2
    at = (v1 < 0x39) ? 1 : 0;                                   // 0x0055cf70: slti $at, $v1, 0x39
    if (at != 0) goto label_0x55cf80;                           // 0x0055cf74: bnez $at, 0x55cf80
    /* nop */                                                   // 0x0055cf78: nop 
    *(uint8_t*)(a0) = v1;                                       // 0x0055cf7c: sb $v1, 0($a0)
label_0x55cf80:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055cf80: lw $v1, -0x6064($gp)
    v1 = *(uint8_t*)((v1) + 0x19);                              // 0x0055cf84: lbu $v1, 0x19($v1)
    v1 = v1 + -0x80;                                            // 0x0055cf88: addiu $v1, $v1, -0x80
    if (a1 == v1) goto label_0x55d0b0;                          // 0x0055cf8c: beq $a1, $v1, 0x55d0b0
    /* nop */                                                   // 0x0055cf90: nop 
    func_001b8000();  // 1b8000                                 // 0x0055cf94: jal 0x1b8000
    a0 = 2;                                                     // 0x0055cf98: addiu $a0, $zero, 2
    goto label_0x55d0b0;                                        // 0x0055cf9c: b 0x55d0b0
    /* nop */                                                   // 0x0055cfa0: nop 
    v1 = a0 & 8;                                                // 0x0055cfa4: andi $v1, $a0, 8
label_0x55cfa8:
    if (v1 == 0) goto label_0x55d0b0;                           // 0x0055cfa8: beqz $v1, 0x55d0b0
    /* nop */                                                   // 0x0055cfac: nop 
    v1 = *(uint8_t*)((a3) + 0x19);                              // 0x0055cfb0: lbu $v1, 0x19($a3)
    a0 = v1 + -0x80;                                            // 0x0055cfb4: addiu $a0, $v1, -0x80
    if (a0 != 0) goto label_0x55cfcc;                           // 0x0055cfb8: bnez $a0, 0x55cfcc
    a1 = a3 + 0x19;                                             // 0x0055cfbc: addiu $a1, $a3, 0x19
    v1 = v1 + 1;                                                // 0x0055cfc0: addiu $v1, $v1, 1
    goto label_0x55d000;                                        // 0x0055cfc4: b 0x55d000
    *(uint8_t*)(a1) = v1;                                       // 0x0055cfc8: sb $v1, 0($a1)
label_0x55cfcc:
    if (a0 <= 0) goto label_0x55cfec;                           // 0x0055cfcc: blez $a0, 0x55cfec
    /* nop */                                                   // 0x0055cfd0: nop 
    v1 = v1 + 1;                                                // 0x0055cfd4: addiu $v1, $v1, 1
    at = (v1 < 0xa4) ? 1 : 0;                                   // 0x0055cfd8: slti $at, $v1, 0xa4
    if (at == 0) goto label_0x55d000;                           // 0x0055cfdc: beqz $at, 0x55d000
    /* nop */                                                   // 0x0055cfe0: nop 
    goto label_0x55d000;                                        // 0x0055cfe4: b 0x55d000
    *(uint8_t*)(a1) = v1;                                       // 0x0055cfe8: sb $v1, 0($a1)
label_0x55cfec:
    v1 = v1 + 2;                                                // 0x0055cfec: addiu $v1, $v1, 2
    at = (v1 < 0xa4) ? 1 : 0;                                   // 0x0055cff0: slti $at, $v1, 0xa4
    if (at == 0) goto label_0x55d000;                           // 0x0055cff4: beqz $at, 0x55d000
    /* nop */                                                   // 0x0055cff8: nop 
    *(uint8_t*)(a1) = v1;                                       // 0x0055cffc: sb $v1, 0($a1)
label_0x55d000:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d000: lw $v1, -0x6064($gp)
    v1 = *(uint8_t*)((v1) + 0x19);                              // 0x0055d004: lbu $v1, 0x19($v1)
    v1 = v1 + -0x80;                                            // 0x0055d008: addiu $v1, $v1, -0x80
    if (a0 == v1) goto label_0x55d0b0;                          // 0x0055d00c: beq $a0, $v1, 0x55d0b0
    /* nop */                                                   // 0x0055d010: nop 
    func_001b8000();  // 1b8000                                 // 0x0055d014: jal 0x1b8000
    a0 = 2;                                                     // 0x0055d018: addiu $a0, $zero, 2
    goto label_0x55d0b0;                                        // 0x0055d01c: b 0x55d0b0
    /* nop */                                                   // 0x0055d020: nop 
label_0x55d024:
    v0 = 0xa;                                                   // 0x0055d024: addiu $v0, $zero, 0xa
    a0 = 9;                                                     // 0x0055d028: addiu $a0, $zero, 9
    func_001bb9e0();  // 1bb9e0                                 // 0x0055d02c: jal 0x1bb9e0
    *(uint32_t*)((a3) + 0x168) = v0;                            // 0x0055d030: sw $v0, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d034: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055d038: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055d03c: addiu $v1, $v1, 1
    goto label_0x55d0b0;                                        // 0x0055d040: b 0x55d0b0
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055d044: sb $v1, 2($a0)
label_0x55d048:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055d048: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055d04c: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55d0b0;                           // 0x0055d050: bnez $v1, 0x55d0b0
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055d054: sw $v1, 0x168($a3)
    a0 = 0x56 << 16;                                            // 0x0055d058: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055d05c: jal 0x1af2f0
    a0 = 0x0055d0c0;  // a0 + -0x2f40                           // 0x0055d060: addiu $a0, $a0, -0x2f40
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d064: lw $a1, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055d068: lui $at, 0x31
    v1 = g_003137d0;  // Global at 0x003137d0                   // 0x0055d06c: lbu $v1, 0x37d0($at)
    a0 = *(uint8_t*)((a1) + 0x1d);                              // 0x0055d070: lbu $a0, 0x1d($a1)
    if (a0 == v1) goto label_0x55d0a4;                          // 0x0055d074: beq $a0, $v1, 0x55d0a4
    /* nop */                                                   // 0x0055d078: nop 
    v0 = *(uint8_t*)((a1) + 0x19);                              // 0x0055d07c: lbu $v0, 0x19($a1)
    at = 0x31 << 16;                                            // 0x0055d080: lui $at, 0x31
    func_0055cdd0();  // 55cdd0                                 // 0x0055d084: jal 0x55cdd0
    g_003137d0 = v0;  // Global at 0x003137d0                   // 0x0055d088: sb $v0, 0x37d0($at)
    v1 = 1;                                                     // 0x0055d08c: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x0055d090: lui $at, 0x31
    func_0055c790();  // 55c790                                 // 0x0055d094: jal 0x55c790
    g_0031387c = v1;  // Global at 0x0031387c                   // 0x0055d098: sb $v1, 0x387c($at)
    goto label_0x55d0b0;                                        // 0x0055d09c: b 0x55d0b0
    /* nop */                                                   // 0x0055d0a0: nop 
label_0x55d0a4:
    at = 0x31 << 16;                                            // 0x0055d0a4: lui $at, 0x31
    func_0055c790();  // 55c790                                 // 0x0055d0a8: jal 0x55c790
    g_003137d0 = a0;  // Global at 0x003137d0                   // 0x0055d0ac: sb $a0, 0x37d0($at)
label_0x55d0b0:
    ra = *(int64_t*)(sp);                                       // 0x0055d0b0: ld $ra, 0($sp)
label_0x55d0b4:
    return;                                                     // 0x0055d0b4: jr $ra
    sp = sp + 0x10;                                             // 0x0055d0b8: addiu $sp, $sp, 0x10
}