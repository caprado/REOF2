/** @category game/ui @status complete @author caprado */
void func_00552660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00552660: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x00552664: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00552668: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055266c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552670: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00552674: move $s1, $a0
    v1 = g_003135f8;  // Global at 0x003135f8                   // 0x00552678: lw $v1, 0x35f8($at)
    s0 = g_0024b080;  // Global at 0x0024b080 (gp-0x6070)       // 0x0055267c: lw $s0, -0x6070($gp)
    at = 0x31 << 16;                                            // 0x00552680: lui $at, 0x31
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00552684: sh $v1, 0xc($s0)
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x00552688: lw $v1, 0x35f0($at)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0055268c: sh $v1, 0xe($s0)
    at = 0x31 << 16;                                            // 0x00552690: lui $at, 0x31
    a0 = g_00313608;  // Global at 0x00313608                   // 0x00552694: lhu $a0, 0x3608($at)
    v1 = *(uint16_t*)((s0) + 0xe);                              // 0x00552698: lhu $v1, 0xe($s0)
    v1 = a0 | v1;                                               // 0x0055269c: or $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x005526a0: sh $v1, 0x10($s0)
    a0 = *(int8_t*)((s0) + 8);                                  // 0x005526a4: lb $a0, 8($s0)
    v1 = (a0 < 8) ? 1 : 0;                                      // 0x005526a8: slti $v1, $a0, 8
    if (v1 != 0) goto label_0x552724;                           // 0x005526ac: bnez $v1, 0x552724
    /* nop */                                                   // 0x005526b0: nop 
    at = (a0 < 0x10) ? 1 : 0;                                   // 0x005526b4: slti $at, $a0, 0x10
    if (at == 0) goto label_0x552724;                           // 0x005526b8: beqz $at, 0x552724
    /* nop */                                                   // 0x005526bc: nop 
    at = 1 << 16;                                               // 0x005526c0: lui $at, 1
    at = s0 + at;                                               // 0x005526c4: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x78d4);                           // 0x005526c8: lw $v1, -0x78d4($at)
    at = 1 << 16;                                               // 0x005526cc: lui $at, 1
    v1 = v1 + 1;                                                // 0x005526d0: addiu $v1, $v1, 1
    at = s0 + at;                                               // 0x005526d4: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x78d4) = v1;                          // 0x005526d8: sw $v1, -0x78d4($at)
    v1 = *(uint16_t*)((s0) + 0xc);                              // 0x005526dc: lhu $v1, 0xc($s0)
    if (v1 == 0) goto label_0x5526f8;                           // 0x005526e0: beqz $v1, 0x5526f8
    at = 1 << 16;                                               // 0x005526e4: lui $at, 1
    at = 1 << 16;                                               // 0x005526e8: lui $at, 1
    at = s0 + at;                                               // 0x005526ec: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x78d4) = 0;                           // 0x005526f0: sw $zero, -0x78d4($at)
    at = 1 << 16;                                               // 0x005526f4: lui $at, 1
label_0x5526f8:
    at = s0 + at;                                               // 0x005526f8: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x78d4);                           // 0x005526fc: lw $v1, -0x78d4($at)
    v1 = (v1 < 0x2328) ? 1 : 0;                                 // 0x00552700: slti $v1, $v1, 0x2328
    if (v1 != 0) goto label_0x552724;                           // 0x00552704: bnez $v1, 0x552724
    /* nop */                                                   // 0x00552708: nop 
    func_001b8000();  // 1b8000                                 // 0x0055270c: jal 0x1b8000
    a0 = 1;                                                     // 0x00552710: addiu $a0, $zero, 1
    v1 = 0x14;                                                  // 0x00552714: addiu $v1, $zero, 0x14
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00552718: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055271c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00552720: sb $zero, 0xa($s0)
label_0x552724:
    a1 = *(int8_t*)((s0) + 8);                                  // 0x00552724: lb $a1, 8($s0)
    at = ((unsigned)a1 < (unsigned)0x17) ? 1 : 0;               // 0x00552728: sltiu $at, $a1, 0x17
    if (at == 0) goto label_0x552a20;                           // 0x0055272c: beqz $at, 0x552a20
    /* nop */                                                   // 0x00552730: nop 
    a0 = 0x57 << 16;                                            // 0x00552734: lui $a0, 0x57
    v1 = a1 << 2;                                               // 0x00552738: sll $v1, $a1, 2
    a0 = 0x0056c2e0;  // a0 + -0x3d20                           // 0x0055273c: addiu $a0, $a0, -0x3d20
    v1 = v1 + a0;                                               // 0x00552740: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00552744: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00552748: jr $v1
    /* nop */                                                   // 0x0055274c: nop 
