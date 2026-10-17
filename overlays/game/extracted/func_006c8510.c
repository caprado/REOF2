void func_006c8510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006c8510: addiu $sp, $sp, -0xe0
    a0 = -2;                                                    // 0x006c8514: addiu $a0, $zero, -2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c8518: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c851c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c8520: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c8524: sq $s1, 0x10($sp)
    func_001b5010();  // 1b5010                                 // 0x006c8528: jal 0x1b5010
    *(vec128_t*)(sp) = s0;                                      // 0x006c852c: sq $s0, 0($sp)
    func_001b4fd0();  // 1b4fd0                                 // 0x006c8530: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x006c8534: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x006c8538: jal 0x1b5040
    a0 = 0;                                                     // 0x006c853c: move $a0, $zero
    at = 0x76 << 16;                                            // 0x006c8540: lui $at, 0x76
    v0 = 9;                                                     // 0x006c8544: addiu $v0, $zero, 9
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8548: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c8568;                          // 0x006c854c: bne $v1, $v0, 0x6c8568
    v0 = 0xb;                                                   // 0x006c8550: addiu $v0, $zero, 0xb
    at = 0x76 << 16;                                            // 0x006c8554: lui $at, 0x76
    v0 = g_00767252;  // Global at 0x00767252                   // 0x006c8558: lbu $v0, 0x7252($at)
    if (v0 != 0) goto label_0x6c8570;                           // 0x006c855c: bnez $v0, 0x6c8570
    /* nop */                                                   // 0x006c8560: nop 
    v0 = 0xb;                                                   // 0x006c8564: addiu $v0, $zero, 0xb
label_0x6c8568:
    if (v1 != v0) goto label_0x6c8740;                          // 0x006c8568: bne $v1, $v0, 0x6c8740
    /* nop */                                                   // 0x006c856c: nop 
label_0x6c8570:
    func_001afb40();  // 1afb40                                 // 0x006c8570: jal 0x1afb40
    /* nop */                                                   // 0x006c8574: nop 
    v1 = 1;                                                     // 0x006c8578: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c8590;                          // 0x006c857c: bne $v0, $v1, 0x6c8590
    a2 = 0x74 << 16;                                            // 0x006c8580: lui $a2, 0x74
    a2 = 0x74 << 16;                                            // 0x006c8584: lui $a2, 0x74
    goto label_0x6c8594;                                        // 0x006c8588: b 0x6c8594
    a2 = 0x00740160;  // a2 + 0x160                             // 0x006c858c: addiu $a2, $a2, 0x160
label_0x6c8590:
    a2 = 0x00740000;  // a2 + 0                                 // 0x006c8590: addiu $a2, $a2, 0
label_0x6c8594:
    func_006c5720();  // 6c5720                                 // 0x006c8594: jal 0x6c5720
    a0 = a2;                                                    // 0x006c8598: move $a0, $a2
    a0 = a2;                                                    // 0x006c859c: move $a0, $a2
    a1 = v0 + -3;                                               // 0x006c85a0: addiu $a1, $v0, -3
    func_006c91a0();  // 6c91a0                                 // 0x006c85a4: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c85a8: addiu $a2, $zero, -1
    func_006c55e0();  // 6c55e0                                 // 0x006c85ac: jal 0x6c55e0
    /* nop */                                                   // 0x006c85b0: nop 
    v0 = 0x8080 << 16;                                          // 0x006c85b4: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c85b8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c85bc: ori $a0, $v0, 0x8080
    s0 = 0xb4;                                                  // 0x006c85c0: addiu $s0, $zero, 0xb4
    s1 = 0;                                                     // 0x006c85c4: move $s1, $zero
label_0x6c85c8:
    if (s1 != 0) goto label_0x6c85e8;                           // 0x006c85c8: bnez $s1, 0x6c85e8
    v1 = 1;                                                     // 0x006c85cc: addiu $v1, $zero, 1
    func_001afb40();  // 1afb40                                 // 0x006c85d0: jal 0x1afb40
    /* nop */                                                   // 0x006c85d4: nop 
    v1 = 1;                                                     // 0x006c85d8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6c8728;                          // 0x006c85dc: beq $v0, $v1, 0x6c8728
    /* nop */                                                   // 0x006c85e0: nop 
    v1 = 1;                                                     // 0x006c85e4: addiu $v1, $zero, 1
label_0x6c85e8:
    if (s1 != v1) goto label_0x6c8604;                          // 0x006c85e8: bne $s1, $v1, 0x6c8604
    v1 = (s1 < 3) ? 1 : 0;                                      // 0x006c85ec: slti $v1, $s1, 3
    func_001afb40();  // 1afb40                                 // 0x006c85f0: jal 0x1afb40
    /* nop */                                                   // 0x006c85f4: nop 
    if (v0 == 0) goto label_0x6c8728;                           // 0x006c85f8: beqz $v0, 0x6c8728
    /* nop */                                                   // 0x006c85fc: nop 
    v1 = (s1 < 3) ? 1 : 0;                                      // 0x006c8600: slti $v1, $s1, 3
label_0x6c8604:
    if (v1 != 0) goto label_0x6c8624;                           // 0x006c8604: bnez $v1, 0x6c8624
    at = 0x31 << 16;                                            // 0x006c8608: lui $at, 0x31
    v1 = 0x14;                                                  // 0x006c860c: addiu $v1, $zero, 0x14
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006c8610: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x6c8624;                          // 0x006c8614: bne $a0, $v1, 0x6c8624
    /* nop */                                                   // 0x006c8618: nop 
    goto label_0x6c8728;                                        // 0x006c861c: b 0x6c8728
    s0 = s0 + 0x14;                                             // 0x006c8620: addiu $s0, $s0, 0x14
