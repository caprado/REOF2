void func_006c8508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006c8508: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006c850c: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006c8510: sd $s1, 0x80($sp)
    s4 = a0;                                                    // 0x006c8514: move $s4, $a0
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006c8518: sd $s0, 0x70($sp)
    s1 = 0;                                                     // 0x006c851c: move $s1, $zero
    *(uint64_t*)((sp) + 0x100) = ra;                            // 0x006c8520: sd $ra, 0x100($sp)
    s0 = a3;                                                    // 0x006c8524: move $s0, $a3
    *(uint64_t*)((sp) + 0xf0) = fp;                             // 0x006c8528: sd $fp, 0xf0($sp)
    *(uint64_t*)((sp) + 0xe0) = s7;                             // 0x006c852c: sd $s7, 0xe0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006c8530: sd $s6, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006c8534: sd $s5, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006c8538: sd $s3, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006c853c: sd $s2, 0x90($sp)
    v0 = *(int32_t*)((s4) + 0x10);                              // 0x006c8540: lw $v0, 0x10($s4)
    *(uint32_t*)((sp) + 0x48) = t0;                             // 0x006c8544: sw $t0, 0x48($sp)
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x006c8548: sw $v0, 0x58($sp)
    t1 = v0 + 0x20;                                             // 0x006c854c: addiu $t1, $v0, 0x20
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006c8550: lw $v1, 0x48($sp)
    t0 = *(int32_t*)((a2) + 4);                                 // 0x006c8554: lw $t0, 4($a2)
    *(uint32_t*)((sp) + 0x44) = a1;                             // 0x006c8558: sw $a1, 0x44($sp)
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c855c: lw $a0, 0x48($sp)
    v1 = *(int32_t*)((v1) + 0x10c);                             // 0x006c8560: lw $v1, 0x10c($v1)
    s2 = *(int32_t*)((v0) + 0x24);                              // 0x006c8564: lw $s2, 0x24($v0)
    *(uint32_t*)((sp) + 0x5c) = v1;                             // 0x006c8568: sw $v1, 0x5c($sp)
    a0 = *(int32_t*)(a0);                                       // 0x006c856c: lw $a0, 0($a0)
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x006c8570: sw $zero, 0x60($sp)
    if (t0 != s2) goto label_0x6c85ac;                          // 0x006c8574: bne $t0, $s2, 0x6c85ac
    *(uint32_t*)((sp) + 0x4c) = a0;                             // 0x006c8578: sw $a0, 0x4c($sp)
    v1 = *(int32_t*)((v0) + 0x20);                              // 0x006c857c: lw $v1, 0x20($v0)
    s3 = s2 << 3;                                               // 0x006c8580: sll $s3, $s2, 3
    a1 = *(int32_t*)(a2);                                       // 0x006c8584: lw $a1, 0($a2)
    v1 = s3 + v1;                                               // 0x006c8588: addu $v1, $s3, $v1
    a1 = s3 + a1;                                               // 0x006c858c: addu $a1, $s3, $a1
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c8590: ld $a0, -8($v1)
    v0 = *(int64_t*)((a1) + -8);                                // 0x006c8594: ld $v0, -8($a1)
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006c8598: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6c85b0;                           // 0x006c859c: beqz $v0, 0x6c85b0
    v0 = (t0 < s2) ? 1 : 0;                                     // 0x006c85a0: slt $v0, $t0, $s2
    goto label_0x6c8628;                                        // 0x006c85a4: b 0x6c8628
    *(uint32_t*)((sp) + 0x54) = a2;                             // 0x006c85a8: sw $a2, 0x54($sp)
label_0x6c85ac:
    v0 = (t0 < s2) ? 1 : 0;                                     // 0x006c85ac: slt $v0, $t0, $s2
