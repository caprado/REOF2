void func_0057e990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0057e990: addiu $sp, $sp, -0x70
    v0 = 1;                                                     // 0x0057e994: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0057e998: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0057e99c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057e9a0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057e9a4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057e9a8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0057e9ac: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0057e9b0: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0057e9b4: move $s1, $a1
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057e9b8: lw $a0, -0x5d74($gp)
    v1 = *(int32_t*)(a0);                                       // 0x0057e9bc: lw $v1, 0($a0)
    if (v1 == v0) goto label_0x57ea00;                          // 0x0057e9c0: beq $v1, $v0, 0x57ea00
    s0 = a2;                                                    // 0x0057e9c4: move $s0, $a2
    if (v1 == 0) goto label_0x57e9d8;                           // 0x0057e9c8: beqz $v1, 0x57e9d8
    /* nop */                                                   // 0x0057e9cc: nop 
    goto label_0x57eb8c;                                        // 0x0057e9d0: b 0x57eb8c
    s4 = *(int32_t*)(s1);                                       // 0x0057e9d4: lw $s4, 0($s1)
label_0x57e9d8:
    v1 = *(int32_t*)(s2);                                       // 0x0057e9d8: lw $v1, 0($s2)
    v0 = 0x3c;                                                  // 0x0057e9dc: addiu $v0, $zero, 0x3c
    v1 = *(uint8_t*)(v1);                                       // 0x0057e9e0: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x57e9fc;                          // 0x0057e9e4: beq $v1, $v0, 0x57e9fc
    v0 = 1;                                                     // 0x0057e9e8: addiu $v0, $zero, 1
    v0 = 0x26;                                                  // 0x0057e9ec: addiu $v0, $zero, 0x26
    if (v1 != v0) goto label_0x57ec88;                          // 0x0057e9f0: bne $v1, $v0, 0x57ec88
    v0 = 1;                                                     // 0x0057e9f4: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x0057e9f8: addiu $v0, $zero, 1
label_0x57e9fc:
    *(uint32_t*)(a0) = v0;                                      // 0x0057e9fc: sw $v0, 0($a0)
label_0x57ea00:
    s4 = *(int32_t*)(s1);                                       // 0x0057ea00: lw $s4, 0($s1)
    a0 = 0x5e << 16;                                            // 0x0057ea04: lui $a0, 0x5e
    a1 = 0;                                                     // 0x0057ea08: move $a1, $zero
    goto label_0x57ea28;                                        // 0x0057ea0c: b 0x57ea28
    a0 = 0x005e2a60;  // a0 + 0x2a60                            // 0x0057ea10: addiu $a0, $a0, 0x2a60
label_0x57ea14:
    v1 = a0 + v1;                                               // 0x0057ea14: addu $v1, $a0, $v1
    v0 = a1 + sp;                                               // 0x0057ea18: addu $v0, $a1, $sp
    v1 = *(uint8_t*)(v1);                                       // 0x0057ea1c: lbu $v1, 0($v1)
    a1 = a1 + 1;                                                // 0x0057ea20: addiu $a1, $a1, 1
    *(uint8_t*)((v0) + 0x60) = v1;                              // 0x0057ea24: sb $v1, 0x60($v0)
label_0x57ea28:
    at = (a1 < 0xd) ? 1 : 0;                                    // 0x0057ea28: slti $at, $a1, 0xd
    if (at == 0) goto label_0x57ea48;                           // 0x0057ea2c: beqz $at, 0x57ea48
    s3 = 0;                                                     // 0x0057ea30: move $s3, $zero
    v0 = *(int32_t*)(s2);                                       // 0x0057ea34: lw $v0, 0($s2)
    v0 = v0 + a1;                                               // 0x0057ea38: addu $v0, $v0, $a1
    v0 = *(uint8_t*)(v0);                                       // 0x0057ea3c: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x57ea14;                           // 0x0057ea40: bnez $v0, 0x57ea14
    v1 = v0 & 0xff;                                             // 0x0057ea44: andi $v1, $v0, 0xff