label_0x6c8624:
    v0 = 2;                                                     // 0x006c8624: addiu $v0, $zero, 2
    if (s1 != v0) goto label_0x6c86e0;                          // 0x006c8628: bne $s1, $v0, 0x6c86e0
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x006c862c: slti $v0, $s1, 3
    a0 = 0x136;                                                 // 0x006c8630: addiu $a0, $zero, 0x136
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8634: jal 0x1b4ff0
    a1 = s0;                                                    // 0x006c8638: move $a1, $s0
    at = 0x76 << 16;                                            // 0x006c863c: lui $at, 0x76
    v0 = g_00767253;  // Global at 0x00767253                   // 0x006c8640: lbu $v0, 0x7253($at)
    if (v0 == 0) goto label_0x6c8698;                           // 0x006c8644: beqz $v0, 0x6c8698
    v0 = 0x8000 << 16;                                          // 0x006c8648: lui $v0, 0x8000
    v0 = 0x8080 << 16;                                          // 0x006c864c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c8650: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8654: ori $a0, $v0, 0x8080
    func_001c1770();  // 1c1770                                 // 0x006c8658: jal 0x1c1770
    a0 = 0;                                                     // 0x006c865c: move $a0, $zero
    func_001b5090();  // 1b5090                                 // 0x006c8660: jal 0x1b5090
    a0 = v0;                                                    // 0x006c8664: move $a0, $v0
    a0 = 0x75 << 16;                                            // 0x006c8668: lui $a0, 0x75
    func_001b5090();  // 1b5090                                 // 0x006c866c: jal 0x1b5090
    a0 = 0x00755200;  // a0 + 0x5200                            // 0x006c8670: addiu $a0, $a0, 0x5200
    v0 = 0x8000 << 16;                                          // 0x006c8674: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x006c8678: jal 0x1b5050
    a0 = 0x80000080;  // v0 | 0x80                              // 0x006c867c: ori $a0, $v0, 0x80
    func_001c1770();  // 1c1770                                 // 0x006c8680: jal 0x1c1770
    a0 = 1;                                                     // 0x006c8684: addiu $a0, $zero, 1
    func_001b5090();  // 1b5090                                 // 0x006c8688: jal 0x1b5090
    a0 = v0;                                                    // 0x006c868c: move $a0, $v0
    goto label_0x6c8728;                                        // 0x006c8690: b 0x6c8728
    s0 = s0 + 0x14;                                             // 0x006c8694: addiu $s0, $s0, 0x14
label_0x6c8698:
    func_001b5050();  // 1b5050                                 // 0x006c8698: jal 0x1b5050
    a0 = 0x80000080;  // v0 | 0x80                              // 0x006c869c: ori $a0, $v0, 0x80
    func_001c1770();  // 1c1770                                 // 0x006c86a0: jal 0x1c1770
    a0 = 0;                                                     // 0x006c86a4: move $a0, $zero
    func_001b5090();  // 1b5090                                 // 0x006c86a8: jal 0x1b5090
    a0 = v0;                                                    // 0x006c86ac: move $a0, $v0
    v0 = 0x8080 << 16;                                          // 0x006c86b0: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c86b4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c86b8: ori $a0, $v0, 0x8080
    a0 = 0x75 << 16;                                            // 0x006c86bc: lui $a0, 0x75
    func_001b5090();  // 1b5090                                 // 0x006c86c0: jal 0x1b5090
    a0 = 0x00755200;  // a0 + 0x5200                            // 0x006c86c4: addiu $a0, $a0, 0x5200
    func_001c1770();  // 1c1770                                 // 0x006c86c8: jal 0x1c1770
    a0 = 1;                                                     // 0x006c86cc: addiu $a0, $zero, 1
    func_001b5090();  // 1b5090                                 // 0x006c86d0: jal 0x1b5090
    a0 = v0;                                                    // 0x006c86d4: move $a0, $v0
    goto label_0x6c8724;                                        // 0x006c86d8: b 0x6c8724
    /* nop */                                                   // 0x006c86dc: nop 
label_0x6c86e0:
    if (v0 != 0) goto label_0x6c86f8;                           // 0x006c86e0: bnez $v0, 0x6c86f8
    a0 = 0x96;                                                  // 0x006c86e4: addiu $a0, $zero, 0x96
    v0 = 0x8000 << 16;                                          // 0x006c86e8: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x006c86ec: jal 0x1b5050
    a0 = 0x80008080;  // v0 | 0x8080                            // 0x006c86f0: ori $a0, $v0, 0x8080
    a0 = 0x96;                                                  // 0x006c86f4: addiu $a0, $zero, 0x96
label_0x6c86f8:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c86f8: jal 0x1b4ff0
    a1 = s0;                                                    // 0x006c86fc: move $a1, $s0
    func_001c1d40();  // 1c1d40                                 // 0x006c8700: jal 0x1c1d40
    /* nop */                                                   // 0x006c8704: nop 
    v1 = s1 << 2;                                               // 0x006c8708: sll $v1, $s1, 2
    v0 = v0 + v1;                                               // 0x006c870c: addu $v0, $v0, $v1
    func_001b5090();  // 1b5090                                 // 0x006c8710: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x006c8714: lw $a0, 0($v0)
    v0 = 0x8080 << 16;                                          // 0x006c8718: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c871c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8720: ori $a0, $v0, 0x8080
label_0x6c8724:
    s0 = s0 + 0x14;                                             // 0x006c8724: addiu $s0, $s0, 0x14
label_0x6c8728:
    s1 = s1 + 1;                                                // 0x006c8728: addiu $s1, $s1, 1
    v1 = (s1 < 5) ? 1 : 0;                                      // 0x006c872c: slti $v1, $s1, 5
    if (v1 != 0) goto label_0x6c85c8;                           // 0x006c8730: bnez $v1, 0x6c85c8
    /* nop */                                                   // 0x006c8734: nop 
    goto label_0x6c8dbc;                                        // 0x006c8738: b 0x6c8dbc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c873c: ld $ra, 0x40($sp)