label_0x6c85b0:
    if (v0 != 0) goto label_0x6c85fc;                           // 0x006c85b0: bnez $v0, 0x6c85fc
    a1 = *(int32_t*)((sp) + 0x4c);                              // 0x006c85b4: lw $a1, 0x4c($sp)
    v0 = 0x14;                                                  // 0x006c85b8: addiu $v0, $zero, 0x14
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c85bc: lw $a0, 0x48($sp)
    v0 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x006c85c0: mult $v0, $a1, $v0
    v1 = a1 + 1;                                                // 0x006c85c4: addiu $v1, $a1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x006c85c8: sw $v1, 0($a0)
    a1 = a2;                                                    // 0x006c85cc: move $a1, $a2
    a2 = t1;                                                    // 0x006c85d0: move $a2, $t1
    a3 = *(int32_t*)((sp) + 0x48);                              // 0x006c85d4: lw $a3, 0x48($sp)
    v0 = v0 + 4;                                                // 0x006c85d8: addiu $v0, $v0, 4
    v0 = a0 + v0;                                               // 0x006c85dc: addu $v0, $a0, $v0
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x006c85e0: sw $v0, 0x54($sp)
    func_006c3cb8();  // 6c3cb8                                 // 0x006c85e4: jal 0x6c3cb8
    a0 = v0;                                                    // 0x006c85e8: move $a0, $v0
    if (v0 == 0) goto label_0x6c89f4;                           // 0x006c85ec: beqz $v0, 0x6c89f4
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006c85f0: lw $a0, 0x54($sp)
    goto label_0x6c862c;                                        // 0x006c85f4: b 0x6c862c
    /* nop */                                                   // 0x006c85f8: nop 
label_0x6c85fc:
    v0 = 0x14;                                                  // 0x006c85fc: addiu $v0, $zero, 0x14
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c8600: lw $a0, 0x48($sp)
    v0 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x006c8604: mult $v0, $a1, $v0
    v1 = a1 + 1;                                                // 0x006c8608: addiu $v1, $a1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x006c860c: sw $v1, 0($a0)
    a1 = a2;                                                    // 0x006c8610: move $a1, $a2
    v0 = v0 + 4;                                                // 0x006c8614: addiu $v0, $v0, 4
    v0 = a0 + v0;                                               // 0x006c8618: addu $v0, $a0, $v0
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x006c861c: sw $v0, 0x54($sp)
    func_006c4580();  // 6c4580                                 // 0x006c8620: jal 0x6c4580
    a0 = v0;                                                    // 0x006c8624: move $a0, $v0
label_0x6c8628:
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006c8628: lw $a0, 0x54($sp)
label_0x6c862c:
    func_006c4248();  // 6c4248                                 // 0x006c862c: jal 0x6c4248
    a1 = s2;                                                    // 0x006c8630: move $a1, $s2
    if (s0 == 0) goto label_0x6c866c;                           // 0x006c8634: beqz $s0, 0x6c866c
    a3 = *(int32_t*)((sp) + 0x48);                              // 0x006c8638: lw $a3, 0x48($sp)
    a0 = s0;                                                    // 0x006c863c: move $a0, $s0
    a1 = sp + 0x40;                                             // 0x006c8640: addiu $a1, $sp, 0x40
    func_006c7160();  // 6c7160                                 // 0x006c8644: jal 0x6c7160
    a2 = 0;                                                     // 0x006c8648: move $a2, $zero
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x006c864c: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x6c89f8;                           // 0x006c8650: bnez $v0, 0x6c89f8
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8654: lw $a0, 0x5c($sp)
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006c8658: lw $a1, 0x48($sp)
    v0 = *(int32_t*)(a1);                                       // 0x006c865c: lw $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x006c8660: addiu $v0, $v0, 1
    goto label_0x6c8680;                                        // 0x006c8664: b 0x6c8680
    *(uint32_t*)(a1) = v0;                                      // 0x006c8668: sw $v0, 0($a1)
label_0x6c866c:
    a0 = *(int32_t*)((s4) + 0x14);                              // 0x006c866c: lw $a0, 0x14($s4)
    if (a0 != 0) { *(uint32_t*)((sp) + 0x40) = a0; goto label_0x6c8680; }  // 0x006c8670: bnezl $a0, 0x6c8680
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8674: sw $a0, 0x40($sp)
    goto label_0x6c8a28;                                        // 0x006c8678: b 0x6c8a28
    v0 = 1;                                                     // 0x006c867c: addiu $v0, $zero, 1