label_0x57ea48:
    goto label_0x57eb20;                                        // 0x0057ea48: b 0x57eb20
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0057ea4c: lw $v0, 4($s1)
label_0x57ea50:
    v0 = *(int32_t*)((s4) + 4);                                 // 0x0057ea50: lw $v0, 4($s4)
    a0 = sp + 0x60;                                             // 0x0057ea54: addiu $a0, $sp, 0x60
    a1 = *(int32_t*)(s4);                                       // 0x0057ea58: lw $a1, 0($s4)
    func_0010b0e8();  // 10b0e8                                 // 0x0057ea5c: jal 0x10b0e8
    a2 = v0 + -1;                                               // 0x0057ea60: addiu $a2, $v0, -1
    if (v0 != 0) goto label_0x57eb14;                           // 0x0057ea64: bnez $v0, 0x57eb14
    /* nop */                                                   // 0x0057ea68: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ea6c: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057ea70: lui $at, 1
    at = v1 + at;                                               // 0x0057ea74: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x2698);                          // 0x0057ea78: lhu $v0, -0x2698($at)
    at = 1 << 16;                                               // 0x0057ea7c: lui $at, 1
    v0 = v0 + 1;                                                // 0x0057ea80: addiu $v0, $v0, 1
    at = v1 + at;                                               // 0x0057ea84: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2698) = v0;                          // 0x0057ea88: sh $v0, -0x2698($at)
    v1 = *(int32_t*)((s4) + 8);                                 // 0x0057ea8c: lw $v1, 8($s4)
    if (v1 == 0) goto label_0x57eaa4;                           // 0x0057ea90: beqz $v1, 0x57eaa4
    /* nop */                                                   // 0x0057ea94: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ea98: lw $v0, -0x5d74($gp)
    goto label_0x57eab0;                                        // 0x0057ea9c: b 0x57eab0
    *(uint32_t*)((v0) + 8) = v1;                                // 0x0057eaa0: sw $v1, 8($v0)
label_0x57eaa4:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057eaa4: lw $v0, -0x5d74($gp)
    v1 = 1;                                                     // 0x0057eaa8: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x0057eaac: sw $v1, 0xc($v0)
label_0x57eab0:
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0057eab0: lw $v1, 4($s4)
    a1 = s0;                                                    // 0x0057eab4: move $a1, $s0
    v0 = *(int32_t*)(s2);                                       // 0x0057eab8: lw $v0, 0($s2)
    v1 = v1 + -1;                                               // 0x0057eabc: addiu $v1, $v1, -1
    v0 = v0 + v1;                                               // 0x0057eac0: addu $v0, $v0, $v1
    *(uint32_t*)(s2) = v0;                                      // 0x0057eac4: sw $v0, 0($s2)
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x0057eac8: lw $v0, 0xc($s4)
    /* call function at address in v0 */                        // 0x0057eacc: jalr $v0
    a0 = s2;                                                    // 0x0057ead0: move $a0, $s2
    if (v0 >= 0) goto label_0x57eae4;                           // 0x0057ead4: bgez $v0, 0x57eae4
    /* nop */                                                   // 0x0057ead8: nop 
    goto label_0x57ec88;                                        // 0x0057eadc: b 0x57ec88
    v0 = -1;                                                    // 0x0057eae0: addiu $v0, $zero, -1
label_0x57eae4:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057eae4: lw $a0, -0x5d74($gp)
    v1 = 2;                                                     // 0x0057eae8: addiu $v1, $zero, 2
    a1 = *(int32_t*)((a0) + 8);                                 // 0x0057eaec: lw $a1, 8($a0)
    if (a1 == v1) goto label_0x57eb00;                          // 0x0057eaf0: beq $a1, $v1, 0x57eb00
    v0 = 0x12;                                                  // 0x0057eaf4: addiu $v0, $zero, 0x12
    if (a1 != v0) goto label_0x57eb08;                          // 0x0057eaf8: bne $a1, $v0, 0x57eb08
    /* nop */                                                   // 0x0057eafc: nop 
label_0x57eb00:
    goto label_0x57eb0c;                                        // 0x0057eb00: b 0x57eb0c
    *(uint32_t*)(a0) = 0;                                       // 0x0057eb04: sw $zero, 0($a0)
label_0x57eb08:
    *(uint32_t*)(a0) = v1;                                      // 0x0057eb08: sw $v1, 0($a0)
label_0x57eb0c:
    goto label_0x57ec88;                                        // 0x0057eb0c: b 0x57ec88
    v0 = 0;                                                     // 0x0057eb10: move $v0, $zero
