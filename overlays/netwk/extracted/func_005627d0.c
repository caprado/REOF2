void func_005627d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005627d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005627d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005627d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005627dc: sq $s0, 0($sp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005627e0: lw $v0, -0x5d94($gp)
    v1 = v0 + 0x22;                                             // 0x005627e4: addiu $v1, $v0, 0x22
    v0 = *(int16_t*)((v0) + 0x22);                              // 0x005627e8: lh $v0, 0x22($v0)
    if (v0 != 0) goto label_0x5627fc;                           // 0x005627ec: bnez $v0, 0x5627fc
    /* nop */                                                   // 0x005627f0: nop 
    v0 = 1;                                                     // 0x005627f4: addiu $v0, $zero, 1
    *(uint16_t*)(v1) = v0;                                      // 0x005627f8: sh $v0, 0($v1)
label_0x5627fc:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005627fc: lw $v0, -0x5d94($gp)
    v1 = v0 + 0x26;                                             // 0x00562800: addiu $v1, $v0, 0x26
    v0 = *(int16_t*)((v0) + 0x26);                              // 0x00562804: lh $v0, 0x26($v0)
    if (v0 != 0) goto label_0x562818;                           // 0x00562808: bnez $v0, 0x562818
    /* nop */                                                   // 0x0056280c: nop 
    v0 = 1;                                                     // 0x00562810: addiu $v0, $zero, 1
    *(uint16_t*)(v1) = v0;                                      // 0x00562814: sh $v0, 0($v1)
label_0x562818:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562818: lw $v0, -0x5d94($gp)
    v1 = 0x10;                                                  // 0x0056281c: addiu $v1, $zero, 0x10
    *(uint16_t*)((v0) + 0x24) = v1;                             // 0x00562820: sh $v1, 0x24($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562824: lw $v0, -0x5d94($gp)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x00562828: sh $v1, 0x28($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056282c: lw $v0, -0x5d94($gp)
    v0 = *(uint8_t*)((v0) + 0x30);                              // 0x00562830: lbu $v0, 0x30($v0)
    if (v0 == 0) goto label_0x5628f8;                           // 0x00562834: beqz $v0, 0x5628f8
    /* nop */                                                   // 0x00562838: nop 
    func_0056d500();  // 56d500                                 // 0x0056283c: jal 0x56d500
    /* nop */                                                   // 0x00562840: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00562844: dsll32 $a0, $v0, 0x18
    v1 = -9;                                                    // 0x00562848: addiu $v1, $zero, -9
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0056284c: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x5628f0;                          // 0x00562850: beq $a0, $v1, 0x5628f0
    /* nop */                                                   // 0x00562854: nop 
    v1 = -2;                                                    // 0x00562858: addiu $v1, $zero, -2
    if (a0 == v1) goto label_0x562898;                          // 0x0056285c: beq $a0, $v1, 0x562898
    /* nop */                                                   // 0x00562860: nop 
    v1 = -1;                                                    // 0x00562864: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x562898;                          // 0x00562868: beq $a0, $v1, 0x562898
    /* nop */                                                   // 0x0056286c: nop 
    v1 = 2;                                                     // 0x00562870: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5628f8;                          // 0x00562874: beq $a0, $v1, 0x5628f8
    /* nop */                                                   // 0x00562878: nop 
    v1 = 1;                                                     // 0x0056287c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x562b90;                          // 0x00562880: beq $a0, $v1, 0x562b90
    /* nop */                                                   // 0x00562884: nop 
    if (a0 == 0) goto label_0x562b90;                           // 0x00562888: beqz $a0, 0x562b90
    /* nop */                                                   // 0x0056288c: nop 
    goto label_0x5628fc;                                        // 0x00562890: b 0x5628fc
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562894: lw $v0, -0x5d98($gp)
label_0x562898:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562898: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056289c: lui $at, 6
    at = v0 + at;                                               // 0x005628a0: addu $at, $v0, $at
    func_0056dd90();  // 56dd90                                 // 0x005628a4: jal 0x56dd90
    *(uint8_t*)((at) + 0xdc7) = 0;                              // 0x005628a8: sb $zero, 0xdc7($at)
    a0 = (int64_t)v0 << 0x38;                                   // 0x005628ac: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005628b0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005628b4: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x5628c8;                          // 0x005628b8: beq $a0, $v1, 0x5628c8
    /* nop */                                                   // 0x005628bc: nop 
    goto label_0x5628e0;                                        // 0x005628c0: b 0x5628e0
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005628c4: lw $v0, -0x5d94($gp)
label_0x5628c8:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005628c8: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x30) = 0;                               // 0x005628cc: sb $zero, 0x30($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005628d0: lw $v1, -0x5d94($gp)
    goto label_0x562b90;                                        // 0x005628d4: b 0x562b90
    *(uint8_t*)((v1) + 0x34) = 0;                               // 0x005628d8: sb $zero, 0x34($v1)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005628dc: lw $v0, -0x5d94($gp)