label_0x6c8680:
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006c8680: lw $v1, 0x48($sp)
    a0 = 0x14;                                                  // 0x006c8684: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)(v1);                                       // 0x006c8688: lw $v0, 0($v1)
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c868c: lw $v1, 0x40($sp)
    a0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c8690: mult $a0, $v0, $a0
    a1 = *(uint8_t*)((v1) + 3);                                 // 0x006c8694: lbu $a1, 3($v1)
    v0 = v0 + 1;                                                // 0x006c8698: addiu $v0, $v0, 1
    v1 = v1 + 4;                                                // 0x006c869c: addiu $v1, $v1, 4
    *(uint32_t*)((sp) + 0x50) = a1;                             // 0x006c86a0: sw $a1, 0x50($sp)
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006c86a4: lw $a1, 0x48($sp)
    a0 = a0 + 4;                                                // 0x006c86a8: addiu $a0, $a0, 4
    *(uint32_t*)(a1) = v0;                                      // 0x006c86ac: sw $v0, 0($a1)
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c86b0: sw $v1, 0x40($sp)
    v1 = *(int32_t*)((sp) + 0x44);                              // 0x006c86b4: lw $v1, 0x44($sp)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c86b8: lw $v0, 8($v1)
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c86bc: slt $v0, $v0, $s2
    if (v0 == 0) goto label_0x6c86d4;                           // 0x006c86c0: beqz $v0, 0x6c86d4
    s0 = a1 + a0;                                               // 0x006c86c4: addu $s0, $a1, $a0
    a0 = v1;                                                    // 0x006c86c8: move $a0, $v1
    func_006c4478();  // 6c4478                                 // 0x006c86cc: jal 0x6c4478
    a1 = s2;                                                    // 0x006c86d0: move $a1, $s2
label_0x6c86d4:
    a0 = *(int32_t*)((sp) + 0x50);                              // 0x006c86d4: lw $a0, 0x50($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c86d8: lw $v0, 8($s0)
    v1 = a0 + 6;                                                // 0x006c86dc: addiu $v1, $a0, 6
    a1 = lo = (uint64_t)s2 * v1; hi = high32;                   // 0x006c86e0: mult $a1, $s2, $v1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c86e4: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c86fc;                           // 0x006c86e8: beqz $v0, 0x6c86fc
    v0 = 0x30;                                                  // 0x006c86ec: addiu $v0, $zero, 0x30
    func_006c4478();  // 6c4478                                 // 0x006c86f0: jal 0x6c4478
    a0 = s0;                                                    // 0x006c86f4: move $a0, $s0
    v0 = 0x30;                                                  // 0x006c86f8: addiu $v0, $zero, 0x30
label_0x6c86fc:
    s4 = *(int32_t*)(s0);                                       // 0x006c86fc: lw $s4, 0($s0)
    a1 = lo = (uint64_t)s2 * v0; hi = high32;                   // 0x006c8700: mult $a1, $s2, $v0
    v1 = s2 << 4;                                               // 0x006c8704: sll $v1, $s2, 4
    fp = s4 + v1;                                               // 0x006c8708: addu $fp, $s4, $v1
    a0 = s2 << 5;                                               // 0x006c870c: sll $a0, $s2, 5
    v1 = *(int32_t*)((sp) + 0x54);                              // 0x006c8710: lw $v1, 0x54($sp)
    s5 = s4 + a0;                                               // 0x006c8714: addu $s5, $s4, $a0
    a0 = s4;                                                    // 0x006c8718: move $a0, $s4
    a2 = s2;                                                    // 0x006c871c: move $a2, $s2
    v0 = a1 + s4;                                               // 0x006c8720: addu $v0, $a1, $s4
    t0 = s2;                                                    // 0x006c8724: move $t0, $s2
    *(uint32_t*)(sp) = v0;                                      // 0x006c8728: sw $v0, 0($sp)
    v0 = *(int32_t*)((sp) + 0x58);                              // 0x006c872c: lw $v0, 0x58($sp)
    a1 = *(int32_t*)(v1);                                       // 0x006c8730: lw $a1, 0($v1)
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006c8734: lw $a3, 0xc($v0)
    s6 = *(int32_t*)((v0) + 0x20);                              // 0x006c8738: lw $s6, 0x20($v0)
    func_006c56c0();  // 6c56c0                                 // 0x006c873c: jal 0x6c56c0
    s7 = *(int64_t*)((v0) + 0x48);                              // 0x006c8740: ld $s7, 0x48($v0)
    a0 = *(int32_t*)(sp);                                       // 0x006c8744: lw $a0, 0($sp)
    a1 = s4;                                                    // 0x006c8748: move $a1, $s4
    a2 = s6;                                                    // 0x006c874c: move $a2, $s6
    a3 = s2;                                                    // 0x006c8750: move $a3, $s2
    func_006c7a30();  // 6c7a30                                 // 0x006c8754: jal 0x6c7a30
    t0 = s7;                                                    // 0x006c8758: move $t0, $s7
    a0 = *(int32_t*)((sp) + 0x50);                              // 0x006c875c: lw $a0, 0x50($sp)
    v0 = (a0 < 2) ? 1 : 0;                                      // 0x006c8760: slti $v0, $a0, 2
    if (v0 != 0) goto label_0x6c8818;                           // 0x006c8764: bnez $v0, 0x6c8818
    s3 = s2 << 3;                                               // 0x006c8768: sll $s3, $s2, 3
    a1 = *(int32_t*)(sp);                                       // 0x006c876c: lw $a1, 0($sp)
    a0 = s4;                                                    // 0x006c8770: move $a0, $s4
    a2 = s2;                                                    // 0x006c8774: move $a2, $s2
    func_006c5b00();  // 6c5b00                                 // 0x006c8778: jal 0x6c5b00
    a3 = fp;                                                    // 0x006c877c: move $a3, $fp
    s1 = 1;                                                     // 0x006c8780: addiu $s1, $zero, 1
    a0 = fp;                                                    // 0x006c8784: move $a0, $fp
    a1 = s4;                                                    // 0x006c8788: move $a1, $s4
    a2 = s6;                                                    // 0x006c878c: move $a2, $s6
    a3 = s2;                                                    // 0x006c8790: move $a3, $s2
    func_006c7a30();  // 6c7a30                                 // 0x006c8794: jal 0x6c7a30
    t0 = s7;                                                    // 0x006c8798: move $t0, $s7
    a1 = *(int32_t*)((sp) + 0x50);                              // 0x006c879c: lw $a1, 0x50($sp)
    v0 = (s1 < a1) ? 1 : 0;                                     // 0x006c87a0: slt $v0, $s1, $a1
    if (v0 == 0) goto label_0x6c8818;                           // 0x006c87a4: beqz $v0, 0x6c8818
    s3 = s2 << 3;                                               // 0x006c87a8: sll $s3, $s2, 3
    v0 = s1 + -1;                                               // 0x006c87ac: addiu $v0, $s1, -1
