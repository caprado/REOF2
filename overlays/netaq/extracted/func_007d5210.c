void func_007d5210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x007d5210: addiu $sp, $sp, -0xd0
    v1 = 1 << 16;                                               // 0x007d5214: lui $v1, 1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x007d5218: sd $ra, 0x80($sp)
    v1 = 0x0001a5e0;  // v1 | 0xa5e0                            // 0x007d521c: ori $v1, $v1, 0xa5e0
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007d5220: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007d5224: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d5228: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d522c: sq $s4, 0x40($sp)
    s5 = a3;                                                    // 0x007d5230: move $s5, $a3
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d5234: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007d5238: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d523c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007d5240: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d5244: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x007d5248: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x007d524c: sq $s0, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x007d5250: lw $a1, 0($a0)
    lo = (unsigned)a1 / (unsigned)v1; hi = (unsigned)a1 % (unsigned)v1;  // 0x007d5254: divu $zero, $a1, $v1
    /* nop */                                                   // 0x007d5258: nop 
    /* nop */                                                   // 0x007d525c: nop 
    v1 = lo;                                                    // 0x007d5260: mflo $v1
    s1 = v1 & 0xffff;                                           // 0x007d5264: andi $s1, $v1, 0xffff
    v1 = s1 << 4;                                               // 0x007d5268: sll $v1, $s1, 4
    at = (s1 < 0x64) ? 1 : 0;                                   // 0x007d526c: slti $at, $s1, 0x64
    a0 = v1 - s1;                                               // 0x007d5270: subu $a0, $v1, $s1
    v1 = a0 << 4;                                               // 0x007d5274: sll $v1, $a0, 4
    a0 = v1 - a0;                                               // 0x007d5278: subu $a0, $v1, $a0
    v1 = a0 << 4;                                               // 0x007d527c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x007d5280: subu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x007d5284: sll $v1, $v1, 5
    if (at != 0) goto label_0x7d5294;                           // 0x007d5288: bnez $at, 0x7d5294
    a1 = a1 - v1;                                               // 0x007d528c: subu $a1, $a1, $v1
    s1 = 0x63;                                                  // 0x007d5290: daddiu $s1, $zero, 0x63
label_0x7d5294:
    a0 = 0x708;                                                 // 0x007d5294: addiu $a0, $zero, 0x708
    v1 = *(uint16_t*)((s4) + 4);                                // 0x007d5298: lhu $v1, 4($s4)
    lo = (unsigned)a1 / (unsigned)a0; hi = (unsigned)a1 % (unsigned)a0;  // 0x007d529c: divu $zero, $a1, $a0
    at = ((unsigned)v1 < (unsigned)0x28) ? 1 : 0;               // 0x007d52a0: sltiu $at, $v1, 0x28
    /* nop */                                                   // 0x007d52a4: nop 
    a0 = lo;                                                    // 0x007d52a8: mflo $a0
    if (at == 0) goto label_0x7d6620;                           // 0x007d52ac: beqz $at, 0x7d6620
    s0 = a0 & 0xffff;                                           // 0x007d52b0: andi $s0, $a0, 0xffff
    a0 = 0x7d << 16;                                            // 0x007d52b4: lui $a0, 0x7d
    v1 = v1 << 2;                                               // 0x007d52b8: sll $v1, $v1, 2
    a0 = 0x007d75b0;  // a0 + 0x75b0                            // 0x007d52bc: addiu $a0, $a0, 0x75b0
    v1 = v1 + a0;                                               // 0x007d52c0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d52c4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007d52c8: jr $v1
    /* nop */                                                   // 0x007d52cc: nop 
label_0x7d52d0:
    func_005947c0();  // 5947c0                                 // 0x007d52d0: jal 0x5947c0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d52d4: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d52d8: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d52dc: jal 0x1c1f40
    a0 = 0;                                                     // 0x007d52e0: move $a0, $zero
    a1 = 0x7d << 16;                                            // 0x007d52e4: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d52e8: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d52ec: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d52f0: move $a0, $s3
    t0 = s6;                                                    // 0x007d52f4: move $t0, $s6
    t1 = v0;                                                    // 0x007d52f8: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d52fc: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d5300: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5304: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5308: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d530c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5310: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5314: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5318: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d531c: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5320: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5324: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5328: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d532c: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5330: addiu $a1, $a1, 0x7578
    goto label_0x7d6624;                                        // 0x007d5334: b 0x7d6624
    ra = *(int64_t*)((sp) + 0x80);                              // 0x007d5338: ld $ra, 0x80($sp)
label_0x7d533c:
    func_005947c0();  // 5947c0                                 // 0x007d533c: jal 0x5947c0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5340: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d5344: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5348: jal 0x1c1f40
    a0 = 0;                                                     // 0x007d534c: move $a0, $zero
    a1 = 0x7d << 16;                                            // 0x007d5350: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5354: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5358: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d535c: move $a0, $s3
    t0 = s6;                                                    // 0x007d5360: move $t0, $s6
    t1 = v0;                                                    // 0x007d5364: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5368: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d536c: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5370: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5374: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5378: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d537c: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5380: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5384: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5388: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d538c: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5390: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5394: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5398: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d539c: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d53a0: b 0x7d6620
    /* nop */                                                   // 0x007d53a4: nop 
label_0x7d53a8:
    func_005947c0();  // 5947c0                                 // 0x007d53a8: jal 0x5947c0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d53ac: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d53b0: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d53b4: jal 0x1c1f40
    a0 = 1;                                                     // 0x007d53b8: addiu $a0, $zero, 1
    a1 = 0x7d << 16;                                            // 0x007d53bc: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d53c0: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d53c4: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d53c8: move $a0, $s3
    t0 = s6;                                                    // 0x007d53cc: move $t0, $s6
    t1 = v0;                                                    // 0x007d53d0: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d53d4: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d53d8: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d53dc: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d53e0: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d53e4: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d53e8: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d53ec: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d53f0: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d53f4: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d53f8: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d53fc: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5400: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5404: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5408: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d540c: b 0x7d6620
    /* nop */                                                   // 0x007d5410: nop 
label_0x7d5414:
    func_005947c0();  // 5947c0                                 // 0x007d5414: jal 0x5947c0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5418: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d541c: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5420: jal 0x1c1f40
    a0 = 2;                                                     // 0x007d5424: addiu $a0, $zero, 2
    a1 = 0x7d << 16;                                            // 0x007d5428: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d542c: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5430: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5434: move $a0, $s3
    t0 = s6;                                                    // 0x007d5438: move $t0, $s6
    t1 = v0;                                                    // 0x007d543c: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5440: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d5444: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5448: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d544c: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5450: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5454: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5458: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d545c: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5460: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5464: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5468: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d546c: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5470: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5474: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5478: b 0x7d6620
    /* nop */                                                   // 0x007d547c: nop 