label_0x552750:
    func_001ba2a0();  // 1ba2a0                                 // 0x00552750: jal 0x1ba2a0
    a0 = 3;                                                     // 0x00552754: addiu $a0, $zero, 3
    func_001bbab0();  // 1bbab0                                 // 0x00552758: jal 0x1bbab0
    /* nop */                                                   // 0x0055275c: nop 
    at = 0x31 << 16;                                            // 0x00552760: lui $at, 0x31
    v1 = 3;                                                     // 0x00552764: addiu $v1, $zero, 3
    a0 = g_00313879;  // Global at 0x00313879                   // 0x00552768: lbu $a0, 0x3879($at)
    if (a0 != v1) goto label_0x5527ac;                          // 0x0055276c: bne $a0, $v1, 0x5527ac
    /* nop */                                                   // 0x00552770: nop 
    at = 0x31 << 16;                                            // 0x00552774: lui $at, 0x31
    g_00313879 = 0;  // Global at 0x00313879                    // 0x00552778: sb $zero, 0x3879($at)
    at = 0x31 << 16;                                            // 0x0055277c: lui $at, 0x31
    v1 = g_00308071;  // Global at 0x00308071                   // 0x00552780: lbu $v1, -0x7f8f($at)
    v1 = v1 & 1;                                                // 0x00552784: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x5527a4;                           // 0x00552788: bnez $v1, 0x5527a4
    v1 = 6;                                                     // 0x0055278c: addiu $v1, $zero, 6
    at = 0x31 << 16;                                            // 0x00552790: lui $at, 0x31
    g_00313878 = 0;  // Global at 0x00313878                    // 0x00552794: sb $zero, 0x3878($at)
    at = 0x31 << 16;                                            // 0x00552798: lui $at, 0x31
    g_00308092 = 0;  // Global at 0x00308092                    // 0x0055279c: sb $zero, -0x7f6e($at)
    v1 = 6;                                                     // 0x005527a0: addiu $v1, $zero, 6
