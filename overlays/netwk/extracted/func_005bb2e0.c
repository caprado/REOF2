void func_005bb2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bb2e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bb2e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bb2e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bb2ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005bb2f0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005bb2f4: sq $s0, 0($sp)
    if (s2 == 0) goto label_0x5bb318;                           // 0x005bb2f8: beqz $s2, 0x5bb318
    s1 = a1;                                                    // 0x005bb2fc: move $s1, $a1
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb300: lw $v0, 0x24($s2)
    if (v0 == 0) goto label_0x5bb31c;                           // 0x005bb304: beqz $v0, 0x5bb31c
    v0 = -2;                                                    // 0x005bb308: addiu $v0, $zero, -2
    v0 = *(int32_t*)(s2);                                       // 0x005bb30c: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x5bb324;                           // 0x005bb310: bnez $v0, 0x5bb324
    v0 = 4;                                                     // 0x005bb314: addiu $v0, $zero, 4
label_0x5bb318:
    v0 = -2;                                                    // 0x005bb318: addiu $v0, $zero, -2
label_0x5bb31c:
    goto label_0x5bb89c;                                        // 0x005bb31c: b 0x5bb89c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bb320: ld $ra, 0x30($sp)
label_0x5bb324:
    if (s1 != v0) goto label_0x5bb334;                          // 0x005bb324: bne $s1, $v0, 0x5bb334
    /* nop */                                                   // 0x005bb328: nop 
    goto label_0x5bb338;                                        // 0x005bb32c: b 0x5bb338
    s1 = -5;                                                    // 0x005bb330: addiu $s1, $zero, -5
label_0x5bb334:
    s1 = 0;                                                     // 0x005bb334: move $s1, $zero
label_0x5bb338:
    s0 = -5;                                                    // 0x005bb338: addiu $s0, $zero, -5
label_0x5bb33c:
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb33c: lw $a0, 0x24($s2)
    v0 = *(uint8_t*)(a0);                                       // 0x005bb340: lbu $v0, 0($a0)
    at = ((unsigned)v0 < (unsigned)0xe) ? 1 : 0;                // 0x005bb344: sltiu $at, $v0, 0xe
    if (at == 0) goto label_0x5bb894;                           // 0x005bb348: beqz $at, 0x5bb894
    v1 = 0x60 << 16;                                            // 0x005bb34c: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005bb350: sll $v0, $v0, 2
    v1 = 0x005f9730;  // v1 + -0x68d0                           // 0x005bb354: addiu $v1, $v1, -0x68d0
    v0 = v0 + v1;                                               // 0x005bb358: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005bb35c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005bb360: jr $v0
    /* nop */                                                   // 0x005bb364: nop 
label_0x5bb368:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb368: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb37c;                           // 0x005bb36c: bnez $v0, 0x5bb37c
    /* nop */                                                   // 0x005bb370: nop 
    goto label_0x5bb898;                                        // 0x005bb374: b 0x5bb898
    v0 = s0;                                                    // 0x005bb378: move $v0, $s0
label_0x5bb37c:
    v0 = v0 + -1;                                               // 0x005bb37c: addiu $v0, $v0, -1
    s0 = s1;                                                    // 0x005bb380: move $s0, $s1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb384: sw $v0, 4($s2)
    v1 = *(int64_t*)((s2) + 8);                                 // 0x005bb388: ld $v1, 8($s2)
    v0 = 8;                                                     // 0x005bb38c: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x005bb390: daddiu $v1, $v1, 1
    *(uint64_t*)((s2) + 8) = v1;                                // 0x005bb394: sd $v1, 8($s2)
    a0 = *(int32_t*)(s2);                                       // 0x005bb398: lw $a0, 0($s2)
    v1 = a0 + 1;                                                // 0x005bb39c: addiu $v1, $a0, 1
    *(uint32_t*)(s2) = v1;                                      // 0x005bb3a0: sw $v1, 0($s2)
    a1 = *(uint8_t*)(a0);                                       // 0x005bb3a4: lbu $a1, 0($a0)
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb3a8: lw $a0, 0x24($s2)
    v1 = a1 & 0xf;                                              // 0x005bb3ac: andi $v1, $a1, 0xf
    if (v1 == v0) goto label_0x5bb3e0;                          // 0x005bb3b0: beq $v1, $v0, 0x5bb3e0
    *(uint32_t*)((a0) + 8) = a1;                                // 0x005bb3b4: sw $a1, 8($a0)
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb3b8: lw $a0, 0x24($s2)
    a1 = 0xd;                                                   // 0x005bb3bc: addiu $a1, $zero, 0xd
    v0 = 0x60 << 16;                                            // 0x005bb3c0: lui $v0, 0x60
    v1 = 5;                                                     // 0x005bb3c4: addiu $v1, $zero, 5
    v0 = 0x005f96a0;  // v0 + -0x6960                           // 0x005bb3c8: addiu $v0, $v0, -0x6960
    *(uint8_t*)(a0) = a1;                                       // 0x005bb3cc: sb $a1, 0($a0)
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bb3d0: sw $v0, 0x20($s2)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb3d4: lw $v0, 0x24($s2)
    goto label_0x5bb33c;                                        // 0x005bb3d8: b 0x5bb33c
    *(uint32_t*)((v0) + 8) = v1;                                // 0x005bb3dc: sw $v1, 8($v0)
