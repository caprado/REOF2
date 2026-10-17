void func_007e5380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x007e5380: addiu $sp, $sp, -0xc0
    v1 = 0x7f << 16;                                            // 0x007e5384: lui $v1, 0x7f
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x007e5388: sd $ra, 0x80($sp)
    v0 = 0x7f << 16;                                            // 0x007e538c: lui $v0, 0x7f
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007e5390: sq $s7, 0x70($sp)
    v1 = 0x007eff68;  // v1 + -0x98                             // 0x007e5394: addiu $v1, $v1, -0x98
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e5398: sq $s6, 0x60($sp)
    a2 = sp + 0xb0;                                             // 0x007e539c: addiu $a2, $sp, 0xb0
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e53a0: sq $s5, 0x50($sp)
    v0 = 0x007eff78;  // v0 + -0x88                             // 0x007e53a4: addiu $v0, $v0, -0x88
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e53a8: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e53ac: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e53b0: sq $s3, 0x30($sp)
    a0 = sp + 0xa0;                                             // 0x007e53b4: addiu $a0, $sp, 0xa0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e53b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e53bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e53c0: sq $s0, 0($sp)
    a1 = g_007eff68;  // Global at 0x007eff68                   // 0x007e53c4: ld $a1, 0($v1)
    s0 = 0;                                                     // 0x007e53c8: move $s0, $zero
    v1 = *(int16_t*)((v1) + 8);                                 // 0x007e53cc: lh $v1, 8($v1)
    *(uint64_t*)(a2) = a1;                                      // 0x007e53d0: sd $a1, 0($a2)
    *(uint16_t*)((a2) + 8) = v1;                                // 0x007e53d4: sh $v1, 8($a2)
    v1 = g_007eff78;  // Global at 0x007eff78                   // 0x007e53d8: ld $v1, 0($v0)
    v0 = *(int16_t*)((v0) + 8);                                 // 0x007e53dc: lh $v0, 8($v0)
    *(uint64_t*)(a0) = v1;                                      // 0x007e53e0: sd $v1, 0($a0)
    *(uint16_t*)((a0) + 8) = v0;                                // 0x007e53e4: sh $v0, 8($a0)
    s1 = s0 << 1;                                               // 0x007e53e8: sll $s1, $s0, 1
label_0x7e53ec:
    v0 = s1 + sp;                                               // 0x007e53ec: addu $v0, $s1, $sp
    a1 = *(uint16_t*)((v0) + 0xb0);                             // 0x007e53f0: lhu $a1, 0xb0($v0)
    func_007e7b50();  // 7e7b50                                 // 0x007e53f4: jal 0x7e7b50
    a0 = s5;                                                    // 0x007e53f8: move $a0, $s5
    s2 = v0 & 0xff;                                             // 0x007e53fc: andi $s2, $v0, 0xff
    if (s2 == 0) goto label_0x7e542c;                           // 0x007e5400: beqz $s2, 0x7e542c
    /* nop */                                                   // 0x007e5404: nop 
    v0 = s1 + sp;                                               // 0x007e5408: addu $v0, $s1, $sp
    a1 = *(uint16_t*)((v0) + 0xa0);                             // 0x007e540c: lhu $a1, 0xa0($v0)
    func_007e7b50();  // 7e7b50                                 // 0x007e5410: jal 0x7e7b50
    a0 = s5;                                                    // 0x007e5414: move $a0, $s5
    a2 = v0 & 0xff;                                             // 0x007e5418: andi $a2, $v0, 0xff
    if (a2 == 0) goto label_0x7e542c;                           // 0x007e541c: beqz $a2, 0x7e542c
    a1 = s2;                                                    // 0x007e5420: move $a1, $s2
    func_007e5b50();  // 7e5b50                                 // 0x007e5424: jal 0x7e5b50
    a0 = s5;                                                    // 0x007e5428: move $a0, $s5