label_0x5527a4:
    goto label_0x552a20;                                        // 0x005527a4: b 0x552a20
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005527a8: sb $v1, 8($s0)
label_0x5527ac:
    at = 0x31 << 16;                                            // 0x005527ac: lui $at, 0x31
    v1 = g_00308071;  // Global at 0x00308071                   // 0x005527b0: lbu $v1, -0x7f8f($at)
    v1 = v1 & 1;                                                // 0x005527b4: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5527cc;                           // 0x005527b8: beqz $v1, 0x5527cc
    /* nop */                                                   // 0x005527bc: nop 
    v1 = 6;                                                     // 0x005527c0: addiu $v1, $zero, 6
    goto label_0x552a20;                                        // 0x005527c4: b 0x552a20
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005527c8: sb $v1, 8($s0)
label_0x5527cc:
    at = 0x31 << 16;                                            // 0x005527cc: lui $at, 0x31
    a0 = 0xa;                                                   // 0x005527d0: addiu $a0, $zero, 0xa
    func_001bb9e0();  // 1bb9e0                                 // 0x005527d4: jal 0x1bb9e0
    g_00313878 = 0;  // Global at 0x00313878                    // 0x005527d8: sb $zero, 0x3878($at)
    v1 = 0xa;                                                   // 0x005527dc: addiu $v1, $zero, 0xa
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x005527e0: sw $v1, 0x14($s0)
    v1 = *(int8_t*)((s0) + 8);                                  // 0x005527e4: lb $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x005527e8: addiu $v1, $v1, 1
    goto label_0x552a20;                                        // 0x005527ec: b 0x552a20
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005527f0: sb $v1, 8($s0)
label_0x5527f4:
    v0 = 5;                                                     // 0x005527f4: addiu $v0, $zero, 5
    a0 = 9;                                                     // 0x005527f8: addiu $a0, $zero, 9
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005527fc: sb $v0, 8($s0)
    func_001bb9e0();  // 1bb9e0                                 // 0x00552800: jal 0x1bb9e0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00552804: sb $zero, 9($s0)
    v1 = 0xa;                                                   // 0x00552808: addiu $v1, $zero, 0xa
    goto label_0x552a20;                                        // 0x0055280c: b 0x552a20
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00552810: sw $v1, 0x14($s0)
label_0x552814:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00552814: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x00552818: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x552a20;                           // 0x0055281c: bnez $v1, 0x552a20
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00552820: sw $v1, 0x14($s0)
    v1 = 6;                                                     // 0x00552824: addiu $v1, $zero, 6
    goto label_0x552a20;                                        // 0x00552828: b 0x552a20
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055282c: sb $v1, 8($s0)
label_0x552830:
    func_00551980();  // 551980                                 // 0x00552830: jal 0x551980
    a0 = s1;                                                    // 0x00552834: move $a0, $s1
    at = 1 << 16;                                               // 0x00552838: lui $at, 1
    v0 = 0x33 << 16;                                            // 0x0055283c: lui $v0, 0x33
    at = s0 + at;                                               // 0x00552840: addu $at, $s0, $at
    v0 = 0x0033f000;  // v0 | 0xf000                            // 0x00552844: ori $v0, $v0, 0xf000
    a0 = *(int32_t*)((at) + -0x78e4);                           // 0x00552848: lw $a0, -0x78e4($at)
    at = 0x31 << 16;                                            // 0x0055284c: lui $at, 0x31
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x00552850: lw $v1, 0x37fc($at)
    at = 0x31 << 16;                                            // 0x00552854: lui $at, 0x31
    g_0030809a = a0;  // Global at 0x0030809a                   // 0x00552858: sb $a0, -0x7f66($at)
    at = 1 << 16;                                               // 0x0055285c: lui $at, 1
    a0 = v1 + v0;                                               // 0x00552860: addu $a0, $v1, $v0
    at = s0 + at;                                               // 0x00552864: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x78e0);                           // 0x00552868: lw $v0, -0x78e0($at)
    at = 0x31 << 16;                                            // 0x0055286c: lui $at, 0x31
    func_001d6fa0();  // 1d6fa0                                 // 0x00552870: jal 0x1d6fa0
    g_00308071 = v0;  // Global at 0x00308071                   // 0x00552874: sb $v0, -0x7f8f($at)
    v0 = *(int8_t*)((s0) + 8);                                  // 0x00552878: lb $v0, 8($s0)
    a0 = 0xe;                                                   // 0x0055287c: addiu $a0, $zero, 0xe
    v0 = v0 + 1;                                                // 0x00552880: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00552884: sb $v0, 8($s0)
    func_001b7a70();  // 1b7a70                                 // 0x00552888: jal 0x1b7a70
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055288c: sb $zero, 9($s0)
    if (v0 == 0) goto label_0x5528a4;                           // 0x00552890: beqz $v0, 0x5528a4
    /* nop */                                                   // 0x00552894: nop 
    v1 = 1;                                                     // 0x00552898: addiu $v1, $zero, 1
    goto label_0x552a20;                                        // 0x0055289c: b 0x552a20
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x005528a0: sw $v1, 0x14($s0)
label_0x5528a4:
    v0 = 0x96;                                                  // 0x005528a4: addiu $v0, $zero, 0x96
    func_0034db10();  // 34db10                                 // 0x005528a8: jal 0x34db10
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x005528ac: sw $v0, 0x14($s0)
    at = 1 << 16;                                               // 0x005528b0: lui $at, 1
    v1 = 1;                                                     // 0x005528b4: addiu $v1, $zero, 1
    at = s0 + at;                                               // 0x005528b8: addu $at, $s0, $at
    goto label_0x552a20;                                        // 0x005528bc: b 0x552a20
    *(uint32_t*)((at) + -0x78d0) = v1;                          // 0x005528c0: sw $v1, -0x78d0($at)
