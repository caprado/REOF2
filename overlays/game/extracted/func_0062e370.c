void func_0062e370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062e370: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062e374: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062e378: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0062e37c: lbu $a1, 8($a0)
    s0 = a0;                                                    // 0x0062e380: move $s0, $a0
    a0 = 1;                                                     // 0x0062e384: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x62e470;                          // 0x0062e388: bne $a1, $a0, 0x62e470
    v1 = 2;                                                     // 0x0062e38c: addiu $v1, $zero, 2
    a2 = *(uint8_t*)((s0) + 9);                                 // 0x0062e390: lbu $a2, 9($s0)
    a1 = 5;                                                     // 0x0062e394: addiu $a1, $zero, 5
    if (a2 == a1) goto label_0x62e42c;                          // 0x0062e398: beq $a2, $a1, 0x62e42c
    v1 = 4;                                                     // 0x0062e39c: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x62e404;                          // 0x0062e3a0: beq $a2, $v1, 0x62e404
    /* nop */                                                   // 0x0062e3a4: nop 
    v1 = 3;                                                     // 0x0062e3a8: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x62e3ec;                          // 0x0062e3ac: beq $a2, $v1, 0x62e3ec
    /* nop */                                                   // 0x0062e3b0: nop 
    if (a2 == 0) goto label_0x62e3c4;                           // 0x0062e3b4: beqz $a2, 0x62e3c4
    /* nop */                                                   // 0x0062e3b8: nop 
    goto label_0x62e548;                                        // 0x0062e3bc: b 0x62e548
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062e3c0: ld $ra, 0x10($sp)
label_0x62e3c4:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e3c4: jal 0x1ae5c0
    /* nop */                                                   // 0x0062e3c8: nop 
    a0 = v0 & 0xffff;                                           // 0x0062e3cc: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x0062e3d0: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062e3d4: div $zero, $a0, $v1
    /* nop */                                                   // 0x0062e3d8: nop 
    /* nop */                                                   // 0x0062e3dc: nop 
    v1 = hi;                                                    // 0x0062e3e0: mfhi $v1
    goto label_0x62e544;                                        // 0x0062e3e4: b 0x62e544
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062e3e8: sb $v1, 0xb($s0)
label_0x62e3ec:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e3ec: jal 0x1ae5c0
    /* nop */                                                   // 0x0062e3f0: nop 
    v1 = v0 & 0xffff;                                           // 0x0062e3f4: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x0062e3f8: andi $v1, $v1, 1
    goto label_0x62e544;                                        // 0x0062e3fc: b 0x62e544
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062e400: sb $v1, 0xb($s0)
label_0x62e404:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e404: jal 0x1ae5c0
    /* nop */                                                   // 0x0062e408: nop 
    a0 = v0 & 0xffff;                                           // 0x0062e40c: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x0062e410: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062e414: div $zero, $a0, $v1
    /* nop */                                                   // 0x0062e418: nop 
    /* nop */                                                   // 0x0062e41c: nop 
    v1 = hi;                                                    // 0x0062e420: mfhi $v1
    goto label_0x62e544;                                        // 0x0062e424: b 0x62e544
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062e428: sb $v1, 0xb($s0)
label_0x62e42c:
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x0062e42c: lh $a0, 0x520($s0)
    v1 = a0 + -3;                                               // 0x0062e430: addiu $v1, $a0, -3
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x0062e434: sltiu $at, $v1, 2
    if (at != 0) goto label_0x62e448;                           // 0x0062e438: bnez $at, 0x62e448
    /* nop */                                                   // 0x0062e43c: nop 
    if (a0 != a1) goto label_0x62e544;                          // 0x0062e440: bne $a0, $a1, 0x62e544
    /* nop */                                                   // 0x0062e444: nop 
