void func_0055d7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0055d7a0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0055d7a4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0055d7a8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055d7ac: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055d7b0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055d7b4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055d7b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055d7bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055d7c0: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0055d7c4: move $s1, $zero
    s0 = 0x57 << 16;                                            // 0x0055d7c8: lui $s0, 0x57
    s0 = 0x0056a650;  // s0 + -0x59b0                           // 0x0055d7cc: addiu $s0, $s0, -0x59b0
label_0x55d7d0:
    v0 = 0x2c;                                                  // 0x0055d7d0: addiu $v0, $zero, 0x2c
    if (s1 == v0) goto label_0x55d8fc;                          // 0x0055d7d4: beq $s1, $v0, 0x55d8fc
    /* nop */                                                   // 0x0055d7d8: nop 
    v0 = 0x2e;                                                  // 0x0055d7dc: addiu $v0, $zero, 0x2e
    if (s1 == v0) goto label_0x55d8fc;                          // 0x0055d7e0: beq $s1, $v0, 0x55d8fc
    /* nop */                                                   // 0x0055d7e4: nop 
    v0 = 0xd;                                                   // 0x0055d7e8: addiu $v0, $zero, 0xd
    if (s1 != v0) goto label_0x55d808;                          // 0x0055d7ec: bne $s1, $v0, 0x55d808
    v0 = 0xe;                                                   // 0x0055d7f0: addiu $v0, $zero, 0xe
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d7f4: lw $v0, -0x6064($gp)
    v0 = *(uint8_t*)((v0) + 0x18);                              // 0x0055d7f8: lbu $v0, 0x18($v0)
    if (v0 == 0) goto label_0x55d8fc;                           // 0x0055d7fc: beqz $v0, 0x55d8fc
    /* nop */                                                   // 0x0055d800: nop 
    v0 = 0xe;                                                   // 0x0055d804: addiu $v0, $zero, 0xe
label_0x55d808:
    if (s1 != v0) goto label_0x55d824;                          // 0x0055d808: bne $s1, $v0, 0x55d824
    /* nop */                                                   // 0x0055d80c: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d810: lw $v1, -0x6064($gp)
    v0 = 1;                                                     // 0x0055d814: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((v1) + 0x18);                              // 0x0055d818: lbu $v1, 0x18($v1)
    if (v1 == v0) goto label_0x55d8fc;                          // 0x0055d81c: beq $v1, $v0, 0x55d8fc
    /* nop */                                                   // 0x0055d820: nop 
label_0x55d824:
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0055d824: lb $v0, 2($s0)
    if (v0 != 0) goto label_0x55d84c;                           // 0x0055d828: bnez $v0, 0x55d84c
    v0 = (s1 < 7) ? 1 : 0;                                      // 0x0055d82c: slti $v0, $s1, 7
    a0 = s0;                                                    // 0x0055d830: move $a0, $s0
    a1 = 1;                                                     // 0x0055d834: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055d838: jal 0x55f750
    a2 = -1;                                                    // 0x0055d83c: addiu $a2, $zero, -1
    goto label_0x55d900;                                        // 0x0055d840: b 0x55d900
    s1 = s1 + 1;                                                // 0x0055d844: addiu $s1, $s1, 1
    v0 = (s1 < 7) ? 1 : 0;                                      // 0x0055d848: slti $v0, $s1, 7
label_0x55d84c:
    if (v0 != 0) goto label_0x55d8a8;                           // 0x0055d84c: bnez $v0, 0x55d8a8
    v0 = (s1 < 0x11) ? 1 : 0;                                   // 0x0055d850: slti $v0, $s1, 0x11
    at = (s1 < 9) ? 1 : 0;                                      // 0x0055d854: slti $at, $s1, 9
    if (at == 0) goto label_0x55d8a4;                           // 0x0055d858: beqz $at, 0x55d8a4
    /* nop */                                                   // 0x0055d85c: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d860: lw $v0, -0x6064($gp)
    v1 = s1 + -7;                                               // 0x0055d864: addiu $v1, $s1, -7
    v0 = *(uint16_t*)((v0) + 6);                                // 0x0055d868: lhu $v0, 6($v0)
    if (v1 != v0) goto label_0x55d88c;                          // 0x0055d86c: bne $v1, $v0, 0x55d88c
    /* nop */                                                   // 0x0055d870: nop 
    a2 = g_002496b4;  // Global at 0x002496b4 (gp-0x7a3c)       // 0x0055d874: lw $a2, -0x7a3c($gp)
    a0 = s0;                                                    // 0x0055d878: move $a0, $s0
    func_0055f750();  // 55f750                                 // 0x0055d87c: jal 0x55f750
    a1 = 1;                                                     // 0x0055d880: addiu $a1, $zero, 1
    goto label_0x55d8fc;                                        // 0x0055d884: b 0x55d8fc
    /* nop */                                                   // 0x0055d888: nop 
