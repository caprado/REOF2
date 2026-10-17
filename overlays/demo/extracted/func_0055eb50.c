void func_0055eb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0055eb50: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0055eb54: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0055eb58: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055eb5c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055eb60: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055eb64: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055eb68: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055eb6c: sq $s1, 0x10($sp)
    func_001c1c80();  // 1c1c80                                 // 0x0055eb70: jal 0x1c1c80
    *(vec128_t*)(sp) = s0;                                      // 0x0055eb74: sq $s0, 0($sp)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055eb78: lw $v1, -0x6064($gp)
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0055eb7c: lbu $v1, 2($v1)
    at = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x0055eb80: sltiu $at, $v1, 0xb
    if (at == 0) goto label_0x55eef8;                           // 0x0055eb84: beqz $at, 0x55eef8
    s4 = v0;                                                    // 0x0055eb88: move $s4, $v0
    a0 = 0x57 << 16;                                            // 0x0055eb8c: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x0055eb90: sll $v1, $v1, 2
    a0 = 0x0056c690;  // a0 + -0x3970                           // 0x0055eb94: addiu $a0, $a0, -0x3970
    v1 = v1 + a0;                                               // 0x0055eb98: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055eb9c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055eba0: jr $v1
    /* nop */                                                   // 0x0055eba4: nop 
label_0x55eba8:
    a0 = 0x57 << 16;                                            // 0x0055eba8: lui $a0, 0x57
    a1 = 6;                                                     // 0x0055ebac: addiu $a1, $zero, 6
    a0 = 0x0056ac50;  // a0 + -0x53b0                           // 0x0055ebb0: addiu $a0, $a0, -0x53b0
    func_0055f750();  // 55f750                                 // 0x0055ebb4: jal 0x55f750
    a2 = -1;                                                    // 0x0055ebb8: addiu $a2, $zero, -1
    s1 = 0x57 << 16;                                            // 0x0055ebbc: lui $s1, 0x57
    s2 = 6;                                                     // 0x0055ebc0: addiu $s2, $zero, 6
    s1 = 0x0056ac98;  // s1 + -0x5368                           // 0x0055ebc4: addiu $s1, $s1, -0x5368
    s5 = sp + 0x88;                                             // 0x0055ebc8: addiu $s5, $sp, 0x88
    s0 = sp + 0x84;                                             // 0x0055ebcc: addiu $s0, $sp, 0x84
    a1 = sp + 0x80;                                             // 0x0055ebd0: addiu $a1, $sp, 0x80
label_0x55ebd4:
    a0 = 3;                                                     // 0x0055ebd4: addiu $a0, $zero, 3
    a2 = s1;                                                    // 0x0055ebd8: move $a2, $s1
label_0x55ebdc:
    v1 = *(int16_t*)(a2);                                       // 0x0055ebdc: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0055ebe0: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x0055ebe4: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x0055ebe8: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x0055ebec: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x0055ebf0: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x55ebdc;                            // 0x0055ebf4: bgtz $a0, 0x55ebdc
    a1 = a1 + 4;                                                // 0x0055ebf8: addiu $a1, $a1, 4
    v0 = s2 << 2;                                               // 0x0055ebfc: sll $v0, $s2, 2
    v0 = s4 + v0;                                               // 0x0055ec00: addu $v0, $s4, $v0
    a0 = *(int32_t*)((v0) + -0x14);                             // 0x0055ec04: lw $a0, -0x14($v0)
    func_001b6150();  // 1b6150                                 // 0x0055ec08: jal 0x1b6150
    s1 = s1 + 0xc;                                              // 0x0055ec0c: addiu $s1, $s1, 0xc
    v1 = 8;                                                     // 0x0055ec10: addiu $v1, $zero, 8
    if (s2 != v1) goto label_0x55ec28;                          // 0x0055ec14: bne $s2, $v1, 0x55ec28
    a0 = v0 << 2;                                               // 0x0055ec18: sll $a0, $v0, 2
    s3 = v0;                                                    // 0x0055ec1c: move $s3, $v0
    v0 = v0 + 6;                                                // 0x0055ec20: addiu $v0, $v0, 6
    a0 = v0 << 2;                                               // 0x0055ec24: sll $a0, $v0, 2
