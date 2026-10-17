void func_005fcd30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005fcd30: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005fcd34: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005fcd38: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005fcd3c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005fcd40: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005fcd44: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005fcd48: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x005fcd4c: move $s2, $zero
    func_00614680();  // 614680                                 // 0x005fcd50: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x005fcd54: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005fcd58: move $s0, $v0
    *(uint32_t*)((s4) + 0x11c) = s0;                            // 0x005fcd5c: sw $s0, 0x11c($s4)
    v0 = 1;                                                     // 0x005fcd60: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s4) + 0xb36);                             // 0x005fcd64: lbu $v1, 0xb36($s4)
    if (v1 != v0) goto label_0x5fcd7c;                          // 0x005fcd68: bne $v1, $v0, 0x5fcd7c
    /* nop */                                                   // 0x005fcd6c: nop 
    *(uint8_t*)((s4) + 0xb36) = 0;                              // 0x005fcd70: sb $zero, 0xb36($s4)
    v0 = 6;                                                     // 0x005fcd74: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x005fcd78: sb $v0, 0xb36($s0)
label_0x5fcd7c:
    v1 = *(uint8_t*)((s4) + 0x141);                             // 0x005fcd7c: lbu $v1, 0x141($s4)
    v0 = 0x73 << 16;                                            // 0x005fcd80: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x005fcd84: addiu $v0, $v0, 0x74f0
    a0 = s4;                                                    // 0x005fcd88: move $a0, $s4
    v1 = v1 << 2;                                               // 0x005fcd8c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fcd90: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005fcd94: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005fcd98: jalr $v0
    a1 = 0;                                                     // 0x005fcd9c: move $a1, $zero
    a0 = s4;                                                    // 0x005fcda0: move $a0, $s4
    a1 = 6;                                                     // 0x005fcda4: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x005fcda8: jal 0x1b8a80
    a2 = 0;                                                     // 0x005fcdac: move $a2, $zero
    v0 = *(int32_t*)((s4) + 0x138);                             // 0x005fcdb0: lw $v0, 0x138($s4)
    if (v0 <= 0) goto label_0x5fcdc8;                           // 0x005fcdb4: blez $v0, 0x5fcdc8
    a1 = s0;                                                    // 0x005fcdb8: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x005fcdbc: jal 0x63aa90
    a0 = s0;                                                    // 0x005fcdc0: move $a0, $s0
    a1 = s0;                                                    // 0x005fcdc4: move $a1, $s0
label_0x5fcdc8:
    a0 = s4;                                                    // 0x005fcdc8: move $a0, $s4
    func_00615a40();  // 615a40                                 // 0x005fcdcc: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x005fcdd0: addiu $a2, $zero, 0x3e8
    s3 = (int64_t)v0 << 0x38;                                   // 0x005fcdd4: dsll32 $s3, $v0, 0x18
    a1 = 1;                                                     // 0x005fcdd8: addiu $a1, $zero, 1
    s3 = (int64_t)s3 >> 0x38;                                   // 0x005fcddc: dsra32 $s3, $s3, 0x18
    if (s3 != a1) goto label_0x5fce0c;                          // 0x005fcde0: bne $s3, $a1, 0x5fce0c
    /* nop */                                                   // 0x005fcde4: nop 
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x005fcde8: lbu $a0, 0xbb0($s4)
    v0 = 0x76 << 16;                                            // 0x005fcdec: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005fcdf0: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005fcdf4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005fcdf8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005fcdfc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005fce00: addu $v0, $v0, $v1
    goto label_0x5fce38;                                        // 0x005fce04: b 0x5fce38
    *(uint8_t*)(v0) = a1;                                       // 0x005fce08: sb $a1, 0($v0)
label_0x5fce0c:
    a1 = 2;                                                     // 0x005fce0c: addiu $a1, $zero, 2
    if (s3 != a1) goto label_0x5fce38;                          // 0x005fce10: bne $s3, $a1, 0x5fce38
    /* nop */                                                   // 0x005fce14: nop 
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x005fce18: lbu $a0, 0xbb0($s4)
    v0 = 0x76 << 16;                                            // 0x005fce1c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005fce20: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005fce24: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005fce28: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005fce2c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005fce30: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005fce34: sb $a1, 0($v0)