label_0x55d88c:
    a2 = g_002496b0;  // Global at 0x002496b0 (gp-0x7a40)       // 0x0055d88c: lw $a2, -0x7a40($gp)
    a0 = s0;                                                    // 0x0055d890: move $a0, $s0
    func_0055f750();  // 55f750                                 // 0x0055d894: jal 0x55f750
    a1 = 1;                                                     // 0x0055d898: addiu $a1, $zero, 1
    goto label_0x55d8fc;                                        // 0x0055d89c: b 0x55d8fc
    /* nop */                                                   // 0x0055d8a0: nop 
label_0x55d8a4:
    v0 = (s1 < 0x11) ? 1 : 0;                                   // 0x0055d8a4: slti $v0, $s1, 0x11
label_0x55d8a8:
    if (v0 != 0) goto label_0x55d8ec;                           // 0x0055d8a8: bnez $v0, 0x55d8ec
    /* nop */                                                   // 0x0055d8ac: nop 
    at = (s1 < 0x1e) ? 1 : 0;                                   // 0x0055d8b0: slti $at, $s1, 0x1e
    if (at == 0) goto label_0x55d8ec;                           // 0x0055d8b4: beqz $at, 0x55d8ec
    /* nop */                                                   // 0x0055d8b8: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d8bc: lw $v1, -0x6064($gp)
    v0 = 0x57 << 16;                                            // 0x0055d8c0: lui $v0, 0x57
    v0 = 0x0056a8c0;  // v0 + -0x5740                           // 0x0055d8c4: addiu $v0, $v0, -0x5740
    a0 = s0;                                                    // 0x0055d8c8: move $a0, $s0
    v1 = *(uint8_t*)((v1) + 0x17);                              // 0x0055d8cc: lbu $v1, 0x17($v1)
    v1 = v1 << 2;                                               // 0x0055d8d0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0055d8d4: addu $v0, $v0, $v1
    a2 = *(int32_t*)(v0);                                       // 0x0055d8d8: lw $a2, 0($v0)
    func_0055f750();  // 55f750                                 // 0x0055d8dc: jal 0x55f750
    a1 = 1;                                                     // 0x0055d8e0: addiu $a1, $zero, 1
    goto label_0x55d8fc;                                        // 0x0055d8e4: b 0x55d8fc
    /* nop */                                                   // 0x0055d8e8: nop 
label_0x55d8ec:
    a2 = g_002496b0;  // Global at 0x002496b0 (gp-0x7a40)       // 0x0055d8ec: lw $a2, -0x7a40($gp)
    a0 = s0;                                                    // 0x0055d8f0: move $a0, $s0
    func_0055f750();  // 55f750                                 // 0x0055d8f4: jal 0x55f750
    a1 = 1;                                                     // 0x0055d8f8: addiu $a1, $zero, 1
label_0x55d8fc:
    s1 = s1 + 1;                                                // 0x0055d8fc: addiu $s1, $s1, 1