label_0x5bb3e0:
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb3e0: lw $a0, 0x24($s2)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x005bb3e4: lw $v1, 8($a0)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x005bb3e8: lw $v0, 0x1c($a0)
    v1 = (unsigned)v1 >> 4;                                     // 0x005bb3ec: srl $v1, $v1, 4
    v1 = v1 + 8;                                                // 0x005bb3f0: addiu $v1, $v1, 8
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005bb3f4: sltu $at, $v0, $v1
    if (at == 0) goto label_0x5bb424;                           // 0x005bb3f8: beqz $at, 0x5bb424
    v0 = 1;                                                     // 0x005bb3fc: addiu $v0, $zero, 1
    v1 = 0xd;                                                   // 0x005bb400: addiu $v1, $zero, 0xd
    v0 = 0x60 << 16;                                            // 0x005bb404: lui $v0, 0x60
    *(uint8_t*)(a0) = v1;                                       // 0x005bb408: sb $v1, 0($a0)
    v0 = 0x005f96c0;  // v0 + -0x6940                           // 0x005bb40c: addiu $v0, $v0, -0x6940
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bb410: sw $v0, 0x20($s2)
    v1 = 5;                                                     // 0x005bb414: addiu $v1, $zero, 5
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb418: lw $v0, 0x24($s2)
    goto label_0x5bb33c;                                        // 0x005bb41c: b 0x5bb33c
    *(uint32_t*)((v0) + 8) = v1;                                // 0x005bb420: sw $v1, 8($v0)
label_0x5bb424:
    *(uint8_t*)(a0) = v0;                                       // 0x005bb424: sb $v0, 0($a0)
label_0x5bb428:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb428: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb43c;                           // 0x005bb42c: bnez $v0, 0x5bb43c
    /* nop */                                                   // 0x005bb430: nop 
    goto label_0x5bb898;                                        // 0x005bb434: b 0x5bb898
    v0 = s0;                                                    // 0x005bb438: move $v0, $s0
