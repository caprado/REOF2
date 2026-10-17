void func_006d5348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006d5348: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xc0) = s4;                             // 0x006d534c: sd $s4, 0xc0($sp)
    s4 = sp + 0x40;                                             // 0x006d5350: addiu $s4, $sp, 0x40
    *(uint64_t*)((sp) + 0xa0) = s0;                             // 0x006d5354: sd $s0, 0xa0($sp)
    s0 = a1;                                                    // 0x006d5358: move $s0, $a1
    *(uint64_t*)((sp) + 0xb0) = s2;                             // 0x006d535c: sd $s2, 0xb0($sp)
    s2 = a0;                                                    // 0x006d5360: move $s2, $a0
    a0 = s4;                                                    // 0x006d5364: move $a0, $s4
    *(uint64_t*)((sp) + 0xb8) = s3;                             // 0x006d5368: sd $s3, 0xb8($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006d536c: sd $s6, 0xd0($sp)
    s6 = s0 << 3;                                               // 0x006d5370: sll $s6, $s0, 3
    *(uint64_t*)((sp) + 0xa8) = s1;                             // 0x006d5374: sd $s1, 0xa8($sp)
    *(uint64_t*)((sp) + 0xc8) = s5;                             // 0x006d5378: sd $s5, 0xc8($sp)
    *(uint64_t*)((sp) + 0xd8) = ra;                             // 0x006d537c: sd $ra, 0xd8($sp)
    func_006d4f30();  // 6d4f30                                 // 0x006d5380: jal 0x6d4f30
    s3 = a2;                                                    // 0x006d5384: move $s3, $a2
    v0 = (s0 < 0x30) ? 1 : 0;                                   // 0x006d5388: slti $v0, $s0, 0x30
    if (v0 != 0) goto label_0x6d547c;                           // 0x006d538c: bnez $v0, 0x6d547c
    v0 = -s0;                                                   // 0x006d5390: negu $v0, $s0
    s5 = -0x80;                                                 // 0x006d5394: addiu $s5, $zero, -0x80
    s1 = v0 + 0x3f;                                             // 0x006d5398: addiu $s1, $v0, 0x3f
    /* nop */                                                   // 0x006d539c: nop 
label_0x6d53a0:
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x006d53a0: slti $v0, $s0, 0x40
    if (v0 == 0) goto label_0x6d5418;                           // 0x006d53a4: beqz $v0, 0x6d5418
    t0 = s2;                                                    // 0x006d53a8: move $t0, $s2
    t0 = sp + 0x60;                                             // 0x006d53ac: addiu $t0, $sp, 0x60
    if (s0 <= 0) goto label_0x6d53d4;                           // 0x006d53b0: blez $s0, 0x6d53d4
    a1 = 0;                                                     // 0x006d53b4: move $a1, $zero
label_0x6d53b8:
    v0 = s2 + a1;                                               // 0x006d53b8: addu $v0, $s2, $a1
    a0 = t0 + a1;                                               // 0x006d53bc: addu $a0, $t0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d53c0: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d53c4: addiu $a1, $a1, 1
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x006d53c8: slt $v0, $a1, $s0
    if (v0 != 0) goto label_0x6d53b8;                           // 0x006d53cc: bnez $v0, 0x6d53b8
    *(uint8_t*)(a0) = v1;                                       // 0x006d53d0: sb $v1, 0($a0)
label_0x6d53d4:
    v1 = t0 + s0;                                               // 0x006d53d4: addu $v1, $t0, $s0
    if (s1 <= 0) goto label_0x6d5418;                           // 0x006d53d8: blez $s1, 0x6d5418
    *(uint8_t*)(v1) = s5;                                       // 0x006d53dc: sb $s5, 0($v1)
    a2 = v1 + 1;                                                // 0x006d53e0: addiu $a2, $v1, 1
    if (s1 <= 0) goto label_0x6d5418;                           // 0x006d53e4: blez $s1, 0x6d5418
    a0 = 0;                                                     // 0x006d53e8: move $a0, $zero
    a1 = s1;                                                    // 0x006d53ec: move $a1, $s1