label_0x6c87b0:
    v1 = s1 << 2;                                               // 0x006c87b0: sll $v1, $s1, 2
    v0 = v0 << 2;                                               // 0x006c87b4: sll $v0, $v0, 2
    s0 = sp + v1;                                               // 0x006c87b8: addu $s0, $sp, $v1
    t1 = sp + v0;                                               // 0x006c87bc: addu $t1, $sp, $v0
    a0 = s4;                                                    // 0x006c87c0: move $a0, $s4
    v0 = *(int32_t*)(t1);                                       // 0x006c87c4: lw $v0, 0($t1)
    a2 = s2;                                                    // 0x006c87c8: move $a2, $s2
    a3 = fp;                                                    // 0x006c87cc: move $a3, $fp
    t0 = s2;                                                    // 0x006c87d0: move $t0, $s2
    v0 = v0 + s3;                                               // 0x006c87d4: addu $v0, $v0, $s3
    s1 = s1 + 1;                                                // 0x006c87d8: addiu $s1, $s1, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006c87dc: sw $v0, 0($s0)
    func_006c56c0();  // 6c56c0                                 // 0x006c87e0: jal 0x6c56c0
    a1 = *(int32_t*)(t1);                                       // 0x006c87e4: lw $a1, 0($t1)
    a0 = *(int32_t*)(s0);                                       // 0x006c87e8: lw $a0, 0($s0)
    a1 = s4;                                                    // 0x006c87ec: move $a1, $s4
    a2 = s6;                                                    // 0x006c87f0: move $a2, $s6
    a3 = s2;                                                    // 0x006c87f4: move $a3, $s2
    func_006c7a30();  // 6c7a30                                 // 0x006c87f8: jal 0x6c7a30
    t0 = s7;                                                    // 0x006c87fc: move $t0, $s7
    v1 = *(int32_t*)((sp) + 0x50);                              // 0x006c8800: lw $v1, 0x50($sp)
    v0 = (s1 < v1) ? 1 : 0;                                     // 0x006c8804: slt $v0, $s1, $v1
    if (v0 != 0) goto label_0x6c87b0;                           // 0x006c8808: bnez $v0, 0x6c87b0
    v0 = s1 + -1;                                               // 0x006c880c: addiu $v0, $s1, -1
    goto label_0x6c881c;                                        // 0x006c8810: b 0x6c881c
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c8814: lw $v1, 0x40($sp)
label_0x6c8818:
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c8818: lw $v1, 0x40($sp)
label_0x6c881c:
    a2 = s3;                                                    // 0x006c881c: move $a2, $s3
    a0 = s5;                                                    // 0x006c8820: move $a0, $s5
    a3 = *(uint8_t*)(v1);                                       // 0x006c8824: lbu $a3, 0($v1)
    v1 = v1 + 1;                                                // 0x006c8828: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c882c: sw $v1, 0x40($sp)
    a1 = v1 + 1;                                                // 0x006c8830: addiu $a1, $v1, 1
    v0 = a3 >> 1;                                               // 0x006c8834: sra $v0, $a3, 1
    s0 = *(uint8_t*)(v1);                                       // 0x006c8838: lbu $s0, 0($v1)
    v0 = v0 << 2;                                               // 0x006c883c: sll $v0, $v0, 2
    *(uint32_t*)((sp) + 0x40) = a1;                             // 0x006c8840: sw $a1, 0x40($sp)
    v1 = sp + v0;                                               // 0x006c8844: addu $v1, $sp, $v0
    func_00107ab8();  // 107ab8                                 // 0x006c8848: jal 0x107ab8
    a1 = *(int32_t*)(v1);                                       // 0x006c884c: lw $a1, 0($v1)
    if (s0 == 0) goto label_0x6c8990;                           // 0x006c8850: beqz $s0, 0x6c8990
    v1 = s2 << 1;                                               // 0x006c8854: sll $v1, $s2, 1