label_0x5bb43c:
    v0 = v0 + -1;                                               // 0x005bb43c: addiu $v0, $v0, -1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb440: sw $v0, 4($s2)
    v1 = *(int64_t*)((s2) + 8);                                 // 0x005bb444: ld $v1, 8($s2)
    v0 = 0x1f;                                                  // 0x005bb448: addiu $v0, $zero, 0x1f
    v1 = v1 + 1;                                                // 0x005bb44c: daddiu $v1, $v1, 1
    *(uint64_t*)((s2) + 8) = v1;                                // 0x005bb450: sd $v1, 8($s2)
    a0 = *(int32_t*)(s2);                                       // 0x005bb454: lw $a0, 0($s2)
    v1 = a0 + 1;                                                // 0x005bb458: addiu $v1, $a0, 1
    *(uint32_t*)(s2) = v1;                                      // 0x005bb45c: sw $v1, 0($s2)
    a1 = *(int32_t*)((s2) + 0x24);                              // 0x005bb460: lw $a1, 0x24($s2)
    a0 = *(uint8_t*)(a0);                                       // 0x005bb464: lbu $a0, 0($a0)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x005bb468: lw $v1, 8($a1)
    v1 = v1 << 8;                                               // 0x005bb46c: sll $v1, $v1, 8
    v1 = v1 + a0;                                               // 0x005bb470: addu $v1, $v1, $a0
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x005bb474: divu $zero, $v1, $v0
    /* nop */                                                   // 0x005bb478: nop 
    /* nop */                                                   // 0x005bb47c: nop 
    v0 = hi;                                                    // 0x005bb480: mfhi $v0
    if (v0 == 0) goto label_0x5bb4b0;                           // 0x005bb484: beqz $v0, 0x5bb4b0
    s0 = s1;                                                    // 0x005bb488: move $s0, $s1
    v1 = 0xd;                                                   // 0x005bb48c: addiu $v1, $zero, 0xd
    v0 = 0x60 << 16;                                            // 0x005bb490: lui $v0, 0x60
    *(uint8_t*)(a1) = v1;                                       // 0x005bb494: sb $v1, 0($a1)
    v0 = 0x005f96e0;  // v0 + -0x6920                           // 0x005bb498: addiu $v0, $v0, -0x6920
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bb49c: sw $v0, 0x20($s2)
    v1 = 5;                                                     // 0x005bb4a0: addiu $v1, $zero, 5
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb4a4: lw $v0, 0x24($s2)
    goto label_0x5bb33c;                                        // 0x005bb4a8: b 0x5bb33c
    *(uint32_t*)((v0) + 8) = v1;                                // 0x005bb4ac: sw $v1, 8($v0)
label_0x5bb4b0:
    v0 = a0 & 0x20;                                             // 0x005bb4b0: andi $v0, $a0, 0x20
    if (v0 != 0) goto label_0x5bb4c8;                           // 0x005bb4b4: bnez $v0, 0x5bb4c8
    v0 = 2;                                                     // 0x005bb4b8: addiu $v0, $zero, 2
    v0 = 7;                                                     // 0x005bb4bc: addiu $v0, $zero, 7
    goto label_0x5bb33c;                                        // 0x005bb4c0: b 0x5bb33c
    *(uint8_t*)(a1) = v0;                                       // 0x005bb4c4: sb $v0, 0($a1)
label_0x5bb4c8:
    *(uint8_t*)(a1) = v0;                                       // 0x005bb4c8: sb $v0, 0($a1)
label_0x5bb4cc:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb4cc: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb4e0;                           // 0x005bb4d0: bnez $v0, 0x5bb4e0
    /* nop */                                                   // 0x005bb4d4: nop 
    goto label_0x5bb898;                                        // 0x005bb4d8: b 0x5bb898
    v0 = s0;                                                    // 0x005bb4dc: move $v0, $s0
label_0x5bb4e0:
    v0 = v0 + -1;                                               // 0x005bb4e0: addiu $v0, $v0, -1
    v1 = 3;                                                     // 0x005bb4e4: addiu $v1, $zero, 3
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb4e8: sw $v0, 4($s2)
    s0 = s1;                                                    // 0x005bb4ec: move $s0, $s1
    v0 = *(int64_t*)((s2) + 8);                                 // 0x005bb4f0: ld $v0, 8($s2)
    v0 = v0 + 1;                                                // 0x005bb4f4: daddiu $v0, $v0, 1
    *(uint64_t*)((s2) + 8) = v0;                                // 0x005bb4f8: sd $v0, 8($s2)
    a0 = *(int32_t*)(s2);                                       // 0x005bb4fc: lw $a0, 0($s2)
    v0 = a0 + 1;                                                // 0x005bb500: addiu $v0, $a0, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005bb504: sw $v0, 0($s2)
    a0 = *(uint8_t*)(a0);                                       // 0x005bb508: lbu $a0, 0($a0)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb50c: lw $v0, 0x24($s2)
    a0 = a0 << 0x18;  // 64-bit                                 // 0x005bb510: dsll $a0, $a0, 0x18
    *(uint64_t*)((v0) + 0x10) = a0;                             // 0x005bb514: sd $a0, 0x10($v0)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb518: lw $v0, 0x24($s2)
    *(uint8_t*)(v0) = v1;                                       // 0x005bb51c: sb $v1, 0($v0)