label_0x55ec28:
    v1 = 0x280;                                                 // 0x0055ec28: addiu $v1, $zero, 0x280
    v0 = a0 + v0;                                               // 0x0055ec2c: addu $v0, $a0, $v0
    v0 = v0 << 1;                                               // 0x0055ec30: sll $v0, $v0, 1
    v0 = v0 + 0x28;                                             // 0x0055ec34: addiu $v0, $v0, 0x28
    v1 = v1 - v0;                                               // 0x0055ec38: subu $v1, $v1, $v0
    *(uint16_t*)(s5) = v0;                                      // 0x0055ec3c: sh $v0, 0($s5)
    if (v1 >= 0) goto label_0x55ec50;                           // 0x0055ec40: bgez $v1, 0x55ec50
    v0 = v1 >> 1;                                               // 0x0055ec44: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0055ec48: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0055ec4c: sra $v0, $v0, 1
label_0x55ec50:
    *(uint16_t*)(s0) = v0;                                      // 0x0055ec50: sh $v0, 0($s0)
    v0 = 8;                                                     // 0x0055ec54: addiu $v0, $zero, 8
    if (s2 != v0) goto label_0x55ec7c;                          // 0x0055ec58: bne $s2, $v0, 0x55ec7c
    /* nop */                                                   // 0x0055ec5c: nop 
    v0 = *(int16_t*)(s0);                                       // 0x0055ec60: lh $v0, 0($s0)
    a0 = s3 + 2;                                                // 0x0055ec64: addiu $a0, $s3, 2
    v1 = a0 << 1;                                               // 0x0055ec68: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0055ec6c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0055ec70: sll $v1, $v1, 2
    v1 = v1 + 0xc;                                              // 0x0055ec74: addiu $v1, $v1, 0xc
    s3 = v0 + v1;                                               // 0x0055ec78: addu $s3, $v0, $v1
label_0x55ec7c:
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ec7c: lw $v0, -0x6064($gp)
    v1 = s2 + -6;                                               // 0x0055ec80: addiu $v1, $s2, -6
    v0 = *(uint16_t*)((v0) + 6);                                // 0x0055ec84: lhu $v0, 6($v0)
    if (v1 != v0) goto label_0x55eca8;                          // 0x0055ec88: bne $v1, $v0, 0x55eca8
    /* nop */                                                   // 0x0055ec8c: nop 
    a2 = g_002496b4;  // Global at 0x002496b4 (gp-0x7a3c)       // 0x0055ec90: lw $a2, -0x7a3c($gp)
    a0 = sp + 0x80;                                             // 0x0055ec94: addiu $a0, $sp, 0x80
    func_0055f750();  // 55f750                                 // 0x0055ec98: jal 0x55f750
    a1 = 1;                                                     // 0x0055ec9c: addiu $a1, $zero, 1
    goto label_0x55ecbc;                                        // 0x0055eca0: b 0x55ecbc
    s2 = s2 + 1;                                                // 0x0055eca4: addiu $s2, $s2, 1
label_0x55eca8:
    a2 = g_002496b0;  // Global at 0x002496b0 (gp-0x7a40)       // 0x0055eca8: lw $a2, -0x7a40($gp)
    a0 = sp + 0x80;                                             // 0x0055ecac: addiu $a0, $sp, 0x80
    func_0055f750();  // 55f750                                 // 0x0055ecb0: jal 0x55f750
    a1 = 1;                                                     // 0x0055ecb4: addiu $a1, $zero, 1
    s2 = s2 + 1;                                                // 0x0055ecb8: addiu $s2, $s2, 1
label_0x55ecbc:
    v0 = (s2 < 8) ? 1 : 0;                                      // 0x0055ecbc: slti $v0, $s2, 8
    if (v0 != 0) goto label_0x55ebd4;                           // 0x0055ecc0: bnez $v0, 0x55ebd4
    a1 = sp + 0x80;                                             // 0x0055ecc4: addiu $a1, $sp, 0x80
    a0 = 0x57 << 16;                                            // 0x0055ecc8: lui $a0, 0x57
    a1 = 1;                                                     // 0x0055eccc: addiu $a1, $zero, 1
    a0 = 0x0056acd4;  // a0 + -0x532c                           // 0x0055ecd0: addiu $a0, $a0, -0x532c
    func_0055f750();  // 55f750                                 // 0x0055ecd4: jal 0x55f750
    a2 = -1;                                                    // 0x0055ecd8: addiu $a2, $zero, -1
    func_001b5010();  // 1b5010                                 // 0x0055ecdc: jal 0x1b5010
    a0 = -2;                                                    // 0x0055ece0: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0055ece4: jal 0x1b5040
    a0 = 0;                                                     // 0x0055ece8: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0055ecec: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055ecf0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055ecf4: ori $a0, $v0, 0x8080
    s0 = 0;                                                     // 0x0055ecf8: move $s0, $zero
    s2 = 0x18;                                                  // 0x0055ecfc: addiu $s2, $zero, 0x18