label_0x6c8858:
    if (s0 == 0) goto label_0x6c88a0;                           // 0x006c8858: beqz $s0, 0x6c88a0
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006c885c: lw $v0, 0x40($sp)
    s1 = s0;                                                    // 0x006c8860: move $s1, $s0
    a0 = s4;                                                    // 0x006c8864: move $a0, $s4
label_0x6c8868:
    a1 = s5;                                                    // 0x006c8868: move $a1, $s5
    a2 = s2;                                                    // 0x006c886c: move $a2, $s2
    func_006c5b00();  // 6c5b00                                 // 0x006c8870: jal 0x6c5b00
    a3 = fp;                                                    // 0x006c8874: move $a3, $fp
    s1 = s1 + -1;                                               // 0x006c8878: addiu $s1, $s1, -1
    a0 = s5;                                                    // 0x006c887c: move $a0, $s5
    a1 = s4;                                                    // 0x006c8880: move $a1, $s4
    a2 = s6;                                                    // 0x006c8884: move $a2, $s6
    a3 = s2;                                                    // 0x006c8888: move $a3, $s2
    func_006c7a30();  // 6c7a30                                 // 0x006c888c: jal 0x6c7a30
    t0 = s7;                                                    // 0x006c8890: move $t0, $s7
    if (s1 != 0) goto label_0x6c8868;                           // 0x006c8894: bnez $s1, 0x6c8868
    a0 = s4;                                                    // 0x006c8898: move $a0, $s4
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006c889c: lw $v0, 0x40($sp)
label_0x6c88a0:
    a3 = *(uint8_t*)(v0);                                       // 0x006c88a0: lbu $a3, 0($v0)
    v0 = v0 + 1;                                                // 0x006c88a4: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006c88a8: sw $v0, 0x40($sp)
    v1 = v0 + 1;                                                // 0x006c88ac: addiu $v1, $v0, 1
    s0 = *(uint8_t*)(v0);                                       // 0x006c88b0: lbu $s0, 0($v0)
    if (a3 != 0) goto label_0x6c88c4;                           // 0x006c88b4: bnez $a3, 0x6c88c4
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c88b8: sw $v1, 0x40($sp)
    if (s0 == 0) { v1 = s2 << 1; goto label_0x6c8990; }         // 0x006c88bc: beqzl $s0, 0x6c8990
    /* (delay slot executed only when the branch above is taken) */  // 0x006c88c0: sll $v1, $s2, 1