label_0x5bb520:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb520: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb534;                           // 0x005bb524: bnez $v0, 0x5bb534
    /* nop */                                                   // 0x005bb528: nop 
    goto label_0x5bb898;                                        // 0x005bb52c: b 0x5bb898
    v0 = s0;                                                    // 0x005bb530: move $v0, $s0
label_0x5bb534:
    v0 = v0 + -1;                                               // 0x005bb534: addiu $v0, $v0, -1
    v1 = 4;                                                     // 0x005bb538: addiu $v1, $zero, 4
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb53c: sw $v0, 4($s2)
    s0 = s1;                                                    // 0x005bb540: move $s0, $s1
    v0 = *(int64_t*)((s2) + 8);                                 // 0x005bb544: ld $v0, 8($s2)
    v0 = v0 + 1;                                                // 0x005bb548: daddiu $v0, $v0, 1
    *(uint64_t*)((s2) + 8) = v0;                                // 0x005bb54c: sd $v0, 8($s2)
    a0 = *(int32_t*)(s2);                                       // 0x005bb550: lw $a0, 0($s2)
    v0 = a0 + 1;                                                // 0x005bb554: addiu $v0, $a0, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005bb558: sw $v0, 0($s2)
    v0 = *(uint8_t*)(a0);                                       // 0x005bb55c: lbu $v0, 0($a0)
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb560: lw $a0, 0x24($s2)
    a1 = v0 << 0x10;  // 64-bit                                 // 0x005bb564: dsll $a1, $v0, 0x10
    v0 = *(int64_t*)((a0) + 0x10);                              // 0x005bb568: ld $v0, 0x10($a0)
    v0 = v0 + a1;  // 64-bit                                    // 0x005bb56c: daddu $v0, $v0, $a1
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x005bb570: sd $v0, 0x10($a0)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb574: lw $v0, 0x24($s2)
    *(uint8_t*)(v0) = v1;                                       // 0x005bb578: sb $v1, 0($v0)
label_0x5bb57c:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb57c: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb590;                           // 0x005bb580: bnez $v0, 0x5bb590
    /* nop */                                                   // 0x005bb584: nop 
    goto label_0x5bb898;                                        // 0x005bb588: b 0x5bb898
    v0 = s0;                                                    // 0x005bb58c: move $v0, $s0
label_0x5bb590:
    v0 = v0 + -1;                                               // 0x005bb590: addiu $v0, $v0, -1
    v1 = 5;                                                     // 0x005bb594: addiu $v1, $zero, 5
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb598: sw $v0, 4($s2)
    s0 = s1;                                                    // 0x005bb59c: move $s0, $s1
    v0 = *(int64_t*)((s2) + 8);                                 // 0x005bb5a0: ld $v0, 8($s2)
    v0 = v0 + 1;                                                // 0x005bb5a4: daddiu $v0, $v0, 1
    *(uint64_t*)((s2) + 8) = v0;                                // 0x005bb5a8: sd $v0, 8($s2)
    a0 = *(int32_t*)(s2);                                       // 0x005bb5ac: lw $a0, 0($s2)
    v0 = a0 + 1;                                                // 0x005bb5b0: addiu $v0, $a0, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005bb5b4: sw $v0, 0($s2)
    v0 = *(uint8_t*)(a0);                                       // 0x005bb5b8: lbu $v0, 0($a0)
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb5bc: lw $a0, 0x24($s2)
    a1 = v0 << 8;  // 64-bit                                    // 0x005bb5c0: dsll $a1, $v0, 8
    v0 = *(int64_t*)((a0) + 0x10);                              // 0x005bb5c4: ld $v0, 0x10($a0)
    v0 = v0 + a1;  // 64-bit                                    // 0x005bb5c8: daddu $v0, $v0, $a1
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x005bb5cc: sd $v0, 0x10($a0)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb5d0: lw $v0, 0x24($s2)
    *(uint8_t*)(v0) = v1;                                       // 0x005bb5d4: sb $v1, 0($v0)
