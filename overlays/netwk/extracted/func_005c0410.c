void func_005c0410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c0410: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c0414: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c0418: sq $s0, 0($sp)
    a2 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c041c: lw $a2, -0x5c20($gp)
    a0 = *(uint8_t*)((a2) + 0x2c);                              // 0x005c0420: lbu $a0, 0x2c($a2)
    at = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x005c0424: sltiu $at, $a0, 6
    if (at == 0) goto label_0x5c0734;                           // 0x005c0428: beqz $at, 0x5c0734
    a1 = a2 + 0x2c;                                             // 0x005c042c: addiu $a1, $a2, 0x2c
    v1 = 0x60 << 16;                                            // 0x005c0430: lui $v1, 0x60
    v0 = a0 << 2;                                               // 0x005c0434: sll $v0, $a0, 2
    v1 = 0x005fc3f0;  // v1 + -0x3c10                           // 0x005c0438: addiu $v1, $v1, -0x3c10
    v0 = v0 + v1;                                               // 0x005c043c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c0440: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005c0444: jr $v0
    /* nop */                                                   // 0x005c0448: nop 
label_0x5c044c:
    v0 = a0 + 1;                                                // 0x005c044c: addiu $v0, $a0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x005c0450: sb $v0, 0($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0454: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x25) = 0;                               // 0x005c0458: sb $zero, 0x25($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c045c: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x24) = 0;                               // 0x005c0460: sb $zero, 0x24($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0464: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x27) = 0;                               // 0x005c0468: sb $zero, 0x27($v0)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c046c: lw $v1, -0x5c20($gp)
    v0 = *(uint8_t*)((v1) + 0x26);                              // 0x005c0470: lbu $v0, 0x26($v1)
    *(uint8_t*)((v1) + 0x2f) = v0;                              // 0x005c0474: sb $v0, 0x2f($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0478: lw $v0, -0x5c20($gp)
    func_005c81d0();  // 5c81d0                                 // 0x005c047c: jal 0x5c81d0
    a0 = v0 + 0x10d8;                                           // 0x005c0480: addiu $a0, $v0, 0x10d8
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0484: lw $v1, -0x5c20($gp)
    v0 = 1 << 16;                                               // 0x005c0488: lui $v0, 1
    a1 = 0;                                                     // 0x005c048c: move $a1, $zero
    a2 = 0x00019d40;  // v0 | 0x9d40                            // 0x005c0490: ori $a2, $v0, 0x9d40
    func_00107c70();  // 107c70                                 // 0x005c0494: jal 0x107c70
    a0 = v1 + 0x1180;                                           // 0x005c0498: addiu $a0, $v1, 0x1180
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c049c: lw $v0, -0x5c20($gp)
    a1 = 0;                                                     // 0x005c04a0: move $a1, $zero
    a2 = 0x258;                                                 // 0x005c04a4: addiu $a2, $zero, 0x258
    func_00107c70();  // 107c70                                 // 0x005c04a8: jal 0x107c70
    a0 = v0 + 0x258;                                            // 0x005c04ac: addiu $a0, $v0, 0x258
label_0x5c04b0:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c04b0: lw $v0, -0x5c20($gp)
    func_005c81f0();  // 5c81f0                                 // 0x005c04b4: jal 0x5c81f0
    a0 = v0 + 0x10d8;                                           // 0x005c04b8: addiu $a0, $v0, 0x10d8
    if (v0 < 0) goto label_0x5c0734;                            // 0x005c04bc: bltz $v0, 0x5c0734
    /* nop */                                                   // 0x005c04c0: nop 
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c04c4: lw $a1, -0x5c20($gp)
    a0 = *(uint8_t*)((a1) + 0x10da);                            // 0x005c04c8: lbu $a0, 0x10da($a1)
    v1 = *(uint8_t*)((a1) + 0x10db);                            // 0x005c04cc: lbu $v1, 0x10db($a1)
    v0 = *(uint8_t*)((a1) + 0x25);                              // 0x005c04d0: lbu $v0, 0x25($a1)
    v1 = a0 | v1;                                               // 0x005c04d4: or $v1, $a0, $v1
    v1 = v1 >> 1;                                               // 0x005c04d8: sra $v1, $v1, 1
    v1 = v1 & 3;                                                // 0x005c04dc: andi $v1, $v1, 3
    v0 = v0 | v1;                                               // 0x005c04e0: or $v0, $v0, $v1
    *(uint8_t*)((a1) + 0x25) = v0;                              // 0x005c04e4: sb $v0, 0x25($a1)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c04e8: lw $v1, -0x5c20($gp)
    v0 = *(uint8_t*)((v1) + 0x25);                              // 0x005c04ec: lbu $v0, 0x25($v1)
    if (v0 == 0) goto label_0x5c0500;                           // 0x005c04f0: beqz $v0, 0x5c0500
    v0 = 2;                                                     // 0x005c04f4: addiu $v0, $zero, 2
    goto label_0x5c0734;                                        // 0x005c04f8: b 0x5c0734
    *(uint8_t*)((v1) + 0x2c) = v0;                              // 0x005c04fc: sb $v0, 0x2c($v1)
