void func_006e65c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e65c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e65c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e65c8: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006e65cc: jal 0x58eb60
    s0 = a0;                                                    // 0x006e65d0: move $s0, $a0
    if (v0 != 0) goto label_0x6e6624;                           // 0x006e65d4: bnez $v0, 0x6e6624
    v1 = 5;                                                     // 0x006e65d8: addiu $v1, $zero, 5
    v1 = *(int8_t*)((s0) + 4);                                  // 0x006e65dc: lb $v1, 4($s0)
    at = (v1 < 4) ? 1 : 0;                                      // 0x006e65e0: slti $at, $v1, 4
    if (at == 0) goto label_0x6e6630;                           // 0x006e65e4: beqz $at, 0x6e6630
    v1 = 3;                                                     // 0x006e65e8: addiu $v1, $zero, 3
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006e65ec: lw $a0, 0x60($s0)
    a1 = 0x49 << 16;                                            // 0x006e65f0: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e65f4: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e65f8: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e65fc: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e6600: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e6604: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e6608: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e660c: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e6610: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e6614: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e662c;                           // 0x006e6618: beqz $v1, 0x6e662c
    /* nop */                                                   // 0x006e661c: nop 
    v1 = 5;                                                     // 0x006e6620: addiu $v1, $zero, 5
label_0x6e6624:
    goto label_0x6e6638;                                        // 0x006e6624: b 0x6e6638
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006e6628: sb $v1, 4($s0)
label_0x6e662c:
    v1 = 3;                                                     // 0x006e662c: addiu $v1, $zero, 3
label_0x6e6630:
    at = 0x49 << 16;                                            // 0x006e6630: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006e6634: sb $v1, 0x1359($at)
label_0x6e6638:
    a1 = *(int8_t*)((s0) + 4);                                  // 0x006e6638: lb $a1, 4($s0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x006e663c: sltiu $at, $a1, 6
    if (at == 0) goto label_0x6e6a10;                           // 0x006e6640: beqz $at, 0x6e6a10
    a0 = 0x75 << 16;                                            // 0x006e6644: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006e6648: sll $v1, $a1, 2
    a0 = 0x00755460;  // a0 + 0x5460                            // 0x006e664c: addiu $a0, $a0, 0x5460
    v1 = v1 + a0;                                               // 0x006e6650: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006e6654: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006e6658: jr $v1
    /* nop */                                                   // 0x006e665c: nop 