label_0x5bb5d8:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb5d8: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb5ec;                           // 0x005bb5dc: bnez $v0, 0x5bb5ec
    /* nop */                                                   // 0x005bb5e0: nop 
    goto label_0x5bb898;                                        // 0x005bb5e4: b 0x5bb898
    v0 = s0;                                                    // 0x005bb5e8: move $v0, $s0
label_0x5bb5ec:
    v0 = v0 + -1;                                               // 0x005bb5ec: addiu $v0, $v0, -1
    a0 = 6;                                                     // 0x005bb5f0: addiu $a0, $zero, 6
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb5f4: sw $v0, 4($s2)
    v1 = *(int64_t*)((s2) + 8);                                 // 0x005bb5f8: ld $v1, 8($s2)
    v0 = 2;                                                     // 0x005bb5fc: addiu $v0, $zero, 2
    v1 = v1 + 1;                                                // 0x005bb600: daddiu $v1, $v1, 1
    *(uint64_t*)((s2) + 8) = v1;                                // 0x005bb604: sd $v1, 8($s2)
    a1 = *(int32_t*)(s2);                                       // 0x005bb608: lw $a1, 0($s2)
    v1 = a1 + 1;                                                // 0x005bb60c: addiu $v1, $a1, 1
    *(uint32_t*)(s2) = v1;                                      // 0x005bb610: sw $v1, 0($s2)
    a2 = *(int32_t*)((s2) + 0x24);                              // 0x005bb614: lw $a2, 0x24($s2)
    a1 = *(uint8_t*)(a1);                                       // 0x005bb618: lbu $a1, 0($a1)
    v1 = *(int64_t*)((a2) + 0x10);                              // 0x005bb61c: ld $v1, 0x10($a2)
    v1 = v1 + a1;  // 64-bit                                    // 0x005bb620: daddu $v1, $v1, $a1
    *(uint64_t*)((a2) + 0x10) = v1;                             // 0x005bb624: sd $v1, 0x10($a2)
    v1 = *(int32_t*)((s2) + 0x24);                              // 0x005bb628: lw $v1, 0x24($s2)
    v1 = *(int64_t*)((v1) + 0x10);                              // 0x005bb62c: ld $v1, 0x10($v1)
    *(uint64_t*)((s2) + 0x38) = v1;                             // 0x005bb630: sd $v1, 0x38($s2)
    v1 = *(int32_t*)((s2) + 0x24);                              // 0x005bb634: lw $v1, 0x24($s2)
    goto label_0x5bb898;                                        // 0x005bb638: b 0x5bb898
    *(uint8_t*)(v1) = a0;                                       // 0x005bb63c: sb $a0, 0($v1)
label_0x5bb640:
    v0 = 0xd;                                                   // 0x005bb640: addiu $v0, $zero, 0xd
    v1 = 0x60 << 16;                                            // 0x005bb644: lui $v1, 0x60
    *(uint8_t*)(a0) = v0;                                       // 0x005bb648: sb $v0, 0($a0)
    v1 = 0x005f9700;  // v1 + -0x6900                           // 0x005bb64c: addiu $v1, $v1, -0x6900
    *(uint32_t*)((s2) + 0x20) = v1;                             // 0x005bb650: sw $v1, 0x20($s2)
    v0 = -2;                                                    // 0x005bb654: addiu $v0, $zero, -2
    v1 = *(int32_t*)((s2) + 0x24);                              // 0x005bb658: lw $v1, 0x24($s2)
    goto label_0x5bb898;                                        // 0x005bb65c: b 0x5bb898
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x005bb660: sw $zero, 8($v1)
label_0x5bb664:
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x005bb664: lw $a0, 0x20($a0)
    a2 = s0;                                                    // 0x005bb668: move $a2, $s0
    func_005b9120();  // 5b9120                                 // 0x005bb66c: jal 0x5b9120
    a1 = s2;                                                    // 0x005bb670: move $a1, $s2
    s0 = v0;                                                    // 0x005bb674: move $s0, $v0
    v0 = -3;                                                    // 0x005bb678: addiu $v0, $zero, -3
    if (s0 != v0) goto label_0x5bb69c;                          // 0x005bb67c: bne $s0, $v0, 0x5bb69c
    /* nop */                                                   // 0x005bb680: nop 
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb684: lw $v0, 0x24($s2)
    v1 = 0xd;                                                   // 0x005bb688: addiu $v1, $zero, 0xd
    *(uint8_t*)(v0) = v1;                                       // 0x005bb68c: sb $v1, 0($v0)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb690: lw $v0, 0x24($s2)
    goto label_0x5bb33c;                                        // 0x005bb694: b 0x5bb33c
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x005bb698: sw $zero, 8($v0)
label_0x5bb69c:
    if (s0 != 0) goto label_0x5bb6a8;                           // 0x005bb69c: bnez $s0, 0x5bb6a8
    v0 = 1;                                                     // 0x005bb6a0: addiu $v0, $zero, 1
    s0 = s1;                                                    // 0x005bb6a4: move $s0, $s1