label_0x5fce38:
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x005fce38: lbu $v1, 8($s4)
    v0 = 2;                                                     // 0x005fce3c: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 0xbfc) = v1;                             // 0x005fce40: sb $v1, 0xbfc($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005fce44: lbu $v1, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = v1;                             // 0x005fce48: sb $v1, 0xbfd($s4)
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x005fce4c: lbu $v1, 8($s4)
    if (v1 != v0) goto label_0x5fcf30;                          // 0x005fce50: bne $v1, $v0, 0x5fcf30
    a0 = 3;                                                     // 0x005fce54: addiu $a0, $zero, 3
    v0 = *(uint8_t*)((s4) + 0x115);                             // 0x005fce58: lbu $v0, 0x115($s4)
    v1 = 3;                                                     // 0x005fce5c: addiu $v1, $zero, 3
    v0 = v0 | 1;                                                // 0x005fce60: ori $v0, $v0, 1
    *(uint8_t*)((s4) + 0x115) = v0;                             // 0x005fce64: sb $v0, 0x115($s4)
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x005fce68: lbu $v0, 9($s4)
    if (v0 != v1) goto label_0x5fceb8;                          // 0x005fce6c: bne $v0, $v1, 0x5fceb8
    /* nop */                                                   // 0x005fce70: nop 
    v0 = *(uint8_t*)((s4) + 0xa);                               // 0x005fce74: lbu $v0, 0xa($s4)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005fce78: slti $at, $v0, 2
    if (at == 0) goto label_0x5fcea8;                           // 0x005fce7c: beqz $at, 0x5fcea8
    a0 = 0x00249c20;  // gp-0x74d0                              // 0x005fce80: addiu $a0, $gp, -0x74d0
    v1 = *(int32_t*)((s4) + 0xb3c);                             // 0x005fce84: lw $v1, 0xb3c($s4)
    if (v1 == 0) goto label_0x5fce98;                           // 0x005fce88: beqz $v1, 0x5fce98
    a0 = s4;                                                    // 0x005fce8c: move $a0, $s4
    v0 = 6;                                                     // 0x005fce90: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x005fce94: sb $v0, 0xb36($v1)
label_0x5fce98:
    func_0063adb0();  // 63adb0                                 // 0x005fce98: jal 0x63adb0
    /* nop */                                                   // 0x005fce9c: nop 
    goto label_0x5fd1ec;                                        // 0x005fcea0: b 0x5fd1ec
    v0 = 0;                                                     // 0x005fcea4: move $v0, $zero
label_0x5fcea8:
    func_0057c2b0();  // 57c2b0                                 // 0x005fcea8: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x005fceac: addiu $a1, $s4, 0xcf0
    goto label_0x5fd0f0;                                        // 0x005fceb0: b 0x5fd0f0
    s2 = 1;                                                     // 0x005fceb4: addiu $s2, $zero, 1
label_0x5fceb8:
    v0 = *(uint8_t*)((s4) + 0xbbb);                             // 0x005fceb8: lbu $v0, 0xbbb($s4)
    if (v0 == 0) goto label_0x5fcee0;                           // 0x005fcebc: beqz $v0, 0x5fcee0
    /* nop */                                                   // 0x005fcec0: nop 
    if (s3 == 0) goto label_0x5fcee0;                           // 0x005fcec4: beqz $s3, 0x5fcee0
    /* nop */                                                   // 0x005fcec8: nop 
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x005fcecc: sb $v1, 8($s4)
    v0 = *(uint8_t*)((s4) + 0xbbb);                             // 0x005fced0: lbu $v0, 0xbbb($s4)
    v0 = v0 + 2;                                                // 0x005fced4: addiu $v0, $v0, 2
    goto label_0x5fd0f0;                                        // 0x005fced8: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fcedc: sb $v0, 9($s4)
label_0x5fcee0:
    v1 = 3;                                                     // 0x005fcee0: addiu $v1, $zero, 3
    v0 = 2;                                                     // 0x005fcee4: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x005fcee8: sb $v1, 8($s4)
    v1 = *(uint8_t*)((s4) + 0x140);                             // 0x005fceec: lbu $v1, 0x140($s4)
    if (v1 == v0) goto label_0x5fcf20;                          // 0x005fcef0: beq $v1, $v0, 0x5fcf20
    v0 = 1;                                                     // 0x005fcef4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5fcf18;                          // 0x005fcef8: beq $v1, $v0, 0x5fcf18
    /* nop */                                                   // 0x005fcefc: nop 
    if (v1 == 0) goto label_0x5fcf10;                           // 0x005fcf00: beqz $v1, 0x5fcf10
    /* nop */                                                   // 0x005fcf04: nop 
    goto label_0x5fd0f4;                                        // 0x005fcf08: b 0x5fd0f4
    s0 = (int64_t)s2 << 0x38;                                   // 0x005fcf0c: dsll32 $s0, $s2, 0x18