label_0x55d900:
    v0 = (s1 < 0x34) ? 1 : 0;                                   // 0x0055d900: slti $v0, $s1, 0x34
    if (v0 != 0) goto label_0x55d7d0;                           // 0x0055d904: bnez $v0, 0x55d7d0
    s0 = s0 + 0xc;                                              // 0x0055d908: addiu $s0, $s0, 0xc
    func_001c1be0();  // 1c1be0                                 // 0x0055d90c: jal 0x1c1be0
    /* nop */                                                   // 0x0055d910: nop 
    func_001c1c00();  // 1c1c00                                 // 0x0055d914: jal 0x1c1c00
    s2 = v0;                                                    // 0x0055d918: move $s2, $v0
    s6 = v0;                                                    // 0x0055d91c: move $s6, $v0
    func_001b5010();  // 1b5010                                 // 0x0055d920: jal 0x1b5010
    a0 = -2;                                                    // 0x0055d924: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0055d928: jal 0x1b5040
    a0 = 0;                                                     // 0x0055d92c: move $a0, $zero
    func_001b4fd0();  // 1b4fd0                                 // 0x0055d930: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055d934: addiu $a0, $zero, 0x14
    v0 = 0x8080 << 16;                                          // 0x0055d938: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055d93c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055d940: ori $a0, $v0, 0x8080
    s0 = 0;                                                     // 0x0055d944: move $s0, $zero
    v1 = s0 << 2;                                               // 0x0055d948: sll $v1, $s0, 2
label_0x55d94c:
    v0 = s0 << 1;                                               // 0x0055d94c: sll $v0, $s0, 1
    v1 = s2 + v1;                                               // 0x0055d950: addu $v1, $s2, $v1
    v0 = v0 + s0;                                               // 0x0055d954: addu $v0, $v0, $s0
    s1 = *(int32_t*)(v1);                                       // 0x0055d958: lw $s1, 0($v1)
    v1 = v0 << 1;                                               // 0x0055d95c: sll $v1, $v0, 1
    v0 = 0x57 << 16;                                            // 0x0055d960: lui $v0, 0x57
    v0 = 0x0056a5d0;  // v0 + -0x5a30                           // 0x0055d964: addiu $v0, $v0, -0x5a30
    v0 = v0 + v1;                                               // 0x0055d968: addu $v0, $v0, $v1
    s4 = *(int16_t*)(v0);                                       // 0x0055d96c: lh $s4, 0($v0)
    s3 = *(int16_t*)((v0) + 2);                                 // 0x0055d970: lh $s3, 2($v0)
    s5 = *(int16_t*)((v0) + 4);                                 // 0x0055d974: lh $s5, 4($v0)
    func_001b6150();  // 1b6150                                 // 0x0055d978: jal 0x1b6150
    a0 = s1;                                                    // 0x0055d97c: move $a0, $s1
    v1 = v0 << 2;                                               // 0x0055d980: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x0055d984: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0055d988: sll $v0, $v0, 1
    v0 = s5 - v0;                                               // 0x0055d98c: subu $v0, $s5, $v0
    if (v0 >= 0) goto label_0x55d9a0;                           // 0x0055d990: bgez $v0, 0x55d9a0
    v1 = v0 >> 1;                                               // 0x0055d994: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0055d998: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0055d99c: sra $v1, $v0, 1
label_0x55d9a0:
    a0 = s4 + v1;                                               // 0x0055d9a0: addu $a0, $s4, $v1
    func_001b4ff0();  // 1b4ff0                                 // 0x0055d9a4: jal 0x1b4ff0
    a1 = s3 + 2;                                                // 0x0055d9a8: addiu $a1, $s3, 2
    func_001b5090();  // 1b5090                                 // 0x0055d9ac: jal 0x1b5090
    a0 = s1;                                                    // 0x0055d9b0: move $a0, $s1
    s0 = s0 + 1;                                                // 0x0055d9b4: addiu $s0, $s0, 1
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x0055d9b8: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x55d94c;                           // 0x0055d9bc: bnez $v1, 0x55d94c
    v1 = s0 << 2;                                               // 0x0055d9c0: sll $v1, $s0, 2
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055d9c4: lw $v1, -0x6064($gp)
    v1 = *(uint8_t*)((v1) + 0x17);                              // 0x0055d9c8: lbu $v1, 0x17($v1)
    v1 = v1 << 2;                                               // 0x0055d9cc: sll $v1, $v1, 2
    v1 = s6 + v1;                                               // 0x0055d9d0: addu $v1, $s6, $v1
    goto label_0x55da4c;                                        // 0x0055d9d4: b 0x55da4c
    s4 = *(int32_t*)(v1);                                       // 0x0055d9d8: lw $s4, 0($v1)