label_0x6d53f0:
    v1 = a2 + a0;                                               // 0x006d53f0: addu $v1, $a2, $a0
    a0 = a0 + 1;                                                // 0x006d53f4: addiu $a0, $a0, 1
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006d53f8: slt $v0, $a0, $a1
    /* nop */                                                   // 0x006d53fc: nop 
    /* nop */                                                   // 0x006d5400: nop 
    if (v0 != 0) goto label_0x6d53f0;                           // 0x006d5404: bnez $v0, 0x6d53f0
    *(uint8_t*)(v1) = 0;                                        // 0x006d5408: sb $zero, 0($v1)
    goto label_0x6d541c;                                        // 0x006d540c: b 0x6d541c
    a2 = sp;                                                    // 0x006d5410: move $a2, $sp
    /* nop */                                                   // 0x006d5414: nop 
label_0x6d5418:
    a2 = sp;                                                    // 0x006d5418: move $a2, $sp
label_0x6d541c:
    a3 = 0xf;                                                   // 0x006d541c: addiu $a3, $zero, 0xf
label_0x6d5420:
    v0 = *(uint8_t*)(t0);                                       // 0x006d5420: lbu $v0, 0($t0)
    a3 = a3 + -1;                                               // 0x006d5424: addiu $a3, $a3, -1
    v1 = *(uint8_t*)((t0) + 2);                                 // 0x006d5428: lbu $v1, 2($t0)
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x006d542c: lbu $a0, 1($t0)
    v0 = v0 << 0x18;                                            // 0x006d5430: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((t0) + 3);                                 // 0x006d5434: lbu $a1, 3($t0)
    t0 = t0 + 4;                                                // 0x006d5438: addiu $t0, $t0, 4
    v1 = v1 << 8;                                               // 0x006d543c: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x006d5440: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x006d5444: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x006d5448: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x006d544c: or $v0, $v0, $v1
    *(uint32_t*)(a2) = v0;                                      // 0x006d5450: sw $v0, 0($a2)
    if (a3 >= 0) goto label_0x6d5420;                           // 0x006d5454: bgez $a3, 0x6d5420
    a2 = a2 + 4;                                                // 0x006d5458: addiu $a2, $a2, 4
    a0 = sp;                                                    // 0x006d545c: move $a0, $sp
    a1 = s4;                                                    // 0x006d5460: move $a1, $s4
    func_006d4f70();  // 6d4f70                                 // 0x006d5464: jal 0x6d4f70
    s0 = s0 + -0x40;                                            // 0x006d5468: addiu $s0, $s0, -0x40
    v0 = (s0 < 0x30) ? 1 : 0;                                   // 0x006d546c: slti $v0, $s0, 0x30
    s1 = s1 + 0x40;                                             // 0x006d5470: addiu $s1, $s1, 0x40
    if (v0 == 0) goto label_0x6d53a0;                           // 0x006d5474: beqz $v0, 0x6d53a0
    s2 = s2 + 0x40;                                             // 0x006d5478: addiu $s2, $s2, 0x40
label_0x6d547c:
    if (s0 <= 0) goto label_0x6d5548;                           // 0x006d547c: blez $s0, 0x6d5548
    v0 = 0x8000 << 16;                                          // 0x006d5480: lui $v0, 0x8000
    t0 = sp + 0x60;                                             // 0x006d5484: addiu $t0, $sp, 0x60
    if (s0 <= 0) goto label_0x6d54ac;                           // 0x006d5488: blez $s0, 0x6d54ac
    a1 = 0;                                                     // 0x006d548c: move $a1, $zero