label_0x5628e0:
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x005628e0: sb $zero, 0x30($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005628e4: lw $v0, -0x5d94($gp)
    goto label_0x5628f8;                                        // 0x005628e8: b 0x5628f8
    *(uint8_t*)((v0) + 0x34) = 0;                               // 0x005628ec: sb $zero, 0x34($v0)
label_0x5628f0:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005628f0: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x005628f4: sb $zero, 0x30($v0)
label_0x5628f8:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005628f8: lw $v0, -0x5d98($gp)
label_0x5628fc:
    at = 7 << 16;                                               // 0x005628fc: lui $at, 7
    a1 = 3;                                                     // 0x00562900: addiu $a1, $zero, 3
    a3 = 0;                                                     // 0x00562904: move $a3, $zero
    v1 = 1;                                                     // 0x00562908: addiu $v1, $zero, 1
    a0 = 0xd;                                                   // 0x0056290c: addiu $a0, $zero, 0xd
    at = v0 + at;                                               // 0x00562910: addu $at, $v0, $at
    goto label_0x562978;                                        // 0x00562914: b 0x562978
    *(uint8_t*)((at) + -0x7182) = a1;                           // 0x00562918: sb $a1, -0x7182($at)
label_0x56291c:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056291c: lw $a2, -0x5d98($gp)
    v0 = a3 & 0xffff;                                           // 0x00562920: andi $v0, $a3, 0xffff
    v0 = v0 << 2;                                               // 0x00562924: sll $v0, $v0, 2
    at = 6 << 16;                                               // 0x00562928: lui $at, 6
    v0 = a2 + v0;                                               // 0x0056292c: addu $v0, $a2, $v0
    at = v0 + at;                                               // 0x00562930: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x00562934: lw $v0, -0x40($at)
    if (v0 == 0) goto label_0x562988;                           // 0x00562938: beqz $v0, 0x562988
    /* nop */                                                   // 0x0056293c: nop 
    a1 = *(uint8_t*)(v0);                                       // 0x00562940: lbu $a1, 0($v0)
    if (a1 == 0) goto label_0x562988;                           // 0x00562944: beqz $a1, 0x562988
    /* nop */                                                   // 0x00562948: nop 
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x0056294c: lbu $v0, 2($v0)
    if (v0 != a0) goto label_0x562970;                          // 0x00562950: bne $v0, $a0, 0x562970
    /* nop */                                                   // 0x00562954: nop 
    v0 = a1 & 0xff;                                             // 0x00562958: andi $v0, $a1, 0xff
    if (v0 != v1) goto label_0x562974;                          // 0x0056295c: bne $v0, $v1, 0x562974
    v0 = a3 + 1;                                                // 0x00562960: addiu $v0, $a3, 1
    at = 7 << 16;                                               // 0x00562964: lui $at, 7
    at = a2 + at;                                               // 0x00562968: addu $at, $a2, $at
    *(uint8_t*)((at) + -0x7182) = v1;                           // 0x0056296c: sb $v1, -0x7182($at)
label_0x562970:
    v0 = a3 + 1;                                                // 0x00562970: addiu $v0, $a3, 1
label_0x562974:
    a3 = v0 & 0xffff;                                           // 0x00562974: andi $a3, $v0, 0xffff
label_0x562978:
    v0 = a3 & 0xffff;                                           // 0x00562978: andi $v0, $a3, 0xffff
    v0 = (v0 < 0x1f4) ? 1 : 0;                                  // 0x0056297c: slti $v0, $v0, 0x1f4
    if (v0 != 0) goto label_0x56291c;                           // 0x00562980: bnez $v0, 0x56291c
    /* nop */                                                   // 0x00562984: nop 
label_0x562988:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562988: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056298c: lui $at, 6
    at = 0x00068e85;  // at | 0x8e85                            // 0x00562990: ori $at, $at, 0x8e85
    v0 = 3;                                                     // 0x00562994: addiu $v0, $zero, 3
    a0 = v1 + at;                                               // 0x00562998: addu $a0, $v1, $at
    v1 = *(uint8_t*)(a0);                                       // 0x0056299c: lbu $v1, 0($a0)
    if (v1 == v0) goto label_0x5629c0;                          // 0x005629a0: beq $v1, $v0, 0x5629c0
    v0 = 1;                                                     // 0x005629a4: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x005629a8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5629bc;                          // 0x005629ac: beq $v1, $v0, 0x5629bc
    /* nop */                                                   // 0x005629b0: nop 
    goto label_0x5629c4;                                        // 0x005629b4: b 0x5629c4
    /* nop */                                                   // 0x005629b8: nop 
label_0x5629bc:
    v0 = 1;                                                     // 0x005629bc: addiu $v0, $zero, 1
label_0x5629c0:
    *(uint8_t*)(a0) = v0;                                       // 0x005629c0: sb $v0, 0($a0)
label_0x5629c4:
    func_00565510();  // 565510                                 // 0x005629c4: jal 0x565510
    /* nop */                                                   // 0x005629c8: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005629cc: lw $v0, -0x5d94($gp)
    func_0010ae00();  // 10ae00                                 // 0x005629d0: jal 0x10ae00
    a0 = v0 + 0x43b;                                            // 0x005629d4: addiu $a0, $v0, 0x43b
    if (v0 == 0) goto label_0x562b44;                           // 0x005629d8: beqz $v0, 0x562b44
    /* nop */                                                   // 0x005629dc: nop 
    goto label_0x562b34;                                        // 0x005629e0: b 0x562b34
    s0 = 0;                                                     // 0x005629e4: move $s0, $zero
label_0x5629e8:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005629e8: lw $v0, -0x5d98($gp)
    v1 = s0 & 0xffff;                                           // 0x005629ec: andi $v1, $s0, 0xffff
    s1 = v1 << 2;                                               // 0x005629f0: sll $s1, $v1, 2
    at = 6 << 16;                                               // 0x005629f4: lui $at, 6
    v0 = v0 + s1;                                               // 0x005629f8: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x005629fc: addu $at, $v0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00562a00: lw $a0, -0x40($at)
    if (a0 == 0) goto label_0x562b44;                           // 0x00562a04: beqz $a0, 0x562b44
    /* nop */                                                   // 0x00562a08: nop 
    v0 = *(uint8_t*)(a0);                                       // 0x00562a0c: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x562b44;                           // 0x00562a10: beqz $v0, 0x562b44
    /* nop */                                                   // 0x00562a14: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00562a18: lbu $v1, 2($a0)
    v0 = 0xe;                                                   // 0x00562a1c: addiu $v0, $zero, 0xe
    if (v1 != v0) goto label_0x562b30;                          // 0x00562a20: bne $v1, $v0, 0x562b30
    v0 = s0 + 1;                                                // 0x00562a24: addiu $v0, $s0, 1
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562a28: lw $v0, -0x5d94($gp)
    a0 = *(int32_t*)((a0) + 0x60);                              // 0x00562a2c: lw $a0, 0x60($a0)
    func_0010ab20();  // 10ab20                                 // 0x00562a30: jal 0x10ab20
    a1 = v0 + 0x43b;                                            // 0x00562a34: addiu $a1, $v0, 0x43b
    if (v0 != 0) goto label_0x562b2c;                           // 0x00562a38: bnez $v0, 0x562b2c
    /* nop */                                                   // 0x00562a3c: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562a40: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00562a44: lui $at, 6
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562a48: lw $v0, -0x5d94($gp)
    v1 = s1 + v1;                                               // 0x00562a4c: addu $v1, $s1, $v1
    at = v1 + at;                                               // 0x00562a50: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00562a54: lw $v1, -0x40($at)
    FPU_F0 = *(float*)((v1) + 0x34);  // Load float             // 0x00562a58: lwc1 $f0, 0x34($v1)
    at = 6 << 16;                                               // 0x00562a5c: lui $at, 6
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00562a60: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00562a64: mfc1 $v1, $f0
    /* nop */                                                   // 0x00562a68: nop 
    *(uint32_t*)((v0) + 4) = v1;                                // 0x00562a6c: sw $v1, 4($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562a70: lw $v1, -0x5d98($gp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562a74: lw $v0, -0x5d94($gp)
    v1 = s1 + v1;                                               // 0x00562a78: addu $v1, $s1, $v1
    at = v1 + at;                                               // 0x00562a7c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00562a80: lw $v1, -0x40($at)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x00562a84: lwc1 $f0, 0x38($v1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00562a88: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00562a8c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00562a90: nop 
    *(uint32_t*)((v0) + 8) = v1;                                // 0x00562a94: sw $v1, 8($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562a98: lw $v0, -0x5d94($gp)
    v1 = v0 + 4;                                                // 0x00562a9c: addiu $v1, $v0, 4
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00562aa0: lw $v0, 4($v0)
    if (v0 >= 0) goto label_0x562ab0;                           // 0x00562aa4: bgez $v0, 0x562ab0
    /* nop */                                                   // 0x00562aa8: nop 
    *(uint32_t*)(v1) = 0;                                       // 0x00562aac: sw $zero, 0($v1)
label_0x562ab0:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562ab0: lw $v0, -0x5d94($gp)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00562ab4: lw $v1, 0xc($v0)
    a0 = v0 + 4;                                                // 0x00562ab8: addiu $a0, $v0, 4
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00562abc: lw $v0, 4($v0)
    v1 = v1 + -0x248;                                           // 0x00562ac0: addiu $v1, $v1, -0x248
    at = (v1 < v0) ? 1 : 0;                                     // 0x00562ac4: slt $at, $v1, $v0
    if (at == 0) goto label_0x562ad8;                           // 0x00562ac8: beqz $at, 0x562ad8
    /* nop */                                                   // 0x00562acc: nop 
    goto label_0x562ae0;                                        // 0x00562ad0: b 0x562ae0
    *(uint32_t*)(a0) = v1;                                      // 0x00562ad4: sw $v1, 0($a0)
label_0x562ad8:
    v0 = v0 + -0x14;                                            // 0x00562ad8: addiu $v0, $v0, -0x14
    *(uint32_t*)(a0) = v0;                                      // 0x00562adc: sw $v0, 0($a0)
label_0x562ae0:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562ae0: lw $v0, -0x5d94($gp)
    v1 = v0 + 8;                                                // 0x00562ae4: addiu $v1, $v0, 8
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00562ae8: lw $v0, 8($v0)
    if (v0 >= 0) goto label_0x562af8;                           // 0x00562aec: bgez $v0, 0x562af8
    /* nop */                                                   // 0x00562af0: nop 
    *(uint32_t*)(v1) = 0;                                       // 0x00562af4: sw $zero, 0($v1)
label_0x562af8:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562af8: lw $v0, -0x5d94($gp)
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x00562afc: lw $v1, 0x10($v0)
    a0 = v0 + 8;                                                // 0x00562b00: addiu $a0, $v0, 8
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00562b04: lw $v0, 8($v0)
    v1 = v1 + -0x17c;                                           // 0x00562b08: addiu $v1, $v1, -0x17c
    at = (v1 < v0) ? 1 : 0;                                     // 0x00562b0c: slt $at, $v1, $v0
    if (at == 0) goto label_0x562b20;                           // 0x00562b10: beqz $at, 0x562b20
    /* nop */                                                   // 0x00562b14: nop 
    goto label_0x562b44;                                        // 0x00562b18: b 0x562b44
    *(uint32_t*)(a0) = v1;                                      // 0x00562b1c: sw $v1, 0($a0)
label_0x562b20:
    v0 = v0 + -0x28;                                            // 0x00562b20: addiu $v0, $v0, -0x28
    goto label_0x562b44;                                        // 0x00562b24: b 0x562b44
    *(uint32_t*)(a0) = v0;                                      // 0x00562b28: sw $v0, 0($a0)
label_0x562b2c:
    v0 = s0 + 1;                                                // 0x00562b2c: addiu $v0, $s0, 1
label_0x562b30:
    s0 = v0 & 0xffff;                                           // 0x00562b30: andi $s0, $v0, 0xffff
label_0x562b34:
    v0 = s0 & 0xffff;                                           // 0x00562b34: andi $v0, $s0, 0xffff
    v0 = (v0 < 0x1f4) ? 1 : 0;                                  // 0x00562b38: slti $v0, $v0, 0x1f4
    if (v0 != 0) goto label_0x5629e8;                           // 0x00562b3c: bnez $v0, 0x5629e8
    /* nop */                                                   // 0x00562b40: nop 
label_0x562b44:
    func_00563140();  // 563140                                 // 0x00562b44: jal 0x563140
    /* nop */                                                   // 0x00562b48: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562b4c: lw $a0, -0x5d94($gp)
    at = 6 << 16;                                               // 0x00562b50: lui $at, 6
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00562b54: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x00562b58: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00562b5c: sb $v1, 2($a0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562b60: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00562b64: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcb) = 0;                              // 0x00562b68: sb $zero, 0xdcb($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562b6c: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00562b70: lui $at, 6
    at = v1 + at;                                               // 0x00562b74: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + 0xdc7);                             // 0x00562b78: lbu $v1, 0xdc7($at)
    if (v1 != 0) goto label_0x562b90;                           // 0x00562b7c: bnez $v1, 0x562b90
    /* nop */                                                   // 0x00562b80: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562b84: lw $v1, -0x5d94($gp)
    a0 = 0x10;                                                  // 0x00562b88: addiu $a0, $zero, 0x10
    *(uint8_t*)((v1) + 0x3a) = a0;                              // 0x00562b8c: sb $a0, 0x3a($v1)
label_0x562b90:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00562b90: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00562b94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00562b98: lq $s0, 0($sp)
    return;                                                     // 0x00562b9c: jr $ra
    sp = sp + 0x30;                                             // 0x00562ba0: addiu $sp, $sp, 0x30
}