label_0x5c0500:
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x005c0500: sb $zero, 0x2c($v1)
    goto label_0x5c0738;                                        // 0x005c0504: b 0x5c0738
    v0 = -2;                                                    // 0x005c0508: addiu $v0, $zero, -2
label_0x5c050c:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c050c: lw $v1, -0x5c20($gp)
    v0 = 1;                                                     // 0x005c0510: addiu $v0, $zero, 1
    a1 = *(uint8_t*)((v1) + 0x2f);                              // 0x005c0514: lbu $a1, 0x2f($v1)
    a0 = v1 + 0x2f;                                             // 0x005c0518: addiu $a0, $v1, 0x2f
    v1 = *(uint8_t*)((v1) + 0x25);                              // 0x005c051c: lbu $v1, 0x25($v1)
    v0 = v0 << a1;                                              // 0x005c0520: sllv $v0, $v0, $a1
    v0 = v1 & v0;                                               // 0x005c0524: and $v0, $v1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005c0528: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005c052c: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5c0564;                           // 0x005c0530: beqz $v0, 0x5c0564
    v1 = a1 + 1;                                                // 0x005c0534: addiu $v1, $a1, 1
    if (v1 >= 0) goto label_0x5c054c;                           // 0x005c0538: bgez $v1, 0x5c054c
    v0 = v1 & 1;                                                // 0x005c053c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5c054c;                           // 0x005c0540: beqz $v0, 0x5c054c
    /* nop */                                                   // 0x005c0544: nop 
    v0 = v0 + -2;                                               // 0x005c0548: addiu $v0, $v0, -2
label_0x5c054c:
    *(uint8_t*)(a0) = v0;                                       // 0x005c054c: sb $v0, 0($a0)
    a2 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0550: lw $a2, -0x5c20($gp)
    a1 = *(uint8_t*)((a2) + 0x2f);                              // 0x005c0554: lbu $a1, 0x2f($a2)
    v0 = *(uint8_t*)((a2) + 0x26);                              // 0x005c0558: lbu $v0, 0x26($a2)
    if (a1 != v0) goto label_0x5c050c;                          // 0x005c055c: bne $a1, $v0, 0x5c050c
    /* nop */                                                   // 0x005c0560: nop 
label_0x5c0564:
    v1 = *(uint8_t*)((a2) + 0x2c);                              // 0x005c0564: lbu $v1, 0x2c($a2)
    v0 = 3;                                                     // 0x005c0568: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5c05a8;                          // 0x005c056c: bne $v1, $v0, 0x5c05a8
    a0 = a2 + 0x2c;                                             // 0x005c0570: addiu $a0, $a2, 0x2c
    v0 = *(uint8_t*)((a2) + 0x26);                              // 0x005c0574: lbu $v0, 0x26($a2)
    if (a1 != v0) goto label_0x5c05ac;                          // 0x005c0578: bne $a1, $v0, 0x5c05ac
    v0 = 4;                                                     // 0x005c057c: addiu $v0, $zero, 4
    *(uint8_t*)(a0) = 0;                                        // 0x005c0580: sb $zero, 0($a0)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0584: lw $v1, -0x5c20($gp)
    v0 = *(uint8_t*)((v1) + 0x2f);                              // 0x005c0588: lbu $v0, 0x2f($v1)
    *(uint8_t*)((v1) + 0x26) = v0;                              // 0x005c058c: sb $v0, 0x26($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0590: lw $v0, -0x5c20($gp)
    a1 = *(uint8_t*)((v0) + 0x2f);                              // 0x005c0594: lbu $a1, 0x2f($v0)
    func_005c84d0();  // 5c84d0                                 // 0x005c0598: jal 0x5c84d0
    a0 = v0 + 0x10d8;                                           // 0x005c059c: addiu $a0, $v0, 0x10d8
    goto label_0x5c0738;                                        // 0x005c05a0: b 0x5c0738
    v0 = -1;                                                    // 0x005c05a4: addiu $v0, $zero, -1