label_0x57eb14:
    s3 = s3 + 1;                                                // 0x0057eb14: addiu $s3, $s3, 1
    s4 = s4 + 0x10;                                             // 0x0057eb18: addiu $s4, $s4, 0x10
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0057eb1c: lw $v0, 4($s1)
label_0x57eb20:
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x0057eb20: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x57ea50;                           // 0x0057eb24: bnez $v0, 0x57ea50
    /* nop */                                                   // 0x0057eb28: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057eb2c: lw $v0, -0x5d74($gp)
    *(uint32_t*)(v0) = 0;                                       // 0x0057eb30: sw $zero, 0($v0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0057eb34: lw $v0, 4($s1)
    if (s3 != v0) goto label_0x57ec84;                          // 0x0057eb38: bne $s3, $v0, 0x57ec84
    /* nop */                                                   // 0x0057eb3c: nop 
    a0 = *(int32_t*)(s2);                                       // 0x0057eb40: lw $a0, 0($s2)
    v0 = 0x26;                                                  // 0x0057eb44: addiu $v0, $zero, 0x26
    v1 = *(uint8_t*)(a0);                                       // 0x0057eb48: lbu $v1, 0($a0)
    if (v1 == v0) goto label_0x57ec84;                          // 0x0057eb4c: beq $v1, $v0, 0x57ec84
    a1 = 0x5f << 16;                                            // 0x0057eb50: lui $a1, 0x5f
    func_0010b4b0();  // 10b4b0                                 // 0x0057eb54: jal 0x10b4b0
    a1 = 0x005f2ad8;  // a1 + 0x2ad8                            // 0x0057eb58: addiu $a1, $a1, 0x2ad8
    if (v0 == 0) goto label_0x57eb74;                           // 0x0057eb5c: beqz $v0, 0x57eb74
    /* nop */                                                   // 0x0057eb60: nop 
    v0 = v0 + 1;                                                // 0x0057eb64: addiu $v0, $v0, 1
    *(uint32_t*)(s2) = v0;                                      // 0x0057eb68: sw $v0, 0($s2)
    goto label_0x57ec88;                                        // 0x0057eb6c: b 0x57ec88
    v0 = 0;                                                     // 0x0057eb70: move $v0, $zero
label_0x57eb74:
    func_0010ae00();  // 10ae00                                 // 0x0057eb74: jal 0x10ae00
    a0 = *(int32_t*)(s2);                                       // 0x0057eb78: lw $a0, 0($s2)
    v1 = *(int32_t*)(s2);                                       // 0x0057eb7c: lw $v1, 0($s2)
    v0 = v1 + v0;                                               // 0x0057eb80: addu $v0, $v1, $v0
    goto label_0x57ec84;                                        // 0x0057eb84: b 0x57ec84
    *(uint32_t*)(s2) = v0;                                      // 0x0057eb88: sw $v0, 0($s2)
label_0x57eb8c:
    a0 = 0x5e << 16;                                            // 0x0057eb8c: lui $a0, 0x5e
    a1 = 0;                                                     // 0x0057eb90: move $a1, $zero
    goto label_0x57ebb0;                                        // 0x0057eb94: b 0x57ebb0
    a0 = 0x005e2a60;  // a0 + 0x2a60                            // 0x0057eb98: addiu $a0, $a0, 0x2a60
label_0x57eb9c:
    v1 = a0 + v1;                                               // 0x0057eb9c: addu $v1, $a0, $v1
    v0 = a1 + sp;                                               // 0x0057eba0: addu $v0, $a1, $sp
    v1 = *(uint8_t*)(v1);                                       // 0x0057eba4: lbu $v1, 0($v1)
    a1 = a1 + 1;                                                // 0x0057eba8: addiu $a1, $a1, 1
    *(uint8_t*)((v0) + 0x60) = v1;                              // 0x0057ebac: sb $v1, 0x60($v0)
label_0x57ebb0:
    at = (a1 < 0xd) ? 1 : 0;                                    // 0x0057ebb0: slti $at, $a1, 0xd
    if (at == 0) goto label_0x57ebd0;                           // 0x0057ebb4: beqz $at, 0x57ebd0
    s3 = 0;                                                     // 0x0057ebb8: move $s3, $zero
    v0 = *(int32_t*)(s2);                                       // 0x0057ebbc: lw $v0, 0($s2)
    v0 = v0 + a1;                                               // 0x0057ebc0: addu $v0, $v0, $a1
    v0 = *(uint8_t*)(v0);                                       // 0x0057ebc4: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x57eb9c;                           // 0x0057ebc8: bnez $v0, 0x57eb9c
    v1 = v0 & 0xff;                                             // 0x0057ebcc: andi $v1, $v0, 0xff
