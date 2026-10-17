void func_006ff370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ff370: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x006ff374: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ff378: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ff37c: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x006ff380: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ff384: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006ff388: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ff38c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006ff390: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ff394: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ff398: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006ff39c: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6ff3b4;                           // 0x006ff3a0: beqz $s1, 0x6ff3b4
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ff3a4: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ff3a8: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ff3d4;                           // 0x006ff3ac: bnez $v0, 0x6ff3d4
    s0 = v0;                                                    // 0x006ff3b0: move $s0, $v0
label_0x6ff3b4:
    func_006fff98();  // 6fff98                                 // 0x006ff3b4: jal 0x6fff98
    /* nop */                                                   // 0x006ff3b8: nop 
    s0 = v0;                                                    // 0x006ff3bc: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6ff3d4; } // 0x006ff3c0: bnezl $s0, 0x6ff3d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff3c4: lw $v1, 0($s2)
    v0 = 0x38;                                                  // 0x006ff3c8: addiu $v0, $zero, 0x38
    goto label_0x6ff520;                                        // 0x006ff3cc: b 0x6ff520
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff3d0: sw $v0, 0x2c($sp)
label_0x6ff3d4:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ff3d4: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ff3f0;                           // 0x006ff3d8: beqz $v0, 0x6ff3f0
    *(uint32_t*)(sp) = v1;                                      // 0x006ff3dc: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ff3e0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ff3e4: dsra32 $v0, $v0, 0
    goto label_0x6ff3f4;                                        // 0x006ff3e8: b 0x6ff3f4
    v0 = v1 + v0;                                               // 0x006ff3ec: addu $v0, $v1, $v0
label_0x6ff3f0:
    v0 = 0;                                                     // 0x006ff3f0: move $v0, $zero