label_0x7e542c:
    s0 = s0 + 1;                                                // 0x007e542c: addiu $s0, $s0, 1
    v0 = (s0 < 5) ? 1 : 0;                                      // 0x007e5430: slti $v0, $s0, 5
    if (v0 != 0) goto label_0x7e53ec;                           // 0x007e5434: bnez $v0, 0x7e53ec
    s1 = s0 << 1;                                               // 0x007e5438: sll $s1, $s0, 1
    a0 = s5;                                                    // 0x007e543c: move $a0, $s5
    a1 = sp + 0x98;                                             // 0x007e5440: addiu $a1, $sp, 0x98
    func_007e8870();  // 7e8870                                 // 0x007e5444: jal 0x7e8870
    a2 = 8;                                                     // 0x007e5448: addiu $a2, $zero, 8
    s3 = v0;                                                    // 0x007e544c: move $s3, $v0
    goto label_0x7e5560;                                        // 0x007e5450: b 0x7e5560
    s0 = 0;                                                     // 0x007e5454: move $s0, $zero
label_0x7e5458:
    s2 = v1 + 0x98;                                             // 0x007e5458: addiu $s2, $v1, 0x98
    a0 = *(uint8_t*)(s2);                                       // 0x007e545c: lbu $a0, 0($s2)
    if (a0 == 0) goto label_0x7e555c;                           // 0x007e5460: beqz $a0, 0x7e555c
    v1 = a0 << 4;                                               // 0x007e5464: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x007e5468: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x007e546c: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e5470: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e5474: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e5478: addu $v0, $v0, $v1
    func_00589750();  // 589750                                 // 0x007e547c: jal 0x589750
    s1 = *(int16_t*)((v0) + 0x24);                              // 0x007e5480: lh $s1, 0x24($v0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x007e5484: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e5488: dsra32 $v1, $v1, 0x10
    at = (s1 < v1) ? 1 : 0;                                     // 0x007e548c: slt $at, $s1, $v1
    if (at == 0) goto label_0x7e555c;                           // 0x007e5490: beqz $at, 0x7e555c
    s4 = s0 + 1;                                                // 0x007e5494: addiu $s4, $s0, 1
    goto label_0x7e5554;                                        // 0x007e5498: b 0x7e5554
    v1 = (s4 < s3) ? 1 : 0;                                     // 0x007e549c: slt $v1, $s4, $s3
