void func_006fc2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fc2d0: addiu $sp, $sp, -0x40
    v0 = 0x48 << 16;                                            // 0x006fc2d4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fc2d8: sd $ra, 0x30($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fc2dc: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006fc2e0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fc2e4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fc2e8: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x100);                             // 0x006fc2ec: lbu $a1, 0x100($a0)
    v1 = a1 << 4;                                               // 0x006fc2f0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006fc2f4: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006fc2f8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006fc2fc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0xbb4);                             // 0x006fc300: lbu $v0, 0xbb4($v0)
    if (v0 == 0) goto label_0x6fc31c;                           // 0x006fc304: beqz $v0, 0x6fc31c
    s2 = a0;                                                    // 0x006fc308: move $s2, $a0
    func_0058e1a0();  // 58e1a0                                 // 0x006fc30c: jal 0x58e1a0
    /* nop */                                                   // 0x006fc310: nop 
    goto label_0x6fc56c;                                        // 0x006fc314: b 0x6fc56c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fc318: ld $ra, 0x30($sp)
label_0x6fc31c:
    v0 = *(int32_t*)((s2) + 0x70);                              // 0x006fc31c: lw $v0, 0x70($s2)
    if (v0 != 0) goto label_0x6fc344;                           // 0x006fc320: bnez $v0, 0x6fc344
    at = 0x49 << 16;                                            // 0x006fc324: lui $at, 0x49
    v0 = 0x12c;                                                 // 0x006fc328: addiu $v0, $zero, 0x12c
    at = 0x49 << 16;                                            // 0x006fc32c: lui $at, 0x49
    g_00491278 = v0;  // Global at 0x00491278                   // 0x006fc330: sw $v0, 0x1278($at)
    func_0058e1a0();  // 58e1a0                                 // 0x006fc334: jal 0x58e1a0
    g_0024b2a8 = 0;  // Global at 0x0024b2a8 (gp-0x5e48)        // 0x006fc338: sb $zero, -0x5e48($gp)
    goto label_0x6fc568;                                        // 0x006fc33c: b 0x6fc568
    /* nop */                                                   // 0x006fc340: nop 
label_0x6fc344:
    v0 = 0x75 << 16;                                            // 0x006fc344: lui $v0, 0x75
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006fc348: lbu $v1, 0x135a($at)
    v0 = 0x0074fd30;  // v0 + -0x2d0                            // 0x006fc34c: addiu $v0, $v0, -0x2d0
    v1 = v1 << 2;                                               // 0x006fc350: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fc354: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x006fc358: lw $s1, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006fc35c: jal 0x1ae5c0
    a0 = 0;                                                     // 0x006fc360: move $a0, $zero
    v0 = v0 & 0xffff;                                           // 0x006fc364: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x006fc368: andi $v0, $v0, 3
    v0 = v0 << 2;                                               // 0x006fc36c: sll $v0, $v0, 2
    v0 = s1 + v0;                                               // 0x006fc370: addu $v0, $s1, $v0
    a1 = *(int32_t*)(v0);                                       // 0x006fc374: lw $a1, 0($v0)
    goto label_0x6fc388;                                        // 0x006fc378: b 0x6fc388
    a0 = 0;                                                     // 0x006fc37c: move $a0, $zero
label_0x6fc380:
    v0 = a0 + 1;                                                // 0x006fc380: addiu $v0, $a0, 1
    a0 = v0 & 0xffff;                                           // 0x006fc384: andi $a0, $v0, 0xffff