label_0x5528c4:
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x005528c4: lw $v0, 0x14($s0)
    v0 = v0 + -1;                                               // 0x005528c8: addiu $v0, $v0, -1
    func_0034d9d0();  // 34d9d0                                 // 0x005528cc: jal 0x34d9d0
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x005528d0: sw $v0, 0x14($s0)
    v1 = 2;                                                     // 0x005528d4: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5528ec;                          // 0x005528d8: beq $v0, $v1, 0x5528ec
    /* nop */                                                   // 0x005528dc: nop 
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x005528e0: lw $v0, 0x14($s0)
    if (v0 > 0) goto label_0x552910;                            // 0x005528e4: bgtz $v0, 0x552910
    a0 = 8;                                                     // 0x005528e8: addiu $a0, $zero, 8
label_0x5528ec:
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x005528ec: sw $zero, 0x14($s0)
    a0 = 0;                                                     // 0x005528f0: move $a0, $zero
    v0 = *(int8_t*)((s0) + 8);                                  // 0x005528f4: lb $v0, 8($s0)
    a1 = 0;                                                     // 0x005528f8: move $a1, $zero
    a2 = 0;                                                     // 0x005528fc: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00552900: addiu $v0, $v0, 1
    func_001b9800();  // 1b9800                                 // 0x00552904: jal 0x1b9800
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00552908: sb $v0, 8($s0)
    a0 = 8;                                                     // 0x0055290c: addiu $a0, $zero, 8
label_0x552910:
    func_001bb9e0();  // 1bb9e0                                 // 0x00552910: jal 0x1bb9e0
    /* nop */                                                   // 0x00552914: nop 
    goto label_0x552a24;                                        // 0x00552918: b 0x552a24
    v1 = *(int32_t*)((s1) + 0x70);                              // 0x0055291c: lw $v1, 0x70($s1)
label_0x552920:
    a0 = s1;                                                    // 0x00552920: move $a0, $s1
    func_00552cf0();  // 552cf0                                 // 0x00552924: jal 0x552cf0
    a1 = s0;                                                    // 0x00552928: move $a1, $s0
    goto label_0x552a20;                                        // 0x0055292c: b 0x552a20
    /* nop */                                                   // 0x00552930: nop 
label_0x552934:
    a0 = s1;                                                    // 0x00552934: move $a0, $s1
    func_00553c30();  // 553c30                                 // 0x00552938: jal 0x553c30
    a1 = s0;                                                    // 0x0055293c: move $a1, $s0
    goto label_0x552a20;                                        // 0x00552940: b 0x552a20
    /* nop */                                                   // 0x00552944: nop 
label_0x552948:
    a0 = s1;                                                    // 0x00552948: move $a0, $s1
    func_005562c0();  // 5562c0                                 // 0x0055294c: jal 0x5562c0
    a1 = s0;                                                    // 0x00552950: move $a1, $s0
    goto label_0x552a20;                                        // 0x00552954: b 0x552a20
    /* nop */                                                   // 0x00552958: nop 
label_0x55295c:
    a0 = s1;                                                    // 0x0055295c: move $a0, $s1
    func_005577a0();  // 5577a0                                 // 0x00552960: jal 0x5577a0
    a1 = s0;                                                    // 0x00552964: move $a1, $s0
    goto label_0x552a20;                                        // 0x00552968: b 0x552a20
    /* nop */                                                   // 0x0055296c: nop 
label_0x552970:
    a0 = s1;                                                    // 0x00552970: move $a0, $s1
    func_00558430();  // 558430                                 // 0x00552974: jal 0x558430
    a1 = s0;                                                    // 0x00552978: move $a1, $s0
    goto label_0x552a20;                                        // 0x0055297c: b 0x552a20
    /* nop */                                                   // 0x00552980: nop 
label_0x552984:
    a0 = s1;                                                    // 0x00552984: move $a0, $s1
    func_00558970();  // 558970                                 // 0x00552988: jal 0x558970
    a1 = s0;                                                    // 0x0055298c: move $a1, $s0
    goto label_0x552a20;                                        // 0x00552990: b 0x552a20
    /* nop */                                                   // 0x00552994: nop 
label_0x552998:
    a0 = s1;                                                    // 0x00552998: move $a0, $s1
    func_00559050();  // 559050                                 // 0x0055299c: jal 0x559050
    a1 = s0;                                                    // 0x005529a0: move $a1, $s0
    goto label_0x552a20;                                        // 0x005529a4: b 0x552a20
    /* nop */                                                   // 0x005529a8: nop 