label_0x5fcf10:
    goto label_0x5fd0f0;                                        // 0x005fcf10: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = 0;                                  // 0x005fcf14: sb $zero, 9($s4)
label_0x5fcf18:
    goto label_0x5fd0f0;                                        // 0x005fcf18: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fcf1c: sb $v0, 9($s4)
label_0x5fcf20:
    v0 = *(uint8_t*)((s4) + 0xbbb);                             // 0x005fcf20: lbu $v0, 0xbbb($s4)
    v0 = v0 + 2;                                                // 0x005fcf24: addiu $v0, $v0, 2
    goto label_0x5fd0f0;                                        // 0x005fcf28: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fcf2c: sb $v0, 9($s4)
label_0x5fcf30:
    if (v1 != a0) goto label_0x5fcfa8;                          // 0x005fcf30: bne $v1, $a0, 0x5fcfa8
    v0 = 4;                                                     // 0x005fcf34: addiu $v0, $zero, 4
    v0 = *(uint8_t*)((s4) + 0xbbb);                             // 0x005fcf38: lbu $v0, 0xbbb($s4)
    if (v0 == 0) goto label_0x5fcf74;                           // 0x005fcf3c: beqz $v0, 0x5fcf74
    /* nop */                                                   // 0x005fcf40: nop 
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005fcf44: lbu $v1, 9($s4)
    if (v1 == 0) goto label_0x5fcf58;                           // 0x005fcf48: beqz $v1, 0x5fcf58
    v0 = 1;                                                     // 0x005fcf4c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5fcf74;                          // 0x005fcf50: bne $v1, $v0, 0x5fcf74
    /* nop */                                                   // 0x005fcf54: nop 
label_0x5fcf58:
    if (s3 == 0) goto label_0x5fcf74;                           // 0x005fcf58: beqz $s3, 0x5fcf74
    v0 = 3;                                                     // 0x005fcf5c: addiu $v0, $zero, 3
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x005fcf60: sb $v0, 8($s4)
    v0 = *(uint8_t*)((s4) + 0xbbb);                             // 0x005fcf64: lbu $v0, 0xbbb($s4)
    v0 = v0 + 2;                                                // 0x005fcf68: addiu $v0, $v0, 2
    goto label_0x5fd0f0;                                        // 0x005fcf6c: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fcf70: sb $v0, 9($s4)
label_0x5fcf74:
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005fcf74: lbu $v1, 9($s4)
    v0 = 4;                                                     // 0x005fcf78: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5fcf98;                          // 0x005fcf7c: bne $v1, $v0, 0x5fcf98
    a0 = 0x00249c20;  // gp-0x74d0                              // 0x005fcf80: addiu $a0, $gp, -0x74d0
    v1 = 3;                                                     // 0x005fcf84: addiu $v1, $zero, 3
    v0 = 5;                                                     // 0x005fcf88: addiu $v0, $zero, 5
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x005fcf8c: sb $v1, 8($s4)
    goto label_0x5fd0f0;                                        // 0x005fcf90: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fcf94: sb $v0, 9($s4)
label_0x5fcf98:
    func_0057c2b0();  // 57c2b0                                 // 0x005fcf98: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x005fcf9c: addiu $a1, $s4, 0xcf0
    goto label_0x5fd0f0;                                        // 0x005fcfa0: b 0x5fd0f0
    s2 = 1;                                                     // 0x005fcfa4: addiu $s2, $zero, 1