label_0x6c8740:
    func_001afb40();  // 1afb40                                 // 0x006c8740: jal 0x1afb40
    /* nop */                                                   // 0x006c8744: nop 
    v1 = 1;                                                     // 0x006c8748: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c8760;                          // 0x006c874c: bne $v0, $v1, 0x6c8760
    a1 = 0x74 << 16;                                            // 0x006c8750: lui $a1, 0x74
    a1 = 0x74 << 16;                                            // 0x006c8754: lui $a1, 0x74
    goto label_0x6c8764;                                        // 0x006c8758: b 0x6c8764
    a1 = 0x00740160;  // a1 + 0x160                             // 0x006c875c: addiu $a1, $a1, 0x160
label_0x6c8760:
    a1 = 0x00740000;  // a1 + 0                                 // 0x006c8760: addiu $a1, $a1, 0
label_0x6c8764:
    func_006c5720();  // 6c5720                                 // 0x006c8764: jal 0x6c5720
    a0 = a1;                                                    // 0x006c8768: move $a0, $a1
    a0 = a1;                                                    // 0x006c876c: move $a0, $a1
    a2 = -1;                                                    // 0x006c8770: addiu $a2, $zero, -1
    func_006c91a0();  // 6c91a0                                 // 0x006c8774: jal 0x6c91a0
    a1 = v0;                                                    // 0x006c8778: move $a1, $v0
    func_006c55e0();  // 6c55e0                                 // 0x006c877c: jal 0x6c55e0
    /* nop */                                                   // 0x006c8780: nop 
    s1 = 0x74 << 16;                                            // 0x006c8784: lui $s1, 0x74
    s0 = 0;                                                     // 0x006c8788: move $s0, $zero
    s1 = 0x007402c0;  // s1 + 0x2c0                             // 0x006c878c: addiu $s1, $s1, 0x2c0
    s3 = 0;                                                     // 0x006c8790: move $s3, $zero
label_0x6c8794:
    a0 = *(int16_t*)(s1);                                       // 0x006c8794: lh $a0, 0($s1)
    a1 = *(int16_t*)((s1) + 2);                                 // 0x006c8798: lh $a1, 2($s1)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c879c: jal 0x1b4ff0
    s1 = s1 + 4;                                                // 0x006c87a0: addiu $s1, $s1, 4
    at = ((unsigned)s0 < (unsigned)7) ? 1 : 0;                  // 0x006c87a4: sltiu $at, $s0, 7
    if (at == 0) goto label_0x6c88b4;                           // 0x006c87a8: beqz $at, 0x6c88b4
    s2 = 0;                                                     // 0x006c87ac: move $s2, $zero
    v1 = 0x75 << 16;                                            // 0x006c87b0: lui $v1, 0x75
    v0 = s0 << 2;                                               // 0x006c87b4: sll $v0, $s0, 2
    v1 = 0x007552b0;  // v1 + 0x52b0                            // 0x006c87b8: addiu $v1, $v1, 0x52b0
    v0 = v0 + v1;                                               // 0x006c87bc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006c87c0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006c87c4: jr $v0
    /* nop */                                                   // 0x006c87c8: nop 
label_0x6c87cc:
    at = 0x76 << 16;                                            // 0x006c87cc: lui $at, 0x76
    v0 = g_00767251;  // Global at 0x00767251                   // 0x006c87d0: lbu $v0, 0x7251($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006c87d4: slti $at, $v0, 2
    if (at == 0) goto label_0x6c88b8;                           // 0x006c87d8: beqz $at, 0x6c88b8
    v0 = 1;                                                     // 0x006c87dc: addiu $v0, $zero, 1
    goto label_0x6c88b4;                                        // 0x006c87e0: b 0x6c88b4
    s2 = 1;                                                     // 0x006c87e4: addiu $s2, $zero, 1
label_0x6c87e8:
    at = 0x76 << 16;                                            // 0x006c87e8: lui $at, 0x76
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c87ec: lbu $v1, 0x7251($at)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c87f0: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6c88b4;                           // 0x006c87f4: bnez $v0, 0x6c88b4
    at = (v1 < 5) ? 1 : 0;                                      // 0x006c87f8: slti $at, $v1, 5
    if (at == 0) goto label_0x6c88b4;                           // 0x006c87fc: beqz $at, 0x6c88b4
    /* nop */                                                   // 0x006c8800: nop 
    goto label_0x6c88b4;                                        // 0x006c8804: b 0x6c88b4
    s2 = 1;                                                     // 0x006c8808: addiu $s2, $zero, 1
label_0x6c880c:
    at = 0x76 << 16;                                            // 0x006c880c: lui $at, 0x76
    v0 = 5;                                                     // 0x006c8810: addiu $v0, $zero, 5
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8814: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c88b4;                          // 0x006c8818: bne $v1, $v0, 0x6c88b4
    /* nop */                                                   // 0x006c881c: nop 
    goto label_0x6c88b4;                                        // 0x006c8820: b 0x6c88b4
    s2 = 1;                                                     // 0x006c8824: addiu $s2, $zero, 1
label_0x6c8828:
    at = 0x76 << 16;                                            // 0x006c8828: lui $at, 0x76
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c882c: lbu $v1, 0x7251($at)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x006c8830: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x6c88b4;                           // 0x006c8834: bnez $v0, 0x6c88b4
    at = (v1 < 8) ? 1 : 0;                                      // 0x006c8838: slti $at, $v1, 8
    if (at == 0) goto label_0x6c88b4;                           // 0x006c883c: beqz $at, 0x6c88b4
    /* nop */                                                   // 0x006c8840: nop 
    goto label_0x6c88b4;                                        // 0x006c8844: b 0x6c88b4
    s2 = 1;                                                     // 0x006c8848: addiu $s2, $zero, 1
label_0x6c884c:
    at = 0x76 << 16;                                            // 0x006c884c: lui $at, 0x76
    v0 = 8;                                                     // 0x006c8850: addiu $v0, $zero, 8
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8854: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c88b4;                          // 0x006c8858: bne $v1, $v0, 0x6c88b4
    /* nop */                                                   // 0x006c885c: nop 
    goto label_0x6c88b4;                                        // 0x006c8860: b 0x6c88b4
    s2 = 1;                                                     // 0x006c8864: addiu $s2, $zero, 1