label_0x55ed00:
    v1 = 0x14;                                                  // 0x0055ed00: addiu $v1, $zero, 0x14
    if (s0 != 0) s2 = v1;                                       // 0x0055ed04: movn $s2, $v1, $s0
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x0055ed08: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x55ed20;                           // 0x0055ed0c: bnez $v1, 0x55ed20
    /* nop */                                                   // 0x0055ed10: nop 
    at = (s0 < 6) ? 1 : 0;                                      // 0x0055ed14: slti $at, $s0, 6
    if (at != 0) goto label_0x55ee34;                           // 0x0055ed18: bnez $at, 0x55ee34
    /* nop */                                                   // 0x0055ed1c: nop 
label_0x55ed20:
    v0 = 0x57 << 16;                                            // 0x0055ed20: lui $v0, 0x57
    v1 = s0 << 2;                                               // 0x0055ed24: sll $v1, $s0, 2
    v0 = 0x0056ada0;  // v0 + -0x5260                           // 0x0055ed28: addiu $v0, $v0, -0x5260
    s1 = s4 + v1;                                               // 0x0055ed2c: addu $s1, $s4, $v1
    v0 = v0 + v1;                                               // 0x0055ed30: addu $v0, $v0, $v1
    s5 = *(int16_t*)(v0);                                       // 0x0055ed34: lh $s5, 0($v0)
    s6 = *(int16_t*)((v0) + 2);                                 // 0x0055ed38: lh $s6, 2($v0)
    func_001b6150();  // 1b6150                                 // 0x0055ed3c: jal 0x1b6150
    a0 = *(int32_t*)(s1);                                       // 0x0055ed40: lw $a0, 0($s1)
    at = ((unsigned)s0 < (unsigned)7) ? 1 : 0;                  // 0x0055ed44: sltiu $at, $s0, 7
    if (at == 0) goto label_0x55ee18;                           // 0x0055ed48: beqz $at, 0x55ee18
    a0 = s2;                                                    // 0x0055ed4c: move $a0, $s2
    a0 = 0x57 << 16;                                            // 0x0055ed50: lui $a0, 0x57
    v1 = s0 << 2;                                               // 0x0055ed54: sll $v1, $s0, 2
    a0 = 0x0056c670;  // a0 + -0x3990                           // 0x0055ed58: addiu $a0, $a0, -0x3990
    v1 = v1 + a0;                                               // 0x0055ed5c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055ed60: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055ed64: jr $v1
    /* nop */                                                   // 0x0055ed68: nop 
label_0x55ed6c:
    if (s2 >= 0) goto label_0x55ed7c;                           // 0x0055ed6c: bgez $s2, 0x55ed7c
    v1 = s2 >> 1;                                               // 0x0055ed70: sra $v1, $s2, 1
    v1 = s2 + 1;                                                // 0x0055ed74: addiu $v1, $s2, 1
    v1 = v1 >> 1;                                               // 0x0055ed78: sra $v1, $v1, 1
label_0x55ed7c:
    v1 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x0055ed7c: mult $v1, $v0, $v1
    v0 = 0x280;                                                 // 0x0055ed80: addiu $v0, $zero, 0x280
    v0 = v0 - v1;                                               // 0x0055ed84: subu $v0, $v0, $v1
    if (v0 >= 0) goto label_0x55ee14;                           // 0x0055ed88: bgez $v0, 0x55ee14
    s5 = v0 >> 1;                                               // 0x0055ed8c: sra $s5, $v0, 1
    v0 = v0 + 1;                                                // 0x0055ed90: addiu $v0, $v0, 1
    s5 = v0 >> 1;                                               // 0x0055ed94: sra $s5, $v0, 1
    goto label_0x55ee14;                                        // 0x0055ed98: b 0x55ee14
    /* nop */                                                   // 0x0055ed9c: nop 