label_0x6c88c4:
    if (s0 != 0) goto label_0x6c88d8;                           // 0x006c88c4: bnez $s0, 0x6c88d8
    v0 = a3 >> 1;                                               // 0x006c88c8: sra $v0, $a3, 1
    v0 = 1;                                                     // 0x006c88cc: addiu $v0, $zero, 1
    if (a3 == v0) goto label_0x6c8948;                          // 0x006c88d0: beq $a3, $v0, 0x6c8948
    v0 = a3 >> 1;                                               // 0x006c88d4: sra $v0, $a3, 1
label_0x6c88d8:
    a0 = s4;                                                    // 0x006c88d8: move $a0, $s4
    v0 = v0 << 2;                                               // 0x006c88dc: sll $v0, $v0, 2
    a1 = s5;                                                    // 0x006c88e0: move $a1, $s5
    v1 = sp + v0;                                               // 0x006c88e4: addu $v1, $sp, $v0
    a2 = s2;                                                    // 0x006c88e8: move $a2, $s2
    a3 = *(int32_t*)(v1);                                       // 0x006c88ec: lw $a3, 0($v1)
    func_006c56c0();  // 6c56c0                                 // 0x006c88f0: jal 0x6c56c0
    t0 = s2;                                                    // 0x006c88f4: move $t0, $s2
    a0 = s5;                                                    // 0x006c88f8: move $a0, $s5
    a1 = s4;                                                    // 0x006c88fc: move $a1, $s4
    a2 = s6;                                                    // 0x006c8900: move $a2, $s6
    a3 = s2;                                                    // 0x006c8904: move $a3, $s2
    func_006c7a30();  // 6c7a30                                 // 0x006c8908: jal 0x6c7a30
    t0 = s7;                                                    // 0x006c890c: move $t0, $s7
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8910: lw $a0, 0x5c($sp)
    if (a0 == 0) goto label_0x6c8988;                           // 0x006c8914: beqz $a0, 0x6c8988
    a2 = *(int32_t*)((sp) + 0x60);                              // 0x006c8918: lw $a2, 0x60($sp)
    a1 = 0xff;                                                  // 0x006c891c: addiu $a1, $zero, 0xff
    v0 = *(int32_t*)(a0);                                       // 0x006c8920: lw $v0, 0($a0)
    v1 = a2;                                                    // 0x006c8924: move $v1, $a2
    v1 = v1 + 1;                                                // 0x006c8928: addiu $v1, $v1, 1
    /* call function at address in v0 */                        // 0x006c892c: jalr $v0
    *(uint32_t*)((sp) + 0x60) = v1;                             // 0x006c8930: sw $v1, 0x60($sp)
    s1 = v0;                                                    // 0x006c8934: move $s1, $v0
    if (s1 != 0) goto label_0x6c89f8;                           // 0x006c8938: bnez $s1, 0x6c89f8
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c893c: lw $a0, 0x5c($sp)
    goto label_0x6c8988;                                        // 0x006c8940: b 0x6c8988
    /* nop */                                                   // 0x006c8944: nop 
label_0x6c8948:
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006c8948: lw $a0, 0x54($sp)
    a1 = s5;                                                    // 0x006c894c: move $a1, $s5
    a2 = s2;                                                    // 0x006c8950: move $a2, $s2
    t0 = s2;                                                    // 0x006c8954: move $t0, $s2
    a3 = *(int32_t*)(a0);                                       // 0x006c8958: lw $a3, 0($a0)
    func_006c56c0();  // 6c56c0                                 // 0x006c895c: jal 0x6c56c0
    a0 = s4;                                                    // 0x006c8960: move $a0, $s4
    a1 = *(int32_t*)((sp) + 0x44);                              // 0x006c8964: lw $a1, 0x44($sp)
    a2 = s6;                                                    // 0x006c8968: move $a2, $s6
    t0 = s7;                                                    // 0x006c896c: move $t0, $s7
    a3 = s2;                                                    // 0x006c8970: move $a3, $s2
    a0 = *(int32_t*)(a1);                                       // 0x006c8974: lw $a0, 0($a1)
    func_006c7a30();  // 6c7a30                                 // 0x006c8978: jal 0x6c7a30
    a1 = s4;                                                    // 0x006c897c: move $a1, $s4
    goto label_0x6c89e4;                                        // 0x006c8980: b 0x6c89e4
    v1 = *(int32_t*)((sp) + 0x44);                              // 0x006c8984: lw $v1, 0x44($sp)
label_0x6c8988:
    if (s0 != 0) goto label_0x6c8858;                           // 0x006c8988: bnez $s0, 0x6c8858
    v1 = s2 << 1;                                               // 0x006c898c: sll $v1, $s2, 1