label_0x6c8868:
    at = 0x76 << 16;                                            // 0x006c8868: lui $at, 0x76
    v0 = 9;                                                     // 0x006c886c: addiu $v0, $zero, 9
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8870: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c8880;                          // 0x006c8874: bne $v1, $v0, 0x6c8880
    /* nop */                                                   // 0x006c8878: nop 
    s2 = 1;                                                     // 0x006c887c: addiu $s2, $zero, 1
label_0x6c8880:
    func_001afb40();  // 1afb40                                 // 0x006c8880: jal 0x1afb40
    /* nop */                                                   // 0x006c8884: nop 
    v1 = 1;                                                     // 0x006c8888: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c88b4;                          // 0x006c888c: bne $v0, $v1, 0x6c88b4
    /* nop */                                                   // 0x006c8890: nop 
    goto label_0x6c88b4;                                        // 0x006c8894: b 0x6c88b4
    s3 = s3 + 1;                                                // 0x006c8898: addiu $s3, $s3, 1
label_0x6c889c:
    at = 0x76 << 16;                                            // 0x006c889c: lui $at, 0x76
    v0 = 0xa;                                                   // 0x006c88a0: addiu $v0, $zero, 0xa
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c88a4: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c88b4;                          // 0x006c88a8: bne $v1, $v0, 0x6c88b4
    s3 = 7;                                                     // 0x006c88ac: addiu $s3, $zero, 7
    s2 = 1;                                                     // 0x006c88b0: addiu $s2, $zero, 1
label_0x6c88b4:
    v0 = 1;                                                     // 0x006c88b4: addiu $v0, $zero, 1
label_0x6c88b8:
    if (s2 != v0) goto label_0x6c88d4;                          // 0x006c88b8: bne $s2, $v0, 0x6c88d4
    v0 = 0x8040 << 16;                                          // 0x006c88bc: lui $v0, 0x8040
    v0 = 0x8000 << 16;                                          // 0x006c88c0: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x006c88c4: jal 0x1b5050
    a0 = 0x80008000;  // v0 | 0x8000                            // 0x006c88c8: ori $a0, $v0, 0x8000
    goto label_0x6c88dc;                                        // 0x006c88cc: b 0x6c88dc
    /* nop */                                                   // 0x006c88d0: nop 
label_0x6c88d4:
    func_001b5050();  // 1b5050                                 // 0x006c88d4: jal 0x1b5050
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x006c88d8: ori $a0, $v0, 0x4040
label_0x6c88dc:
    func_001c1d80();  // 1c1d80                                 // 0x006c88dc: jal 0x1c1d80
    /* nop */                                                   // 0x006c88e0: nop 
    v1 = s3 << 2;                                               // 0x006c88e4: sll $v1, $s3, 2
    v0 = v0 + v1;                                               // 0x006c88e8: addu $v0, $v0, $v1
    func_001b5090();  // 1b5090                                 // 0x006c88ec: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x006c88f0: lw $a0, 0($v0)
    s0 = s0 + 1;                                                // 0x006c88f4: addiu $s0, $s0, 1
    v0 = (s0 < 7) ? 1 : 0;                                      // 0x006c88f8: slti $v0, $s0, 7
    if (v0 != 0) goto label_0x6c8794;                           // 0x006c88fc: bnez $v0, 0x6c8794
    s3 = s3 + 1;                                                // 0x006c8900: addiu $s3, $s3, 1
    at = 0x74 << 16;                                            // 0x006c8904: lui $at, 0x74
    s0 = 0x74 << 16;                                            // 0x006c8908: lui $s0, 0x74
    a0 = g_007402e0;  // Global at 0x007402e0                   // 0x006c890c: lh $a0, 0x2e0($at)
    at = 0x74 << 16;                                            // 0x006c8910: lui $at, 0x74
    a1 = g_007402e2;  // Global at 0x007402e2                   // 0x006c8914: lh $a1, 0x2e2($at)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8918: jal 0x1b4ff0
    s0 = 0x007402e0;  // s0 + 0x2e0                             // 0x006c891c: addiu $s0, $s0, 0x2e0
    at = 0x76 << 16;                                            // 0x006c8920: lui $at, 0x76
    v0 = g_00767251;  // Global at 0x00767251                   // 0x006c8924: lbu $v0, 0x7251($at)
    if (v0 != 0) goto label_0x6c8944;                           // 0x006c8928: bnez $v0, 0x6c8944
    v0 = 0x8040 << 16;                                          // 0x006c892c: lui $v0, 0x8040
    v0 = 0x8080 << 16;                                          // 0x006c8930: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c8934: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8938: ori $a0, $v0, 0x8080
    goto label_0x6c894c;                                        // 0x006c893c: b 0x6c894c
    /* nop */                                                   // 0x006c8940: nop 