label_0x7e54a0:
    s1 = v1 + 0x98;                                             // 0x007e54a0: addiu $s1, $v1, 0x98
    a0 = *(uint8_t*)(s1);                                       // 0x007e54a4: lbu $a0, 0($s1)
    if (a0 == 0) goto label_0x7e554c;                           // 0x007e54a8: beqz $a0, 0x7e554c
    /* nop */                                                   // 0x007e54ac: nop 
    v0 = a0 << 4;                                               // 0x007e54b0: sll $v0, $a0, 4
    v1 = v0 - a0;                                               // 0x007e54b4: subu $v1, $v0, $a0
    v0 = 0x39 << 16;                                            // 0x007e54b8: lui $v0, 0x39
    v1 = v1 << 2;                                               // 0x007e54bc: sll $v1, $v1, 2
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e54c0: addiu $v0, $v0, 0x7b40
    v0 = v0 + v1;                                               // 0x007e54c4: addu $v0, $v0, $v1
    s7 = *(int16_t*)((v0) + 0x24);                              // 0x007e54c8: lh $s7, 0x24($v0)
    func_00589750();  // 589750                                 // 0x007e54cc: jal 0x589750
    s6 = a0;                                                    // 0x007e54d0: move $s6, $a0
    v1 = (int64_t)v0 << 0x30;                                   // 0x007e54d4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e54d8: dsra32 $v1, $v1, 0x10
    at = (s7 < v1) ? 1 : 0;                                     // 0x007e54dc: slt $at, $s7, $v1
    if (at == 0) goto label_0x7e554c;                           // 0x007e54e0: beqz $at, 0x7e554c
    /* nop */                                                   // 0x007e54e4: nop 
    a0 = *(uint8_t*)(s2);                                       // 0x007e54e8: lbu $a0, 0($s2)
    func_00588720();  // 588720                                 // 0x007e54ec: jal 0x588720
    a1 = s6;                                                    // 0x007e54f0: move $a1, $s6
    a0 = (int64_t)v0 << 0x30;                                   // 0x007e54f4: dsll32 $a0, $v0, 0x10
    v1 = 3;                                                     // 0x007e54f8: addiu $v1, $zero, 3
    a0 = (int64_t)a0 >> 0x30;                                   // 0x007e54fc: dsra32 $a0, $a0, 0x10
    if (a0 != v1) goto label_0x7e554c;                          // 0x007e5500: bne $a0, $v1, 0x7e554c
    /* nop */                                                   // 0x007e5504: nop 
    a1 = *(uint8_t*)(s2);                                       // 0x007e5508: lbu $a1, 0($s2)
    a2 = *(uint8_t*)(s1);                                       // 0x007e550c: lbu $a2, 0($s1)
    func_007e5b50();  // 7e5b50                                 // 0x007e5510: jal 0x7e5b50
    a0 = s5;                                                    // 0x007e5514: move $a0, $s5
    a0 = (int64_t)v0 << 0x38;                                   // 0x007e5518: dsll32 $a0, $v0, 0x18
    v1 = 3;                                                     // 0x007e551c: addiu $v1, $zero, 3
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007e5520: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x7e5544;                          // 0x007e5524: beq $a0, $v1, 0x7e5544
    v1 = 2;                                                     // 0x007e5528: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7e553c;                          // 0x007e552c: beq $a0, $v1, 0x7e553c
    /* nop */                                                   // 0x007e5530: nop 
    goto label_0x7e5560;                                        // 0x007e5534: b 0x7e5560
    s0 = s0 + 1;                                                // 0x007e5538: addiu $s0, $s0, 1
label_0x7e553c:
    goto label_0x7e555c;                                        // 0x007e553c: b 0x7e555c
    *(uint8_t*)(s2) = 0;                                        // 0x007e5540: sb $zero, 0($s2)
label_0x7e5544:
    goto label_0x7e555c;                                        // 0x007e5544: b 0x7e555c
    *(uint8_t*)(s1) = 0;                                        // 0x007e5548: sb $zero, 0($s1)
label_0x7e554c:
    s4 = s4 + 1;                                                // 0x007e554c: addiu $s4, $s4, 1
    v1 = (s4 < s3) ? 1 : 0;                                     // 0x007e5550: slt $v1, $s4, $s3
label_0x7e5554:
    if (v1 != 0) goto label_0x7e54a0;                           // 0x007e5554: bnez $v1, 0x7e54a0
    v1 = s4 + sp;                                               // 0x007e5558: addu $v1, $s4, $sp
label_0x7e555c:
    s0 = s0 + 1;                                                // 0x007e555c: addiu $s0, $s0, 1
label_0x7e5560:
    v1 = (s0 < s3) ? 1 : 0;                                     // 0x007e5560: slt $v1, $s0, $s3
    if (v1 != 0) goto label_0x7e5458;                           // 0x007e5564: bnez $v1, 0x7e5458
    v1 = s0 + sp;                                               // 0x007e5568: addu $v1, $s0, $sp
    ra = *(int64_t*)((sp) + 0x80);                              // 0x007e556c: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007e5570: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e5574: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e5578: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e557c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e5580: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e5584: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e5588: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e558c: lq $s0, 0($sp)
    return;                                                     // 0x007e5590: jr $ra
    sp = sp + 0xc0;                                             // 0x007e5594: addiu $sp, $sp, 0xc0
}