label_0x7d5480:
    func_007d66f0();  // 7d66f0                                 // 0x007d5480: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5484: lhu $a0, 0xc($s4)
    if (v0 == 0) goto label_0x7d54cc;                           // 0x007d5488: beqz $v0, 0x7d54cc
    a0 = 3;                                                     // 0x007d548c: addiu $a0, $zero, 3
    func_001c1f40();  // 1c1f40                                 // 0x007d5490: jal 0x1c1f40
    /* nop */                                                   // 0x007d5494: nop 
    s6 = v0;                                                    // 0x007d5498: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d549c: jal 0x1c1f40
    a0 = 4;                                                     // 0x007d54a0: addiu $a0, $zero, 4
    a1 = 0x7d << 16;                                            // 0x007d54a4: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d54a8: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d54ac: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d54b0: move $a0, $s3
    t0 = s6;                                                    // 0x007d54b4: move $t0, $s6
    t1 = v0;                                                    // 0x007d54b8: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d54bc: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d54c0: addiu $a1, $a1, 0x7558
    goto label_0x7d5504;                                        // 0x007d54c4: b 0x7d5504
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d54c8: lhu $a1, 0xa($s4)
label_0x7d54cc:
    func_007d66d0();  // 7d66d0                                 // 0x007d54cc: jal 0x7d66d0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d54d0: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d54d4: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d54d8: jal 0x1c1f40
    a0 = 4;                                                     // 0x007d54dc: addiu $a0, $zero, 4
    a1 = 0x7d << 16;                                            // 0x007d54e0: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d54e4: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d54e8: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d54ec: move $a0, $s3
    t0 = s6;                                                    // 0x007d54f0: move $t0, $s6
    t1 = v0;                                                    // 0x007d54f4: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d54f8: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d54fc: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5500: lhu $a1, 0xa($s4)
label_0x7d5504:
    func_007d6650();  // 7d6650                                 // 0x007d5504: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5508: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d550c: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5510: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5514: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5518: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d551c: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5520: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5524: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5528: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d552c: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5530: b 0x7d6620
    /* nop */                                                   // 0x007d5534: nop 
label_0x7d5538:
    func_007d66f0();  // 7d66f0                                 // 0x007d5538: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d553c: lhu $a0, 0xc($s4)
    if (v0 == 0) goto label_0x7d5584;                           // 0x007d5540: beqz $v0, 0x7d5584
    a0 = 3;                                                     // 0x007d5544: addiu $a0, $zero, 3
    func_001c1f40();  // 1c1f40                                 // 0x007d5548: jal 0x1c1f40
    /* nop */                                                   // 0x007d554c: nop 
    s6 = v0;                                                    // 0x007d5550: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5554: jal 0x1c1f40
    a0 = 6;                                                     // 0x007d5558: addiu $a0, $zero, 6
    a1 = 0x7d << 16;                                            // 0x007d555c: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5560: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5564: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5568: move $a0, $s3
    t0 = s6;                                                    // 0x007d556c: move $t0, $s6
    t1 = v0;                                                    // 0x007d5570: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5574: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d5578: addiu $a1, $a1, 0x7558
    goto label_0x7d55bc;                                        // 0x007d557c: b 0x7d55bc
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5580: lhu $a1, 0xa($s4)
label_0x7d5584:
    func_007d66d0();  // 7d66d0                                 // 0x007d5584: jal 0x7d66d0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5588: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d558c: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5590: jal 0x1c1f40
    a0 = 6;                                                     // 0x007d5594: addiu $a0, $zero, 6
    a1 = 0x7d << 16;                                            // 0x007d5598: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d559c: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d55a0: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d55a4: move $a0, $s3
    t0 = s6;                                                    // 0x007d55a8: move $t0, $s6
    t1 = v0;                                                    // 0x007d55ac: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d55b0: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d55b4: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d55b8: lhu $a1, 0xa($s4)
label_0x7d55bc:
    func_007d6650();  // 7d6650                                 // 0x007d55bc: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d55c0: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d55c4: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d55c8: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d55cc: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d55d0: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d55d4: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d55d8: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d55dc: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d55e0: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d55e4: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d55e8: b 0x7d6620
    /* nop */                                                   // 0x007d55ec: nop 
label_0x7d55f0:
    func_007d66f0();  // 7d66f0                                 // 0x007d55f0: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d55f4: lhu $a0, 0xc($s4)
    if (v0 == 0) goto label_0x7d562c;                           // 0x007d55f8: beqz $v0, 0x7d562c
    a0 = 8;                                                     // 0x007d55fc: addiu $a0, $zero, 8
    func_001c1f40();  // 1c1f40                                 // 0x007d5600: jal 0x1c1f40
    a0 = 7;                                                     // 0x007d5604: addiu $a0, $zero, 7
    a1 = 0x7d << 16;                                            // 0x007d5608: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d560c: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5610: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5614: move $a0, $s3
    t0 = v0;                                                    // 0x007d5618: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d561c: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5620: addiu $a1, $a1, 0x7548
    goto label_0x7d5674;                                        // 0x007d5624: b 0x7d5674
    a0 = 0xa;                                                   // 0x007d5628: addiu $a0, $zero, 0xa
label_0x7d562c:
    func_001c1f40();  // 1c1f40                                 // 0x007d562c: jal 0x1c1f40
    /* nop */                                                   // 0x007d5630: nop 
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5634: lhu $a0, 0xc($s4)
    func_007d66d0();  // 7d66d0                                 // 0x007d5638: jal 0x7d66d0
    s6 = v0;                                                    // 0x007d563c: move $s6, $v0
    s7 = v0;                                                    // 0x007d5640: move $s7, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5644: jal 0x1c1f40
    a0 = 9;                                                     // 0x007d5648: addiu $a0, $zero, 9
    a1 = 0x7d << 16;                                            // 0x007d564c: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5650: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5654: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5658: move $a0, $s3
    t0 = s6;                                                    // 0x007d565c: move $t0, $s6
    t1 = s7;                                                    // 0x007d5660: move $t1, $s7
    t2 = v0;                                                    // 0x007d5664: move $t2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5668: jal 0x10a4d8
    a1 = 0x007d7580;  // a1 + 0x7580                            // 0x007d566c: addiu $a1, $a1, 0x7580
    a0 = 0xa;                                                   // 0x007d5670: addiu $a0, $zero, 0xa
label_0x7d5674:
    func_001c1f40();  // 1c1f40                                 // 0x007d5674: jal 0x1c1f40
    /* nop */                                                   // 0x007d5678: nop 
    a1 = 0x7d << 16;                                            // 0x007d567c: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5680: move $a0, $s2
    a2 = v0;                                                    // 0x007d5684: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5688: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d568c: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5690: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5694: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5698: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d569c: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d56a0: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d56a4: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d56a8: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d56ac: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d56b0: b 0x7d6620
    /* nop */                                                   // 0x007d56b4: nop 