label_0x6e6660:
    v1 = a1 + 1;                                                // 0x006e6660: addiu $v1, $a1, 1
    v0 = 0x48 << 16;                                            // 0x006e6664: lui $v0, 0x48
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006e6668: sb $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x006e666c: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e6670: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e6674: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e6678: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e667c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e6680: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e6684: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e6688: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e668c: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e6690: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e6694: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e6698: lbu $a0, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x006e669c: addiu $v0, $v0, -0x37fc
    a2 = 2;                                                     // 0x006e66a0: addiu $a2, $zero, 2
    v1 = a0 << 4;                                               // 0x006e66a4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e66a8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e66ac: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006e66b0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a2;                                       // 0x006e66b4: sb $a2, 0($v0)
    a0 = *(uint8_t*)((s0) + 0x68);                              // 0x006e66b8: lbu $a0, 0x68($s0)
    func_005952d0();  // 5952d0                                 // 0x006e66bc: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e66c0: ori $a1, $zero, 0xffff
    a0 = s0;                                                    // 0x006e66c4: move $a0, $s0
    func_005792d0();  // 5792d0                                 // 0x006e66c8: jal 0x5792d0
    a1 = 1;                                                     // 0x006e66cc: addiu $a1, $zero, 1
    *(uint16_t*)((s0) + 0x18) = 0;                              // 0x006e66d0: sh $zero, 0x18($s0)
    a0 = s0;                                                    // 0x006e66d4: move $a0, $s0
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x006e66d8: sh $zero, 0x16($s0)
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x006e66dc: sh $zero, 0x14($s0)
    func_006e6a20();  // 6e6a20                                 // 0x006e66e0: jal 0x6e6a20
    *(uint16_t*)((s0) + 0x12) = 0;                              // 0x006e66e4: sh $zero, 0x12($s0)
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x006e66e8: lw $a0, 0x6c($s0)
    func_00579010();  // 579010                                 // 0x006e66ec: jal 0x579010
    a1 = 1;                                                     // 0x006e66f0: addiu $a1, $zero, 1
    goto label_0x6e6a14;                                        // 0x006e66f4: b 0x6e6a14
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e66f8: ld $ra, 0x10($sp)
label_0x6e66fc:
    a0 = s0;                                                    // 0x006e66fc: move $a0, $s0
    a1 = 2;                                                     // 0x006e6700: addiu $a1, $zero, 2
    func_00579330();  // 579330                                 // 0x006e6704: jal 0x579330
    a2 = 5;                                                     // 0x006e6708: addiu $a2, $zero, 5
    v1 = (int64_t)v0 << 0x38;                                   // 0x006e670c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006e6710: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006e6714: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6e6750;                          // 0x006e6718: bne $v1, $v0, 0x6e6750
    /* nop */                                                   // 0x006e671c: nop 
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006e6720: lw $a0, 0x70($s0)
    func_00579000();  // 579000                                 // 0x006e6724: jal 0x579000
    a1 = 1;                                                     // 0x006e6728: addiu $a1, $zero, 1
    a0 = 0x75 << 16;                                            // 0x006e672c: lui $a0, 0x75
    a1 = 1;                                                     // 0x006e6730: addiu $a1, $zero, 1
    a0 = 0x00755928;  // a0 + 0x5928                            // 0x006e6734: addiu $a0, $a0, 0x5928
    a2 = a1;                                                    // 0x006e6738: move $a2, $a1
    a3 = 0x50;                                                  // 0x006e673c: addiu $a3, $zero, 0x50
    func_00579130();  // 579130                                 // 0x006e6740: jal 0x579130
    t0 = 0x198;                                                 // 0x006e6744: addiu $t0, $zero, 0x198
    goto label_0x6e6a10;                                        // 0x006e6748: b 0x6e6a10
    /* nop */                                                   // 0x006e674c: nop 
label_0x6e6750:
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x006e6750: lw $a0, 0x6c($s0)
    func_00579010();  // 579010                                 // 0x006e6754: jal 0x579010
    a1 = 1;                                                     // 0x006e6758: addiu $a1, $zero, 1
    goto label_0x6e6a10;                                        // 0x006e675c: b 0x6e6a10
    /* nop */                                                   // 0x006e6760: nop 
label_0x6e6764:
    at = 0x31 << 16;                                            // 0x006e6764: lui $at, 0x31
    v0 = g_00313608;  // Global at 0x00313608                   // 0x006e6768: lw $v0, 0x3608($at)
    v0 = v0 & 3;                                                // 0x006e676c: andi $v0, $v0, 3
    if (v0 != 0) goto label_0x6e678c;                           // 0x006e6770: bnez $v0, 0x6e678c
    a0 = 0;                                                     // 0x006e6774: move $a0, $zero
    at = 0x31 << 16;                                            // 0x006e6778: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x006e677c: lw $v0, 0x35f0($at)
    v0 = v0 & 0xc;                                              // 0x006e6780: andi $v0, $v0, 0xc
    if (v0 == 0) goto label_0x6e6794;                           // 0x006e6784: beqz $v0, 0x6e6794
    /* nop */                                                   // 0x006e6788: nop 
label_0x6e678c:
    func_001b8170();  // 1b8170                                 // 0x006e678c: jal 0x1b8170
    a1 = 0x49;                                                  // 0x006e6790: addiu $a1, $zero, 0x49