label_0x5c05a8:
    v0 = 4;                                                     // 0x005c05a8: addiu $v0, $zero, 4
label_0x5c05ac:
    *(uint8_t*)(a0) = v0;                                       // 0x005c05ac: sb $v0, 0($a0)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c05b0: lw $v1, -0x5c20($gp)
    v0 = *(uint8_t*)((v1) + 0x2f);                              // 0x005c05b4: lbu $v0, 0x2f($v1)
    *(uint8_t*)((v1) + 0x26) = v0;                              // 0x005c05b8: sb $v0, 0x26($v1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c05bc: lw $v0, -0x5c20($gp)
    a1 = *(uint8_t*)((v0) + 0x2f);                              // 0x005c05c0: lbu $a1, 0x2f($v0)
    func_005c84d0();  // 5c84d0                                 // 0x005c05c4: jal 0x5c84d0
    a0 = v0 + 0x10d8;                                           // 0x005c05c8: addiu $a0, $v0, 0x10d8
    goto label_0x5c0738;                                        // 0x005c05cc: b 0x5c0738
    v0 = 0;                                                     // 0x005c05d0: move $v0, $zero
label_0x5c05d4:
    func_005c84f0();  // 5c84f0                                 // 0x005c05d4: jal 0x5c84f0
    a0 = a2 + 0x10d8;                                           // 0x005c05d8: addiu $a0, $a2, 0x10d8
    v1 = -2;                                                    // 0x005c05dc: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x5c0734;                          // 0x005c05e0: beq $v0, $v1, 0x5c0734
    v1 = -1;                                                    // 0x005c05e4: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5c0600;                          // 0x005c05e8: bne $v0, $v1, 0x5c0600
    /* nop */                                                   // 0x005c05ec: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c05f0: lw $v0, -0x5c20($gp)
    v1 = 5;                                                     // 0x005c05f4: addiu $v1, $zero, 5
    goto label_0x5c0734;                                        // 0x005c05f8: b 0x5c0734
    *(uint8_t*)((v0) + 0x2c) = v1;                              // 0x005c05fc: sb $v1, 0x2c($v0)
label_0x5c0600:
    goto label_0x5c0738;                                        // 0x005c0600: b 0x5c0738
    v0 = v1;                                                    // 0x005c0604: move $v0, $v1
label_0x5c0608:
    func_005c84e0();  // 5c84e0                                 // 0x005c0608: jal 0x5c84e0
    a0 = a2 + 0x10d8;                                           // 0x005c060c: addiu $a0, $a2, 0x10d8
    a1 = v0;                                                    // 0x005c0610: move $a1, $v0
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0614: lw $v0, -0x5c20($gp)
    func_005bf560();  // 5bf560                                 // 0x005c0618: jal 0x5bf560
    a0 = v0 + 0x1180;                                           // 0x005c061c: addiu $a0, $v0, 0x1180
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0620: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x24) = 0;                               // 0x005c0624: sb $zero, 0x24($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0628: lw $v0, -0x5c20($gp)
    func_005bf3c0();  // 5bf3c0                                 // 0x005c062c: jal 0x5bf3c0
    a0 = v0 + 0x1180;                                           // 0x005c0630: addiu $a0, $v0, 0x1180
    if (v0 == 0) goto label_0x5c0644;                           // 0x005c0634: beqz $v0, 0x5c0644
    /* nop */                                                   // 0x005c0638: nop 
    goto label_0x5c0738;                                        // 0x005c063c: b 0x5c0738
    v0 = -3;                                                    // 0x005c0640: addiu $v0, $zero, -3
label_0x5c0644:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0644: lw $v0, -0x5c20($gp)
    a1 = 0;                                                     // 0x005c0648: move $a1, $zero
    s0 = 0;                                                     // 0x005c064c: move $s0, $zero
    func_005befe0();  // 5befe0                                 // 0x005c0650: jal 0x5befe0
    a0 = v0 + 0x1180;                                           // 0x005c0654: addiu $a0, $v0, 0x1180
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0658: lw $v0, -0x5c20($gp)
    func_005bf0e0();  // 5bf0e0                                 // 0x005c065c: jal 0x5bf0e0
    a0 = v0 + 0x1180;                                           // 0x005c0660: addiu $a0, $v0, 0x1180
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0664: lw $v1, -0x5c20($gp)
    a0 = (int64_t)v0 << 0x38;                                   // 0x005c0668: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c066c: dsra32 $a0, $a0, 0x18
    if (a0 != 0) goto label_0x5c067c;                           // 0x005c0670: bnez $a0, 0x5c067c
    *(uint8_t*)((v1) + 0x24) = v0;                              // 0x005c0674: sb $v0, 0x24($v1)
    s0 = 1;                                                     // 0x005c0678: addiu $s0, $zero, 1