label_0x5bb6a8:
    if (s0 == v0) goto label_0x5bb6b8;                          // 0x005bb6a8: beq $s0, $v0, 0x5bb6b8
    /* nop */                                                   // 0x005bb6ac: nop 
    goto label_0x5bb898;                                        // 0x005bb6b0: b 0x5bb898
    v0 = s0;                                                    // 0x005bb6b4: move $v0, $s0
label_0x5bb6b8:
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb6b8: lw $v0, 0x24($s2)
    a1 = s2;                                                    // 0x005bb6bc: move $a1, $s2
    s0 = s1;                                                    // 0x005bb6c0: move $s0, $s1
    a0 = *(int32_t*)((v0) + 0x20);                              // 0x005bb6c4: lw $a0, 0x20($v0)
    func_005b8f50();  // 5b8f50                                 // 0x005bb6c8: jal 0x5b8f50
    a2 = v0 + 8;                                                // 0x005bb6cc: addiu $a2, $v0, 8
    v1 = *(int32_t*)((s2) + 0x24);                              // 0x005bb6d0: lw $v1, 0x24($s2)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x005bb6d4: lw $v0, 0x18($v1)
    if (v0 == 0) goto label_0x5bb6ec;                           // 0x005bb6d8: beqz $v0, 0x5bb6ec
    v0 = 8;                                                     // 0x005bb6dc: addiu $v0, $zero, 8
    v0 = 0xc;                                                   // 0x005bb6e0: addiu $v0, $zero, 0xc
    goto label_0x5bb33c;                                        // 0x005bb6e4: b 0x5bb33c
    *(uint8_t*)(v1) = v0;                                       // 0x005bb6e8: sb $v0, 0($v1)
label_0x5bb6ec:
    *(uint8_t*)(v1) = v0;                                       // 0x005bb6ec: sb $v0, 0($v1)
label_0x5bb6f0:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb6f0: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb704;                           // 0x005bb6f4: bnez $v0, 0x5bb704
    /* nop */                                                   // 0x005bb6f8: nop 
    goto label_0x5bb898;                                        // 0x005bb6fc: b 0x5bb898
    v0 = s0;                                                    // 0x005bb700: move $v0, $s0
label_0x5bb704:
    v0 = v0 + -1;                                               // 0x005bb704: addiu $v0, $v0, -1
    v1 = 9;                                                     // 0x005bb708: addiu $v1, $zero, 9
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb70c: sw $v0, 4($s2)
    s0 = s1;                                                    // 0x005bb710: move $s0, $s1
    v0 = *(int64_t*)((s2) + 8);                                 // 0x005bb714: ld $v0, 8($s2)
    v0 = v0 + 1;                                                // 0x005bb718: daddiu $v0, $v0, 1
    *(uint64_t*)((s2) + 8) = v0;                                // 0x005bb71c: sd $v0, 8($s2)
    a0 = *(int32_t*)(s2);                                       // 0x005bb720: lw $a0, 0($s2)
    v0 = a0 + 1;                                                // 0x005bb724: addiu $v0, $a0, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005bb728: sw $v0, 0($s2)
    a0 = *(uint8_t*)(a0);                                       // 0x005bb72c: lbu $a0, 0($a0)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb730: lw $v0, 0x24($s2)
    a0 = a0 << 0x18;  // 64-bit                                 // 0x005bb734: dsll $a0, $a0, 0x18
    *(uint64_t*)((v0) + 0x10) = a0;                             // 0x005bb738: sd $a0, 0x10($v0)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb73c: lw $v0, 0x24($s2)
    *(uint8_t*)(v0) = v1;                                       // 0x005bb740: sb $v1, 0($v0)