label_0x7d56b8:
    func_001c1f40();  // 1c1f40                                 // 0x007d56b8: jal 0x1c1f40
    a0 = 0xb;                                                   // 0x007d56bc: addiu $a0, $zero, 0xb
    a1 = 0x7d << 16;                                            // 0x007d56c0: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d56c4: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d56c8: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d56cc: move $a0, $s3
    t0 = v0;                                                    // 0x007d56d0: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d56d4: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d56d8: addiu $a1, $a1, 0x7548
    func_007d66f0();  // 7d66f0                                 // 0x007d56dc: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d56e0: lhu $a0, 0xc($s4)
    if (v0 == 0) goto label_0x7d5720;                           // 0x007d56e4: beqz $v0, 0x7d5720
    a0 = 3;                                                     // 0x007d56e8: addiu $a0, $zero, 3
    func_001c1f40();  // 1c1f40                                 // 0x007d56ec: jal 0x1c1f40
    /* nop */                                                   // 0x007d56f0: nop 
    s0 = v0;                                                    // 0x007d56f4: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d56f8: jal 0x1c1f40
    a0 = 0xc;                                                   // 0x007d56fc: addiu $a0, $zero, 0xc
    a1 = 0x7d << 16;                                            // 0x007d5700: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5704: move $a0, $s2
    a2 = s0;                                                    // 0x007d5708: move $a2, $s0
    a3 = v0;                                                    // 0x007d570c: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5710: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d5714: addiu $a1, $a1, 0x75a0
    goto label_0x7d5750;                                        // 0x007d5718: b 0x7d5750
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d571c: lhu $a1, 0xa($s4)
label_0x7d5720:
    func_007d66d0();  // 7d66d0                                 // 0x007d5720: jal 0x7d66d0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5724: lhu $a0, 0xc($s4)
    s0 = v0;                                                    // 0x007d5728: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d572c: jal 0x1c1f40
    a0 = 0xc;                                                   // 0x007d5730: addiu $a0, $zero, 0xc
    a1 = 0x7d << 16;                                            // 0x007d5734: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5738: move $a0, $s2
    a2 = s0;                                                    // 0x007d573c: move $a2, $s0
    a3 = v0;                                                    // 0x007d5740: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5744: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d5748: addiu $a1, $a1, 0x75a0
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d574c: lhu $a1, 0xa($s4)
label_0x7d5750:
    func_007d6650();  // 7d6650                                 // 0x007d5750: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5754: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5758: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d575c: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5760: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5764: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5768: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d576c: b 0x7d6620
    /* nop */                                                   // 0x007d5770: nop 
label_0x7d5774:
    func_007d66f0();  // 7d66f0                                 // 0x007d5774: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5778: lhu $a0, 0xc($s4)
    if (v0 == 0) goto label_0x7d57b0;                           // 0x007d577c: beqz $v0, 0x7d57b0
    a0 = 0xe;                                                   // 0x007d5780: addiu $a0, $zero, 0xe
    func_001c1f40();  // 1c1f40                                 // 0x007d5784: jal 0x1c1f40
    a0 = 0xd;                                                   // 0x007d5788: addiu $a0, $zero, 0xd
    a1 = 0x7d << 16;                                            // 0x007d578c: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5790: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5794: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5798: move $a0, $s3
    t0 = v0;                                                    // 0x007d579c: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d57a0: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d57a4: addiu $a1, $a1, 0x7548
    goto label_0x7d57f8;                                        // 0x007d57a8: b 0x7d57f8
    a0 = 0xa;                                                   // 0x007d57ac: addiu $a0, $zero, 0xa
label_0x7d57b0:
    func_001c1f40();  // 1c1f40                                 // 0x007d57b0: jal 0x1c1f40
    /* nop */                                                   // 0x007d57b4: nop 
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d57b8: lhu $a0, 0xc($s4)
    func_007d66d0();  // 7d66d0                                 // 0x007d57bc: jal 0x7d66d0
    s6 = v0;                                                    // 0x007d57c0: move $s6, $v0
    s7 = v0;                                                    // 0x007d57c4: move $s7, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d57c8: jal 0x1c1f40
    a0 = 9;                                                     // 0x007d57cc: addiu $a0, $zero, 9
    a1 = 0x7d << 16;                                            // 0x007d57d0: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d57d4: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d57d8: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d57dc: move $a0, $s3
    t0 = s6;                                                    // 0x007d57e0: move $t0, $s6
    t1 = s7;                                                    // 0x007d57e4: move $t1, $s7
    t2 = v0;                                                    // 0x007d57e8: move $t2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d57ec: jal 0x10a4d8
    a1 = 0x007d7580;  // a1 + 0x7580                            // 0x007d57f0: addiu $a1, $a1, 0x7580
    a0 = 0xa;                                                   // 0x007d57f4: addiu $a0, $zero, 0xa
label_0x7d57f8:
    func_001c1f40();  // 1c1f40                                 // 0x007d57f8: jal 0x1c1f40
    /* nop */                                                   // 0x007d57fc: nop 
    a1 = 0x7d << 16;                                            // 0x007d5800: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5804: move $a0, $s2
    a2 = v0;                                                    // 0x007d5808: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d580c: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d5810: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5814: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5818: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d581c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5820: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5824: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5828: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d582c: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5830: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d5834: b 0x7d6620
    /* nop */                                                   // 0x007d5838: nop 
label_0x7d583c:
    func_005947c0();  // 5947c0                                 // 0x007d583c: jal 0x5947c0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5840: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d5844: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5848: jal 0x1c1f40
    a0 = 9;                                                     // 0x007d584c: addiu $a0, $zero, 9
    a1 = 0x7d << 16;                                            // 0x007d5850: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5854: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5858: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d585c: move $a0, $s3
    t0 = s6;                                                    // 0x007d5860: move $t0, $s6
    t1 = v0;                                                    // 0x007d5864: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5868: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d586c: addiu $a1, $a1, 0x7558
    func_007d66f0();  // 7d66f0                                 // 0x007d5870: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xe);                              // 0x007d5874: lhu $a0, 0xe($s4)
    if (v0 == 0) goto label_0x7d58b4;                           // 0x007d5878: beqz $v0, 0x7d58b4
    a0 = 3;                                                     // 0x007d587c: addiu $a0, $zero, 3
    func_001c1f40();  // 1c1f40                                 // 0x007d5880: jal 0x1c1f40
    /* nop */                                                   // 0x007d5884: nop 
    s0 = v0;                                                    // 0x007d5888: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d588c: jal 0x1c1f40
    a0 = 0x10;                                                  // 0x007d5890: addiu $a0, $zero, 0x10
    a1 = 0x7d << 16;                                            // 0x007d5894: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5898: move $a0, $s2
    a2 = s0;                                                    // 0x007d589c: move $a2, $s0
    a3 = v0;                                                    // 0x007d58a0: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d58a4: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d58a8: addiu $a1, $a1, 0x75a0
    goto label_0x7d58e4;                                        // 0x007d58ac: b 0x7d58e4
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d58b0: lhu $a1, 0xa($s4)
label_0x7d58b4:
    func_007d66d0();  // 7d66d0                                 // 0x007d58b4: jal 0x7d66d0
    a0 = *(uint16_t*)((s4) + 0xe);                              // 0x007d58b8: lhu $a0, 0xe($s4)
    s0 = v0;                                                    // 0x007d58bc: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d58c0: jal 0x1c1f40
    a0 = 0x10;                                                  // 0x007d58c4: addiu $a0, $zero, 0x10
    a1 = 0x7d << 16;                                            // 0x007d58c8: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d58cc: move $a0, $s2
    a2 = s0;                                                    // 0x007d58d0: move $a2, $s0
    a3 = v0;                                                    // 0x007d58d4: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d58d8: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d58dc: addiu $a1, $a1, 0x75a0
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d58e0: lhu $a1, 0xa($s4)
label_0x7d58e4:
    func_007d6650();  // 7d6650                                 // 0x007d58e4: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d58e8: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d58ec: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d58f0: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d58f4: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d58f8: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d58fc: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d5900: b 0x7d6620
    /* nop */                                                   // 0x007d5904: nop 