label_0x5fcfa8:
    if (v1 != v0) goto label_0x5fd03c;                          // 0x005fcfa8: bne $v1, $v0, 0x5fd03c
    /* nop */                                                   // 0x005fcfac: nop 
    v0 = 1;                                                     // 0x005fcfb0: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x5fd028;                          // 0x005fcfb4: bne $s3, $v0, 0x5fd028
    /* nop */                                                   // 0x005fcfb8: nop 
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005fcfbc: lbu $v1, 9($s4)
    if (v1 == v0) goto label_0x5fcfd4;                          // 0x005fcfc0: beq $v1, $v0, 0x5fcfd4
    /* nop */                                                   // 0x005fcfc4: nop 
    v0 = 5;                                                     // 0x005fcfc8: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5fcfec;                          // 0x005fcfcc: bne $v1, $v0, 0x5fcfec
    /* nop */                                                   // 0x005fcfd0: nop 
label_0x5fcfd4:
    v0 = 3;                                                     // 0x005fcfd4: addiu $v0, $zero, 3
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x005fcfd8: sb $v0, 8($s4)
    v0 = *(uint8_t*)((s4) + 0xbbb);                             // 0x005fcfdc: lbu $v0, 0xbbb($s4)
    v0 = v0 + 2;                                                // 0x005fcfe0: addiu $v0, $v0, 2
    goto label_0x5fd0f0;                                        // 0x005fcfe4: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fcfe8: sb $v0, 9($s4)
label_0x5fcfec:
    if (v1 == a0) goto label_0x5fd004;                          // 0x005fcfec: beq $v1, $a0, 0x5fd004
    v0 = 4;                                                     // 0x005fcff0: addiu $v0, $zero, 4
    v0 = 7;                                                     // 0x005fcff4: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5fd018;                          // 0x005fcff8: bne $v1, $v0, 0x5fd018
    a0 = 0x00249c20;  // gp-0x74d0                              // 0x005fcffc: addiu $a0, $gp, -0x74d0
    v0 = 4;                                                     // 0x005fd000: addiu $v0, $zero, 4
label_0x5fd004:
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x005fd004: sb $v0, 8($s4)
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x005fd008: lbu $v0, 9($s4)
    v0 = v0 + -1;                                               // 0x005fd00c: addiu $v0, $v0, -1
    goto label_0x5fd0f0;                                        // 0x005fd010: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fd014: sb $v0, 9($s4)
label_0x5fd018:
    func_0057c2b0();  // 57c2b0                                 // 0x005fd018: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x005fd01c: addiu $a1, $s4, 0xcf0
    goto label_0x5fd0f0;                                        // 0x005fd020: b 0x5fd0f0
    s2 = 1;                                                     // 0x005fd024: addiu $s2, $zero, 1
label_0x5fd028:
    a0 = 0x00249c20;  // gp-0x74d0                              // 0x005fd028: addiu $a0, $gp, -0x74d0
    func_0057c2b0();  // 57c2b0                                 // 0x005fd02c: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x005fd030: addiu $a1, $s4, 0xcf0
    goto label_0x5fd0f0;                                        // 0x005fd034: b 0x5fd0f0
    s2 = 1;                                                     // 0x005fd038: addiu $s2, $zero, 1
label_0x5fd03c:
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005fd03c: lbu $v1, 9($s4)
    v0 = 0xc;                                                   // 0x005fd040: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x5fd060;                          // 0x005fd044: bne $v1, $v0, 0x5fd060
    /* nop */                                                   // 0x005fd048: nop 
    a0 = 0x00249c20;  // gp-0x74d0                              // 0x005fd04c: addiu $a0, $gp, -0x74d0
    func_0057c2b0();  // 57c2b0                                 // 0x005fd050: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x005fd054: addiu $a1, $s4, 0xcf0
    goto label_0x5fd0f0;                                        // 0x005fd058: b 0x5fd0f0
    s2 = 1;                                                     // 0x005fd05c: addiu $s2, $zero, 1
label_0x5fd060:
    v0 = *(uint8_t*)((s4) + 0xbbb);                             // 0x005fd060: lbu $v0, 0xbbb($s4)
    if (v0 == 0) goto label_0x5fd088;                           // 0x005fd064: beqz $v0, 0x5fd088
    v0 = 0xb;                                                   // 0x005fd068: addiu $v0, $zero, 0xb
    if (s3 == 0) goto label_0x5fd088;                           // 0x005fd06c: beqz $s3, 0x5fd088
    /* nop */                                                   // 0x005fd070: nop 
    *(uint8_t*)((s4) + 8) = a0;                                 // 0x005fd074: sb $a0, 8($s4)
    v0 = *(uint8_t*)((s4) + 0xbbb);                             // 0x005fd078: lbu $v0, 0xbbb($s4)
    v0 = v0 + 2;                                                // 0x005fd07c: addiu $v0, $v0, 2
    goto label_0x5fd0f0;                                        // 0x005fd080: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fd084: sb $v0, 9($s4)