label_0x5bb744:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb744: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb758;                           // 0x005bb748: bnez $v0, 0x5bb758
    /* nop */                                                   // 0x005bb74c: nop 
    goto label_0x5bb898;                                        // 0x005bb750: b 0x5bb898
    v0 = s0;                                                    // 0x005bb754: move $v0, $s0
label_0x5bb758:
    v0 = v0 + -1;                                               // 0x005bb758: addiu $v0, $v0, -1
    v1 = 0xa;                                                   // 0x005bb75c: addiu $v1, $zero, 0xa
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb760: sw $v0, 4($s2)
    s0 = s1;                                                    // 0x005bb764: move $s0, $s1
    v0 = *(int64_t*)((s2) + 8);                                 // 0x005bb768: ld $v0, 8($s2)
    v0 = v0 + 1;                                                // 0x005bb76c: daddiu $v0, $v0, 1
    *(uint64_t*)((s2) + 8) = v0;                                // 0x005bb770: sd $v0, 8($s2)
    a0 = *(int32_t*)(s2);                                       // 0x005bb774: lw $a0, 0($s2)
    v0 = a0 + 1;                                                // 0x005bb778: addiu $v0, $a0, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005bb77c: sw $v0, 0($s2)
    v0 = *(uint8_t*)(a0);                                       // 0x005bb780: lbu $v0, 0($a0)
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb784: lw $a0, 0x24($s2)
    a1 = v0 << 0x10;  // 64-bit                                 // 0x005bb788: dsll $a1, $v0, 0x10
    v0 = *(int64_t*)((a0) + 0x10);                              // 0x005bb78c: ld $v0, 0x10($a0)
    v0 = v0 + a1;  // 64-bit                                    // 0x005bb790: daddu $v0, $v0, $a1
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x005bb794: sd $v0, 0x10($a0)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb798: lw $v0, 0x24($s2)
    *(uint8_t*)(v0) = v1;                                       // 0x005bb79c: sb $v1, 0($v0)
label_0x5bb7a0:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb7a0: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb7b4;                           // 0x005bb7a4: bnez $v0, 0x5bb7b4
    /* nop */                                                   // 0x005bb7a8: nop 
    goto label_0x5bb898;                                        // 0x005bb7ac: b 0x5bb898
    v0 = s0;                                                    // 0x005bb7b0: move $v0, $s0
label_0x5bb7b4:
    v0 = v0 + -1;                                               // 0x005bb7b4: addiu $v0, $v0, -1
    v1 = 0xb;                                                   // 0x005bb7b8: addiu $v1, $zero, 0xb
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb7bc: sw $v0, 4($s2)
    s0 = s1;                                                    // 0x005bb7c0: move $s0, $s1
    v0 = *(int64_t*)((s2) + 8);                                 // 0x005bb7c4: ld $v0, 8($s2)
    v0 = v0 + 1;                                                // 0x005bb7c8: daddiu $v0, $v0, 1
    *(uint64_t*)((s2) + 8) = v0;                                // 0x005bb7cc: sd $v0, 8($s2)
    a0 = *(int32_t*)(s2);                                       // 0x005bb7d0: lw $a0, 0($s2)
    v0 = a0 + 1;                                                // 0x005bb7d4: addiu $v0, $a0, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005bb7d8: sw $v0, 0($s2)
    v0 = *(uint8_t*)(a0);                                       // 0x005bb7dc: lbu $v0, 0($a0)
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb7e0: lw $a0, 0x24($s2)
    a1 = v0 << 8;  // 64-bit                                    // 0x005bb7e4: dsll $a1, $v0, 8
    v0 = *(int64_t*)((a0) + 0x10);                              // 0x005bb7e8: ld $v0, 0x10($a0)
    v0 = v0 + a1;  // 64-bit                                    // 0x005bb7ec: daddu $v0, $v0, $a1
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x005bb7f0: sd $v0, 0x10($a0)
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb7f4: lw $v0, 0x24($s2)
    *(uint8_t*)(v0) = v1;                                       // 0x005bb7f8: sb $v1, 0($v0)