label_0x7d5908:
    func_005947c0();  // 5947c0                                 // 0x007d5908: jal 0x5947c0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d590c: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d5910: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5914: jal 0x1c1f40
    a0 = 9;                                                     // 0x007d5918: addiu $a0, $zero, 9
    a1 = 0x7d << 16;                                            // 0x007d591c: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5920: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5924: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5928: move $a0, $s3
    t0 = s6;                                                    // 0x007d592c: move $t0, $s6
    t1 = v0;                                                    // 0x007d5930: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5934: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d5938: addiu $a1, $a1, 0x7558
    func_007d66f0();  // 7d66f0                                 // 0x007d593c: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xe);                              // 0x007d5940: lhu $a0, 0xe($s4)
    if (v0 == 0) goto label_0x7d5980;                           // 0x007d5944: beqz $v0, 0x7d5980
    a0 = 3;                                                     // 0x007d5948: addiu $a0, $zero, 3
    func_001c1f40();  // 1c1f40                                 // 0x007d594c: jal 0x1c1f40
    /* nop */                                                   // 0x007d5950: nop 
    s0 = v0;                                                    // 0x007d5954: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5958: jal 0x1c1f40
    a0 = 0x11;                                                  // 0x007d595c: addiu $a0, $zero, 0x11
    a1 = 0x7d << 16;                                            // 0x007d5960: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5964: move $a0, $s2
    a2 = s0;                                                    // 0x007d5968: move $a2, $s0
    a3 = v0;                                                    // 0x007d596c: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5970: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d5974: addiu $a1, $a1, 0x75a0
    goto label_0x7d59b0;                                        // 0x007d5978: b 0x7d59b0
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d597c: lhu $a1, 0xa($s4)
label_0x7d5980:
    func_007d66d0();  // 7d66d0                                 // 0x007d5980: jal 0x7d66d0
    a0 = *(uint16_t*)((s4) + 0xe);                              // 0x007d5984: lhu $a0, 0xe($s4)
    s0 = v0;                                                    // 0x007d5988: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d598c: jal 0x1c1f40
    a0 = 0x11;                                                  // 0x007d5990: addiu $a0, $zero, 0x11
    a1 = 0x7d << 16;                                            // 0x007d5994: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5998: move $a0, $s2
    a2 = s0;                                                    // 0x007d599c: move $a2, $s0
    a3 = v0;                                                    // 0x007d59a0: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d59a4: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d59a8: addiu $a1, $a1, 0x75a0
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d59ac: lhu $a1, 0xa($s4)
label_0x7d59b0:
    func_007d6650();  // 7d6650                                 // 0x007d59b0: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d59b4: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d59b8: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d59bc: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d59c0: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d59c4: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d59c8: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d59cc: b 0x7d6620
    /* nop */                                                   // 0x007d59d0: nop 
label_0x7d59d4:
    func_007d66f0();  // 7d66f0                                 // 0x007d59d4: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d59d8: lhu $a0, 0xc($s4)
    if (v0 == 0) goto label_0x7d5a20;                           // 0x007d59dc: beqz $v0, 0x7d5a20
    a0 = 3;                                                     // 0x007d59e0: addiu $a0, $zero, 3
    func_001c1f40();  // 1c1f40                                 // 0x007d59e4: jal 0x1c1f40
    /* nop */                                                   // 0x007d59e8: nop 
    s6 = v0;                                                    // 0x007d59ec: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d59f0: jal 0x1c1f40
    a0 = 0x12;                                                  // 0x007d59f4: addiu $a0, $zero, 0x12
    a1 = 0x7d << 16;                                            // 0x007d59f8: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d59fc: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5a00: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5a04: move $a0, $s3
    t0 = s6;                                                    // 0x007d5a08: move $t0, $s6
    t1 = v0;                                                    // 0x007d5a0c: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5a10: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d5a14: addiu $a1, $a1, 0x7558
    goto label_0x7d5a58;                                        // 0x007d5a18: b 0x7d5a58
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5a1c: lhu $a1, 0xa($s4)
label_0x7d5a20:
    func_007d66d0();  // 7d66d0                                 // 0x007d5a20: jal 0x7d66d0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5a24: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d5a28: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5a2c: jal 0x1c1f40
    a0 = 0x12;                                                  // 0x007d5a30: addiu $a0, $zero, 0x12
    a1 = 0x7d << 16;                                            // 0x007d5a34: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5a38: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5a3c: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5a40: move $a0, $s3
    t0 = s6;                                                    // 0x007d5a44: move $t0, $s6
    t1 = v0;                                                    // 0x007d5a48: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5a4c: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d5a50: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5a54: lhu $a1, 0xa($s4)
label_0x7d5a58:
    func_007d6650();  // 7d6650                                 // 0x007d5a58: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5a5c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5a60: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5a64: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5a68: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5a6c: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5a70: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5a74: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5a78: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5a7c: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5a80: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5a84: b 0x7d6620
    /* nop */                                                   // 0x007d5a88: nop 
label_0x7d5a8c:
    func_001c1f40();  // 1c1f40                                 // 0x007d5a8c: jal 0x1c1f40
    a0 = 0xf;                                                   // 0x007d5a90: addiu $a0, $zero, 0xf
    a1 = 0x7d << 16;                                            // 0x007d5a94: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5a98: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5a9c: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5aa0: move $a0, $s3
    t0 = v0;                                                    // 0x007d5aa4: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5aa8: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5aac: addiu $a1, $a1, 0x7548
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5ab0: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5ab4: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5ab8: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5abc: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5ac0: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5ac4: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5ac8: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5acc: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5ad0: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5ad4: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5ad8: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5adc: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5ae0: b 0x7d6620
    /* nop */                                                   // 0x007d5ae4: nop 
label_0x7d5ae8:
    func_001c1f40();  // 1c1f40                                 // 0x007d5ae8: jal 0x1c1f40
    a0 = 0x13;                                                  // 0x007d5aec: addiu $a0, $zero, 0x13
    a1 = 0x7d << 16;                                            // 0x007d5af0: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5af4: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5af8: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5afc: move $a0, $s3
    t0 = v0;                                                    // 0x007d5b00: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5b04: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5b08: addiu $a1, $a1, 0x7548
    func_007d66f0();  // 7d66f0                                 // 0x007d5b0c: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5b10: lhu $a0, 0xc($s4)
    if (v0 == 0) goto label_0x7d5b50;                           // 0x007d5b14: beqz $v0, 0x7d5b50
    a0 = 3;                                                     // 0x007d5b18: addiu $a0, $zero, 3
    func_001c1f40();  // 1c1f40                                 // 0x007d5b1c: jal 0x1c1f40
    /* nop */                                                   // 0x007d5b20: nop 
    s0 = v0;                                                    // 0x007d5b24: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5b28: jal 0x1c1f40
    a0 = 0xc;                                                   // 0x007d5b2c: addiu $a0, $zero, 0xc
    a1 = 0x7d << 16;                                            // 0x007d5b30: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5b34: move $a0, $s2
    a2 = s0;                                                    // 0x007d5b38: move $a2, $s0
    a3 = v0;                                                    // 0x007d5b3c: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5b40: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d5b44: addiu $a1, $a1, 0x75a0
    goto label_0x7d5b80;                                        // 0x007d5b48: b 0x7d5b80
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5b4c: lhu $a1, 0xa($s4)
label_0x7d5b50:
    func_007d66d0();  // 7d66d0                                 // 0x007d5b50: jal 0x7d66d0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5b54: lhu $a0, 0xc($s4)
    s0 = v0;                                                    // 0x007d5b58: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5b5c: jal 0x1c1f40
    a0 = 0xc;                                                   // 0x007d5b60: addiu $a0, $zero, 0xc
    a1 = 0x7d << 16;                                            // 0x007d5b64: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5b68: move $a0, $s2
    a2 = s0;                                                    // 0x007d5b6c: move $a2, $s0
    a3 = v0;                                                    // 0x007d5b70: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5b74: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d5b78: addiu $a1, $a1, 0x75a0
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5b7c: lhu $a1, 0xa($s4)
label_0x7d5b80:
    func_007d6650();  // 7d6650                                 // 0x007d5b80: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5b84: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5b88: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5b8c: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5b90: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5b94: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5b98: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d5b9c: b 0x7d6620
    /* nop */                                                   // 0x007d5ba0: nop 