label_0x55d9dc:
    v0 = s0 << 1;                                               // 0x0055d9dc: sll $v0, $s0, 1
    v1 = 0x57 << 16;                                            // 0x0055d9e0: lui $v1, 0x57
    a0 = v0 + s0;                                               // 0x0055d9e4: addu $a0, $v0, $s0
    v1 = 0x0056a5d0;  // v1 + -0x5a30                           // 0x0055d9e8: addiu $v1, $v1, -0x5a30
    v0 = s0 << 2;                                               // 0x0055d9ec: sll $v0, $s0, 2
    a0 = a0 << 1;                                               // 0x0055d9f0: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0055d9f4: addu $v1, $v1, $a0
    v0 = s4 + v0;                                               // 0x0055d9f8: addu $v0, $s4, $v0
    a0 = *(int32_t*)((v0) + -0x20);                             // 0x0055d9fc: lw $a0, -0x20($v0)
    s1 = *(int16_t*)(v1);                                       // 0x0055da00: lh $s1, 0($v1)
    s5 = *(int16_t*)((v1) + 2);                                 // 0x0055da04: lh $s5, 2($v1)
    s6 = *(int16_t*)((v1) + 4);                                 // 0x0055da08: lh $s6, 4($v1)
    func_001b6150();  // 1b6150                                 // 0x0055da0c: jal 0x1b6150
    s3 = v0 + -0x20;                                            // 0x0055da10: addiu $s3, $v0, -0x20
    v1 = v0 << 2;                                               // 0x0055da14: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x0055da18: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0055da1c: sll $v0, $v0, 1
    v0 = s6 - v0;                                               // 0x0055da20: subu $v0, $s6, $v0
    if (v0 >= 0) goto label_0x55da34;                           // 0x0055da24: bgez $v0, 0x55da34
    v1 = v0 >> 1;                                               // 0x0055da28: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0055da2c: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0055da30: sra $v1, $v0, 1
label_0x55da34:
    a0 = s1 + v1;                                               // 0x0055da34: addu $a0, $s1, $v1
    func_001b4ff0();  // 1b4ff0                                 // 0x0055da38: jal 0x1b4ff0
    a1 = s5 + 2;                                                // 0x0055da3c: addiu $a1, $s5, 2
    func_001b5090();  // 1b5090                                 // 0x0055da40: jal 0x1b5090
    a0 = *(int32_t*)(s3);                                       // 0x0055da44: lw $a0, 0($s3)
    s0 = s0 + 1;                                                // 0x0055da48: addiu $s0, $s0, 1
label_0x55da4c:
    v1 = (s0 < 0xb) ? 1 : 0;                                    // 0x0055da4c: slti $v1, $s0, 0xb
    if (v1 != 0) goto label_0x55d9dc;                           // 0x0055da50: bnez $v1, 0x55d9dc
    /* nop */                                                   // 0x0055da54: nop 
    goto label_0x55dad4;                                        // 0x0055da58: b 0x55dad4
    v1 = (s0 < 0xd) ? 1 : 0;                                    // 0x0055da5c: slti $v1, $s0, 0xd
    v1 = s0 << 2;                                               // 0x0055da60: sll $v1, $s0, 2
label_0x55da64:
    v0 = s0 << 1;                                               // 0x0055da64: sll $v0, $s0, 1
    v1 = s2 + v1;                                               // 0x0055da68: addu $v1, $s2, $v1
    v0 = v0 + s0;                                               // 0x0055da6c: addu $v0, $v0, $s0
    s4 = *(int32_t*)((v1) + -0xc);                              // 0x0055da70: lw $s4, -0xc($v1)
    v1 = v0 << 1;                                               // 0x0055da74: sll $v1, $v0, 1
    v0 = 0x57 << 16;                                            // 0x0055da78: lui $v0, 0x57
    v0 = 0x0056a5d0;  // v0 + -0x5a30                           // 0x0055da7c: addiu $v0, $v0, -0x5a30
    v0 = v0 + v1;                                               // 0x0055da80: addu $v0, $v0, $v1
    s3 = *(int16_t*)(v0);                                       // 0x0055da84: lh $s3, 0($v0)
    s1 = *(int16_t*)((v0) + 2);                                 // 0x0055da88: lh $s1, 2($v0)
    s5 = *(int16_t*)((v0) + 4);                                 // 0x0055da8c: lh $s5, 4($v0)
    func_001b6150();  // 1b6150                                 // 0x0055da90: jal 0x1b6150
    a0 = s4;                                                    // 0x0055da94: move $a0, $s4
    v1 = v0 << 2;                                               // 0x0055da98: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x0055da9c: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0055daa0: sll $v0, $v0, 1
    v0 = s5 - v0;                                               // 0x0055daa4: subu $v0, $s5, $v0
    if (v0 >= 0) goto label_0x55dab8;                           // 0x0055daa8: bgez $v0, 0x55dab8
    v1 = v0 >> 1;                                               // 0x0055daac: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x0055dab0: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0055dab4: sra $v1, $v0, 1