label_0x6fc388:
    v0 = a0 & 0xffff;                                           // 0x006fc388: andi $v0, $a0, 0xffff
    v1 = v0 << 1;                                               // 0x006fc38c: sll $v1, $v0, 1
    v1 = v1 + v0;                                               // 0x006fc390: addu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x006fc394: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x006fc398: addu $v1, $a1, $v1
    v1 = *(int16_t*)(v1);                                       // 0x006fc39c: lh $v1, 0($v1)
    if (v1 >= 0) goto label_0x6fc380;                           // 0x006fc3a0: bgez $v1, 0x6fc380
    /* nop */                                                   // 0x006fc3a4: nop 
    s1 = *(int32_t*)((s2) + 0x60);                              // 0x006fc3a8: lw $s1, 0x60($s2)
    a1 = 0x49 << 16;                                            // 0x006fc3ac: lui $a1, 0x49
    v1 = 0;                                                     // 0x006fc3b0: move $v1, $zero
    t2 = 0;                                                     // 0x006fc3b4: move $t2, $zero
    a2 = 1;                                                     // 0x006fc3b8: addiu $a2, $zero, 1
    goto label_0x6fc494;                                        // 0x006fc3bc: b 0x6fc494
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x006fc3c0: addiu $a1, $a1, -0x190
label_0x6fc3c4:
    a3 = a0 & 0x1f;                                             // 0x006fc3c4: andi $a3, $a0, 0x1f
    a0 = a0 >> 5;                                               // 0x006fc3c8: sra $a0, $a0, 5
    t1 = a2 << a3;                                              // 0x006fc3cc: sllv $t1, $a2, $a3
    a0 = a0 << 2;                                               // 0x006fc3d0: sll $a0, $a0, 2
    t0 = a1 + a0;                                               // 0x006fc3d4: addu $t0, $a1, $a0
    a0 = *(int32_t*)((t0) + 0x180);                             // 0x006fc3d8: lw $a0, 0x180($t0)
    a3 = a0 & t1;                                               // 0x006fc3dc: and $a3, $a0, $t1
    if (a3 != 0) goto label_0x6fc468;                           // 0x006fc3e0: bnez $a3, 0x6fc468
    /* nop */                                                   // 0x006fc3e4: nop 
    a0 = *(int32_t*)((t0) + 0x1c0);                             // 0x006fc3e8: lw $a0, 0x1c0($t0)
    a0 = a0 & t1;                                               // 0x006fc3ec: and $a0, $a0, $t1
    if (a0 == 0) goto label_0x6fc468;                           // 0x006fc3f0: beqz $a0, 0x6fc468
    /* nop */                                                   // 0x006fc3f4: nop 
    v1 = (int64_t)a2 << 0x38;                                   // 0x006fc3f8: dsll32 $v1, $a2, 0x18
    a3 = 0x49 << 16;                                            // 0x006fc3fc: lui $a3, 0x49
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006fc400: dsra32 $v1, $v1, 0x18
    t1 = 0;                                                     // 0x006fc404: move $t1, $zero
    a3 = 0x0048fe70;  // a3 + -0x190                            // 0x006fc408: addiu $a3, $a3, -0x190
    goto label_0x6fc440;                                        // 0x006fc40c: b 0x6fc440
    a2 = 1;                                                     // 0x006fc410: addiu $a2, $zero, 1
label_0x6fc414:
    a1 = a0 >> 5;                                               // 0x006fc414: sra $a1, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006fc418: andi $a0, $a0, 0x1f
    t0 = a1 << 2;                                               // 0x006fc41c: sll $t0, $a1, 2
    a1 = a2 << a0;                                              // 0x006fc420: sllv $a1, $a2, $a0
    a0 = a3 + t0;                                               // 0x006fc424: addu $a0, $a3, $t0
    a0 = *(int32_t*)((a0) + 0x180);                             // 0x006fc428: lw $a0, 0x180($a0)
    a0 = a0 & a1;                                               // 0x006fc42c: and $a0, $a0, $a1
    if (a0 != 0) goto label_0x6fc454;                           // 0x006fc430: bnez $a0, 0x6fc454
    s0 = t1 & 0xffff;                                           // 0x006fc434: andi $s0, $t1, 0xffff
    a0 = t1 + 1;                                                // 0x006fc438: addiu $a0, $t1, 1
    t1 = a0 & 0xffff;                                           // 0x006fc43c: andi $t1, $a0, 0xffff
