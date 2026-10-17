void func_006bc4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bc4b0: addiu $sp, $sp, -0x40
    v1 = a0 & 0xffff;                                           // 0x006bc4b4: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bc4b8: sd $ra, 0x30($sp)
    at = 0x77 << 16;                                            // 0x006bc4bc: lui $at, 0x77
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bc4c0: sq $s2, 0x20($sp)
    v0 = (v1 < 0x2710) ? 1 : 0;                                 // 0x006bc4c4: slti $v0, $v1, 0x2710
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bc4c8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006bc4cc: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006bc4d0: sq $s0, 0($sp)
    s1 = 0x77 << 16;                                            // 0x006bc4d4: lui $s1, 0x77
    g_0076a612 = 0;  // Global at 0x0076a612                    // 0x006bc4d8: sb $zero, -0x59ee($at)
    s1 = 0x0076a612;  // s1 + -0x59ee                           // 0x006bc4dc: addiu $s1, $s1, -0x59ee
    if (v0 != 0) goto label_0x6bc550;                           // 0x006bc4e0: bnez $v0, 0x6bc550
    s0 = 0;                                                     // 0x006bc4e4: move $s0, $zero
    at = 0x31 << 16;                                            // 0x006bc4e8: lui $at, 0x31
    func_006c93b0();  // 6c93b0                                 // 0x006bc4ec: jal 0x6c93b0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006bc4f0: lbu $a0, 0x37ba($at)
    if (v0 == 0) goto label_0x6bc61c;                           // 0x006bc4f4: beqz $v0, 0x6bc61c
    at = 0x77 << 16;                                            // 0x006bc4f8: lui $at, 0x77
    a0 = s2 & 0xffff;                                           // 0x006bc4fc: andi $a0, $s2, 0xffff
    v1 = g_0076a534;  // Global at 0x0076a534                   // 0x006bc500: lw $v1, -0x5acc($at)
    a2 = v0 + 4;                                                // 0x006bc504: addiu $a2, $v0, 4
    a1 = 0;                                                     // 0x006bc508: move $a1, $zero
    goto label_0x6bc528;                                        // 0x006bc50c: b 0x6bc528
    a0 = a0 - v1;                                               // 0x006bc510: subu $a0, $a0, $v1
label_0x6bc514:
    v1 = *(uint8_t*)((a2) + 3);                                 // 0x006bc514: lbu $v1, 3($a2)
    if (a0 == v1) goto label_0x6bc534;                          // 0x006bc518: beq $a0, $v1, 0x6bc534
    /* nop */                                                   // 0x006bc51c: nop 
    a1 = a1 + 1;                                                // 0x006bc520: addiu $a1, $a1, 1
    a2 = a2 + 4;                                                // 0x006bc524: addiu $a2, $a2, 4
label_0x6bc528:
    v1 = (a1 < 0x20) ? 1 : 0;                                   // 0x006bc528: slti $v1, $a1, 0x20
    if (v1 != 0) goto label_0x6bc514;                           // 0x006bc52c: bnez $v1, 0x6bc514
    /* nop */                                                   // 0x006bc530: nop 
label_0x6bc534:
    v1 = *(uint8_t*)((v0) + 3);                                 // 0x006bc534: lbu $v1, 3($v0)
    at = (v1 < a1) ? 1 : 0;                                     // 0x006bc538: slt $at, $v1, $a1
    if (at != 0) goto label_0x6bc61c;                           // 0x006bc53c: bnez $at, 0x6bc61c
    v1 = a1 << 6;                                               // 0x006bc540: sll $v1, $a1, 6
    v0 = v0 + v1;                                               // 0x006bc544: addu $v0, $v0, $v1
    goto label_0x6bc61c;                                        // 0x006bc548: b 0x6bc61c
    s0 = v0 + 0x84;                                             // 0x006bc54c: addiu $s0, $v0, 0x84
label_0x6bc550:
    v0 = g_0024b230;  // Global at 0x0024b230 (gp-0x5ec0)       // 0x006bc550: lw $v0, -0x5ec0($gp)
    if (v0 == 0) goto label_0x6bc61c;                           // 0x006bc554: beqz $v0, 0x6bc61c
    a2 = 0x74 << 16;                                            // 0x006bc558: lui $a2, 0x74
    a3 = 0;                                                     // 0x006bc55c: move $a3, $zero
    goto label_0x6bc588;                                        // 0x006bc560: b 0x6bc588
    a2 = 0x0073f2f0;  // a2 + -0xd10                            // 0x006bc564: addiu $a2, $a2, -0xd10
label_0x6bc568:
    a0 = a2 + a0;                                               // 0x006bc568: addu $a0, $a2, $a0
    a1 = *(uint16_t*)(a0);                                      // 0x006bc56c: lhu $a1, 0($a0)
    a0 = *(uint16_t*)((a0) + 2);                                // 0x006bc570: lhu $a0, 2($a0)
    a0 = a1 + a0;                                               // 0x006bc574: addu $a0, $a1, $a0
    a0 = (v1 < a0) ? 1 : 0;                                     // 0x006bc578: slt $a0, $v1, $a0
    if (a0 != 0) goto label_0x6bc598;                           // 0x006bc57c: bnez $a0, 0x6bc598
    a0 = (a3 < 9) ? 1 : 0;                                      // 0x006bc580: slti $a0, $a3, 9
    a3 = a3 + 1;                                                // 0x006bc584: addiu $a3, $a3, 1