label_0x6d5490:
    v0 = s2 + a1;                                               // 0x006d5490: addu $v0, $s2, $a1
    a0 = t0 + a1;                                               // 0x006d5494: addu $a0, $t0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d5498: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d549c: addiu $a1, $a1, 1
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x006d54a0: slt $v0, $a1, $s0
    if (v0 != 0) goto label_0x6d5490;                           // 0x006d54a4: bnez $v0, 0x6d5490
    *(uint8_t*)(a0) = v1;                                       // 0x006d54a8: sb $v1, 0($a0)
label_0x6d54ac:
    v1 = 0x37;                                                  // 0x006d54ac: addiu $v1, $zero, 0x37
    a0 = t0 + s0;                                               // 0x006d54b0: addu $a0, $t0, $s0
    v0 = -0x80;                                                 // 0x006d54b4: addiu $v0, $zero, -0x80
    v1 = v1 - s0;                                               // 0x006d54b8: subu $v1, $v1, $s0
    if (v1 <= 0) goto label_0x6d54f4;                           // 0x006d54bc: blez $v1, 0x6d54f4
    *(uint8_t*)(a0) = v0;                                       // 0x006d54c0: sb $v0, 0($a0)
    a2 = a0 + 1;                                                // 0x006d54c4: addiu $a2, $a0, 1
    if (v1 <= 0) goto label_0x6d54f4;                           // 0x006d54c8: blez $v1, 0x6d54f4
    a0 = 0;                                                     // 0x006d54cc: move $a0, $zero
    a1 = v1;                                                    // 0x006d54d0: move $a1, $v1
    /* nop */                                                   // 0x006d54d4: nop 
label_0x6d54d8:
    v1 = a2 + a0;                                               // 0x006d54d8: addu $v1, $a2, $a0
    a0 = a0 + 1;                                                // 0x006d54dc: addiu $a0, $a0, 1
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006d54e0: slt $v0, $a0, $a1
    /* nop */                                                   // 0x006d54e4: nop 
    /* nop */                                                   // 0x006d54e8: nop 
    if (v0 != 0) goto label_0x6d54d8;                           // 0x006d54ec: bnez $v0, 0x6d54d8
    *(uint8_t*)(v1) = 0;                                        // 0x006d54f0: sb $zero, 0($v1)
label_0x6d54f4:
    a3 = 0;                                                     // 0x006d54f4: move $a3, $zero
    t1 = sp;                                                    // 0x006d54f8: move $t1, $sp
    /* nop */                                                   // 0x006d54fc: nop 
label_0x6d5500:
    v0 = *(uint8_t*)(t0);                                       // 0x006d5500: lbu $v0, 0($t0)
    a3 = a3 + 1;                                                // 0x006d5504: addiu $a3, $a3, 1
    v1 = *(uint8_t*)((t0) + 2);                                 // 0x006d5508: lbu $v1, 2($t0)
    a2 = (a3 < 0xe) ? 1 : 0;                                    // 0x006d550c: slti $a2, $a3, 0xe
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x006d5510: lbu $a0, 1($t0)
    v0 = v0 << 0x18;                                            // 0x006d5514: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((t0) + 3);                                 // 0x006d5518: lbu $a1, 3($t0)
    t0 = t0 + 4;                                                // 0x006d551c: addiu $t0, $t0, 4
    v1 = v1 << 8;                                               // 0x006d5520: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x006d5524: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x006d5528: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x006d552c: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x006d5530: or $v0, $v0, $v1
    *(uint32_t*)(t1) = v0;                                      // 0x006d5534: sw $v0, 0($t1)
    if (a2 != 0) goto label_0x6d5500;                           // 0x006d5538: bnez $a2, 0x6d5500
    t1 = t1 + 4;                                                // 0x006d553c: addiu $t1, $t1, 4
    goto label_0x6d5578;                                        // 0x006d5540: b 0x6d5578
    a0 = sp;                                                    // 0x006d5544: move $a0, $sp