label_0x6ff3f4:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ff3f4: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ff3f8: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x006ff3fc: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x006ff400: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ff418;                           // 0x006ff404: bnez $v0, 0x6ff418
    v0 = *(int32_t*)(sp);                                       // 0x006ff408: lw $v0, 0($sp)
    v0 = 0x3b;                                                  // 0x006ff40c: addiu $v0, $zero, 0x3b
    goto label_0x6ff520;                                        // 0x006ff410: b 0x6ff520
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff414: sw $v0, 0x2c($sp)
label_0x6ff418:
    a0 = s0;                                                    // 0x006ff418: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ff41c: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ff420: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ff424: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ff428: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ff440;                           // 0x006ff42c: bnez $v0, 0x6ff440
    a2 = *(int32_t*)(sp);                                       // 0x006ff430: lw $a2, 0($sp)
    v0 = 0x3c;                                                  // 0x006ff434: addiu $v0, $zero, 0x3c
    goto label_0x6ff520;                                        // 0x006ff438: b 0x6ff520
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff43c: sw $v0, 0x2c($sp)
label_0x6ff440:
    a0 = s0 + 4;                                                // 0x006ff440: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ff444: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ff448: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ff44c: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ff450: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ff454: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ff458: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ff45c: move $a2, $v0
    func_006becb8();  // 6becb8                                 // 0x006ff460: jal 0x6becb8
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ff464: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ff47c;                           // 0x006ff468: bnez $v0, 0x6ff47c
    a0 = *(int32_t*)(sp);                                       // 0x006ff46c: lw $a0, 0($sp)
    v0 = 0x3d;                                                  // 0x006ff470: addiu $v0, $zero, 0x3d
    goto label_0x6ff520;                                        // 0x006ff474: b 0x6ff520
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff478: sw $v0, 0x2c($sp)
label_0x6ff47c:
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff47c: lw $v0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff480: ld $v1, 0x18($sp)
    v0 = a0 - v0;                                               // 0x006ff484: subu $v0, $a0, $v0
    a2 = v1 - v0;  // 64-bit                                    // 0x006ff488: dsubu $a2, $v1, $v0
    if (a2 == 0) goto label_0x6ff4f0;                           // 0x006ff48c: beqz $a2, 0x6ff4f0
    *(uint64_t*)((sp) + 0x18) = a2;                             // 0x006ff490: sd $a2, 0x18($sp)
    v1 = *(uint8_t*)(a0);                                       // 0x006ff494: lbu $v1, 0($a0)
    v0 = 0x30;                                                  // 0x006ff498: addiu $v0, $zero, 0x30
    if (v1 != v0) goto label_0x6ff4f0;                          // 0x006ff49c: bne $v1, $v0, 0x6ff4f0
    a3 = 0x70 << 16;                                            // 0x006ff4a0: lui $a3, 0x70
    t0 = 0x70 << 16;                                            // 0x006ff4a4: lui $t0, 0x70
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006ff4a8: sw $a0, 0x24($sp)
    a3 = 0x00700400;  // a3 + 0x400                             // 0x006ff4ac: addiu $a3, $a3, 0x400
    t0 = 0x007006e0;  // t0 + 0x6e0                             // 0x006ff4b0: addiu $t0, $t0, 0x6e0
    a0 = s0 + 8;                                                // 0x006ff4b4: addiu $a0, $s0, 8
    a1 = sp;                                                    // 0x006ff4b8: move $a1, $sp
    t1 = 0x10;                                                  // 0x006ff4bc: addiu $t1, $zero, 0x10
    func_006c0338();  // 6c0338                                 // 0x006ff4c0: jal 0x6c0338
    t2 = 0;                                                     // 0x006ff4c4: move $t2, $zero
    if (v0 != 0) goto label_0x6ff4dc;                           // 0x006ff4c8: bnez $v0, 0x6ff4dc
    v0 = *(int32_t*)(sp);                                       // 0x006ff4cc: lw $v0, 0($sp)
    v0 = 0x3f;                                                  // 0x006ff4d0: addiu $v0, $zero, 0x3f
    goto label_0x6ff520;                                        // 0x006ff4d4: b 0x6ff520
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff4d8: sw $v0, 0x2c($sp)
label_0x6ff4dc:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff4dc: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff4e0: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ff4e4: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ff4e8: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ff4ec: sd $v1, 0x18($sp)
label_0x6ff4f0:
    func_006bf4a0();  // 6bf4a0                                 // 0x006ff4f0: jal 0x6bf4a0
    a0 = sp;                                                    // 0x006ff4f4: move $a0, $sp
    if (v0 != 0) goto label_0x6ff50c;                           // 0x006ff4f8: bnez $v0, 0x6ff50c
    v0 = *(int32_t*)(sp);                                       // 0x006ff4fc: lw $v0, 0($sp)
    v0 = 0x40;                                                  // 0x006ff500: addiu $v0, $zero, 0x40
    goto label_0x6ff520;                                        // 0x006ff504: b 0x6ff520
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff508: sw $v0, 0x2c($sp)
label_0x6ff50c:
    if (s1 == 0) goto label_0x6ff518;                           // 0x006ff50c: beqz $s1, 0x6ff518
    *(uint32_t*)(s2) = v0;                                      // 0x006ff510: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006ff514: sw $s0, 0($s1)
label_0x6ff518:
    goto label_0x6ff570;                                        // 0x006ff518: b 0x6ff570
    v0 = s0;                                                    // 0x006ff51c: move $v0, $s0
label_0x6ff520:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006ff520: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006ff524: addiu $a0, $zero, 0xd
    a1 = 0xad;                                                  // 0x006ff528: addiu $a1, $zero, 0xad
    a3 = 0;                                                     // 0x006ff52c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ff530: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ff534: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006ff538: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006ff53c: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x006ff540: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x006ff544: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6ff570;                           // 0x006ff548: beqz $s0, 0x6ff570
    v0 = 0;                                                     // 0x006ff54c: move $v0, $zero
    if (s1 == 0) goto label_0x6ff564;                           // 0x006ff550: beqz $s1, 0x6ff564
    /* nop */                                                   // 0x006ff554: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006ff558: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6ff570;                          // 0x006ff55c: beq $v0, $s0, 0x6ff570
    v0 = 0;                                                     // 0x006ff560: move $v0, $zero
label_0x6ff564:
    func_00700168();  // 700168                                 // 0x006ff564: jal 0x700168
    a0 = s0;                                                    // 0x006ff568: move $a0, $s0
    v0 = 0;                                                     // 0x006ff56c: move $v0, $zero
label_0x6ff570:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ff570: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006ff574: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006ff578: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006ff57c: ld $s0, 0x40($sp)
    return;                                                     // 0x006ff580: jr $ra
    sp = sp + 0x80;                                             // 0x006ff584: addiu $sp, $sp, 0x80
}