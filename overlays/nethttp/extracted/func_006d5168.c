void func_006d5168() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006d5168: addiu $sp, $sp, -0xd0
    v0 = 2;                                                     // 0x006d516c: addiu $v0, $zero, 2
    *(uint32_t*)((sp) + 4) = a1;                                // 0x006d5170: sw $a1, 4($sp)
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x006d5174: sd $fp, 0xb0($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006d5178: sd $s6, 0x90($sp)
    fp = 0;                                                     // 0x006d517c: move $fp, $zero
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d5180: sd $s2, 0x50($sp)
    s6 = 0;                                                     // 0x006d5184: move $s6, $zero
    *(uint32_t*)((sp) + 8) = a3;                                // 0x006d5188: sw $a3, 8($sp)
    s2 = a2;                                                    // 0x006d518c: move $s2, $a2
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006d5190: sd $ra, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006d5194: sd $s7, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006d5198: sd $s5, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006d519c: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006d51a0: sd $s3, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006d51a4: sd $s1, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006d51a8: sd $s0, 0x30($sp)
    *(uint32_t*)(sp) = a0;                                      // 0x006d51ac: sw $a0, 0($sp)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006d51b0: sw $v0, 4($a1)
    a1 = s2;                                                    // 0x006d51b4: move $a1, $s2
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006d51b8: sw $zero, 0xc($sp)
    func_006c2d48();  // 6c2d48                                 // 0x006d51bc: jal 0x6c2d48
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006d51c0: lw $a2, 8($sp)
    a1 = v0;                                                    // 0x006d51c4: move $a1, $v0
    t2 = 0;                                                     // 0x006d51c8: move $t2, $zero
    v0 = 1;                                                     // 0x006d51cc: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006d51d0: sw $v0, 0x14($sp)
    /* nop */                                                   // 0x006d51d4: nop 
label_0x6d51d8:
    if (a1 <= 0) goto label_0x6d549c;                           // 0x006d51d8: blez $a1, 0x6d549c
    v0 = a1 + s2;                                               // 0x006d51dc: addu $v0, $a1, $s2
    a0 = *(int8_t*)((v0) + -1);                                 // 0x006d51e0: lb $a0, -1($v0)
    v1 = 0xa;                                                   // 0x006d51e4: addiu $v1, $zero, 0xa
    if (a0 != v1) goto label_0x6d51fc;                          // 0x006d51e8: bne $a0, $v1, 0x6d51fc
    s0 = a1;                                                    // 0x006d51ec: move $s0, $a1
    s0 = a1 + -1;                                               // 0x006d51f0: addiu $s0, $a1, -1
    v0 = s2 + s0;                                               // 0x006d51f4: addu $v0, $s2, $s0
    *(uint8_t*)(v0) = 0;                                        // 0x006d51f8: sb $zero, 0($v0)
label_0x6d51fc:
    if (s0 == 0) goto label_0x6d549c;                           // 0x006d51fc: beqz $s0, 0x6d549c
    a1 = s0 + s2;                                               // 0x006d5200: addu $a1, $s0, $s2
    v1 = 0xd;                                                   // 0x006d5204: addiu $v1, $zero, 0xd
    v0 = *(int8_t*)((a1) + -1);                                 // 0x006d5208: lb $v0, -1($a1)
    if (v0 != v1) goto label_0x6d5220;                          // 0x006d520c: bne $v0, $v1, 0x6d5220
    /* nop */                                                   // 0x006d5210: nop 
    s0 = s0 + -1;                                               // 0x006d5214: addiu $s0, $s0, -1
    a1 = s2 + s0;                                               // 0x006d5218: addu $a1, $s2, $s0
    *(uint8_t*)(a1) = 0;                                        // 0x006d521c: sb $zero, 0($a1)
label_0x6d5220:
    if (s0 == 0) goto label_0x6d549c;                           // 0x006d5220: beqz $s0, 0x6d549c
    t0 = 0;                                                     // 0x006d5224: move $t0, $zero
    v0 = *(int8_t*)((a1) + -1);                                 // 0x006d5228: lb $v0, -1($a1)
    v0 = v0 ^ 0x5c;                                             // 0x006d522c: xori $v0, $v0, 0x5c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006d5230: sltiu $v0, $v0, 1
    if (s0 <= 0) goto label_0x6d52c8;                           // 0x006d5234: blez $s0, 0x6d52c8
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006d5238: sw $v0, 0x10($sp)
    v1 = *(uint8_t*)(s2);                                       // 0x006d523c: lbu $v1, 0($s2)
    v0 = v1 + -0x30;                                            // 0x006d5240: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006d5244: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6d5280;                           // 0x006d5248: bnez $v0, 0x6d5280
    t0 = t0 + 1;                                                // 0x006d524c: addiu $t0, $t0, 1
    v0 = v1 + -0x61;                                            // 0x006d5250: addiu $v0, $v1, -0x61
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006d5254: sltiu $v0, $v0, 6
    if (v0 != 0) goto label_0x6d5280;                           // 0x006d5258: bnez $v0, 0x6d5280
    /* nop */                                                   // 0x006d525c: nop 
    v0 = v1 + -0x41;                                            // 0x006d5260: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006d5264: sltiu $v0, $v0, 6
    if (v0 != 0) goto label_0x6d5284;                           // 0x006d5268: bnez $v0, 0x6d5284
    v0 = (t0 < s0) ? 1 : 0;                                     // 0x006d526c: slt $v0, $t0, $s0
    s0 = 0;                                                     // 0x006d5270: move $s0, $zero
    goto label_0x6d52c8;                                        // 0x006d5274: b 0x6d52c8
    a1 = s2;                                                    // 0x006d5278: move $a1, $s2
    /* nop */                                                   // 0x006d527c: nop 
label_0x6d5280:
    v0 = (t0 < s0) ? 1 : 0;                                     // 0x006d5280: slt $v0, $t0, $s0
label_0x6d5284:
    if (v0 == 0) goto label_0x6d52c8;                           // 0x006d5284: beqz $v0, 0x6d52c8
    a0 = s2 + t0;                                               // 0x006d5288: addu $a0, $s2, $t0
    v1 = *(uint8_t*)(a0);                                       // 0x006d528c: lbu $v1, 0($a0)
    v0 = v1 + -0x30;                                            // 0x006d5290: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006d5294: sltiu $v0, $v0, 0xa
    if (v0 != 0) { t0 = t0 + 1; goto label_0x6d5280; }          // 0x006d5298: bnezl $v0, 0x6d5280
    /* (delay slot executed only when the branch above is taken) */  // 0x006d529c: addiu $t0, $t0, 1
    v0 = v1 + -0x61;                                            // 0x006d52a0: addiu $v0, $v1, -0x61
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006d52a4: sltiu $v0, $v0, 6
    if (v0 != 0) { t0 = t0 + 1; goto label_0x6d5280; }          // 0x006d52a8: bnezl $v0, 0x6d5280
    /* (delay slot executed only when the branch above is taken) */  // 0x006d52ac: addiu $t0, $t0, 1
    v0 = v1 + -0x41;                                            // 0x006d52b0: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006d52b4: sltiu $v0, $v0, 6
    if (v0 != 0) { t0 = t0 + 1; goto label_0x6d5280; }          // 0x006d52b8: bnezl $v0, 0x6d5280
    /* (delay slot executed only when the branch above is taken) */  // 0x006d52bc: addiu $t0, $t0, 1
    s0 = t0;                                                    // 0x006d52c0: move $s0, $t0
    a1 = a0;                                                    // 0x006d52c4: move $a1, $a0
label_0x6d52c8:
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x006d52c8: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x6d549c;                           // 0x006d52cc: bnez $v0, 0x6d549c
    *(uint8_t*)(a1) = 0;                                        // 0x006d52d0: sb $zero, 0($a1)
    v1 = *(int32_t*)((sp) + 0x14);                              // 0x006d52d4: lw $v1, 0x14($sp)
    if (v1 == 0) goto label_0x6d5304;                           // 0x006d52d8: beqz $v1, 0x6d5304
    s5 = s2;                                                    // 0x006d52dc: move $s5, $s2
    v1 = *(uint8_t*)(s2);                                       // 0x006d52e0: lbu $v1, 0($s2)
    v0 = 0x30;                                                  // 0x006d52e4: addiu $v0, $zero, 0x30
    if (v1 != v0) goto label_0x6d5304;                          // 0x006d52e8: bne $v1, $v0, 0x6d5304
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x006d52ec: sw $zero, 0x14($sp)
    v0 = *(int8_t*)((s2) + 1);                                  // 0x006d52f0: lb $v0, 1($s2)
    if (v0 != v1) goto label_0x6d5308;                          // 0x006d52f4: bne $v0, $v1, 0x6d5308
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006d52f8: lw $v0, 0x10($sp)
    s5 = s2 + 2;                                                // 0x006d52fc: addiu $s5, $s2, 2
    s0 = s0 + -2;                                               // 0x006d5300: addiu $s0, $s0, -2
label_0x6d5304:
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006d5304: lw $v0, 0x10($sp)
label_0x6d5308:
    s0 = s0 - v0;                                               // 0x006d5308: subu $s0, $s0, $v0
    v0 = s0 & 1;                                                // 0x006d530c: andi $v0, $s0, 1
    if (v0 != 0) goto label_0x6d546c;                           // 0x006d5310: bnez $v0, 0x6d546c
    s3 = 0;                                                     // 0x006d5314: move $s3, $zero
    v0 = (unsigned)s0 >> 0x1f;                                  // 0x006d5318: srl $v0, $s0, 0x1f
    v0 = s0 + v0;                                               // 0x006d531c: addu $v0, $s0, $v0
    s0 = v0 >> 1;                                               // 0x006d5320: sra $s0, $v0, 1
    s4 = s6 + s0;                                               // 0x006d5324: addu $s4, $s6, $s0
    v0 = (t2 < s4) ? 1 : 0;                                     // 0x006d5328: slt $v0, $t2, $s4
    if (v0 == 0) goto label_0x6d5398;                           // 0x006d532c: beqz $v0, 0x6d5398
    s7 = s4;                                                    // 0x006d5330: move $s7, $s4
    if (fp != 0) goto label_0x6d534c;                           // 0x006d5334: bnez $fp, 0x6d534c
    s1 = s0 << 1;                                               // 0x006d5338: sll $s1, $s0, 1
    func_006def58();  // 6def58                                 // 0x006d533c: jal 0x6def58
    a0 = s6 + s1;                                               // 0x006d5340: addu $a0, $s6, $s1
    goto label_0x6d535c;                                        // 0x006d5344: b 0x6d535c
    /* nop */                                                   // 0x006d5348: nop 
label_0x6d534c:
    a2 = t2;                                                    // 0x006d534c: move $a2, $t2
    a0 = fp;                                                    // 0x006d5350: move $a0, $fp
    func_006def80();  // 6def80                                 // 0x006d5354: jal 0x6def80
    a1 = s6 + s1;                                               // 0x006d5358: addu $a1, $s6, $s1
label_0x6d535c:
    if (v0 != 0) { fp = v0; goto label_0x6d5394; }              // 0x006d535c: bnezl $v0, 0x6d5394
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5360: move $fp, $v0
    a0 = 0xd;                                                   // 0x006d5364: addiu $a0, $zero, 0xd
    a1 = 0x65;                                                  // 0x006d5368: addiu $a1, $zero, 0x65
    a2 = 0x21;                                                  // 0x006d536c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d5370: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d5374: jal 0x6d3230
    t0 = 0;                                                     // 0x006d5378: move $t0, $zero
    if (fp == 0) goto label_0x6d54b8;                           // 0x006d537c: beqz $fp, 0x6d54b8
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006d5380: lw $v0, 0xc($sp)
    func_006defa8();  // 6defa8                                 // 0x006d5384: jal 0x6defa8
    a0 = fp;                                                    // 0x006d5388: move $a0, $fp
    goto label_0x6d54b8;                                        // 0x006d538c: b 0x6d54b8
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006d5390: lw $v0, 0xc($sp)
label_0x6d5394:
    t2 = s6 + s1;                                               // 0x006d5394: addu $t2, $s6, $s1
label_0x6d5398:
    if (s0 <= 0) goto label_0x6d5428;                           // 0x006d5398: blez $s0, 0x6d5428
    t0 = 0;                                                     // 0x006d539c: move $t0, $zero
    a0 = s6 + fp;                                               // 0x006d53a0: addu $a0, $s6, $fp
    /* nop */                                                   // 0x006d53a4: nop 
label_0x6d53a8:
    a1 = 0;                                                     // 0x006d53a8: move $a1, $zero
    t1 = a0;                                                    // 0x006d53ac: move $t1, $a0
    a3 = s3 + s5;                                               // 0x006d53b0: addu $a3, $s3, $s5
    /* nop */                                                   // 0x006d53b4: nop 
label_0x6d53b8:
    a2 = *(uint8_t*)(a3);                                       // 0x006d53b8: lbu $a2, 0($a3)
    v1 = a2 + -0x30;                                            // 0x006d53bc: addiu $v1, $a2, -0x30
    v0 = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x006d53c0: sltiu $v0, $v1, 0xa
    if (v0 == 0) goto label_0x6d53d4;                           // 0x006d53c4: beqz $v0, 0x6d53d4
    v0 = a2 + -0x61;                                            // 0x006d53c8: addiu $v0, $a2, -0x61
    goto label_0x6d53f4;                                        // 0x006d53cc: b 0x6d53f4
    a2 = v1;                                                    // 0x006d53d0: move $a2, $v1
label_0x6d53d4:
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006d53d4: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6d53e8;                           // 0x006d53d8: beqz $v0, 0x6d53e8
    v0 = a2 + -0x41;                                            // 0x006d53dc: addiu $v0, $a2, -0x41
    goto label_0x6d53f4;                                        // 0x006d53e0: b 0x6d53f4
    a2 = a2 + -0x57;                                            // 0x006d53e4: addiu $a2, $a2, -0x57
label_0x6d53e8:
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006d53e8: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6d547c;                           // 0x006d53ec: beqz $v0, 0x6d547c
    a2 = a2 + -0x37;                                            // 0x006d53f0: addiu $a2, $a2, -0x37
label_0x6d53f4:
    v0 = *(uint8_t*)(t1);                                       // 0x006d53f4: lbu $v0, 0($t1)
    a1 = a1 + 1;                                                // 0x006d53f8: addiu $a1, $a1, 1
    a3 = a3 + 1;                                                // 0x006d53fc: addiu $a3, $a3, 1
    v1 = (a1 < 2) ? 1 : 0;                                      // 0x006d5400: slti $v1, $a1, 2
    v0 = v0 << 4;                                               // 0x006d5404: sll $v0, $v0, 4
    v0 = v0 | a2;                                               // 0x006d5408: or $v0, $v0, $a2
    if (v1 != 0) goto label_0x6d53b8;                           // 0x006d540c: bnez $v1, 0x6d53b8
    *(uint8_t*)(t1) = v0;                                       // 0x006d5410: sb $v0, 0($t1)
    t0 = t0 + 1;                                                // 0x006d5414: addiu $t0, $t0, 1
    a0 = a0 + 1;                                                // 0x006d5418: addiu $a0, $a0, 1
    v0 = (t0 < s0) ? 1 : 0;                                     // 0x006d541c: slt $v0, $t0, $s0
    if (v0 != 0) goto label_0x6d53a8;                           // 0x006d5420: bnez $v0, 0x6d53a8
    s3 = s3 + 2;                                                // 0x006d5424: addiu $s3, $s3, 2
label_0x6d5428:
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006d5428: lw $v1, 0x10($sp)
    if (v1 == 0) goto label_0x6d5454;                           // 0x006d542c: beqz $v1, 0x6d5454
    s6 = s7;                                                    // 0x006d5430: move $s6, $s7
    a0 = *(int32_t*)(sp);                                       // 0x006d5434: lw $a0, 0($sp)
    a1 = s2;                                                    // 0x006d5438: move $a1, $s2
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006d543c: lw $a2, 8($sp)
    func_006c2d48();  // 6c2d48                                 // 0x006d5440: jal 0x6c2d48
    *(vec128_t*)((sp) + 0x20) = t2;                             // 0x006d5444: sq $t2, 0x20($sp)
    a1 = v0;                                                    // 0x006d5448: move $a1, $v0
    goto label_0x6d51d8;                                        // 0x006d544c: b 0x6d51d8
    t2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d5450: lq $t2, 0x20($sp)
label_0x6d5454:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006d5454: lw $v0, 4($sp)
    v1 = 1;                                                     // 0x006d5458: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 8) = fp;                                // 0x006d545c: sw $fp, 8($v0)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006d5460: sw $v1, 0xc($sp)
    goto label_0x6d54b4;                                        // 0x006d5464: b 0x6d54b4
    *(uint32_t*)(v0) = s4;                                      // 0x006d5468: sw $s4, 0($v0)
label_0x6d546c:
    a0 = 0xd;                                                   // 0x006d546c: addiu $a0, $zero, 0xd
    a1 = 0x65;                                                  // 0x006d5470: addiu $a1, $zero, 0x65
    goto label_0x6d5488;                                        // 0x006d5474: b 0x6d5488
    a2 = 0x81;                                                  // 0x006d5478: addiu $a2, $zero, 0x81
label_0x6d547c:
    a0 = 0xd;                                                   // 0x006d547c: addiu $a0, $zero, 0xd
    a1 = 0x65;                                                  // 0x006d5480: addiu $a1, $zero, 0x65
    a2 = 0x7f;                                                  // 0x006d5484: addiu $a2, $zero, 0x7f
label_0x6d5488:
    a3 = 0;                                                     // 0x006d5488: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d548c: jal 0x6d3230
    t0 = 0;                                                     // 0x006d5490: move $t0, $zero
    goto label_0x6d54b8;                                        // 0x006d5494: b 0x6d54b8
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006d5498: lw $v0, 0xc($sp)
label_0x6d549c:
    a0 = 0xd;                                                   // 0x006d549c: addiu $a0, $zero, 0xd
    a1 = 0x65;                                                  // 0x006d54a0: addiu $a1, $zero, 0x65
    a2 = 0x85;                                                  // 0x006d54a4: addiu $a2, $zero, 0x85
    a3 = 0;                                                     // 0x006d54a8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d54ac: jal 0x6d3230
    t0 = 0;                                                     // 0x006d54b0: move $t0, $zero
label_0x6d54b4:
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006d54b4: lw $v0, 0xc($sp)
label_0x6d54b8:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006d54b8: ld $ra, 0xc0($sp)
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x006d54bc: ld $fp, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006d54c0: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006d54c4: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006d54c8: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006d54cc: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006d54d0: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d54d4: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006d54d8: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006d54dc: ld $s0, 0x30($sp)
    return;                                                     // 0x006d54e0: jr $ra
    sp = sp + 0xd0;                                             // 0x006d54e4: addiu $sp, $sp, 0xd0
}