label_0x55dab8:
    a0 = s3 + v1;                                               // 0x0055dab8: addu $a0, $s3, $v1
    func_001b4ff0();  // 1b4ff0                                 // 0x0055dabc: jal 0x1b4ff0
    a1 = s1 + 2;                                                // 0x0055dac0: addiu $a1, $s1, 2
    func_001b5090();  // 1b5090                                 // 0x0055dac4: jal 0x1b5090
    a0 = s4;                                                    // 0x0055dac8: move $a0, $s4
    s0 = s0 + 1;                                                // 0x0055dacc: addiu $s0, $s0, 1
    v1 = (s0 < 0xd) ? 1 : 0;                                    // 0x0055dad0: slti $v1, $s0, 0xd
label_0x55dad4:
    if (v1 != 0) goto label_0x55da64;                           // 0x0055dad4: bnez $v1, 0x55da64
    v1 = s0 << 2;                                               // 0x0055dad8: sll $v1, $s0, 2
    goto label_0x55dbe8;                                        // 0x0055dadc: b 0x55dbe8
    s6 = sp + 0x89;                                             // 0x0055dae0: addiu $s6, $sp, 0x89
    a0 = s0 << 2;                                               // 0x0055dae4: sll $a0, $s0, 2
label_0x55dae8:
    v1 = 0x11;                                                  // 0x0055dae8: addiu $v1, $zero, 0x11
    a0 = s2 + a0;                                               // 0x0055daec: addu $a0, $s2, $a0
    if (s0 != v1) goto label_0x55db08;                          // 0x0055daf0: bne $s0, $v1, 0x55db08
    s3 = *(int32_t*)((a0) + -0xc);                              // 0x0055daf4: lw $s3, -0xc($a0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055daf8: lw $v1, -0x6064($gp)
    v1 = *(uint8_t*)((v1) + 0x18);                              // 0x0055dafc: lbu $v1, 0x18($v1)
    if (v1 == 0) goto label_0x55dbe4;                           // 0x0055db00: beqz $v1, 0x55dbe4
    /* nop */                                                   // 0x0055db04: nop 
label_0x55db08:
    v1 = 0x12;                                                  // 0x0055db08: addiu $v1, $zero, 0x12
    if (s0 != v1) goto label_0x55db28;                          // 0x0055db0c: bne $s0, $v1, 0x55db28
    /* nop */                                                   // 0x0055db10: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055db14: lw $a0, -0x6064($gp)
    v1 = 1;                                                     // 0x0055db18: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 0x18);                              // 0x0055db1c: lbu $a0, 0x18($a0)
    if (a0 == v1) goto label_0x55dbe4;                          // 0x0055db20: beq $a0, $v1, 0x55dbe4
    /* nop */                                                   // 0x0055db24: nop 