label_0x5bb7fc:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x005bb7fc: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x5bb810;                           // 0x005bb800: bnez $v0, 0x5bb810
    /* nop */                                                   // 0x005bb804: nop 
    goto label_0x5bb898;                                        // 0x005bb808: b 0x5bb898
    v0 = s0;                                                    // 0x005bb80c: move $v0, $s0
label_0x5bb810:
    v0 = v0 + -1;                                               // 0x005bb810: addiu $v0, $v0, -1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x005bb814: sw $v0, 4($s2)
    v0 = *(int64_t*)((s2) + 8);                                 // 0x005bb818: ld $v0, 8($s2)
    v0 = v0 + 1;                                                // 0x005bb81c: daddiu $v0, $v0, 1
    *(uint64_t*)((s2) + 8) = v0;                                // 0x005bb820: sd $v0, 8($s2)
    v1 = *(int32_t*)(s2);                                       // 0x005bb824: lw $v1, 0($s2)
    v0 = v1 + 1;                                                // 0x005bb828: addiu $v0, $v1, 1
    *(uint32_t*)(s2) = v0;                                      // 0x005bb82c: sw $v0, 0($s2)
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb830: lw $a0, 0x24($s2)
    v1 = *(uint8_t*)(v1);                                       // 0x005bb834: lbu $v1, 0($v1)
    v0 = *(int64_t*)((a0) + 0x10);                              // 0x005bb838: ld $v0, 0x10($a0)
    v0 = v0 + v1;  // 64-bit                                    // 0x005bb83c: daddu $v0, $v0, $v1
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x005bb840: sd $v0, 0x10($a0)
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb844: lw $a0, 0x24($s2)
    v1 = *(int64_t*)((a0) + 8);                                 // 0x005bb848: ld $v1, 8($a0)
    v0 = *(int64_t*)((a0) + 0x10);                              // 0x005bb84c: ld $v0, 0x10($a0)
    if (v1 == v0) goto label_0x5bb87c;                          // 0x005bb850: beq $v1, $v0, 0x5bb87c
    s0 = s1;                                                    // 0x005bb854: move $s0, $s1
    v1 = 0xd;                                                   // 0x005bb858: addiu $v1, $zero, 0xd
    v0 = 0x60 << 16;                                            // 0x005bb85c: lui $v0, 0x60
    *(uint8_t*)(a0) = v1;                                       // 0x005bb860: sb $v1, 0($a0)
    v0 = 0x005f9710;  // v0 + -0x68f0                           // 0x005bb864: addiu $v0, $v0, -0x68f0
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bb868: sw $v0, 0x20($s2)
    v1 = 5;                                                     // 0x005bb86c: addiu $v1, $zero, 5
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x005bb870: lw $v0, 0x24($s2)
    goto label_0x5bb33c;                                        // 0x005bb874: b 0x5bb33c
    *(uint32_t*)((v0) + 8) = v1;                                // 0x005bb878: sw $v1, 8($v0)
label_0x5bb87c:
    v0 = 0xc;                                                   // 0x005bb87c: addiu $v0, $zero, 0xc
    *(uint8_t*)(a0) = v0;                                       // 0x005bb880: sb $v0, 0($a0)
label_0x5bb884:
    goto label_0x5bb898;                                        // 0x005bb884: b 0x5bb898
    v0 = 1;                                                     // 0x005bb888: addiu $v0, $zero, 1
label_0x5bb88c:
    goto label_0x5bb898;                                        // 0x005bb88c: b 0x5bb898
    v0 = -3;                                                    // 0x005bb890: addiu $v0, $zero, -3
label_0x5bb894:
    v0 = -2;                                                    // 0x005bb894: addiu $v0, $zero, -2
label_0x5bb898:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bb898: ld $ra, 0x30($sp)
label_0x5bb89c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bb89c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bb8a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bb8a4: lq $s0, 0($sp)
    return;                                                     // 0x005bb8a8: jr $ra
    sp = sp + 0x40;                                             // 0x005bb8ac: addiu $sp, $sp, 0x40
}