label_0x7d5ba4:
    func_001c1f40();  // 1c1f40                                 // 0x007d5ba4: jal 0x1c1f40
    a0 = 0x14;                                                  // 0x007d5ba8: addiu $a0, $zero, 0x14
    a1 = 0x7d << 16;                                            // 0x007d5bac: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5bb0: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5bb4: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5bb8: move $a0, $s3
    t0 = v0;                                                    // 0x007d5bbc: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5bc0: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5bc4: addiu $a1, $a1, 0x7548
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5bc8: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5bcc: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5bd0: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5bd4: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5bd8: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5bdc: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5be0: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5be4: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5be8: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5bec: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5bf0: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5bf4: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5bf8: b 0x7d6620
    /* nop */                                                   // 0x007d5bfc: nop 
label_0x7d5c00:
    func_001c1f40();  // 1c1f40                                 // 0x007d5c00: jal 0x1c1f40
    a0 = 0x15;                                                  // 0x007d5c04: addiu $a0, $zero, 0x15
    a1 = 0x7d << 16;                                            // 0x007d5c08: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5c0c: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5c10: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5c14: move $a0, $s3
    t0 = v0;                                                    // 0x007d5c18: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5c1c: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5c20: addiu $a1, $a1, 0x7548
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5c24: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5c28: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5c2c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5c30: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5c34: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5c38: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5c3c: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5c40: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5c44: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5c48: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5c4c: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5c50: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5c54: b 0x7d6620
    /* nop */                                                   // 0x007d5c58: nop 
label_0x7d5c5c:
    func_001c1f40();  // 1c1f40                                 // 0x007d5c5c: jal 0x1c1f40
    a0 = 0x16;                                                  // 0x007d5c60: addiu $a0, $zero, 0x16
    a1 = 0x7d << 16;                                            // 0x007d5c64: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5c68: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5c6c: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5c70: move $a0, $s3
    t0 = v0;                                                    // 0x007d5c74: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5c78: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5c7c: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d5c80: jal 0x1c1f40
    a0 = 0x17;                                                  // 0x007d5c84: addiu $a0, $zero, 0x17
    a1 = 0x7d << 16;                                            // 0x007d5c88: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5c8c: move $a0, $s2
    a2 = v0;                                                    // 0x007d5c90: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5c94: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d5c98: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5c9c: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5ca0: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5ca4: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5ca8: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5cac: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5cb0: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5cb4: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5cb8: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d5cbc: b 0x7d6620
    /* nop */                                                   // 0x007d5cc0: nop 
label_0x7d5cc4:
    func_001c1f40();  // 1c1f40                                 // 0x007d5cc4: jal 0x1c1f40
    a0 = 0x18;                                                  // 0x007d5cc8: addiu $a0, $zero, 0x18
    a1 = 0x7d << 16;                                            // 0x007d5ccc: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5cd0: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5cd4: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5cd8: move $a0, $s3
    t0 = v0;                                                    // 0x007d5cdc: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5ce0: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5ce4: addiu $a1, $a1, 0x7548
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5ce8: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5cec: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5cf0: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5cf4: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5cf8: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5cfc: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5d00: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5d04: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5d08: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5d0c: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5d10: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5d14: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5d18: b 0x7d6620
    /* nop */                                                   // 0x007d5d1c: nop 
label_0x7d5d20:
    func_005947c0();  // 5947c0                                 // 0x007d5d20: jal 0x5947c0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5d24: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d5d28: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5d2c: jal 0x1c1f40
    a0 = 0x19;                                                  // 0x007d5d30: addiu $a0, $zero, 0x19
    a1 = 0x7d << 16;                                            // 0x007d5d34: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5d38: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5d3c: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5d40: move $a0, $s3
    t0 = s6;                                                    // 0x007d5d44: move $t0, $s6
    t1 = v0;                                                    // 0x007d5d48: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5d4c: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d5d50: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5d54: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5d58: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5d5c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5d60: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5d64: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5d68: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5d6c: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5d70: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5d74: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5d78: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5d7c: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5d80: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5d84: b 0x7d6620
    /* nop */                                                   // 0x007d5d88: nop 
label_0x7d5d8c:
    func_005947c0();  // 5947c0                                 // 0x007d5d8c: jal 0x5947c0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d5d90: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d5d94: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d5d98: jal 0x1c1f40
    a0 = 0x1a;                                                  // 0x007d5d9c: addiu $a0, $zero, 0x1a
    a1 = 0x7d << 16;                                            // 0x007d5da0: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5da4: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5da8: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5dac: move $a0, $s3
    t0 = s6;                                                    // 0x007d5db0: move $t0, $s6
    t1 = v0;                                                    // 0x007d5db4: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5db8: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d5dbc: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5dc0: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5dc4: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5dc8: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5dcc: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5dd0: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5dd4: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5dd8: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5ddc: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5de0: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5de4: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5de8: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5dec: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5df0: b 0x7d6620
    /* nop */                                                   // 0x007d5df4: nop 
label_0x7d5df8:
    func_001c1f40();  // 1c1f40                                 // 0x007d5df8: jal 0x1c1f40
    a0 = 0x1b;                                                  // 0x007d5dfc: addiu $a0, $zero, 0x1b
    a1 = 0x7d << 16;                                            // 0x007d5e00: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5e04: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5e08: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5e0c: move $a0, $s3
    t0 = v0;                                                    // 0x007d5e10: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5e14: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5e18: addiu $a1, $a1, 0x7548
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5e1c: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5e20: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5e24: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5e28: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5e2c: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5e30: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5e34: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5e38: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5e3c: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5e40: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d5e44: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d5e48: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d5e4c: b 0x7d6620
    /* nop */                                                   // 0x007d5e50: nop 