label_0x55eda0:
    if (s2 >= 0) goto label_0x55edb0;                           // 0x0055eda0: bgez $s2, 0x55edb0
    a1 = s2 >> 1;                                               // 0x0055eda4: sra $a1, $s2, 1
    v1 = s2 + 1;                                                // 0x0055eda8: addiu $v1, $s2, 1
    a1 = v1 >> 1;                                               // 0x0055edac: sra $a1, $v1, 1
label_0x55edb0:
    a0 = v0 + 6;                                                // 0x0055edb0: addiu $a0, $v0, 6
    v1 = 0x280;                                                 // 0x0055edb4: addiu $v1, $zero, 0x280
    a0 = lo = (uint64_t)a0 * a1; hi = high32;                   // 0x0055edb8: mult $a0, $a0, $a1
    v1 = v1 - a0;                                               // 0x0055edbc: subu $v1, $v1, $a0
    if (v1 >= 0) goto label_0x55edd0;                           // 0x0055edc0: bgez $v1, 0x55edd0
    s5 = v1 >> 1;                                               // 0x0055edc4: sra $s5, $v1, 1
    v1 = v1 + 1;                                                // 0x0055edc8: addiu $v1, $v1, 1
    s5 = v1 >> 1;                                               // 0x0055edcc: sra $s5, $v1, 1
label_0x55edd0:
    v0 = v0 + 2;                                                // 0x0055edd0: addiu $v0, $v0, 2
    v0 = lo = (uint64_t)v0 * a1; hi = high32;                   // 0x0055edd4: mult $v0, $v0, $a1
    goto label_0x55ee14;                                        // 0x0055edd8: b 0x55ee14
    s3 = s5 + v0;                                               // 0x0055eddc: addu $s3, $s5, $v0
label_0x55ede0:
    s5 = s3;                                                    // 0x0055ede0: move $s5, $s3
    if (s2 >= 0) goto label_0x55edf4;                           // 0x0055ede4: bgez $s2, 0x55edf4
    v1 = s2 >> 1;                                               // 0x0055ede8: sra $v1, $s2, 1
    v1 = s2 + 1;                                                // 0x0055edec: addiu $v1, $s2, 1
    v1 = v1 >> 1;                                               // 0x0055edf0: sra $v1, $v1, 1
label_0x55edf4:
    v1 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x0055edf4: mult $v1, $v0, $v1
    v0 = 0x30;                                                  // 0x0055edf8: addiu $v0, $zero, 0x30
    v1 = v0 - v1;                                               // 0x0055edfc: subu $v1, $v0, $v1
    if (v1 >= 0) goto label_0x55ee10;                           // 0x0055ee00: bgez $v1, 0x55ee10
    v0 = v1 >> 1;                                               // 0x0055ee04: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0055ee08: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0055ee0c: sra $v0, $v0, 1
label_0x55ee10:
    s5 = s5 + v0;                                               // 0x0055ee10: addu $s5, $s5, $v0
label_0x55ee14:
    a0 = s2;                                                    // 0x0055ee14: move $a0, $s2
label_0x55ee18:
    func_001b4fd0();  // 1b4fd0                                 // 0x0055ee18: jal 0x1b4fd0
    /* nop */                                                   // 0x0055ee1c: nop 
    a0 = s5;                                                    // 0x0055ee20: move $a0, $s5
    func_001b4ff0();  // 1b4ff0                                 // 0x0055ee24: jal 0x1b4ff0
    a1 = s6;                                                    // 0x0055ee28: move $a1, $s6
    func_001b5090();  // 1b5090                                 // 0x0055ee2c: jal 0x1b5090
    a0 = *(int32_t*)(s1);                                       // 0x0055ee30: lw $a0, 0($s1)
