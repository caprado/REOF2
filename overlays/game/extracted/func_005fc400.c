void func_005fc400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005fc400: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005fc404: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005fc408: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fc40c: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x005fc410: lw $v0, 0x24($a0)
    if (v0 != 0) goto label_0x5fc424;                           // 0x005fc414: bnez $v0, 0x5fc424
    s1 = a0;                                                    // 0x005fc418: move $s1, $a0
    goto label_0x5fc5bc;                                        // 0x005fc41c: b 0x5fc5bc
    v0 = 0;                                                     // 0x005fc420: move $v0, $zero
label_0x5fc424:
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x005fc424: lbu $v1, 0xbbb($s1)
    v0 = 2;                                                     // 0x005fc428: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5fc444;                          // 0x005fc42c: bne $v1, $v0, 0x5fc444
    v0 = 0x4416 << 16;                                          // 0x005fc430: lui $v0, 0x4416
    v0 = 0x4396 << 16;                                          // 0x005fc434: lui $v0, 0x4396
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fc438: mtc1 $v0, $f12
    goto label_0x5fc44c;                                        // 0x005fc43c: b 0x5fc44c
    a1 = 1 << 16;                                               // 0x005fc440: lui $a1, 1
label_0x5fc444:
    a1 = 0x2aa8;                                                // 0x005fc444: addiu $a1, $zero, 0x2aa8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fc448: mtc1 $v0, $f12
label_0x5fc44c:
    a0 = s1;                                                    // 0x005fc44c: move $a0, $s1
    func_0057a8e0();  // 57a8e0                                 // 0x005fc450: jal 0x57a8e0
    a2 = 0x10;                                                  // 0x005fc454: addiu $a2, $zero, 0x10
    s0 = (int64_t)v0 << 0x38;                                   // 0x005fc458: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005fc45c: dsra32 $s0, $s0, 0x18
    v0 = 4;                                                     // 0x005fc460: addiu $v0, $zero, 4
    if (s0 == v0) goto label_0x5fc548;                          // 0x005fc464: beq $s0, $v0, 0x5fc548
    a0 = s1;                                                    // 0x005fc468: move $a0, $s1
    v0 = 3;                                                     // 0x005fc46c: addiu $v0, $zero, 3
    if (s0 == v0) goto label_0x5fc4a8;                          // 0x005fc470: beq $s0, $v0, 0x5fc4a8
    a0 = 1;                                                     // 0x005fc474: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x005fc478: addiu $a0, $zero, 1
    if (s0 == a0) goto label_0x5fc48c;                          // 0x005fc47c: beq $s0, $a0, 0x5fc48c
    /* nop */                                                   // 0x005fc480: nop 
    goto label_0x5fc558;                                        // 0x005fc484: b 0x5fc558
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc488: sb $a0, 8($s1)
label_0x5fc48c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fc48c: jal 0x1ae5c0
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005fc490: sb $a0, 8($s1)
    v0 = v0 & 0xffff;                                           // 0x005fc494: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005fc498: andi $v0, $v0, 1
    v0 = v0 + 5;                                                // 0x005fc49c: addiu $v0, $v0, 5
    goto label_0x5fc5b0;                                        // 0x005fc4a0: b 0x5fc5b0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005fc4a4: sb $v0, 9($s1)
label_0x5fc4a8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fc4a8: jal 0x1ae5c0
    /* nop */                                                   // 0x005fc4ac: nop 
    v0 = v0 & 0xffff;                                           // 0x005fc4b0: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x005fc4b4: andi $v0, $v0, 0xf
    at = (v0 < 4) ? 1 : 0;                                      // 0x005fc4b8: slti $at, $v0, 4
    if (at == 0) goto label_0x5fc4d8;                           // 0x005fc4bc: beqz $at, 0x5fc4d8
    at = (v0 < 6) ? 1 : 0;                                      // 0x005fc4c0: slti $at, $v0, 6
    v1 = 1;                                                     // 0x005fc4c4: addiu $v1, $zero, 1
    v0 = 9;                                                     // 0x005fc4c8: addiu $v0, $zero, 9
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005fc4cc: sb $v1, 8($s1)
    goto label_0x5fc5b0;                                        // 0x005fc4d0: b 0x5fc5b0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005fc4d4: sb $v0, 9($s1)
label_0x5fc4d8:
    if (at == 0) goto label_0x5fc508;                           // 0x005fc4d8: beqz $at, 0x5fc508
    v1 = 1;                                                     // 0x005fc4dc: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x005fc4e0: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005fc4e4: sb $v1, 8($s1)
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x005fc4e8: lbu $v1, 0xbbb($s1)
    if (v1 != v0) goto label_0x5fc500;                          // 0x005fc4ec: bne $v1, $v0, 0x5fc500
    v0 = 9;                                                     // 0x005fc4f0: addiu $v0, $zero, 9
    v0 = 0xb;                                                   // 0x005fc4f4: addiu $v0, $zero, 0xb
    goto label_0x5fc5b0;                                        // 0x005fc4f8: b 0x5fc5b0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005fc4fc: sb $v0, 9($s1)