label_0x7d5e54:
    func_001c1f40();  // 1c1f40                                 // 0x007d5e54: jal 0x1c1f40
    a0 = 0x1c;                                                  // 0x007d5e58: addiu $a0, $zero, 0x1c
    a1 = 0x7d << 16;                                            // 0x007d5e5c: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5e60: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5e64: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5e68: move $a0, $s3
    t0 = v0;                                                    // 0x007d5e6c: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5e70: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5e74: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d5e78: jal 0x1c1f40
    a0 = 0x1d;                                                  // 0x007d5e7c: addiu $a0, $zero, 0x1d
    a1 = 0x7d << 16;                                            // 0x007d5e80: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5e84: move $a0, $s2
    a2 = v0;                                                    // 0x007d5e88: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5e8c: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d5e90: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5e94: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5e98: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5e9c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5ea0: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5ea4: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5ea8: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5eac: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5eb0: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d5eb4: b 0x7d6620
    /* nop */                                                   // 0x007d5eb8: nop 
label_0x7d5ebc:
    func_001c1f40();  // 1c1f40                                 // 0x007d5ebc: jal 0x1c1f40
    a0 = 0x1e;                                                  // 0x007d5ec0: addiu $a0, $zero, 0x1e
    a1 = 0x7d << 16;                                            // 0x007d5ec4: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5ec8: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5ecc: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5ed0: move $a0, $s3
    t0 = v0;                                                    // 0x007d5ed4: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5ed8: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5edc: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d5ee0: jal 0x1c1f40
    a0 = 0x1f;                                                  // 0x007d5ee4: addiu $a0, $zero, 0x1f
    a1 = 0x7d << 16;                                            // 0x007d5ee8: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5eec: move $a0, $s2
    a2 = v0;                                                    // 0x007d5ef0: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5ef4: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d5ef8: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5efc: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5f00: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5f04: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5f08: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5f0c: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5f10: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5f14: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5f18: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d5f1c: b 0x7d6620
    /* nop */                                                   // 0x007d5f20: nop 
label_0x7d5f24:
    func_001c1f40();  // 1c1f40                                 // 0x007d5f24: jal 0x1c1f40
    a0 = 0x20;                                                  // 0x007d5f28: addiu $a0, $zero, 0x20
    a1 = 0x7d << 16;                                            // 0x007d5f2c: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5f30: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5f34: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5f38: move $a0, $s3
    t0 = v0;                                                    // 0x007d5f3c: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5f40: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5f44: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d5f48: jal 0x1c1f40
    a0 = 0x21;                                                  // 0x007d5f4c: addiu $a0, $zero, 0x21
    a1 = 0x7d << 16;                                            // 0x007d5f50: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5f54: move $a0, $s2
    a2 = v0;                                                    // 0x007d5f58: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5f5c: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d5f60: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5f64: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5f68: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5f6c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5f70: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5f74: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5f78: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5f7c: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5f80: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d5f84: b 0x7d6620
    /* nop */                                                   // 0x007d5f88: nop 
label_0x7d5f8c:
    func_001c1f40();  // 1c1f40                                 // 0x007d5f8c: jal 0x1c1f40
    a0 = 0x22;                                                  // 0x007d5f90: addiu $a0, $zero, 0x22
    a1 = 0x7d << 16;                                            // 0x007d5f94: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d5f98: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d5f9c: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d5fa0: move $a0, $s3
    t0 = v0;                                                    // 0x007d5fa4: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5fa8: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d5fac: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d5fb0: jal 0x1c1f40
    a0 = 0x23;                                                  // 0x007d5fb4: addiu $a0, $zero, 0x23
    a1 = 0x7d << 16;                                            // 0x007d5fb8: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d5fbc: move $a0, $s2
    a2 = v0;                                                    // 0x007d5fc0: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d5fc4: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d5fc8: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d5fcc: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d5fd0: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d5fd4: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d5fd8: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d5fdc: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d5fe0: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d5fe4: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d5fe8: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d5fec: b 0x7d6620
    /* nop */                                                   // 0x007d5ff0: nop 
label_0x7d5ff4:
    func_001c1f40();  // 1c1f40                                 // 0x007d5ff4: jal 0x1c1f40
    a0 = 0x24;                                                  // 0x007d5ff8: addiu $a0, $zero, 0x24
    a1 = 0x7d << 16;                                            // 0x007d5ffc: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d6000: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d6004: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d6008: move $a0, $s3
    t0 = v0;                                                    // 0x007d600c: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6010: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d6014: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d6018: jal 0x1c1f40
    a0 = 0x25;                                                  // 0x007d601c: addiu $a0, $zero, 0x25
    a1 = 0x7d << 16;                                            // 0x007d6020: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d6024: move $a0, $s2
    a2 = v0;                                                    // 0x007d6028: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d602c: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d6030: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d6034: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d6038: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d603c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6040: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d6044: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d6048: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d604c: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d6050: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d6054: b 0x7d6620
    /* nop */                                                   // 0x007d6058: nop 
label_0x7d605c:
    func_001c1f40();  // 1c1f40                                 // 0x007d605c: jal 0x1c1f40
    a0 = 0x26;                                                  // 0x007d6060: addiu $a0, $zero, 0x26
    a1 = 0x7d << 16;                                            // 0x007d6064: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d6068: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d606c: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d6070: move $a0, $s3
    t0 = v0;                                                    // 0x007d6074: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6078: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d607c: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d6080: jal 0x1c1f40
    a0 = 0x27;                                                  // 0x007d6084: addiu $a0, $zero, 0x27
    a1 = 0x7d << 16;                                            // 0x007d6088: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d608c: move $a0, $s2
    a2 = v0;                                                    // 0x007d6090: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6094: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d6098: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d609c: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d60a0: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d60a4: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d60a8: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d60ac: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d60b0: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d60b4: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d60b8: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d60bc: b 0x7d6620
    /* nop */                                                   // 0x007d60c0: nop 
label_0x7d60c4:
    func_001c1f40();  // 1c1f40                                 // 0x007d60c4: jal 0x1c1f40
    a0 = 0x28;                                                  // 0x007d60c8: addiu $a0, $zero, 0x28
    a1 = 0x7d << 16;                                            // 0x007d60cc: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d60d0: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d60d4: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d60d8: move $a0, $s3
    t0 = v0;                                                    // 0x007d60dc: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d60e0: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d60e4: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d60e8: jal 0x1c1f40
    a0 = 0x29;                                                  // 0x007d60ec: addiu $a0, $zero, 0x29
    a1 = 0x7d << 16;                                            // 0x007d60f0: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d60f4: move $a0, $s2
    a2 = v0;                                                    // 0x007d60f8: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d60fc: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d6100: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d6104: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d6108: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d610c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6110: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d6114: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d6118: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d611c: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d6120: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d6124: b 0x7d6620
    /* nop */                                                   // 0x007d6128: nop 
label_0x7d612c:
    func_001c1f40();  // 1c1f40                                 // 0x007d612c: jal 0x1c1f40
    a0 = 0x2a;                                                  // 0x007d6130: addiu $a0, $zero, 0x2a
    a1 = 0x7d << 16;                                            // 0x007d6134: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d6138: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d613c: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d6140: move $a0, $s3
    t0 = v0;                                                    // 0x007d6144: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6148: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d614c: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d6150: jal 0x1c1f40
    a0 = 0x2b;                                                  // 0x007d6154: addiu $a0, $zero, 0x2b
    a1 = 0x7d << 16;                                            // 0x007d6158: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d615c: move $a0, $s2
    a2 = v0;                                                    // 0x007d6160: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6164: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d6168: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d616c: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d6170: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d6174: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6178: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d617c: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d6180: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d6184: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d6188: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d618c: b 0x7d6620
    /* nop */                                                   // 0x007d6190: nop 