label_0x5fd088:
    if (v1 != v0) goto label_0x5fd0a4;                          // 0x005fd088: bne $v1, $v0, 0x5fd0a4
    /* nop */                                                   // 0x005fd08c: nop 
    v1 = 3;                                                     // 0x005fd090: addiu $v1, $zero, 3
    v0 = 5;                                                     // 0x005fd094: addiu $v0, $zero, 5
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x005fd098: sb $v1, 8($s4)
    goto label_0x5fd0f0;                                        // 0x005fd09c: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fd0a0: sb $v0, 9($s4)
label_0x5fd0a4:
    v1 = 3;                                                     // 0x005fd0a4: addiu $v1, $zero, 3
    v0 = 2;                                                     // 0x005fd0a8: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x005fd0ac: sb $v1, 8($s4)
    v1 = *(uint8_t*)((s4) + 0x140);                             // 0x005fd0b0: lbu $v1, 0x140($s4)
    if (v1 == v0) goto label_0x5fd0e4;                          // 0x005fd0b4: beq $v1, $v0, 0x5fd0e4
    v0 = 1;                                                     // 0x005fd0b8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5fd0dc;                          // 0x005fd0bc: beq $v1, $v0, 0x5fd0dc
    /* nop */                                                   // 0x005fd0c0: nop 
    if (v1 == 0) goto label_0x5fd0d4;                           // 0x005fd0c4: beqz $v1, 0x5fd0d4
    /* nop */                                                   // 0x005fd0c8: nop 
    goto label_0x5fd0f0;                                        // 0x005fd0cc: b 0x5fd0f0
    /* nop */                                                   // 0x005fd0d0: nop 
label_0x5fd0d4:
    goto label_0x5fd0f0;                                        // 0x005fd0d4: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = 0;                                  // 0x005fd0d8: sb $zero, 9($s4)
label_0x5fd0dc:
    goto label_0x5fd0f0;                                        // 0x005fd0dc: b 0x5fd0f0
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fd0e0: sb $v0, 9($s4)
label_0x5fd0e4:
    v0 = *(uint8_t*)((s4) + 0xbbb);                             // 0x005fd0e4: lbu $v0, 0xbbb($s4)
    v0 = v0 + 2;                                                // 0x005fd0e8: addiu $v0, $v0, 2
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fd0ec: sb $v0, 9($s4)
label_0x5fd0f0:
    s0 = (int64_t)s2 << 0x38;                                   // 0x005fd0f0: dsll32 $s0, $s2, 0x18
label_0x5fd0f4:
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005fd0f4: dsra32 $s0, $s0, 0x18
    if (s0 != 0) goto label_0x5fd108;                           // 0x005fd0f8: bnez $s0, 0x5fd108
    v0 = 1;                                                     // 0x005fd0fc: addiu $v0, $zero, 1
    *(uint8_t*)((s4) + 0xa) = 0;                                // 0x005fd100: sb $zero, 0xa($s4)
    *(uint8_t*)((s4) + 0xb) = 0;                                // 0x005fd104: sb $zero, 0xb($s4)
label_0x5fd108:
    if (s3 == v0) goto label_0x5fd13c;                          // 0x005fd108: beq $s3, $v0, 0x5fd13c
    /* nop */                                                   // 0x005fd10c: nop 
    v0 = 2;                                                     // 0x005fd110: addiu $v0, $zero, 2
    if (s3 != v0) goto label_0x5fd1e8;                          // 0x005fd114: bne $s3, $v0, 0x5fd1e8
    v0 = s0 + 1;                                                // 0x005fd118: addiu $v0, $s0, 1
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x005fd11c: lbu $a0, 0xbb0($s4)
    v1 = 0x38 << 16;                                            // 0x005fd120: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005fd124: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x005fd128: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x005fd12c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005fd130: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5fd1e4;                          // 0x005fd134: beq $v1, $v0, 0x5fd1e4
    /* nop */                                                   // 0x005fd138: nop 