label_0x62e448:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e448: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0062e44c: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x0062e450: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x0062e454: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062e458: div $zero, $a0, $v1
    /* nop */                                                   // 0x0062e45c: nop 
    /* nop */                                                   // 0x0062e460: nop 
    v1 = hi;                                                    // 0x0062e464: mfhi $v1
    goto label_0x62e544;                                        // 0x0062e468: b 0x62e544
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062e46c: sb $v1, 0xb($s0)
label_0x62e470:
    if (a1 != v1) goto label_0x62e4b0;                          // 0x0062e470: bne $a1, $v1, 0x62e4b0
    /* nop */                                                   // 0x0062e474: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062e478: lbu $v1, 9($s0)
    if (v1 != a0) goto label_0x62e544;                          // 0x0062e47c: bne $v1, $a0, 0x62e544
    /* nop */                                                   // 0x0062e480: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0062e484: lwc1 $f1, 0xbec($s0)
    v1 = 0x4396 << 16;                                          // 0x0062e488: lui $v1, 0x4396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062e48c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062e490: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062e494: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x62e4a8;                          // 0x0062e498: bc1t 0x62e4a8
    /* nop */                                                   // 0x0062e49c: nop 
    goto label_0x62e544;                                        // 0x0062e4a0: b 0x62e544
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x0062e4a4: sb $a0, 0xb($s0)
label_0x62e4a8:
    goto label_0x62e544;                                        // 0x0062e4a8: b 0x62e544
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062e4ac: sb $zero, 0xb($s0)
label_0x62e4b0:
    v1 = 3;                                                     // 0x0062e4b0: addiu $v1, $zero, 3
    if (a1 != v1) goto label_0x62e518;                          // 0x0062e4b4: bne $a1, $v1, 0x62e518
    v1 = 4;                                                     // 0x0062e4b8: addiu $v1, $zero, 4
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062e4bc: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x62e514;                           // 0x0062e4c0: bnez $v1, 0x62e514
    /* nop */                                                   // 0x0062e4c4: nop 
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0062e4c8: lh $v1, 0x520($s0)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x0062e4cc: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x62e4fc;                           // 0x0062e4d0: bnez $v0, 0x62e4fc
    at = (v1 < 6) ? 1 : 0;                                      // 0x0062e4d4: slti $at, $v1, 6
    if (at == 0) goto label_0x62e4fc;                           // 0x0062e4d8: beqz $at, 0x62e4fc
    /* nop */                                                   // 0x0062e4dc: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e4e0: jal 0x1ae5c0
    /* nop */                                                   // 0x0062e4e4: nop 
    v1 = v0 & 0xffff;                                           // 0x0062e4e8: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x0062e4ec: andi $v1, $v1, 1
    v1 = v1 + 2;                                                // 0x0062e4f0: addiu $v1, $v1, 2
    goto label_0x62e544;                                        // 0x0062e4f4: b 0x62e544
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062e4f8: sb $v1, 0xb($s0)
label_0x62e4fc:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e4fc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0062e500: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0062e504: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x0062e508: andi $v1, $v1, 1
    goto label_0x62e544;                                        // 0x0062e50c: b 0x62e544
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062e510: sb $v1, 0xb($s0)
label_0x62e514:
    v1 = 4;                                                     // 0x0062e514: addiu $v1, $zero, 4
label_0x62e518:
    if (a1 != v1) goto label_0x62e544;                          // 0x0062e518: bne $a1, $v1, 0x62e544
    /* nop */                                                   // 0x0062e51c: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0062e520: lbu $a0, 9($s0)
    v1 = 3;                                                     // 0x0062e524: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x62e544;                          // 0x0062e528: bne $a0, $v1, 0x62e544
    a0 = 1;                                                     // 0x0062e52c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e530: jal 0x1ae5c0
    /* nop */                                                   // 0x0062e534: nop 
    v1 = v0 & 0xffff;                                           // 0x0062e538: andi $v1, $v0, 0xffff
    v1 = v1 & 7;                                                // 0x0062e53c: andi $v1, $v1, 7
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062e540: sb $v1, 0xb($s0)
label_0x62e544:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062e544: ld $ra, 0x10($sp)
label_0x62e548:
    s0 = *(vec128_t*)(sp);                                      // 0x0062e548: lq $s0, 0($sp)
    return;                                                     // 0x0062e54c: jr $ra
    sp = sp + 0x20;                                             // 0x0062e550: addiu $sp, $sp, 0x20
}