label_0x6c8944:
    func_001b5050();  // 1b5050                                 // 0x006c8944: jal 0x1b5050
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x006c8948: ori $a0, $v0, 0x4040
label_0x6c894c:
    func_001c1d80();  // 1c1d80                                 // 0x006c894c: jal 0x1c1d80
    /* nop */                                                   // 0x006c8950: nop 
    a1 = *(int32_t*)((v0) + 0x20);                              // 0x006c8954: lw $a1, 0x20($v0)
    func_0010ac68();  // 10ac68                                 // 0x006c8958: jal 0x10ac68
    a0 = sp + 0x50;                                             // 0x006c895c: addiu $a0, $sp, 0x50
    v0 = 0x20;                                                  // 0x006c8960: addiu $v0, $zero, 0x20
    at = 0x31 << 16;                                            // 0x006c8964: lui $at, 0x31
    *(uint8_t*)((sp) + 0xd8) = v0;                              // 0x006c8968: sb $v0, 0xd8($sp)
    a0 = sp + 0x50;                                             // 0x006c896c: addiu $a0, $sp, 0x50
    v0 = g_003137cc;  // Global at 0x003137cc                   // 0x006c8970: lb $v0, 0x37cc($at)
    *(uint8_t*)((sp) + 0xda) = 0;                               // 0x006c8974: sb $zero, 0xda($sp)
    v0 = v0 + 0x41;                                             // 0x006c8978: addiu $v0, $v0, 0x41
    func_001b5090();  // 1b5090                                 // 0x006c897c: jal 0x1b5090
    *(uint8_t*)((sp) + 0xd9) = v0;                              // 0x006c8980: sb $v0, 0xd9($sp)
    func_001b5090();  // 1b5090                                 // 0x006c8984: jal 0x1b5090
    a0 = sp + 0xd8;                                             // 0x006c8988: addiu $a0, $sp, 0xd8
    at = 0x31 << 16;                                            // 0x006c898c: lui $at, 0x31
    v0 = 0x74 << 16;                                            // 0x006c8990: lui $v0, 0x74
    a2 = g_003137cc;  // Global at 0x003137cc                   // 0x006c8994: lbu $a2, 0x37cc($at)
    v0 = 0x00740320;  // v0 + 0x320                             // 0x006c8998: addiu $v0, $v0, 0x320
    a0 = g_007402e4;  // Global at 0x007402e4                   // 0x006c899c: lh $a0, 4($s0)
    a1 = g_007402e6;  // Global at 0x007402e6                   // 0x006c89a0: lh $a1, 6($s0)
    v1 = a2 << 1;                                               // 0x006c89a4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x006c89a8: addu $v1, $v1, $a2
    func_001b4ff0();  // 1b4ff0                                 // 0x006c89ac: jal 0x1b4ff0
    s1 = v0 + v1;                                               // 0x006c89b0: addu $s1, $v0, $v1
    func_001c1d60();  // 1c1d60                                 // 0x006c89b4: jal 0x1c1d60
    /* nop */                                                   // 0x006c89b8: nop 
    v1 = *(uint8_t*)(s1);                                       // 0x006c89bc: lbu $v1, 0($s1)
    v1 = v1 << 2;                                               // 0x006c89c0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c89c4: addu $v0, $v0, $v1
    func_001b5090();  // 1b5090                                 // 0x006c89c8: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x006c89cc: lw $a0, 0($v0)
    a1 = g_007402ea;  // Global at 0x007402ea                   // 0x006c89d0: lh $a1, 0xa($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c89d4: jal 0x1b4ff0
    a0 = g_007402e8;  // Global at 0x007402e8                   // 0x006c89d8: lh $a0, 8($s0)
    func_001c1d60();  // 1c1d60                                 // 0x006c89dc: jal 0x1c1d60
    /* nop */                                                   // 0x006c89e0: nop 
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x006c89e4: lbu $v1, 1($s1)
    v1 = v1 << 2;                                               // 0x006c89e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c89ec: addu $v0, $v0, $v1
    func_001b5090();  // 1b5090                                 // 0x006c89f0: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x006c89f4: lw $a0, 0($v0)
    a1 = g_007402ee;  // Global at 0x007402ee                   // 0x006c89f8: lh $a1, 0xe($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c89fc: jal 0x1b4ff0
    a0 = g_007402ec;  // Global at 0x007402ec                   // 0x006c8a00: lh $a0, 0xc($s0)
    func_001c1d60();  // 1c1d60                                 // 0x006c8a04: jal 0x1c1d60
    /* nop */                                                   // 0x006c8a08: nop 
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x006c8a0c: lbu $v1, 2($s1)
    v1 = v1 << 2;                                               // 0x006c8a10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c8a14: addu $v0, $v0, $v1
    func_001b5090();  // 1b5090                                 // 0x006c8a18: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x006c8a1c: lw $a0, 0($v0)
    a1 = g_007402f2;  // Global at 0x007402f2                   // 0x006c8a20: lh $a1, 0x12($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8a24: jal 0x1b4ff0
    a0 = g_007402f0;  // Global at 0x007402f0                   // 0x006c8a28: lh $a0, 0x10($s0)
    at = 0x76 << 16;                                            // 0x006c8a2c: lui $at, 0x76
    v0 = 1;                                                     // 0x006c8a30: addiu $v0, $zero, 1
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8a34: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c8a54;                          // 0x006c8a38: bne $v1, $v0, 0x6c8a54
    v0 = 0x8040 << 16;                                          // 0x006c8a3c: lui $v0, 0x8040
    v0 = 0x8080 << 16;                                          // 0x006c8a40: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c8a44: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8a48: ori $a0, $v0, 0x8080
    goto label_0x6c8a5c;                                        // 0x006c8a4c: b 0x6c8a5c
    /* nop */                                                   // 0x006c8a50: nop 
label_0x6c8a54:
    func_001b5050();  // 1b5050                                 // 0x006c8a54: jal 0x1b5050
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x006c8a58: ori $a0, $v0, 0x4040
label_0x6c8a5c:
    func_001c1d80();  // 1c1d80                                 // 0x006c8a5c: jal 0x1c1d80
    /* nop */                                                   // 0x006c8a60: nop 
    func_001b5090();  // 1b5090                                 // 0x006c8a64: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 0x3c);                              // 0x006c8a68: lw $a0, 0x3c($v0)
    a1 = g_007402f6;  // Global at 0x007402f6                   // 0x006c8a6c: lh $a1, 0x16($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8a70: jal 0x1b4ff0
    a0 = g_007402f4;  // Global at 0x007402f4                   // 0x006c8a74: lh $a0, 0x14($s0)
    at = 0x31 << 16;                                            // 0x006c8a78: lui $at, 0x31
    v0 = g_003137cf;  // Global at 0x003137cf                   // 0x006c8a7c: lbu $v0, 0x37cf($at)
    if (v0 == 0) goto label_0x6c8aa0;                           // 0x006c8a80: beqz $v0, 0x6c8aa0
    /* nop */                                                   // 0x006c8a84: nop 
    func_001c1d80();  // 1c1d80                                 // 0x006c8a88: jal 0x1c1d80
    /* nop */                                                   // 0x006c8a8c: nop 
    func_001b5090();  // 1b5090                                 // 0x006c8a90: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 0x24);                              // 0x006c8a94: lw $a0, 0x24($v0)
    goto label_0x6c8ab0;                                        // 0x006c8a98: b 0x6c8ab0
    /* nop */                                                   // 0x006c8a9c: nop 