label_0x7d6194:
    func_001c1f40();  // 1c1f40                                 // 0x007d6194: jal 0x1c1f40
    a0 = 0x2a;                                                  // 0x007d6198: addiu $a0, $zero, 0x2a
    a1 = 0x7d << 16;                                            // 0x007d619c: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d61a0: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d61a4: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d61a8: move $a0, $s3
    t0 = v0;                                                    // 0x007d61ac: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d61b0: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d61b4: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d61b8: jal 0x1c1f40
    a0 = 0x2c;                                                  // 0x007d61bc: addiu $a0, $zero, 0x2c
    a1 = 0x7d << 16;                                            // 0x007d61c0: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d61c4: move $a0, $s2
    a2 = v0;                                                    // 0x007d61c8: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d61cc: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d61d0: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d61d4: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d61d8: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d61dc: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d61e0: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d61e4: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d61e8: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d61ec: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d61f0: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d61f4: b 0x7d6620
    /* nop */                                                   // 0x007d61f8: nop 
label_0x7d61fc:
    func_007d66f0();  // 7d66f0                                 // 0x007d61fc: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d6200: lhu $a0, 0xc($s4)
    if (v0 == 0) goto label_0x7d6248;                           // 0x007d6204: beqz $v0, 0x7d6248
    a0 = 3;                                                     // 0x007d6208: addiu $a0, $zero, 3
    func_001c1f40();  // 1c1f40                                 // 0x007d620c: jal 0x1c1f40
    /* nop */                                                   // 0x007d6210: nop 
    s6 = v0;                                                    // 0x007d6214: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d6218: jal 0x1c1f40
    a0 = 0x2d;                                                  // 0x007d621c: addiu $a0, $zero, 0x2d
    a1 = 0x7d << 16;                                            // 0x007d6220: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d6224: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d6228: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d622c: move $a0, $s3
    t0 = s6;                                                    // 0x007d6230: move $t0, $s6
    t1 = v0;                                                    // 0x007d6234: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6238: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d623c: addiu $a1, $a1, 0x7558
    goto label_0x7d6280;                                        // 0x007d6240: b 0x7d6280
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d6244: lhu $a1, 0xa($s4)
label_0x7d6248:
    func_007d66d0();  // 7d66d0                                 // 0x007d6248: jal 0x7d66d0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d624c: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d6250: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d6254: jal 0x1c1f40
    a0 = 0x2d;                                                  // 0x007d6258: addiu $a0, $zero, 0x2d
    a1 = 0x7d << 16;                                            // 0x007d625c: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d6260: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d6264: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d6268: move $a0, $s3
    t0 = s6;                                                    // 0x007d626c: move $t0, $s6
    t1 = v0;                                                    // 0x007d6270: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6274: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d6278: addiu $a1, $a1, 0x7558
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d627c: lhu $a1, 0xa($s4)
label_0x7d6280:
    func_007d6650();  // 7d6650                                 // 0x007d6280: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d6284: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6288: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d628c: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d6290: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d6294: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d6298: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d629c: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d62a0: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d62a4: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d62a8: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d62ac: b 0x7d6620
    /* nop */                                                   // 0x007d62b0: nop 
label_0x7d62b4:
    func_005947c0();  // 5947c0                                 // 0x007d62b4: jal 0x5947c0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d62b8: lhu $a0, 0xc($s4)
    s6 = v0;                                                    // 0x007d62bc: move $s6, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d62c0: jal 0x1c1f40
    a0 = 9;                                                     // 0x007d62c4: addiu $a0, $zero, 9
    a1 = 0x7d << 16;                                            // 0x007d62c8: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d62cc: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d62d0: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d62d4: move $a0, $s3
    t0 = s6;                                                    // 0x007d62d8: move $t0, $s6
    t1 = v0;                                                    // 0x007d62dc: move $t1, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d62e0: jal 0x10a4d8
    a1 = 0x007d7558;  // a1 + 0x7558                            // 0x007d62e4: addiu $a1, $a1, 0x7558
    func_001c1f40();  // 1c1f40                                 // 0x007d62e8: jal 0x1c1f40
    a0 = 0x2e;                                                  // 0x007d62ec: addiu $a0, $zero, 0x2e
    a1 = 0x7d << 16;                                            // 0x007d62f0: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d62f4: move $a0, $s2
    a2 = v0;                                                    // 0x007d62f8: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d62fc: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d6300: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d6304: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d6308: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d630c: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6310: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d6314: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d6318: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d631c: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d6320: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d6324: b 0x7d6620
    /* nop */                                                   // 0x007d6328: nop 
label_0x7d632c:
    func_001c1f40();  // 1c1f40                                 // 0x007d632c: jal 0x1c1f40
    a0 = 0x2f;                                                  // 0x007d6330: addiu $a0, $zero, 0x2f
    a1 = 0x7d << 16;                                            // 0x007d6334: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d6338: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d633c: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d6340: move $a0, $s3
    t0 = v0;                                                    // 0x007d6344: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6348: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d634c: addiu $a1, $a1, 0x7548
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d6350: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d6354: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d6358: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d635c: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d6360: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d6364: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d6368: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d636c: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6370: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d6374: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d6378: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d637c: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d6380: b 0x7d6620
    /* nop */                                                   // 0x007d6384: nop 
label_0x7d6388:
    func_001c1f40();  // 1c1f40                                 // 0x007d6388: jal 0x1c1f40
    a0 = 0x30;                                                  // 0x007d638c: addiu $a0, $zero, 0x30
    a1 = 0x7d << 16;                                            // 0x007d6390: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d6394: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d6398: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d639c: move $a0, $s3
    t0 = v0;                                                    // 0x007d63a0: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d63a4: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d63a8: addiu $a1, $a1, 0x7548
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d63ac: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d63b0: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d63b4: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d63b8: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d63bc: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d63c0: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d63c4: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d63c8: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d63cc: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d63d0: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d63d4: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d63d8: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d63dc: b 0x7d6620
    /* nop */                                                   // 0x007d63e0: nop 
label_0x7d63e4:
    func_001c1f40();  // 1c1f40                                 // 0x007d63e4: jal 0x1c1f40
    a0 = 0x31;                                                  // 0x007d63e8: addiu $a0, $zero, 0x31
    a1 = 0x7d << 16;                                            // 0x007d63ec: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d63f0: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d63f4: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d63f8: move $a0, $s3
    t0 = v0;                                                    // 0x007d63fc: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6400: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d6404: addiu $a1, $a1, 0x7548
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d6408: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d640c: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d6410: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6414: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d6418: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d641c: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d6420: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d6424: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6428: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d642c: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d6430: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d6434: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d6438: b 0x7d6620
    /* nop */                                                   // 0x007d643c: nop 