label_0x55ee34:
    s0 = s0 + 1;                                                // 0x0055ee34: addiu $s0, $s0, 1
    v1 = (s0 < 7) ? 1 : 0;                                      // 0x0055ee38: slti $v1, $s0, 7
    if (v1 != 0) goto label_0x55ed00;                           // 0x0055ee3c: bnez $v1, 0x55ed00
    s2 = 0x18;                                                  // 0x0055ee40: addiu $s2, $zero, 0x18
    goto label_0x55eefc;                                        // 0x0055ee44: b 0x55eefc
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0055ee48: ld $ra, 0x70($sp)
label_0x55ee4c:
    a0 = 0x57 << 16;                                            // 0x0055ee4c: lui $a0, 0x57
    a1 = 0xf;                                                   // 0x0055ee50: addiu $a1, $zero, 0xf
    a0 = 0x0056ace0;  // a0 + -0x5320                           // 0x0055ee54: addiu $a0, $a0, -0x5320
    func_0055f750();  // 55f750                                 // 0x0055ee58: jal 0x55f750
    a2 = -1;                                                    // 0x0055ee5c: addiu $a2, $zero, -1
    func_001b5010();  // 1b5010                                 // 0x0055ee60: jal 0x1b5010
    a0 = -2;                                                    // 0x0055ee64: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x0055ee68: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x0055ee6c: addiu $a0, $zero, 0x18
    func_001b5040();  // 1b5040                                 // 0x0055ee70: jal 0x1b5040
    a0 = 0;                                                     // 0x0055ee74: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0055ee78: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055ee7c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055ee80: ori $a0, $v0, 0x8080
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ee84: lw $v0, -0x6064($gp)
    at = 0x57 << 16;                                            // 0x0055ee88: lui $at, 0x57
    v0 = *(uint16_t*)((v0) + 6);                                // 0x0055ee8c: lhu $v0, 6($v0)
    v0 = v0 << 2;                                               // 0x0055ee90: sll $v0, $v0, 2
    v0 = v0 + s4;                                               // 0x0055ee94: addu $v0, $v0, $s4
    a0 = *(int32_t*)((v0) + 4);                                 // 0x0055ee98: lw $a0, 4($v0)
    func_001b6150();  // 1b6150                                 // 0x0055ee9c: jal 0x1b6150
    s0 = g_0056ada2;  // Global at 0x0056ada2                   // 0x0055eea0: lh $s0, -0x525e($at)
    v1 = v0 << 1;                                               // 0x0055eea4: sll $v1, $v0, 1
    v0 = v1 + v0;                                               // 0x0055eea8: addu $v0, $v1, $v0
    v0 = v0 << 3;                                               // 0x0055eeac: sll $v0, $v0, 3
    if (v0 >= 0) goto label_0x55eec0;                           // 0x0055eeb0: bgez $v0, 0x55eec0
    v1 = v0 >> 1;                                               // 0x0055eeb4: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0055eeb8: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0055eebc: sra $v1, $v0, 1
label_0x55eec0:
    v0 = 0x280;                                                 // 0x0055eec0: addiu $v0, $zero, 0x280
    v0 = v0 - v1;                                               // 0x0055eec4: subu $v0, $v0, $v1
    if (v0 >= 0) goto label_0x55eed8;                           // 0x0055eec8: bgez $v0, 0x55eed8
    a0 = v0 >> 1;                                               // 0x0055eecc: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x0055eed0: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x0055eed4: sra $a0, $v0, 1
label_0x55eed8:
    func_001b4ff0();  // 1b4ff0                                 // 0x0055eed8: jal 0x1b4ff0
    a1 = s0;                                                    // 0x0055eedc: move $a1, $s0
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055eee0: lw $v0, -0x6064($gp)
    v0 = *(uint16_t*)((v0) + 6);                                // 0x0055eee4: lhu $v0, 6($v0)
    v0 = v0 << 2;                                               // 0x0055eee8: sll $v0, $v0, 2
    v0 = v0 + s4;                                               // 0x0055eeec: addu $v0, $v0, $s4
    func_001b5090();  // 1b5090                                 // 0x0055eef0: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 4);                                 // 0x0055eef4: lw $a0, 4($v0)
label_0x55eef8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0055eef8: ld $ra, 0x70($sp)
label_0x55eefc:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0055eefc: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055ef00: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055ef04: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055ef08: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055ef0c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ef10: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ef14: lq $s0, 0($sp)
    return;                                                     // 0x0055ef18: jr $ra
    sp = sp + 0x90;                                             // 0x0055ef1c: addiu $sp, $sp, 0x90
}