label_0x6fc440:
    a1 = t1 & 0xffff;                                           // 0x006fc440: andi $a1, $t1, 0xffff
    a0 = (a1 < v0) ? 1 : 0;                                     // 0x006fc444: slt $a0, $a1, $v0
    if (a0 != 0) goto label_0x6fc414;                           // 0x006fc448: bnez $a0, 0x6fc414
    a0 = s1 + a1;                                               // 0x006fc44c: addu $a0, $s1, $a1
    s0 = t1 & 0xffff;                                           // 0x006fc450: andi $s0, $t1, 0xffff
label_0x6fc454:
    a0 = (s0 < v0) ? 1 : 0;                                     // 0x006fc454: slt $a0, $s0, $v0
    if (a0 != 0) goto label_0x6fc4a4;                           // 0x006fc458: bnez $a0, 0x6fc4a4
    /* nop */                                                   // 0x006fc45c: nop 
    goto label_0x6fc4a4;                                        // 0x006fc460: b 0x6fc4a4
    s0 = -1;                                                    // 0x006fc464: addiu $s0, $zero, -1
label_0x6fc468:
    if (a3 == 0) goto label_0x6fc490;                           // 0x006fc468: beqz $a3, 0x6fc490
    a0 = t2 + 1;                                                // 0x006fc46c: addiu $a0, $t2, 1
    a0 = *(int32_t*)((t0) + 0x1c0);                             // 0x006fc470: lw $a0, 0x1c0($t0)
    a0 = a0 & t1;                                               // 0x006fc474: and $a0, $a0, $t1
    if (a0 != 0) goto label_0x6fc48c;                           // 0x006fc478: bnez $a0, 0x6fc48c
    /* nop */                                                   // 0x006fc47c: nop 
    s0 = t2 & 0xffff;                                           // 0x006fc480: andi $s0, $t2, 0xffff
    goto label_0x6fc4a4;                                        // 0x006fc484: b 0x6fc4a4
    v1 = 1;                                                     // 0x006fc488: addiu $v1, $zero, 1
label_0x6fc48c:
    a0 = t2 + 1;                                                // 0x006fc48c: addiu $a0, $t2, 1
label_0x6fc490:
    t2 = a0 & 0xffff;                                           // 0x006fc490: andi $t2, $a0, 0xffff
label_0x6fc494:
    a3 = t2 & 0xffff;                                           // 0x006fc494: andi $a3, $t2, 0xffff
    a0 = (a3 < v0) ? 1 : 0;                                     // 0x006fc498: slt $a0, $a3, $v0
    if (a0 != 0) goto label_0x6fc3c4;                           // 0x006fc49c: bnez $a0, 0x6fc3c4
    a0 = s1 + a3;                                               // 0x006fc4a0: addu $a0, $s1, $a3
label_0x6fc4a4:
    if (v1 == 0) goto label_0x6fc4c0;                           // 0x006fc4a4: beqz $v1, 0x6fc4c0
    at = 0x49 << 16;                                            // 0x006fc4a8: lui $at, 0x49
    a1 = s0;                                                    // 0x006fc4ac: move $a1, $s0
    func_006fc580();  // 6fc580                                 // 0x006fc4b0: jal 0x6fc580
    a0 = s2;                                                    // 0x006fc4b4: move $a0, $s2
    goto label_0x6fc560;                                        // 0x006fc4b8: b 0x6fc560
    a0 = s2;                                                    // 0x006fc4bc: move $a0, $s2