label_0x6c8aa0:
    func_001c1d80();  // 1c1d80                                 // 0x006c8aa0: jal 0x1c1d80
    /* nop */                                                   // 0x006c8aa4: nop 
    func_001b5090();  // 1b5090                                 // 0x006c8aa8: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 0x28);                              // 0x006c8aac: lw $a0, 0x28($v0)
label_0x6c8ab0:
    at = 0x74 << 16;                                            // 0x006c8ab0: lui $at, 0x74
    s0 = 0x74 << 16;                                            // 0x006c8ab4: lui $s0, 0x74
    a0 = g_00740300;  // Global at 0x00740300                   // 0x006c8ab8: lh $a0, 0x300($at)
    at = 0x74 << 16;                                            // 0x006c8abc: lui $at, 0x74
    a1 = g_00740302;  // Global at 0x00740302                   // 0x006c8ac0: lh $a1, 0x302($at)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8ac4: jal 0x1b4ff0
    s0 = 0x00740300;  // s0 + 0x300                             // 0x006c8ac8: addiu $s0, $s0, 0x300
    at = 0x76 << 16;                                            // 0x006c8acc: lui $at, 0x76
    v0 = 3;                                                     // 0x006c8ad0: addiu $v0, $zero, 3
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8ad4: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c8af4;                          // 0x006c8ad8: bne $v1, $v0, 0x6c8af4
    v0 = 0x8040 << 16;                                          // 0x006c8adc: lui $v0, 0x8040
    v0 = 0x8080 << 16;                                          // 0x006c8ae0: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c8ae4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8ae8: ori $a0, $v0, 0x8080
    goto label_0x6c8afc;                                        // 0x006c8aec: b 0x6c8afc
    /* nop */                                                   // 0x006c8af0: nop 
label_0x6c8af4:
    func_001b5050();  // 1b5050                                 // 0x006c8af4: jal 0x1b5050
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x006c8af8: ori $a0, $v0, 0x4040
label_0x6c8afc:
    func_001c1d80();  // 1c1d80                                 // 0x006c8afc: jal 0x1c1d80
    /* nop */                                                   // 0x006c8b00: nop 
    func_001b5090();  // 1b5090                                 // 0x006c8b04: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 0x34);                              // 0x006c8b08: lw $a0, 0x34($v0)
    a1 = g_00740306;  // Global at 0x00740306                   // 0x006c8b0c: lh $a1, 6($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8b10: jal 0x1b4ff0
    a0 = g_00740304;  // Global at 0x00740304                   // 0x006c8b14: lh $a0, 4($s0)
    at = 0x31 << 16;                                            // 0x006c8b18: lui $at, 0x31
    a1 = 0x75 << 16;                                            // 0x006c8b1c: lui $a1, 0x75
    a2 = g_003137a9;  // Global at 0x003137a9                   // 0x006c8b20: lbu $a2, 0x37a9($at)
    a0 = sp + 0x50;                                             // 0x006c8b24: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8b28: jal 0x10a4d8
    a1 = 0x00755260;  // a1 + 0x5260                            // 0x006c8b2c: addiu $a1, $a1, 0x5260
    func_001b5090();  // 1b5090                                 // 0x006c8b30: jal 0x1b5090
    a0 = sp + 0x50;                                             // 0x006c8b34: addiu $a0, $sp, 0x50
    a1 = g_0074030a;  // Global at 0x0074030a                   // 0x006c8b38: lh $a1, 0xa($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8b3c: jal 0x1b4ff0
    a0 = g_00740308;  // Global at 0x00740308                   // 0x006c8b40: lh $a0, 8($s0)
    at = 0x76 << 16;                                            // 0x006c8b44: lui $at, 0x76
    v0 = 4;                                                     // 0x006c8b48: addiu $v0, $zero, 4
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8b4c: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c8b6c;                          // 0x006c8b50: bne $v1, $v0, 0x6c8b6c
    v0 = 0x8040 << 16;                                          // 0x006c8b54: lui $v0, 0x8040
    v0 = 0x8080 << 16;                                          // 0x006c8b58: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c8b5c: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8b60: ori $a0, $v0, 0x8080
    goto label_0x6c8b74;                                        // 0x006c8b64: b 0x6c8b74
    /* nop */                                                   // 0x006c8b68: nop 
label_0x6c8b6c:
    func_001b5050();  // 1b5050                                 // 0x006c8b6c: jal 0x1b5050
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x006c8b70: ori $a0, $v0, 0x4040
label_0x6c8b74:
    func_001c1d80();  // 1c1d80                                 // 0x006c8b74: jal 0x1c1d80
    /* nop */                                                   // 0x006c8b78: nop 
    func_001b5090();  // 1b5090                                 // 0x006c8b7c: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 0x38);                              // 0x006c8b80: lw $a0, 0x38($v0)
    a1 = g_0074030e;  // Global at 0x0074030e                   // 0x006c8b84: lh $a1, 0xe($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8b88: jal 0x1b4ff0
    a0 = g_0074030c;  // Global at 0x0074030c                   // 0x006c8b8c: lh $a0, 0xc($s0)
    at = 0x31 << 16;                                            // 0x006c8b90: lui $at, 0x31
    a1 = 0x75 << 16;                                            // 0x006c8b94: lui $a1, 0x75
    a2 = g_003137aa;  // Global at 0x003137aa                   // 0x006c8b98: lbu $a2, 0x37aa($at)
    a0 = sp + 0x50;                                             // 0x006c8b9c: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8ba0: jal 0x10a4d8
    a1 = 0x00755260;  // a1 + 0x5260                            // 0x006c8ba4: addiu $a1, $a1, 0x5260
    func_001b5090();  // 1b5090                                 // 0x006c8ba8: jal 0x1b5090
    a0 = sp + 0x50;                                             // 0x006c8bac: addiu $a0, $sp, 0x50
    at = 0x76 << 16;                                            // 0x006c8bb0: lui $at, 0x76
    v0 = 5;                                                     // 0x006c8bb4: addiu $v0, $zero, 5
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8bb8: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c8bd8;                          // 0x006c8bbc: bne $v1, $v0, 0x6c8bd8
    v0 = 0x8040 << 16;                                          // 0x006c8bc0: lui $v0, 0x8040
    v0 = 0x8080 << 16;                                          // 0x006c8bc4: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c8bc8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8bcc: ori $a0, $v0, 0x8080
    goto label_0x6c8be4;                                        // 0x006c8bd0: b 0x6c8be4
    a0 = g_00740310;  // Global at 0x00740310                   // 0x006c8bd4: lh $a0, 0x10($s0)