label_0x5529ac:
    v0 = a1 + 1;                                                // 0x005529ac: addiu $v0, $a1, 1
    a2 = 0x14;                                                  // 0x005529b0: addiu $a2, $zero, 0x14
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005529b4: sb $v0, 8($s0)
    a0 = 0;                                                     // 0x005529b8: move $a0, $zero
    *(uint32_t*)((s0) + 0x24) = a2;                             // 0x005529bc: sw $a2, 0x24($s0)
    func_001addd0();  // 1addd0                                 // 0x005529c0: jal 0x1addd0
    a1 = 0;                                                     // 0x005529c4: move $a1, $zero
    func_001bb9e0();  // 1bb9e0                                 // 0x005529c8: jal 0x1bb9e0
    a0 = 7;                                                     // 0x005529cc: addiu $a0, $zero, 7
    goto label_0x552a20;                                        // 0x005529d0: b 0x552a20
    /* nop */                                                   // 0x005529d4: nop 
label_0x5529d8:
    func_0034d560();  // 34d560                                 // 0x005529d8: jal 0x34d560
    /* nop */                                                   // 0x005529dc: nop 
    v1 = 0xa;                                                   // 0x005529e0: addiu $v1, $zero, 0xa
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x005529e4: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 8);                                  // 0x005529e8: lb $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x005529ec: addiu $v1, $v1, 1
    goto label_0x552a20;                                        // 0x005529f0: b 0x552a20
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005529f4: sb $v1, 8($s0)
label_0x5529f8:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005529f8: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x005529fc: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x552b3c;                           // 0x00552a00: bnez $v1, 0x552b3c
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00552a04: sw $v1, 0x24($s0)
    func_00552c80();  // 552c80                                 // 0x00552a08: jal 0x552c80
    a0 = s1;                                                    // 0x00552a0c: move $a0, $s1
    func_005433d0();  // 5433d0                                 // 0x00552a10: jal 0x5433d0
    a0 = s1;                                                    // 0x00552a14: move $a0, $s1
    goto label_0x552b40;                                        // 0x00552a18: b 0x552b40
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00552a1c: ld $ra, 0x20($sp)
label_0x552a20:
    v1 = *(int32_t*)((s1) + 0x70);                              // 0x00552a20: lw $v1, 0x70($s1)
label_0x552a24:
    a1 = 1;                                                     // 0x00552a24: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x552b3c;                          // 0x00552a28: beq $v1, $a1, 0x552b3c
    /* nop */                                                   // 0x00552a2c: nop 
    a0 = *(int8_t*)((s0) + 8);                                  // 0x00552a30: lb $a0, 8($s0)
    v1 = (a0 < 8) ? 1 : 0;                                      // 0x00552a34: slti $v1, $a0, 8
    if (v1 != 0) goto label_0x552b3c;                           // 0x00552a38: bnez $v1, 0x552b3c
    /* nop */                                                   // 0x00552a3c: nop 
    at = (a0 < 0x10) ? 1 : 0;                                   // 0x00552a40: slti $at, $a0, 0x10
    if (at == 0) goto label_0x552b3c;                           // 0x00552a44: beqz $at, 0x552b3c
    /* nop */                                                   // 0x00552a48: nop 
    at = 1 << 16;                                               // 0x00552a4c: lui $at, 1
    at = s0 + at;                                               // 0x00552a50: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x78d0);                           // 0x00552a54: lw $v1, -0x78d0($at)
    if (v1 == 0) goto label_0x552b3c;                           // 0x00552a58: beqz $v1, 0x552b3c
    /* nop */                                                   // 0x00552a5c: nop 
    at = 1 << 16;                                               // 0x00552a60: lui $at, 1
    at = s0 + at;                                               // 0x00552a64: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x78dc);                           // 0x00552a68: lw $v1, -0x78dc($at)
    at = 1 << 16;                                               // 0x00552a6c: lui $at, 1
    v1 = v1 + 1;                                                // 0x00552a70: addiu $v1, $v1, 1
    at = s0 + at;                                               // 0x00552a74: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x78dc) = v1;                          // 0x00552a78: sw $v1, -0x78dc($at)
    at = 1 << 16;                                               // 0x00552a7c: lui $at, 1
    at = s0 + at;                                               // 0x00552a80: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x78d8);                           // 0x00552a84: lw $v1, -0x78d8($at)
    if (v1 == a1) goto label_0x552af0;                          // 0x00552a88: beq $v1, $a1, 0x552af0
    at = 1 << 16;                                               // 0x00552a8c: lui $at, 1
    if (v1 == 0) goto label_0x552aa4;                           // 0x00552a90: beqz $v1, 0x552aa4
    at = 1 << 16;                                               // 0x00552a94: lui $at, 1
    goto label_0x552b3c;                                        // 0x00552a98: b 0x552b3c
    /* nop */                                                   // 0x00552a9c: nop 
    at = 1 << 16;                                               // 0x00552aa0: lui $at, 1