label_0x6fc4c0:
    v1 = g_00491278;  // Global at 0x00491278                   // 0x006fc4c0: lw $v1, 0x1278($at)
    if (v1 > 0) goto label_0x6fc55c;                            // 0x006fc4c4: bgtz $v1, 0x6fc55c
    a2 = 0x49 << 16;                                            // 0x006fc4c8: lui $a2, 0x49
    t1 = -1;                                                    // 0x006fc4cc: addiu $t1, $zero, -1
    t0 = 0;                                                     // 0x006fc4d0: move $t0, $zero
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x006fc4d4: addiu $a2, $a2, -0x190
    goto label_0x6fc50c;                                        // 0x006fc4d8: b 0x6fc50c
    a1 = 1;                                                     // 0x006fc4dc: addiu $a1, $zero, 1
label_0x6fc4e0:
    a0 = v1 >> 5;                                               // 0x006fc4e0: sra $a0, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x006fc4e4: andi $v1, $v1, 0x1f
    a3 = a0 << 2;                                               // 0x006fc4e8: sll $a3, $a0, 2
    a0 = a1 << v1;                                              // 0x006fc4ec: sllv $a0, $a1, $v1
    v1 = a2 + a3;                                               // 0x006fc4f0: addu $v1, $a2, $a3
    v1 = *(int32_t*)((v1) + 0x180);                             // 0x006fc4f4: lw $v1, 0x180($v1)
    v1 = v1 & a0;                                               // 0x006fc4f8: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6fc508;                           // 0x006fc4fc: beqz $v1, 0x6fc508
    v1 = t0 + 1;                                                // 0x006fc500: addiu $v1, $t0, 1
    t1 = t0 & 0xffff;                                           // 0x006fc504: andi $t1, $t0, 0xffff
label_0x6fc508:
    t0 = v1 & 0xffff;                                           // 0x006fc508: andi $t0, $v1, 0xffff
label_0x6fc50c:
    a0 = t0 & 0xffff;                                           // 0x006fc50c: andi $a0, $t0, 0xffff
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x006fc510: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x6fc4e0;                           // 0x006fc514: bnez $v1, 0x6fc4e0
    v1 = s1 + a0;                                               // 0x006fc518: addu $v1, $s1, $a0
    s0 = t1 + 1;                                                // 0x006fc51c: addiu $s0, $t1, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fc520: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6fc530;                           // 0x006fc524: bnez $v0, 0x6fc530
    /* nop */                                                   // 0x006fc528: nop 
    s0 = 0;                                                     // 0x006fc52c: move $s0, $zero
label_0x6fc530:
    if (t1 < 0) goto label_0x6fc548;                            // 0x006fc530: bltz $t1, 0x6fc548
    a0 = s1 + s0;                                               // 0x006fc534: addu $a0, $s1, $s0
    a0 = s1 + t1;                                               // 0x006fc538: addu $a0, $s1, $t1
    func_005433f0();  // 5433f0                                 // 0x006fc53c: jal 0x5433f0
    a1 = 0;                                                     // 0x006fc540: move $a1, $zero
    a0 = s1 + s0;                                               // 0x006fc544: addu $a0, $s1, $s0
label_0x6fc548:
    func_005433f0();  // 5433f0                                 // 0x006fc548: jal 0x5433f0
    a1 = 1;                                                     // 0x006fc54c: addiu $a1, $zero, 1
    a1 = s0;                                                    // 0x006fc550: move $a1, $s0
    func_006fc580();  // 6fc580                                 // 0x006fc554: jal 0x6fc580
    a0 = s2;                                                    // 0x006fc558: move $a0, $s2
label_0x6fc55c:
    a0 = s2;                                                    // 0x006fc55c: move $a0, $s2
label_0x6fc560:
    func_0058e1a0();  // 58e1a0                                 // 0x006fc560: jal 0x58e1a0
    /* nop */                                                   // 0x006fc564: nop 
label_0x6fc568:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fc568: ld $ra, 0x30($sp)
label_0x6fc56c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006fc56c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fc570: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fc574: lq $s0, 0($sp)
    return;                                                     // 0x006fc578: jr $ra
    sp = sp + 0x40;                                             // 0x006fc57c: addiu $sp, $sp, 0x40
}