label_0x5c067c:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c067c: lw $v0, -0x5c20($gp)
    func_005bf1a0();  // 5bf1a0                                 // 0x005c0680: jal 0x5bf1a0
    a0 = v0 + 0x1180;                                           // 0x005c0684: addiu $a0, $v0, 0x1180
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0688: lw $v0, -0x5c20($gp)
    a1 = 2;                                                     // 0x005c068c: addiu $a1, $zero, 2
    func_005befe0();  // 5befe0                                 // 0x005c0690: jal 0x5befe0
    a0 = v0 + 0x1180;                                           // 0x005c0694: addiu $a0, $v0, 0x1180
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0698: lw $v0, -0x5c20($gp)
    func_005bf0e0();  // 5bf0e0                                 // 0x005c069c: jal 0x5bf0e0
    a0 = v0 + 0x1180;                                           // 0x005c06a0: addiu $a0, $v0, 0x1180
    if (v0 != 0) goto label_0x5c06b0;                           // 0x005c06a4: bnez $v0, 0x5c06b0
    /* nop */                                                   // 0x005c06a8: nop 
    s0 = 1;                                                     // 0x005c06ac: addiu $s0, $zero, 1
label_0x5c06b0:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c06b0: lw $v0, -0x5c20($gp)
    func_005bf1a0();  // 5bf1a0                                 // 0x005c06b4: jal 0x5bf1a0
    a0 = v0 + 0x1180;                                           // 0x005c06b8: addiu $a0, $v0, 0x1180
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c06bc: lw $v0, -0x5c20($gp)
    a1 = 1;                                                     // 0x005c06c0: addiu $a1, $zero, 1
    func_005befe0();  // 5befe0                                 // 0x005c06c4: jal 0x5befe0
    a0 = v0 + 0x1180;                                           // 0x005c06c8: addiu $a0, $v0, 0x1180
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c06cc: lw $v0, -0x5c20($gp)
    func_005bf0e0();  // 5bf0e0                                 // 0x005c06d0: jal 0x5bf0e0
    a0 = v0 + 0x1180;                                           // 0x005c06d4: addiu $a0, $v0, 0x1180
    if (v0 != 0) goto label_0x5c06e4;                           // 0x005c06d8: bnez $v0, 0x5c06e4
    /* nop */                                                   // 0x005c06dc: nop 
    s0 = 1;                                                     // 0x005c06e0: addiu $s0, $zero, 1
label_0x5c06e4:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c06e4: lw $v0, -0x5c20($gp)
    func_005bf1a0();  // 5bf1a0                                 // 0x005c06e8: jal 0x5bf1a0
    a0 = v0 + 0x1180;                                           // 0x005c06ec: addiu $a0, $v0, 0x1180
    if (s0 != 0) goto label_0x5c0724;                           // 0x005c06f0: bnez $s0, 0x5c0724
    /* nop */                                                   // 0x005c06f4: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c06f8: lw $v0, -0x5c20($gp)
    func_005bf280();  // 5bf280                                 // 0x005c06fc: jal 0x5bf280
    a0 = v0 + 0x1180;                                           // 0x005c0700: addiu $a0, $v0, 0x1180
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0704: lw $v0, -0x5c20($gp)
    a0 = v0 + 0x1180;                                           // 0x005c0708: addiu $a0, $v0, 0x1180
    func_005bec40();  // 5bec40                                 // 0x005c070c: jal 0x5bec40
    a1 = v0 + 0x258;                                            // 0x005c0710: addiu $a1, $v0, 0x258
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0714: lw $v1, -0x5c20($gp)
    v0 = 1;                                                     // 0x005c0718: addiu $v0, $zero, 1
    goto label_0x5c0738;                                        // 0x005c071c: b 0x5c0738
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x005c0720: sb $zero, 0x2c($v1)
label_0x5c0724:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c0724: lw $v1, -0x5c20($gp)
    v0 = -1;                                                    // 0x005c0728: addiu $v0, $zero, -1
    goto label_0x5c0738;                                        // 0x005c072c: b 0x5c0738
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x005c0730: sb $zero, 0x2c($v1)
label_0x5c0734:
    v0 = 0;                                                     // 0x005c0734: move $v0, $zero
label_0x5c0738:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c0738: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c073c: lq $s0, 0($sp)
    return;                                                     // 0x005c0740: jr $ra
    sp = sp + 0x20;                                             // 0x005c0744: addiu $sp, $sp, 0x20
}