label_0x5fc500:
    goto label_0x5fc5b0;                                        // 0x005fc500: b 0x5fc5b0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005fc504: sb $v0, 9($s1)
label_0x5fc508:
    at = (v0 < 8) ? 1 : 0;                                      // 0x005fc508: slti $at, $v0, 8
    if (at == 0) goto label_0x5fc538;                           // 0x005fc50c: beqz $at, 0x5fc538
    v1 = 1;                                                     // 0x005fc510: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xbfc);                             // 0x005fc514: lbu $v1, 0xbfc($s1)
    v0 = 2;                                                     // 0x005fc518: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5fc534;                          // 0x005fc51c: beq $v1, $v0, 0x5fc534
    a0 = s1;                                                    // 0x005fc520: move $a0, $s1
    func_005fc130();  // 5fc130                                 // 0x005fc524: jal 0x5fc130
    /* nop */                                                   // 0x005fc528: nop 
    goto label_0x5fc5b4;                                        // 0x005fc52c: b 0x5fc5b4
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005fc530: sb $zero, 0xa($s1)
label_0x5fc534:
    v1 = 1;                                                     // 0x005fc534: addiu $v1, $zero, 1
label_0x5fc538:
    v0 = 0xa;                                                   // 0x005fc538: addiu $v0, $zero, 0xa
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005fc53c: sb $v1, 8($s1)
    goto label_0x5fc5b0;                                        // 0x005fc540: b 0x5fc5b0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005fc544: sb $v0, 9($s1)
label_0x5fc548:
    func_005fc130();  // 5fc130                                 // 0x005fc548: jal 0x5fc130
    /* nop */                                                   // 0x005fc54c: nop 
    goto label_0x5fc5b0;                                        // 0x005fc550: b 0x5fc5b0
    /* nop */                                                   // 0x005fc554: nop 
label_0x5fc558:
    v0 = 6;                                                     // 0x005fc558: addiu $v0, $zero, 6
    a0 = *(uint8_t*)((s1) + 0xc44);                             // 0x005fc55c: lbu $a0, 0xc44($s1)
    if (a0 != v0) goto label_0x5fc584;                          // 0x005fc560: bne $a0, $v0, 0x5fc584
    v0 = 4;                                                     // 0x005fc564: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x005fc568: lbu $v1, 0xbbb($s1)
    v0 = 2;                                                     // 0x005fc56c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5fc580;                          // 0x005fc570: beq $v1, $v0, 0x5fc580
    v0 = 0xd;                                                   // 0x005fc574: addiu $v0, $zero, 0xd
    goto label_0x5fc5b0;                                        // 0x005fc578: b 0x5fc5b0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005fc57c: sb $v0, 9($s1)
label_0x5fc580:
    v0 = 4;                                                     // 0x005fc580: addiu $v0, $zero, 4
label_0x5fc584:
    if (a0 != v0) goto label_0x5fc5ac;                          // 0x005fc584: bne $a0, $v0, 0x5fc5ac
    v0 = 0xa;                                                   // 0x005fc588: addiu $v0, $zero, 0xa
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005fc58c: lbu $v1, 9($s1)
    v0 = 8;                                                     // 0x005fc590: addiu $v0, $zero, 8
    if (v1 != v0) goto label_0x5fc5a4;                          // 0x005fc594: bne $v1, $v0, 0x5fc5a4
    /* nop */                                                   // 0x005fc598: nop 
    goto label_0x5fc5bc;                                        // 0x005fc59c: b 0x5fc5bc
    v0 = -1;                                                    // 0x005fc5a0: addiu $v0, $zero, -1
label_0x5fc5a4:
    goto label_0x5fc5b0;                                        // 0x005fc5a4: b 0x5fc5b0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005fc5a8: sb $v0, 9($s1)
label_0x5fc5ac:
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005fc5ac: sb $v0, 9($s1)
label_0x5fc5b0:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005fc5b0: sb $zero, 0xa($s1)
label_0x5fc5b4:
    v0 = s0;                                                    // 0x005fc5b4: move $v0, $s0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005fc5b8: sb $zero, 0xb($s1)
label_0x5fc5bc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fc5bc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005fc5c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fc5c4: lq $s0, 0($sp)
    return;                                                     // 0x005fc5c8: jr $ra
    sp = sp + 0x30;                                             // 0x005fc5cc: addiu $sp, $sp, 0x30
}