label_0x6d5548:
    v1 = sp + 4;                                                // 0x006d5548: addiu $v1, $sp, 4
    if (s0 != 0) v0 = 0;                                        // 0x006d554c: movn $v0, $zero, $s0
    a3 = 0xc;                                                   // 0x006d5550: addiu $a3, $zero, 0xc
    *(uint32_t*)(sp) = v0;                                      // 0x006d5554: sw $v0, 0($sp)
label_0x6d5558:
    a3 = a3 + -1;                                               // 0x006d5558: addiu $a3, $a3, -1
    *(uint32_t*)(v1) = 0;                                       // 0x006d555c: sw $zero, 0($v1)
    /* nop */                                                   // 0x006d5560: nop 
    /* nop */                                                   // 0x006d5564: nop 
    /* nop */                                                   // 0x006d5568: nop 
    if (a3 >= 0) goto label_0x6d5558;                           // 0x006d556c: bgez $a3, 0x6d5558
    v1 = v1 + 4;                                                // 0x006d5570: addiu $v1, $v1, 4
    a0 = sp;                                                    // 0x006d5574: move $a0, $sp
label_0x6d5578:
    a1 = s4;                                                    // 0x006d5578: move $a1, $s4
    *(uint32_t*)((sp) + 0x3c) = s6;                             // 0x006d557c: sw $s6, 0x3c($sp)
    func_006d4f70();  // 6d4f70                                 // 0x006d5580: jal 0x6d4f70
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x006d5584: sw $zero, 0x38($sp)
    a2 = s4;                                                    // 0x006d5588: move $a2, $s4
    a3 = 4;                                                     // 0x006d558c: addiu $a3, $zero, 4
label_0x6d5590:
    v0 = *(int32_t*)(a2);                                       // 0x006d5590: lw $v0, 0($a2)
    a3 = a3 + -1;                                               // 0x006d5594: addiu $a3, $a3, -1
    a1 = *(uint8_t*)(a2);                                       // 0x006d5598: lbu $a1, 0($a2)
    a2 = a2 + 4;                                                // 0x006d559c: addiu $a2, $a2, 4
    a0 = (unsigned)v0 >> 8;                                     // 0x006d55a0: srl $a0, $v0, 8
    v1 = (unsigned)v0 >> 0x18;                                  // 0x006d55a4: srl $v1, $v0, 0x18
    v0 = (unsigned)v0 >> 0x10;                                  // 0x006d55a8: srl $v0, $v0, 0x10
    *(uint8_t*)(s3) = v1;                                       // 0x006d55ac: sb $v1, 0($s3)
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x006d55b0: sb $v0, 1($s3)
    *(uint8_t*)((s3) + 2) = a0;                                 // 0x006d55b4: sb $a0, 2($s3)
    *(uint8_t*)((s3) + 3) = a1;                                 // 0x006d55b8: sb $a1, 3($s3)
    if (a3 >= 0) goto label_0x6d5590;                           // 0x006d55bc: bgez $a3, 0x6d5590
    s3 = s3 + 4;                                                // 0x006d55c0: addiu $s3, $s3, 4
    s0 = *(int64_t*)((sp) + 0xa0);                              // 0x006d55c4: ld $s0, 0xa0($sp)
    s1 = *(int64_t*)((sp) + 0xa8);                              // 0x006d55c8: ld $s1, 0xa8($sp)
    s2 = *(int64_t*)((sp) + 0xb0);                              // 0x006d55cc: ld $s2, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xb8);                              // 0x006d55d0: ld $s3, 0xb8($sp)
    s4 = *(int64_t*)((sp) + 0xc0);                              // 0x006d55d4: ld $s4, 0xc0($sp)
    s5 = *(int64_t*)((sp) + 0xc8);                              // 0x006d55d8: ld $s5, 0xc8($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006d55dc: ld $s6, 0xd0($sp)
    ra = *(int64_t*)((sp) + 0xd8);                              // 0x006d55e0: ld $ra, 0xd8($sp)
    return;                                                     // 0x006d55e4: jr $ra
    sp = sp + 0xe0;                                             // 0x006d55e8: addiu $sp, $sp, 0xe0
}