label_0x6c8bd8:
    func_001b5050();  // 1b5050                                 // 0x006c8bd8: jal 0x1b5050
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x006c8bdc: ori $a0, $v0, 0x4040
    a0 = g_00740310;  // Global at 0x00740310                   // 0x006c8be0: lh $a0, 0x10($s0)
label_0x6c8be4:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8be4: jal 0x1b4ff0
    a1 = g_00740312;  // Global at 0x00740312                   // 0x006c8be8: lh $a1, 0x12($s0)
    at = 0x31 << 16;                                            // 0x006c8bec: lui $at, 0x31
    v0 = g_003137d0;  // Global at 0x003137d0                   // 0x006c8bf0: lbu $v0, 0x37d0($at)
    a2 = v0 + -0x80;                                            // 0x006c8bf4: addiu $a2, $v0, -0x80
    if (a2 != 0) goto label_0x6c8c14;                           // 0x006c8bf8: bnez $a2, 0x6c8c14
    a1 = 0x75 << 16;                                            // 0x006c8bfc: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c8c00: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8c04: jal 0x10a4d8
    a1 = 0x00755268;  // a1 + 0x5268                            // 0x006c8c08: addiu $a1, $a1, 0x5268
    goto label_0x6c8c58;                                        // 0x006c8c0c: b 0x6c8c58
    a0 = sp + 0x50;                                             // 0x006c8c10: addiu $a0, $sp, 0x50
label_0x6c8c14:
    if (a2 <= 0) goto label_0x6c8c34;                           // 0x006c8c14: blez $a2, 0x6c8c34
    v0 = a2 >> 1;                                               // 0x006c8c18: sra $v0, $a2, 1
    a1 = 0x75 << 16;                                            // 0x006c8c1c: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c8c20: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8c24: jal 0x10a4d8
    a1 = 0x00755270;  // a1 + 0x5270                            // 0x006c8c28: addiu $a1, $a1, 0x5270
    goto label_0x6c8c54;                                        // 0x006c8c2c: b 0x6c8c54
    /* nop */                                                   // 0x006c8c30: nop 
label_0x6c8c34:
    if (a2 >= 0) goto label_0x6c8c44;                           // 0x006c8c34: bgez $a2, 0x6c8c44
    a1 = 0x75 << 16;                                            // 0x006c8c38: lui $a1, 0x75
    v0 = a2 + 1;                                                // 0x006c8c3c: addiu $v0, $a2, 1
    v0 = v0 >> 1;                                               // 0x006c8c40: sra $v0, $v0, 1
label_0x6c8c44:
    a2 = v0;                                                    // 0x006c8c44: move $a2, $v0
    a0 = sp + 0x50;                                             // 0x006c8c48: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8c4c: jal 0x10a4d8
    a1 = 0x00755260;  // a1 + 0x5260                            // 0x006c8c50: addiu $a1, $a1, 0x5260
label_0x6c8c54:
    a0 = sp + 0x50;                                             // 0x006c8c54: addiu $a0, $sp, 0x50
label_0x6c8c58:
    func_001b5090();  // 1b5090                                 // 0x006c8c58: jal 0x1b5090
    /* nop */                                                   // 0x006c8c5c: nop 
    at = 0x76 << 16;                                            // 0x006c8c60: lui $at, 0x76
    v0 = 6;                                                     // 0x006c8c64: addiu $v0, $zero, 6
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8c68: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c8c88;                          // 0x006c8c6c: bne $v1, $v0, 0x6c8c88
    v0 = 0x8040 << 16;                                          // 0x006c8c70: lui $v0, 0x8040
    v0 = 0x8080 << 16;                                          // 0x006c8c74: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c8c78: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8c7c: ori $a0, $v0, 0x8080
    goto label_0x6c8c94;                                        // 0x006c8c80: b 0x6c8c94
    a0 = g_00740314;  // Global at 0x00740314                   // 0x006c8c84: lh $a0, 0x14($s0)
label_0x6c8c88:
    func_001b5050();  // 1b5050                                 // 0x006c8c88: jal 0x1b5050
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x006c8c8c: ori $a0, $v0, 0x4040
    a0 = g_00740314;  // Global at 0x00740314                   // 0x006c8c90: lh $a0, 0x14($s0)
label_0x6c8c94:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8c94: jal 0x1b4ff0
    a1 = g_00740316;  // Global at 0x00740316                   // 0x006c8c98: lh $a1, 0x16($s0)
    at = 0x31 << 16;                                            // 0x006c8c9c: lui $at, 0x31
    a2 = g_003137cd;  // Global at 0x003137cd                   // 0x006c8ca0: lb $a2, 0x37cd($at)
    if (a2 != 0) goto label_0x6c8cc0;                           // 0x006c8ca4: bnez $a2, 0x6c8cc0
    a1 = 0x75 << 16;                                            // 0x006c8ca8: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c8cac: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8cb0: jal 0x10a4d8
    a1 = 0x00755278;  // a1 + 0x5278                            // 0x006c8cb4: addiu $a1, $a1, 0x5278
    goto label_0x6c8cf0;                                        // 0x006c8cb8: b 0x6c8cf0
    a0 = sp + 0x50;                                             // 0x006c8cbc: addiu $a0, $sp, 0x50