label_0x6e6794:
    at = 0x31 << 16;                                            // 0x006e6794: lui $at, 0x31
    a0 = g_00313608;  // Global at 0x00313608                   // 0x006e6798: lw $a0, 0x3608($at)
    v0 = a0 & 1;                                                // 0x006e679c: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x6e67d0;                           // 0x006e67a0: beqz $v0, 0x6e67d0
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006e67a4: lh $v1, 0x12($s0)
    v0 = v1 << 1;                                               // 0x006e67a8: sll $v0, $v1, 1
    v0 = v0 + s0;                                               // 0x006e67ac: addu $v0, $v0, $s0
    v1 = *(int16_t*)((v0) + 0x14);                              // 0x006e67b0: lh $v1, 0x14($v0)
    a0 = v0 + 0x14;                                             // 0x006e67b4: addiu $a0, $v0, 0x14
    v0 = (v1 < 9) ? 1 : 0;                                      // 0x006e67b8: slti $v0, $v1, 9
    if (v0 != 0) goto label_0x6e67c8;                           // 0x006e67bc: bnez $v0, 0x6e67c8
    v0 = v1 + 1;                                                // 0x006e67c0: addiu $v0, $v1, 1
    v0 = 0;                                                     // 0x006e67c4: move $v0, $zero
label_0x6e67c8:
    goto label_0x6e6888;                                        // 0x006e67c8: b 0x6e6888
    *(uint16_t*)(a0) = v0;                                      // 0x006e67cc: sh $v0, 0($a0)
label_0x6e67d0:
    v0 = a0 & 2;                                                // 0x006e67d0: andi $v0, $a0, 2
    if (v0 == 0) goto label_0x6e6804;                           // 0x006e67d4: beqz $v0, 0x6e6804
    at = 0x31 << 16;                                            // 0x006e67d8: lui $at, 0x31
    v0 = v1 << 1;                                               // 0x006e67dc: sll $v0, $v1, 1
    v0 = v0 + s0;                                               // 0x006e67e0: addu $v0, $v0, $s0
    v1 = *(int16_t*)((v0) + 0x14);                              // 0x006e67e4: lh $v1, 0x14($v0)
    a0 = v0 + 0x14;                                             // 0x006e67e8: addiu $a0, $v0, 0x14
    v0 = (0 < v1) ? 1 : 0;                                      // 0x006e67ec: slt $v0, $zero, $v1
    if (v0 != 0) goto label_0x6e67fc;                           // 0x006e67f0: bnez $v0, 0x6e67fc
    v0 = v1 + -1;                                               // 0x006e67f4: addiu $v0, $v1, -1
    v0 = 9;                                                     // 0x006e67f8: addiu $v0, $zero, 9
label_0x6e67fc:
    goto label_0x6e6888;                                        // 0x006e67fc: b 0x6e6888
    *(uint16_t*)(a0) = v0;                                      // 0x006e6800: sh $v0, 0($a0)
label_0x6e6804:
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x006e6804: lw $a0, 0x35f0($at)
    v0 = a0 & 4;                                                // 0x006e6808: andi $v0, $a0, 4
    if (v0 == 0) goto label_0x6e682c;                           // 0x006e680c: beqz $v0, 0x6e682c
    v0 = a0 & 8;                                                // 0x006e6810: andi $v0, $a0, 8
    v0 = (0 < v1) ? 1 : 0;                                      // 0x006e6814: slt $v0, $zero, $v1
    if (v0 != 0) goto label_0x6e6824;                           // 0x006e6818: bnez $v0, 0x6e6824
    v0 = v1 + -1;                                               // 0x006e681c: addiu $v0, $v1, -1
    v0 = 0;                                                     // 0x006e6820: move $v0, $zero
label_0x6e6824:
    goto label_0x6e6888;                                        // 0x006e6824: b 0x6e6888
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006e6828: sh $v0, 0x12($s0)
label_0x6e682c:
    if (v0 == 0) goto label_0x6e684c;                           // 0x006e682c: beqz $v0, 0x6e684c
    at = 0x49 << 16;                                            // 0x006e6830: lui $at, 0x49
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006e6834: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6e6844;                           // 0x006e6838: bnez $v0, 0x6e6844
    v0 = v1 + 1;                                                // 0x006e683c: addiu $v0, $v1, 1
    v0 = 2;                                                     // 0x006e6840: addiu $v0, $zero, 2