label_0x7d6440:
    func_001c1f40();  // 1c1f40                                 // 0x007d6440: jal 0x1c1f40
    a0 = 0x32;                                                  // 0x007d6444: addiu $a0, $zero, 0x32
    a1 = 0x7d << 16;                                            // 0x007d6448: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d644c: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d6450: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d6454: move $a0, $s3
    t0 = v0;                                                    // 0x007d6458: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d645c: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d6460: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d6464: jal 0x1c1f40
    a0 = 0x33;                                                  // 0x007d6468: addiu $a0, $zero, 0x33
    a1 = 0x7d << 16;                                            // 0x007d646c: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d6470: move $a0, $s2
    a2 = v0;                                                    // 0x007d6474: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6478: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d647c: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d6480: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d6484: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d6488: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d648c: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d6490: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d6494: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d6498: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d649c: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d64a0: b 0x7d6620
    /* nop */                                                   // 0x007d64a4: nop 
label_0x7d64a8:
    func_001c1f40();  // 1c1f40                                 // 0x007d64a8: jal 0x1c1f40
    a0 = 0x33;                                                  // 0x007d64ac: addiu $a0, $zero, 0x33
    a1 = 0x7d << 16;                                            // 0x007d64b0: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d64b4: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d64b8: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d64bc: move $a0, $s3
    t0 = v0;                                                    // 0x007d64c0: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d64c4: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d64c8: addiu $a1, $a1, 0x7548
    func_007d66f0();  // 7d66f0                                 // 0x007d64cc: jal 0x7d66f0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d64d0: lhu $a0, 0xc($s4)
    if (v0 == 0) goto label_0x7d6510;                           // 0x007d64d4: beqz $v0, 0x7d6510
    a0 = 3;                                                     // 0x007d64d8: addiu $a0, $zero, 3
    func_001c1f40();  // 1c1f40                                 // 0x007d64dc: jal 0x1c1f40
    /* nop */                                                   // 0x007d64e0: nop 
    s0 = v0;                                                    // 0x007d64e4: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d64e8: jal 0x1c1f40
    a0 = 0x34;                                                  // 0x007d64ec: addiu $a0, $zero, 0x34
    a1 = 0x7d << 16;                                            // 0x007d64f0: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d64f4: move $a0, $s2
    a2 = s0;                                                    // 0x007d64f8: move $a2, $s0
    a3 = v0;                                                    // 0x007d64fc: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6500: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d6504: addiu $a1, $a1, 0x75a0
    goto label_0x7d6540;                                        // 0x007d6508: b 0x7d6540
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d650c: lhu $a1, 0xa($s4)
label_0x7d6510:
    func_007d66d0();  // 7d66d0                                 // 0x007d6510: jal 0x7d66d0
    a0 = *(uint16_t*)((s4) + 0xc);                              // 0x007d6514: lhu $a0, 0xc($s4)
    s0 = v0;                                                    // 0x007d6518: move $s0, $v0
    func_001c1f40();  // 1c1f40                                 // 0x007d651c: jal 0x1c1f40
    a0 = 0x34;                                                  // 0x007d6520: addiu $a0, $zero, 0x34
    a1 = 0x7d << 16;                                            // 0x007d6524: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d6528: move $a0, $s2
    a2 = s0;                                                    // 0x007d652c: move $a2, $s0
    a3 = v0;                                                    // 0x007d6530: move $a3, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6534: jal 0x10a4d8
    a1 = 0x007d75a0;  // a1 + 0x75a0                            // 0x007d6538: addiu $a1, $a1, 0x75a0
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d653c: lhu $a1, 0xa($s4)
label_0x7d6540:
    func_007d6650();  // 7d6650                                 // 0x007d6540: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d6544: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6548: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d654c: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d6550: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d6554: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d6558: addiu $a2, $sp, 0x90
    goto label_0x7d6620;                                        // 0x007d655c: b 0x7d6620
    /* nop */                                                   // 0x007d6560: nop 
label_0x7d6564:
    func_001c1f40();  // 1c1f40                                 // 0x007d6564: jal 0x1c1f40
    a0 = 0x35;                                                  // 0x007d6568: addiu $a0, $zero, 0x35
    a1 = 0x7d << 16;                                            // 0x007d656c: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d6570: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d6574: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d6578: move $a0, $s3
    t0 = v0;                                                    // 0x007d657c: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d6580: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d6584: addiu $a1, $a1, 0x7548
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d6588: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d658c: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d6590: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d6594: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d6598: move $a0, $s2
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d659c: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d65a0: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d65a4: addiu $a2, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d65a8: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d65ac: move $a0, $s5
    func_0010a4d8();  // 10a4d8                                 // 0x007d65b0: jal 0x10a4d8
    a1 = 0x007d7578;  // a1 + 0x7578                            // 0x007d65b4: addiu $a1, $a1, 0x7578
    goto label_0x7d6620;                                        // 0x007d65b8: b 0x7d6620
    /* nop */                                                   // 0x007d65bc: nop 
label_0x7d65c0:
    func_001c1f40();  // 1c1f40                                 // 0x007d65c0: jal 0x1c1f40
    a0 = 0x36;                                                  // 0x007d65c4: addiu $a0, $zero, 0x36
    a1 = 0x7d << 16;                                            // 0x007d65c8: lui $a1, 0x7d
    a2 = s1 & 0xffff;                                           // 0x007d65cc: andi $a2, $s1, 0xffff
    a3 = s0 & 0xffff;                                           // 0x007d65d0: andi $a3, $s0, 0xffff
    a0 = s3;                                                    // 0x007d65d4: move $a0, $s3
    t0 = v0;                                                    // 0x007d65d8: move $t0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d65dc: jal 0x10a4d8
    a1 = 0x007d7548;  // a1 + 0x7548                            // 0x007d65e0: addiu $a1, $a1, 0x7548
    func_001c1f40();  // 1c1f40                                 // 0x007d65e4: jal 0x1c1f40
    a0 = 0x37;                                                  // 0x007d65e8: addiu $a0, $zero, 0x37
    a1 = 0x7d << 16;                                            // 0x007d65ec: lui $a1, 0x7d
    a0 = s2;                                                    // 0x007d65f0: move $a0, $s2
    a2 = v0;                                                    // 0x007d65f4: move $a2, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x007d65f8: jal 0x10a4d8
    a1 = 0x007d7590;  // a1 + 0x7590                            // 0x007d65fc: addiu $a1, $a1, 0x7590
    a1 = *(uint16_t*)((s4) + 0xa);                              // 0x007d6600: lhu $a1, 0xa($s4)
    func_007d6650();  // 7d6650                                 // 0x007d6604: jal 0x7d6650
    a0 = sp + 0x90;                                             // 0x007d6608: addiu $a0, $sp, 0x90
    a1 = 0x7d << 16;                                            // 0x007d660c: lui $a1, 0x7d
    a0 = s5;                                                    // 0x007d6610: move $a0, $s5
    a1 = 0x007d7568;  // a1 + 0x7568                            // 0x007d6614: addiu $a1, $a1, 0x7568
    func_0010a4d8();  // 10a4d8                                 // 0x007d6618: jal 0x10a4d8
    a2 = sp + 0x90;                                             // 0x007d661c: addiu $a2, $sp, 0x90
label_0x7d6620:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x007d6620: ld $ra, 0x80($sp)
label_0x7d6624:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007d6624: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007d6628: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d662c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d6630: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d6634: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d6638: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d663c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d6640: lq $s0, 0($sp)
    return;                                                     // 0x007d6644: jr $ra
    sp = sp + 0xd0;                                             // 0x007d6648: addiu $sp, $sp, 0xd0
}