label_0x552aa4:
    v1 = 1 << 16;                                               // 0x00552aa4: lui $v1, 1
    at = s0 + at;                                               // 0x00552aa8: addu $at, $s0, $at
    v1 = 0x0001a5e0;  // v1 | 0xa5e0                            // 0x00552aac: ori $v1, $v1, 0xa5e0
    a0 = *(int32_t*)((at) + -0x78dc);                           // 0x00552ab0: lw $a0, -0x78dc($at)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00552ab4: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x552b3c;                           // 0x00552ab8: bnez $v1, 0x552b3c
    /* nop */                                                   // 0x00552abc: nop 
    func_0034d560();  // 34d560                                 // 0x00552ac0: jal 0x34d560
    /* nop */                                                   // 0x00552ac4: nop 
    at = 1 << 16;                                               // 0x00552ac8: lui $at, 1
    a0 = 2;                                                     // 0x00552acc: addiu $a0, $zero, 2
    at = s0 + at;                                               // 0x00552ad0: addu $at, $s0, $at
    v1 = 1;                                                     // 0x00552ad4: addiu $v1, $zero, 1
    *(uint32_t*)((at) + -0x78d0) = a0;                          // 0x00552ad8: sw $a0, -0x78d0($at)
    at = 1 << 16;                                               // 0x00552adc: lui $at, 1
    at = s0 + at;                                               // 0x00552ae0: addu $at, $s0, $at
    goto label_0x552b3c;                                        // 0x00552ae4: b 0x552b3c
    *(uint32_t*)((at) + -0x78d8) = v1;                          // 0x00552ae8: sw $v1, -0x78d8($at)
    at = 1 << 16;                                               // 0x00552aec: lui $at, 1
label_0x552af0:
    v1 = 1 << 16;                                               // 0x00552af0: lui $v1, 1
    at = s0 + at;                                               // 0x00552af4: addu $at, $s0, $at
    v1 = 0x0001a5ea;  // v1 | 0xa5ea                            // 0x00552af8: ori $v1, $v1, 0xa5ea
    a0 = *(int32_t*)((at) + -0x78dc);                           // 0x00552afc: lw $a0, -0x78dc($at)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00552b00: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x552b3c;                           // 0x00552b04: bnez $v1, 0x552b3c
    /* nop */                                                   // 0x00552b08: nop 
    func_0034db10();  // 34db10                                 // 0x00552b0c: jal 0x34db10
    /* nop */                                                   // 0x00552b10: nop 
    at = 1 << 16;                                               // 0x00552b14: lui $at, 1
    v1 = 1;                                                     // 0x00552b18: addiu $v1, $zero, 1
    at = s0 + at;                                               // 0x00552b1c: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x78d0) = v1;                          // 0x00552b20: sw $v1, -0x78d0($at)
    at = 1 << 16;                                               // 0x00552b24: lui $at, 1
    at = s0 + at;                                               // 0x00552b28: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x78dc) = 0;                           // 0x00552b2c: sw $zero, -0x78dc($at)
    at = 1 << 16;                                               // 0x00552b30: lui $at, 1
    at = s0 + at;                                               // 0x00552b34: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x78d8) = 0;                           // 0x00552b38: sw $zero, -0x78d8($at)
label_0x552b3c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00552b3c: ld $ra, 0x20($sp)
label_0x552b40:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00552b40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552b44: lq $s0, 0($sp)
    return;                                                     // 0x00552b48: jr $ra
    sp = sp + 0x30;                                             // 0x00552b4c: addiu $sp, $sp, 0x30
}