label_0x6e6844:
    goto label_0x6e6888;                                        // 0x006e6844: b 0x6e6888
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006e6848: sh $v0, 0x12($s0)
label_0x6e684c:
    v1 = g_00491360;  // Global at 0x00491360                   // 0x006e684c: lw $v1, 0x1360($at)
    v0 = v1 & 0x20;                                             // 0x006e6850: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x6e6878;                           // 0x006e6854: beqz $v0, 0x6e6878
    v0 = v1 & 0x10;                                             // 0x006e6858: andi $v0, $v1, 0x10
    v0 = 3;                                                     // 0x006e685c: addiu $v0, $zero, 3
    a0 = 0;                                                     // 0x006e6860: move $a0, $zero
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006e6864: sb $v0, 4($s0)
    func_001b8170();  // 1b8170                                 // 0x006e6868: jal 0x1b8170
    a1 = 0x48;                                                  // 0x006e686c: addiu $a1, $zero, 0x48
    goto label_0x6e688c;                                        // 0x006e6870: b 0x6e688c
    a0 = s0;                                                    // 0x006e6874: move $a0, $s0
label_0x6e6878:
    if (v0 == 0) goto label_0x6e6888;                           // 0x006e6878: beqz $v0, 0x6e6888
    /* nop */                                                   // 0x006e687c: nop 
    v0 = 5;                                                     // 0x006e6880: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006e6884: sb $v0, 4($s0)
label_0x6e6888:
    a0 = s0;                                                    // 0x006e6888: move $a0, $s0
label_0x6e688c:
    func_006e6a20();  // 6e6a20                                 // 0x006e688c: jal 0x6e6a20
    /* nop */                                                   // 0x006e6890: nop 
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006e6894: lw $a0, 0x70($s0)
    func_00579000();  // 579000                                 // 0x006e6898: jal 0x579000
    a1 = 1;                                                     // 0x006e689c: addiu $a1, $zero, 1
    a0 = 0x75 << 16;                                            // 0x006e68a0: lui $a0, 0x75
    a1 = 1;                                                     // 0x006e68a4: addiu $a1, $zero, 1
    a0 = 0x00755928;  // a0 + 0x5928                            // 0x006e68a8: addiu $a0, $a0, 0x5928
    a2 = a1;                                                    // 0x006e68ac: move $a2, $a1
    a3 = 0x50;                                                  // 0x006e68b0: addiu $a3, $zero, 0x50
    func_00579130();  // 579130                                 // 0x006e68b4: jal 0x579130
    t0 = 0x198;                                                 // 0x006e68b8: addiu $t0, $zero, 0x198
    goto label_0x6e6a10;                                        // 0x006e68bc: b 0x6e6a10
    /* nop */                                                   // 0x006e68c0: nop 