label_0x5fd13c:
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x005fd13c: lbu $v1, 8($s4)
    a0 = 3;                                                     // 0x005fd140: addiu $a0, $zero, 3
    if (v1 != a0) goto label_0x5fd198;                          // 0x005fd144: bne $v1, $a0, 0x5fd198
    v0 = 4;                                                     // 0x005fd148: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005fd14c: lbu $v1, 9($s4)
    if (v1 == 0) goto label_0x5fd168;                           // 0x005fd150: beqz $v1, 0x5fd168
    v0 = 1;                                                     // 0x005fd154: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x005fd158: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5fd180;                          // 0x005fd15c: bne $v1, $v0, 0x5fd180
    /* nop */                                                   // 0x005fd160: nop 
    v0 = 1;                                                     // 0x005fd164: addiu $v0, $zero, 1
label_0x5fd168:
    if (s3 != v0) goto label_0x5fd178;                          // 0x005fd168: bne $s3, $v0, 0x5fd178
    s1 = 7;                                                     // 0x005fd16c: daddiu $s1, $zero, 7
    goto label_0x5fd1d8;                                        // 0x005fd170: b 0x5fd1d8
    s1 = 6;                                                     // 0x005fd174: daddiu $s1, $zero, 6
label_0x5fd178:
    goto label_0x5fd1dc;                                        // 0x005fd178: b 0x5fd1dc
    a0 = s4;                                                    // 0x005fd17c: move $a0, $s4
label_0x5fd180:
    if (s3 != v0) goto label_0x5fd190;                          // 0x005fd180: bne $s3, $v0, 0x5fd190
    s1 = a0 & 0xff;                                             // 0x005fd184: andi $s1, $a0, 0xff
    goto label_0x5fd1d8;                                        // 0x005fd188: b 0x5fd1d8
    s1 = 2;                                                     // 0x005fd18c: daddiu $s1, $zero, 2
label_0x5fd190:
    goto label_0x5fd1d8;                                        // 0x005fd190: b 0x5fd1d8
    /* nop */                                                   // 0x005fd194: nop 
label_0x5fd198:
    if (v1 != v0) goto label_0x5fd1d8;                          // 0x005fd198: bne $v1, $v0, 0x5fd1d8
    /* nop */                                                   // 0x005fd19c: nop 
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x005fd1a0: lbu $v0, 9($s4)
    at = (v0 < 4) ? 1 : 0;                                      // 0x005fd1a4: slti $at, $v0, 4
    if (at == 0) goto label_0x5fd1cc;                           // 0x005fd1a8: beqz $at, 0x5fd1cc
    v0 = 1;                                                     // 0x005fd1ac: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x005fd1b0: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x5fd1c4;                          // 0x005fd1b4: bne $s3, $v0, 0x5fd1c4
    s1 = a0 & 0xff;                                             // 0x005fd1b8: andi $s1, $a0, 0xff
    goto label_0x5fd1d8;                                        // 0x005fd1bc: b 0x5fd1d8
    s1 = 2;                                                     // 0x005fd1c0: daddiu $s1, $zero, 2
label_0x5fd1c4:
    goto label_0x5fd1d8;                                        // 0x005fd1c4: b 0x5fd1d8
    /* nop */                                                   // 0x005fd1c8: nop 
label_0x5fd1cc:
    if (s3 != v0) goto label_0x5fd1d8;                          // 0x005fd1cc: bne $s3, $v0, 0x5fd1d8
    s1 = 7;                                                     // 0x005fd1d0: daddiu $s1, $zero, 7
    s1 = 6;                                                     // 0x005fd1d4: daddiu $s1, $zero, 6
label_0x5fd1d8:
    a0 = s4;                                                    // 0x005fd1d8: move $a0, $s4
label_0x5fd1dc:
    func_0057c6c0();  // 57c6c0                                 // 0x005fd1dc: jal 0x57c6c0
    a1 = s1;                                                    // 0x005fd1e0: move $a1, $s1
label_0x5fd1e4:
    v0 = s0 + 1;                                                // 0x005fd1e4: addiu $v0, $s0, 1
label_0x5fd1e8:
    v0 = v0 & 0xff;                                             // 0x005fd1e8: andi $v0, $v0, 0xff
label_0x5fd1ec:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005fd1ec: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005fd1f0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005fd1f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005fd1f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005fd1fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fd200: lq $s0, 0($sp)
    return;                                                     // 0x005fd204: jr $ra
    sp = sp + 0x60;                                             // 0x005fd208: addiu $sp, $sp, 0x60
}