label_0x57ebd0:
    goto label_0x57ec78;                                        // 0x0057ebd0: b 0x57ec78
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0057ebd4: lw $v0, 4($s1)
label_0x57ebd8:
    v0 = *(int32_t*)((s4) + 4);                                 // 0x0057ebd8: lw $v0, 4($s4)
    a0 = sp + 0x60;                                             // 0x0057ebdc: addiu $a0, $sp, 0x60
    a1 = *(int32_t*)(s4);                                       // 0x0057ebe0: lw $a1, 0($s4)
    func_0010b0e8();  // 10b0e8                                 // 0x0057ebe4: jal 0x10b0e8
    a2 = v0 + -1;                                               // 0x0057ebe8: addiu $a2, $v0, -1
    if (v0 != 0) goto label_0x57ec6c;                           // 0x0057ebec: bnez $v0, 0x57ec6c
    /* nop */                                                   // 0x0057ebf0: nop 
    v1 = *(int32_t*)((s4) + 8);                                 // 0x0057ebf4: lw $v1, 8($s4)
    if (v1 == 0) goto label_0x57ec0c;                           // 0x0057ebf8: beqz $v1, 0x57ec0c
    /* nop */                                                   // 0x0057ebfc: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ec00: lw $v0, -0x5d74($gp)
    goto label_0x57ec18;                                        // 0x0057ec04: b 0x57ec18
    *(uint32_t*)((v0) + 8) = v1;                                // 0x0057ec08: sw $v1, 8($v0)
label_0x57ec0c:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ec0c: lw $v0, -0x5d74($gp)
    v1 = 1;                                                     // 0x0057ec10: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x0057ec14: sw $v1, 0xc($v0)
label_0x57ec18:
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0057ec18: lw $v1, 4($s4)
    a1 = s0;                                                    // 0x0057ec1c: move $a1, $s0
    v0 = *(int32_t*)(s2);                                       // 0x0057ec20: lw $v0, 0($s2)
    v1 = v1 + -1;                                               // 0x0057ec24: addiu $v1, $v1, -1
    v0 = v0 + v1;                                               // 0x0057ec28: addu $v0, $v0, $v1
    *(uint32_t*)(s2) = v0;                                      // 0x0057ec2c: sw $v0, 0($s2)
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x0057ec30: lw $v0, 0xc($s4)
    /* call function at address in v0 */                        // 0x0057ec34: jalr $v0
    a0 = s2;                                                    // 0x0057ec38: move $a0, $s2
    if (v0 >= 0) goto label_0x57ec4c;                           // 0x0057ec3c: bgez $v0, 0x57ec4c
    /* nop */                                                   // 0x0057ec40: nop 
    goto label_0x57ec88;                                        // 0x0057ec44: b 0x57ec88
    v0 = -1;                                                    // 0x0057ec48: addiu $v0, $zero, -1
label_0x57ec4c:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ec4c: lw $a0, -0x5d74($gp)
    v0 = 2;                                                     // 0x0057ec50: addiu $v0, $zero, 2
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0057ec54: lw $v1, 8($a0)
    if (v1 != v0) goto label_0x57ec64;                          // 0x0057ec58: bne $v1, $v0, 0x57ec64
    v0 = 0;                                                     // 0x0057ec5c: move $v0, $zero
    *(uint32_t*)(a0) = 0;                                       // 0x0057ec60: sw $zero, 0($a0)
label_0x57ec64:
    goto label_0x57ec8c;                                        // 0x0057ec64: b 0x57ec8c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057ec68: ld $ra, 0x50($sp)
label_0x57ec6c:
    s3 = s3 + 1;                                                // 0x0057ec6c: addiu $s3, $s3, 1
    s4 = s4 + 0x10;                                             // 0x0057ec70: addiu $s4, $s4, 0x10
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0057ec74: lw $v0, 4($s1)
label_0x57ec78:
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x0057ec78: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x57ebd8;                           // 0x0057ec7c: bnez $v0, 0x57ebd8
    /* nop */                                                   // 0x0057ec80: nop 
label_0x57ec84:
    v0 = 1;                                                     // 0x0057ec84: addiu $v0, $zero, 1
label_0x57ec88:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057ec88: ld $ra, 0x50($sp)
label_0x57ec8c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0057ec8c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057ec90: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057ec94: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057ec98: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057ec9c: lq $s0, 0($sp)
    return;                                                     // 0x0057eca0: jr $ra
    sp = sp + 0x70;                                             // 0x0057eca4: addiu $sp, $sp, 0x70
}