label_0x6e68c4:
    at = 0x49 << 16;                                            // 0x006e68c4: lui $at, 0x49
    v1 = 0x64;                                                  // 0x006e68c8: addiu $v1, $zero, 0x64
    a2 = g_00491268;  // Global at 0x00491268                   // 0x006e68cc: lw $a2, 0x1268($at)
    a0 = *(int16_t*)((s0) + 0x14);                              // 0x006e68d0: lh $a0, 0x14($s0)
    lo = a2 / v1; hi = a2 % v1;                                 // 0x006e68d4: div $zero, $a2, $v1
    /* nop */                                                   // 0x006e68d8: nop 
    /* nop */                                                   // 0x006e68dc: nop 
    v1 = lo;                                                    // 0x006e68e0: mflo $v1
    if (a0 != v1) goto label_0x6e6944;                          // 0x006e68e4: bne $a0, $v1, 0x6e6944
    a0 = 0xa;                                                   // 0x006e68e8: addiu $a0, $zero, 0xa
    a1 = *(int16_t*)((s0) + 0x16);                              // 0x006e68ec: lh $a1, 0x16($s0)
    lo = a2 / a0; hi = a2 % a0;                                 // 0x006e68f0: div $zero, $a2, $a0
    /* nop */                                                   // 0x006e68f4: nop 
    /* nop */                                                   // 0x006e68f8: nop 
    v1 = lo;                                                    // 0x006e68fc: mflo $v1
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006e6900: div $zero, $v1, $a0
    /* nop */                                                   // 0x006e6904: nop 
    /* nop */                                                   // 0x006e6908: nop 
    v1 = hi;                                                    // 0x006e690c: mfhi $v1
    if (a1 != v1) goto label_0x6e6944;                          // 0x006e6910: bne $a1, $v1, 0x6e6944
    /* nop */                                                   // 0x006e6914: nop 
    lo = a2 / a0; hi = a2 % a0;                                 // 0x006e6918: div $zero, $a2, $a0
    a0 = *(int16_t*)((s0) + 0x18);                              // 0x006e691c: lh $a0, 0x18($s0)
    /* nop */                                                   // 0x006e6920: nop 
    v1 = hi;                                                    // 0x006e6924: mfhi $v1
    if (a0 != v1) goto label_0x6e6944;                          // 0x006e6928: bne $a0, $v1, 0x6e6944
    /* nop */                                                   // 0x006e692c: nop 
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006e6930: lw $a0, 0x60($s0)
    func_005433f0();  // 5433f0                                 // 0x006e6934: jal 0x5433f0
    a1 = 1;                                                     // 0x006e6938: addiu $a1, $zero, 1
    goto label_0x6e6978;                                        // 0x006e693c: b 0x6e6978
    a0 = 4;                                                     // 0x006e6940: addiu $a0, $zero, 4
label_0x6e6944:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006e6944: lw $a0, 0x64($s0)
    v1 = 0x49 << 16;                                            // 0x006e6948: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006e694c: addiu $v1, $v1, -0x190
    a1 = 1;                                                     // 0x006e6950: addiu $a1, $zero, 1
    a2 = a0 & 0x1f;                                             // 0x006e6954: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x006e6958: srl $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x006e695c: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x006e6960: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x006e6964: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x006e6968: lw $v1, 0($a0)
    v1 = v1 | a1;                                               // 0x006e696c: or $v1, $v1, $a1
    *(uint32_t*)(a0) = v1;                                      // 0x006e6970: sw $v1, 0($a0)
    a0 = 4;                                                     // 0x006e6974: addiu $a0, $zero, 4
label_0x6e6978:
    v1 = 0x3c;                                                  // 0x006e6978: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x006e697c: sb $a0, 4($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006e6980: sh $v1, 0xc($s0)
label_0x6e6984:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006e6984: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006e6988: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006e698c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006e6990: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e6994: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6e6a10;                            // 0x006e6998: bgtz $v1, 0x6e6a10
    /* nop */                                                   // 0x006e699c: nop 
label_0x6e69a0:
    at = 0x3b << 16;                                            // 0x006e69a0: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x006e69a4: lw $v0, 0x68($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e69a8: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e69e0;                          // 0x006e69ac: bne $v1, $v0, 0x6e69e0
    /* nop */                                                   // 0x006e69b0: nop 
    v0 = v1 << 4;                                               // 0x006e69b4: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e69b8: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e69bc: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e69c0: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e69c4: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e69c8: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e69cc: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e69d0: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e69d4: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e69d8: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e69dc: sb $zero, 0($v0)
label_0x6e69e0:
    at = 0x49 << 16;                                            // 0x006e69e0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e69e4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e69e8: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e69ec: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e69f0: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e69f4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e69f8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e69fc: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e6a00: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e6a04: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e6a08: jal 0x58e1a0
    a0 = s0;                                                    // 0x006e6a0c: move $a0, $s0
label_0x6e6a10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e6a10: ld $ra, 0x10($sp)
label_0x6e6a14:
    s0 = *(vec128_t*)(sp);                                      // 0x006e6a14: lq $s0, 0($sp)
    return;                                                     // 0x006e6a18: jr $ra
    sp = sp + 0x20;                                             // 0x006e6a1c: addiu $sp, $sp, 0x20
}