label_0x55db28:
    v0 = s0 << 1;                                               // 0x0055db28: sll $v0, $s0, 1
    a0 = 0x57 << 16;                                            // 0x0055db2c: lui $a0, 0x57
    v0 = v0 + s0;                                               // 0x0055db30: addu $v0, $v0, $s0
    a0 = 0x0056a5d0;  // a0 + -0x5a30                           // 0x0055db34: addiu $a0, $a0, -0x5a30
    a1 = v0 << 1;                                               // 0x0055db38: sll $a1, $v0, 1
    v1 = s0 + -3;                                               // 0x0055db3c: addiu $v1, $s0, -3
    a0 = a0 + a1;                                               // 0x0055db40: addu $a0, $a0, $a1
    v0 = 0xa;                                                   // 0x0055db44: addiu $v0, $zero, 0xa
    s5 = *(int16_t*)((a0) + 2);                                 // 0x0055db48: lh $s5, 2($a0)
    if (v1 != v0) goto label_0x55db8c;                          // 0x0055db4c: bne $v1, $v0, 0x55db8c
    s1 = *(int16_t*)(a0);                                       // 0x0055db50: lh $s1, 0($a0)
    a0 = s3;                                                    // 0x0055db54: move $a0, $s3
    func_001b6150();  // 1b6150                                 // 0x0055db58: jal 0x1b6150
    s4 = 0x18;                                                  // 0x0055db5c: addiu $s4, $zero, 0x18
    v1 = v0 << 1;                                               // 0x0055db60: sll $v1, $v0, 1
    a0 = 0x280;                                                 // 0x0055db64: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x0055db68: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x0055db6c: sll $v0, $v0, 2
    v0 = a0 - v0;                                               // 0x0055db70: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x55db90;                           // 0x0055db74: bgez $v0, 0x55db90
    s1 = v0 >> 1;                                               // 0x0055db78: sra $s1, $v0, 1
    v0 = v0 + 1;                                                // 0x0055db7c: addiu $v0, $v0, 1
    s1 = v0 >> 1;                                               // 0x0055db80: sra $s1, $v0, 1
    goto label_0x55db94;                                        // 0x0055db84: b 0x55db94
    a0 = s4;                                                    // 0x0055db88: move $a0, $s4
label_0x55db8c:
    s4 = 0x14;                                                  // 0x0055db8c: addiu $s4, $zero, 0x14
label_0x55db90:
    a0 = s4;                                                    // 0x0055db90: move $a0, $s4
label_0x55db94:
    func_001b4fd0();  // 1b4fd0                                 // 0x0055db94: jal 0x1b4fd0
    /* nop */                                                   // 0x0055db98: nop 
    a0 = s1;                                                    // 0x0055db9c: move $a0, $s1
    func_001b4ff0();  // 1b4ff0                                 // 0x0055dba0: jal 0x1b4ff0
    a1 = s5;                                                    // 0x0055dba4: move $a1, $s5
    v0 = 0xf;                                                   // 0x0055dba8: addiu $v0, $zero, 0xf
    if (s0 != v0) goto label_0x55dbdc;                          // 0x0055dbac: bne $s0, $v0, 0x55dbdc
    a0 = s3;                                                    // 0x0055dbb0: move $a0, $s3
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dbb4: lw $v0, -0x6064($gp)
    a0 = sp + 0x88;                                             // 0x0055dbb8: addiu $a0, $sp, 0x88
    v0 = *(int8_t*)((v0) + 0x17);                               // 0x0055dbbc: lb $v0, 0x17($v0)
    v0 = v0 + 0x41;                                             // 0x0055dbc0: addiu $v0, $v0, 0x41
    *(uint8_t*)((sp) + 0x88) = v0;                              // 0x0055dbc4: sb $v0, 0x88($sp)
    func_001b5090();  // 1b5090                                 // 0x0055dbc8: jal 0x1b5090
    *(uint8_t*)(s6) = 0;                                        // 0x0055dbcc: sb $zero, 0($s6)
    goto label_0x55dbe8;                                        // 0x0055dbd0: b 0x55dbe8
    s0 = s0 + 1;                                                // 0x0055dbd4: addiu $s0, $s0, 1
    a0 = s3;                                                    // 0x0055dbd8: move $a0, $s3
label_0x55dbdc:
    func_001b5090();  // 1b5090                                 // 0x0055dbdc: jal 0x1b5090
    /* nop */                                                   // 0x0055dbe0: nop 
label_0x55dbe4:
    s0 = s0 + 1;                                                // 0x0055dbe4: addiu $s0, $s0, 1
label_0x55dbe8:
    v1 = (s0 < 0x15) ? 1 : 0;                                   // 0x0055dbe8: slti $v1, $s0, 0x15
    if (v1 != 0) goto label_0x55dae8;                           // 0x0055dbec: bnez $v1, 0x55dae8
    a0 = s0 << 2;                                               // 0x0055dbf0: sll $a0, $s0, 2
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0055dbf4: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0055dbf8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055dbfc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055dc00: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055dc04: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055dc08: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055dc0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055dc10: lq $s0, 0($sp)
    return;                                                     // 0x0055dc14: jr $ra
    sp = sp + 0x90;                                             // 0x0055dc18: addiu $sp, $sp, 0x90
}