label_0x6c8cc0:
    if (a2 <= 0) goto label_0x6c8ce0;                           // 0x006c8cc0: blez $a2, 0x6c8ce0
    a1 = 0x75 << 16;                                            // 0x006c8cc4: lui $a1, 0x75
    a1 = 0x75 << 16;                                            // 0x006c8cc8: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c8ccc: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8cd0: jal 0x10a4d8
    a1 = 0x00755280;  // a1 + 0x5280                            // 0x006c8cd4: addiu $a1, $a1, 0x5280
    goto label_0x6c8cec;                                        // 0x006c8cd8: b 0x6c8cec
    /* nop */                                                   // 0x006c8cdc: nop 
label_0x6c8ce0:
    a0 = sp + 0x50;                                             // 0x006c8ce0: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8ce4: jal 0x10a4d8
    a1 = 0x00755288;  // a1 + 0x5288                            // 0x006c8ce8: addiu $a1, $a1, 0x5288
label_0x6c8cec:
    a0 = sp + 0x50;                                             // 0x006c8cec: addiu $a0, $sp, 0x50
label_0x6c8cf0:
    func_001b5090();  // 1b5090                                 // 0x006c8cf0: jal 0x1b5090
    /* nop */                                                   // 0x006c8cf4: nop 
    at = 0x76 << 16;                                            // 0x006c8cf8: lui $at, 0x76
    v0 = 7;                                                     // 0x006c8cfc: addiu $v0, $zero, 7
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c8d00: lbu $v1, 0x7251($at)
    if (v1 != v0) goto label_0x6c8d20;                          // 0x006c8d04: bne $v1, $v0, 0x6c8d20
    v0 = 0x8040 << 16;                                          // 0x006c8d08: lui $v0, 0x8040
    v0 = 0x8080 << 16;                                          // 0x006c8d0c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c8d10: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8d14: ori $a0, $v0, 0x8080
    goto label_0x6c8d2c;                                        // 0x006c8d18: b 0x6c8d2c
    a0 = g_00740318;  // Global at 0x00740318                   // 0x006c8d1c: lh $a0, 0x18($s0)
label_0x6c8d20:
    func_001b5050();  // 1b5050                                 // 0x006c8d20: jal 0x1b5050
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x006c8d24: ori $a0, $v0, 0x4040
    a0 = g_00740318;  // Global at 0x00740318                   // 0x006c8d28: lh $a0, 0x18($s0)
label_0x6c8d2c:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8d2c: jal 0x1b4ff0
    a1 = g_0074031a;  // Global at 0x0074031a                   // 0x006c8d30: lh $a1, 0x1a($s0)
    at = 0x31 << 16;                                            // 0x006c8d34: lui $at, 0x31
    v0 = g_003137ce;  // Global at 0x003137ce                   // 0x006c8d38: lb $v0, 0x37ce($at)
    if (v0 >= 0) goto label_0x6c8d4c;                           // 0x006c8d3c: bgez $v0, 0x6c8d4c
    a2 = v0 >> 1;                                               // 0x006c8d40: sra $a2, $v0, 1
    v0 = v0 + 1;                                                // 0x006c8d44: addiu $v0, $v0, 1
    a2 = v0 >> 1;                                               // 0x006c8d48: sra $a2, $v0, 1
label_0x6c8d4c:
    if (a2 != 0) goto label_0x6c8d68;                           // 0x006c8d4c: bnez $a2, 0x6c8d68
    a1 = 0x75 << 16;                                            // 0x006c8d50: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c8d54: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8d58: jal 0x10a4d8
    a1 = 0x00755290;  // a1 + 0x5290                            // 0x006c8d5c: addiu $a1, $a1, 0x5290
    goto label_0x6c8d98;                                        // 0x006c8d60: b 0x6c8d98
    a0 = sp + 0x50;                                             // 0x006c8d64: addiu $a0, $sp, 0x50
label_0x6c8d68:
    if (a2 <= 0) goto label_0x6c8d88;                           // 0x006c8d68: blez $a2, 0x6c8d88
    a1 = 0x75 << 16;                                            // 0x006c8d6c: lui $a1, 0x75
    a1 = 0x75 << 16;                                            // 0x006c8d70: lui $a1, 0x75
    a0 = sp + 0x50;                                             // 0x006c8d74: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8d78: jal 0x10a4d8
    a1 = 0x00755298;  // a1 + 0x5298                            // 0x006c8d7c: addiu $a1, $a1, 0x5298
    goto label_0x6c8d94;                                        // 0x006c8d80: b 0x6c8d94
    /* nop */                                                   // 0x006c8d84: nop 
label_0x6c8d88:
    a0 = sp + 0x50;                                             // 0x006c8d88: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x006c8d8c: jal 0x10a4d8
    a1 = 0x007552a0;  // a1 + 0x52a0                            // 0x006c8d90: addiu $a1, $a1, 0x52a0
label_0x6c8d94:
    a0 = sp + 0x50;                                             // 0x006c8d94: addiu $a0, $sp, 0x50
label_0x6c8d98:
    func_001b5090();  // 1b5090                                 // 0x006c8d98: jal 0x1b5090
    /* nop */                                                   // 0x006c8d9c: nop 
    a0 = 0x6c;                                                  // 0x006c8da0: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c8da4: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c8da8: addiu $a1, $zero, 1
    a0 = 4;                                                     // 0x006c8dac: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c8db0: jal 0x1aea70
    a1 = 5;                                                     // 0x006c8db4: addiu $a1, $zero, 5
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c8db8: ld $ra, 0x40($sp)
label_0x6c8dbc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c8dbc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c8dc0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c8dc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c8dc8: lq $s0, 0($sp)
    return;                                                     // 0x006c8dcc: jr $ra
    sp = sp + 0xe0;                                             // 0x006c8dd0: addiu $sp, $sp, 0xe0
}