label_0x6c8990:
    v0 = (s2 < v1) ? 1 : 0;                                     // 0x006c8990: slt $v0, $s2, $v1
    if (v0 == 0) goto label_0x6c89c4;                           // 0x006c8994: beqz $v0, 0x6c89c4
    v0 = s2 << 3;                                               // 0x006c8998: sll $v0, $s2, 3
    s1 = v1 - s2;                                               // 0x006c899c: subu $s1, $v1, $s2
    v0 = v0 + s5;                                               // 0x006c89a0: addu $v0, $v0, $s5
    /* nop */                                                   // 0x006c89a4: nop 
label_0x6c89a8:
    *(uint64_t*)(v0) = 0;                                       // 0x006c89a8: sd $zero, 0($v0)
    s1 = s1 + -1;                                               // 0x006c89ac: addiu $s1, $s1, -1
    v0 = v0 + 8;                                                // 0x006c89b0: addiu $v0, $v0, 8
    /* nop */                                                   // 0x006c89b4: nop 
    /* nop */                                                   // 0x006c89b8: nop 
    if (s1 != 0) goto label_0x6c89a8;                           // 0x006c89bc: bnez $s1, 0x6c89a8
    /* nop */                                                   // 0x006c89c0: nop 
label_0x6c89c4:
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006c89c4: lw $v0, 0x44($sp)
    a1 = s5;                                                    // 0x006c89c8: move $a1, $s5
    a2 = s6;                                                    // 0x006c89cc: move $a2, $s6
    t0 = s7;                                                    // 0x006c89d0: move $t0, $s7
    a0 = *(int32_t*)(v0);                                       // 0x006c89d4: lw $a0, 0($v0)
    func_006c7a30();  // 6c7a30                                 // 0x006c89d8: jal 0x6c7a30
    a3 = s2;                                                    // 0x006c89dc: move $a3, $s2
    v1 = *(int32_t*)((sp) + 0x44);                              // 0x006c89e0: lw $v1, 0x44($sp)
label_0x6c89e4:
    s1 = 0;                                                     // 0x006c89e4: move $s1, $zero
    *(uint32_t*)((v1) + 4) = s2;                                // 0x006c89e8: sw $s2, 4($v1)
    func_006c42d8();  // 6c42d8                                 // 0x006c89ec: jal 0x6c42d8
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c89f0: lw $a0, 0x44($sp)
label_0x6c89f4:
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c89f4: lw $a0, 0x5c($sp)
label_0x6c89f8:
    if (a0 == 0) goto label_0x6c8a18;                           // 0x006c89f8: beqz $a0, 0x6c8a18
    a1 = 0xff;                                                  // 0x006c89fc: addiu $a1, $zero, 0xff
    v0 = *(int32_t*)(a0);                                       // 0x006c8a00: lw $v0, 0($a0)
    /* call function at address in v0 */                        // 0x006c8a04: jalr $v0
    a2 = -1;                                                    // 0x006c8a08: addiu $a2, $zero, -1
    s1 = v0;                                                    // 0x006c8a0c: move $s1, $v0
    if (s1 != 0) goto label_0x6c89f8;                           // 0x006c8a10: bnez $s1, 0x6c89f8
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8a14: lw $a0, 0x5c($sp)
label_0x6c8a18:
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006c8a18: lw $v0, 0x4c($sp)
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006c8a1c: lw $a1, 0x48($sp)
    *(uint32_t*)(a1) = v0;                                      // 0x006c8a20: sw $v0, 0($a1)
    v0 = s1;                                                    // 0x006c8a24: move $v0, $s1
label_0x6c8a28:
    ra = *(int64_t*)((sp) + 0x100);                             // 0x006c8a28: ld $ra, 0x100($sp)
    fp = *(int64_t*)((sp) + 0xf0);                              // 0x006c8a2c: ld $fp, 0xf0($sp)
    s7 = *(int64_t*)((sp) + 0xe0);                              // 0x006c8a30: ld $s7, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006c8a34: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006c8a38: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006c8a3c: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006c8a40: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006c8a44: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006c8a48: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006c8a4c: ld $s0, 0x70($sp)
    return;                                                     // 0x006c8a50: jr $ra
    sp = sp + 0x110;                                            // 0x006c8a54: addiu $sp, $sp, 0x110
}