label_0x6bc588:
    a0 = (a3 < 9) ? 1 : 0;                                      // 0x006bc588: slti $a0, $a3, 9
    if (a0 != 0) goto label_0x6bc568;                           // 0x006bc58c: bnez $a0, 0x6bc568
    a0 = a3 << 2;                                               // 0x006bc590: sll $a0, $a3, 2
    a0 = (a3 < 9) ? 1 : 0;                                      // 0x006bc594: slti $a0, $a3, 9
label_0x6bc598:
    if (a0 != 0) goto label_0x6bc5a4;                           // 0x006bc598: bnez $a0, 0x6bc5a4
    a0 = 0x74 << 16;                                            // 0x006bc59c: lui $a0, 0x74
    a3 = 8;                                                     // 0x006bc5a0: addiu $a3, $zero, 8
label_0x6bc5a4:
    a1 = a3 << 2;                                               // 0x006bc5a4: sll $a1, $a3, 2
    a0 = 0x0073f2f0;  // a0 + -0xd10                            // 0x006bc5a8: addiu $a0, $a0, -0xd10
    a2 = v0 + 4;                                                // 0x006bc5ac: addiu $a2, $v0, 4
    a1 = a0 + a1;                                               // 0x006bc5b0: addu $a1, $a0, $a1
    a0 = 0x74 << 16;                                            // 0x006bc5b4: lui $a0, 0x74
    a1 = *(uint16_t*)(a1);                                      // 0x006bc5b8: lhu $a1, 0($a1)
    a0 = 0x0073f318;  // a0 + -0xce8                            // 0x006bc5bc: addiu $a0, $a0, -0xce8
    a0 = a0 + a3;                                               // 0x006bc5c0: addu $a0, $a0, $a3
    t0 = *(uint8_t*)(a0);                                       // 0x006bc5c4: lbu $t0, 0($a0)
    a0 = 0x74 << 16;                                            // 0x006bc5c8: lui $a0, 0x74
    a0 = 0x0073f319;  // a0 + -0xce7                            // 0x006bc5cc: addiu $a0, $a0, -0xce7
    a0 = a0 + a3;                                               // 0x006bc5d0: addu $a0, $a0, $a3
    a3 = *(uint8_t*)(a0);                                       // 0x006bc5d4: lbu $a3, 0($a0)
    a0 = v1 - a1;                                               // 0x006bc5d8: subu $a0, $v1, $a1
    v1 = t0 << 2;                                               // 0x006bc5dc: sll $v1, $t0, 2
    goto label_0x6bc5fc;                                        // 0x006bc5e0: b 0x6bc5fc
    a2 = a2 + v1;                                               // 0x006bc5e4: addu $a2, $a2, $v1
label_0x6bc5e8:
    v1 = *(uint8_t*)((a2) + 3);                                 // 0x006bc5e8: lbu $v1, 3($a2)
    if (a0 == v1) goto label_0x6bc60c;                          // 0x006bc5ec: beq $a0, $v1, 0x6bc60c
    at = (a3 < t0) ? 1 : 0;                                     // 0x006bc5f0: slt $at, $a3, $t0
    t0 = t0 + 1;                                                // 0x006bc5f4: addiu $t0, $t0, 1
    a2 = a2 + 4;                                                // 0x006bc5f8: addiu $a2, $a2, 4
label_0x6bc5fc:
    at = (a3 < t0) ? 1 : 0;                                     // 0x006bc5fc: slt $at, $a3, $t0
    if (at == 0) goto label_0x6bc5e8;                           // 0x006bc600: beqz $at, 0x6bc5e8
    /* nop */                                                   // 0x006bc604: nop 
    at = (a3 < t0) ? 1 : 0;                                     // 0x006bc608: slt $at, $a3, $t0
label_0x6bc60c:
    if (at != 0) goto label_0x6bc61c;                           // 0x006bc60c: bnez $at, 0x6bc61c
    v1 = t0 << 6;                                               // 0x006bc610: sll $v1, $t0, 6
    v0 = v0 + v1;                                               // 0x006bc614: addu $v0, $v0, $v1
    s0 = v0 + 0x204;                                            // 0x006bc618: addiu $s0, $v0, 0x204
label_0x6bc61c:
    if (s0 != 0) goto label_0x6bc62c;                           // 0x006bc61c: bnez $s0, 0x6bc62c
    a0 = s0;                                                    // 0x006bc620: move $a0, $s0
    goto label_0x6bc63c;                                        // 0x006bc624: b 0x6bc63c
    v0 = s1;                                                    // 0x006bc628: move $v0, $s1
label_0x6bc62c:
    func_001c15a0();  // 1c15a0                                 // 0x006bc62c: jal 0x1c15a0
    a1 = s1;                                                    // 0x006bc630: move $a1, $s1
    v0 = 0x77 << 16;                                            // 0x006bc634: lui $v0, 0x77
    v0 = 0x0076a612;  // v0 + -0x59ee                           // 0x006bc638: addiu $v0, $v0, -0x59ee
label_0x6bc63c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bc63c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bc640: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bc644: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bc648: lq $s0, 0($sp)
    return;                                                     // 0x006bc64c: jr $ra
    sp = sp + 0x40;                                             // 0x006bc650: addiu $sp, $sp, 0x40
}