/** @category game/ui @status complete @author caprado */
void func_00550300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00550300: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00550304: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00550308: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055030c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 2);                                  // 0x00550310: lb $v1, 2($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00550314: sltiu $at, $v1, 6
    if (at == 0) goto label_0x55073c;                           // 0x00550318: beqz $at, 0x55073c
    s1 = a0;                                                    // 0x0055031c: move $s1, $a0
    a0 = 0x57 << 16;                                            // 0x00550320: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x00550324: sll $v1, $v1, 2
    a0 = 0x0056c150;  // a0 + -0x3eb0                           // 0x00550328: addiu $a0, $a0, -0x3eb0
    v1 = v1 + a0;                                               // 0x0055032c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00550330: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00550334: jr $v1
    /* nop */                                                   // 0x00550338: nop 
label_0x55033c:
    a1 = 0;                                                     // 0x0055033c: move $a1, $zero
label_0x550340:
    v1 = a1 << 2;                                               // 0x00550340: sll $v1, $a1, 2
    a0 = s1 + a1;                                               // 0x00550344: addu $a0, $s1, $a1
    v1 = s1 + v1;                                               // 0x00550348: addu $v1, $s1, $v1
    a1 = a1 + 1;                                                // 0x0055034c: addiu $a1, $a1, 1
    *(uint32_t*)((v1) + 0x84) = 0;                              // 0x00550350: sw $zero, 0x84($v1)
    v1 = (a1 < 0xa) ? 1 : 0;                                    // 0x00550354: slti $v1, $a1, 0xa
    if (v1 != 0) goto label_0x550340;                           // 0x00550358: bnez $v1, 0x550340
    *(uint8_t*)((a0) + 0x74) = 0;                               // 0x0055035c: sb $zero, 0x74($a0)
    a1 = 3;                                                     // 0x00550360: addiu $a1, $zero, 3
    a0 = a1;                                                    // 0x00550364: move $a0, $a1
    v1 = 0xff55 << 16;                                          // 0x00550368: lui $v1, 0xff55
    t6 = 0x57 << 16;                                            // 0x0055036c: lui $t6, 0x57
    a3 = 0xff555555;  // v1 | 0x5555                            // 0x00550370: ori $a3, $v1, 0x5555
    t2 = a1;                                                    // 0x00550374: move $t2, $a1
    v1 = 0x57 << 16;                                            // 0x00550378: lui $v1, 0x57
    t1 = -1;                                                    // 0x0055037c: addiu $t1, $zero, -1
    t0 = 1;                                                     // 0x00550380: addiu $t0, $zero, 1
    v1 = 0x00568960;  // v1 + -0x76a0                           // 0x00550384: addiu $v1, $v1, -0x76a0
    t6 = 0x00568970;  // t6 + -0x7690                           // 0x00550388: addiu $t6, $t6, -0x7690
label_0x55038c:
    t3 = v1 + a1;                                               // 0x0055038c: addu $t3, $v1, $a1
    a2 = a0 << 2;                                               // 0x00550390: sll $a2, $a0, 2
    s0 = *(uint8_t*)(t3);                                       // 0x00550394: lbu $s0, 0($t3)
    t7 = s1 + a2;                                               // 0x00550398: addu $t7, $s1, $a2
    t3 = a2 + a0;                                               // 0x0055039c: addu $t3, $a2, $a0
    a2 = a1 << 2;                                               // 0x005503a0: sll $a2, $a1, 2
    t3 = t3 << 2;                                               // 0x005503a4: sll $t3, $t3, 2
    a2 = a2 + a1;                                               // 0x005503a8: addu $a2, $a2, $a1
    t8 = s1 + t3;                                               // 0x005503ac: addu $t8, $s1, $t3
    a2 = a2 << 2;                                               // 0x005503b0: sll $a2, $a2, 2
    t4 = t8 + 0xc4;                                             // 0x005503b4: addiu $t4, $t8, 0xc4
    t5 = t6 + a2;                                               // 0x005503b8: addu $t5, $t6, $a2
    t3 = 5;                                                     // 0x005503bc: addiu $t3, $zero, 5
    a2 = s0 << 2;                                               // 0x005503c0: sll $a2, $s0, 2
    a2 = s1 + a2;                                               // 0x005503c4: addu $a2, $s1, $a2
    a2 = *(int32_t*)((a2) + 0x10);                              // 0x005503c8: lw $a2, 0x10($a2)
    *(uint32_t*)((t7) + 0x84) = a2;                             // 0x005503cc: sw $a2, 0x84($t7)
label_0x5503d0:
    a2 = *(int32_t*)(t5);                                       // 0x005503d0: lw $a2, 0($t5)
    t3 = t3 + -1;                                               // 0x005503d4: addiu $t3, $t3, -1
    *(uint32_t*)(t4) = a2;                                      // 0x005503d8: sw $a2, 0($t4)
    t5 = t5 + 4;                                                // 0x005503dc: addiu $t5, $t5, 4
    t4 = t4 + 4;                                                // 0x005503e0: addiu $t4, $t4, 4
    if (t3 > 0) goto label_0x5503d0;                            // 0x005503e4: bgtz $t3, 0x5503d0
    /* nop */                                                   // 0x005503e8: nop 
    if (a0 != t2) goto label_0x550404;                          // 0x005503ec: bne $a0, $t2, 0x550404
    /* nop */                                                   // 0x005503f0: nop 
    *(uint32_t*)((t8) + 0xcc) = t1;                             // 0x005503f4: sw $t1, 0xcc($t8)
    a2 = s1 + a0;                                               // 0x005503f8: addu $a2, $s1, $a0
    goto label_0x550408;                                        // 0x005503fc: b 0x550408
    *(uint8_t*)((a2) + 0x74) = t0;                              // 0x00550400: sb $t0, 0x74($a2)
label_0x550404:
    *(uint32_t*)((t8) + 0xcc) = a3;                             // 0x00550404: sw $a3, 0xcc($t8)
label_0x550408:
    a0 = a0 + 1;                                                // 0x00550408: addiu $a0, $a0, 1
    a2 = (a0 < 0xa) ? 1 : 0;                                    // 0x0055040c: slti $a2, $a0, 0xa
    if (a2 != 0) goto label_0x55038c;                           // 0x00550410: bnez $a2, 0x55038c
    a1 = a1 + 1;                                                // 0x00550414: addiu $a1, $a1, 1
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x00550418: lbu $v1, 0xc($s1)
    t0 = 4;                                                     // 0x0055041c: addiu $t0, $zero, 4
    *(uint16_t*)((s1) + 0x204) = v1;                            // 0x00550420: sh $v1, 0x204($s1)
    *(uint16_t*)((s1) + 0x206) = 0;                             // 0x00550424: sh $zero, 0x206($s1)
    v1 = 0xff55 << 16;                                          // 0x00550428: lui $v1, 0xff55
    a1 = 1;                                                     // 0x0055042c: addiu $a1, $zero, 1
    a3 = 0xff555555;  // v1 | 0x5555                            // 0x00550430: ori $a3, $v1, 0x5555
label_0x550434:
    v1 = t0 << 2;                                               // 0x00550434: sll $v1, $t0, 2
    a0 = s1 + t0;                                               // 0x00550438: addu $a0, $s1, $t0
    v1 = v1 + t0;                                               // 0x0055043c: addu $v1, $v1, $t0
    v1 = v1 << 2;                                               // 0x00550440: sll $v1, $v1, 2
    t0 = t0 + 1;                                                // 0x00550444: addiu $t0, $t0, 1
    a2 = s1 + v1;                                               // 0x00550448: addu $a2, $s1, $v1
    *(uint32_t*)((a2) + 0xcc) = a3;                             // 0x0055044c: sw $a3, 0xcc($a2)
    v1 = (t0 < 0xa) ? 1 : 0;                                    // 0x00550450: slti $v1, $t0, 0xa
    if (v1 != 0) goto label_0x550434;                           // 0x00550454: bnez $v1, 0x550434
    *(uint8_t*)((a0) + 0x74) = a1;                              // 0x00550458: sb $a1, 0x74($a0)
    v1 = 3;                                                     // 0x0055045c: addiu $v1, $zero, 3
    goto label_0x55073c;                                        // 0x00550460: b 0x55073c
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x00550464: sb $v1, 2($s1)
label_0x550468:
    v1 = *(int16_t*)((s1) + 0xda);                              // 0x00550468: lh $v1, 0xda($s1)
    v1 = v1 + -0xa;                                             // 0x0055046c: addiu $v1, $v1, -0xa
    *(uint16_t*)((s1) + 0xda) = v1;                             // 0x00550470: sh $v1, 0xda($s1)
    v1 = *(int16_t*)((s1) + 0xde);                              // 0x00550474: lh $v1, 0xde($s1)
    v1 = v1 + 0x14;                                             // 0x00550478: addiu $v1, $v1, 0x14
    *(uint16_t*)((s1) + 0xde) = v1;                             // 0x0055047c: sh $v1, 0xde($s1)
    v1 = *(int16_t*)((s1) + 0xde);                              // 0x00550480: lh $v1, 0xde($s1)
    v1 = (v1 < 0xa0) ? 1 : 0;                                   // 0x00550484: slti $v1, $v1, 0xa0
    if (v1 != 0) goto label_0x550494;                           // 0x00550488: bnez $v1, 0x550494
    v1 = 0xa0;                                                  // 0x0055048c: addiu $v1, $zero, 0xa0
    *(uint16_t*)((s1) + 0xde) = v1;                             // 0x00550490: sh $v1, 0xde($s1)
label_0x550494:
    v1 = *(int16_t*)((s1) + 0xda);                              // 0x00550494: lh $v1, 0xda($s1)
    at = (v1 < 0x61) ? 1 : 0;                                   // 0x00550498: slti $at, $v1, 0x61
    if (at == 0) goto label_0x550740;                           // 0x0055049c: beqz $at, 0x550740
    s0 = 0;                                                     // 0x005504a0: move $s0, $zero
    v1 = 0x60;                                                  // 0x005504a4: addiu $v1, $zero, 0x60
    a0 = 0xa0;                                                  // 0x005504a8: addiu $a0, $zero, 0xa0
    *(uint16_t*)((s1) + 0xda) = v1;                             // 0x005504ac: sh $v1, 0xda($s1)
    v1 = 1;                                                     // 0x005504b0: addiu $v1, $zero, 1
    *(uint16_t*)((s1) + 0xde) = a0;                             // 0x005504b4: sh $a0, 0xde($s1)
    *(uint8_t*)((s1) + 0x76) = v1;                              // 0x005504b8: sb $v1, 0x76($s1)
    v1 = *(int8_t*)((s1) + 2);                                  // 0x005504bc: lb $v1, 2($s1)
    v1 = v1 + 1;                                                // 0x005504c0: addiu $v1, $v1, 1
    goto label_0x55073c;                                        // 0x005504c4: b 0x55073c
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x005504c8: sb $v1, 2($s1)
label_0x5504cc:
    v1 = *(int32_t*)((s1) + 0xf4);                              // 0x005504cc: lw $v1, 0xf4($s1)
    v1 = (unsigned)v1 >> 0x18;                                  // 0x005504d0: srl $v1, $v1, 0x18
    a0 = v1 & 0xff;                                             // 0x005504d4: andi $a0, $v1, 0xff
    a0 = a0 + -0x10;                                            // 0x005504d8: addiu $a0, $a0, -0x10
    if (a0 > 0) goto label_0x5504fc;                            // 0x005504dc: bgtz $a0, 0x5504fc
    v1 = 0xff << 16;                                            // 0x005504e0: lui $v1, 0xff
    *(uint8_t*)((s1) + 0x76) = 0;                               // 0x005504e4: sb $zero, 0x76($s1)
    a0 = 0;                                                     // 0x005504e8: move $a0, $zero
    v1 = *(int8_t*)((s1) + 2);                                  // 0x005504ec: lb $v1, 2($s1)
    v1 = v1 + 1;                                                // 0x005504f0: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x005504f4: sb $v1, 2($s1)
    v1 = 0xff << 16;                                            // 0x005504f8: lui $v1, 0xff
label_0x5504fc:
    a0 = a0 << 0x18;                                            // 0x005504fc: sll $a0, $a0, 0x18
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x00550500: ori $v1, $v1, 0xffff
    v1 = a0 | v1;                                               // 0x00550504: or $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xf4) = v1;                             // 0x00550508: sw $v1, 0xf4($s1)
    v1 = *(int16_t*)((s1) + 0xec);                              // 0x0055050c: lh $v1, 0xec($s1)
    v1 = v1 + -0x10;                                            // 0x00550510: addiu $v1, $v1, -0x10
    *(uint16_t*)((s1) + 0xec) = v1;                             // 0x00550514: sh $v1, 0xec($s1)
    v1 = *(int16_t*)((s1) + 0xf0);                              // 0x00550518: lh $v1, 0xf0($s1)
    v1 = v1 + 0x20;                                             // 0x0055051c: addiu $v1, $v1, 0x20
    *(uint16_t*)((s1) + 0xf0) = v1;                             // 0x00550520: sh $v1, 0xf0($s1)
    v1 = *(int16_t*)((s1) + 0xf2);                              // 0x00550524: lh $v1, 0xf2($s1)
    if (v1 == 0) goto label_0x55073c;                           // 0x00550528: beqz $v1, 0x55073c
    /* nop */                                                   // 0x0055052c: nop 
    v1 = *(int16_t*)((s1) + 0xee);                              // 0x00550530: lh $v1, 0xee($s1)
    v1 = v1 + 0xa;                                              // 0x00550534: addiu $v1, $v1, 0xa
    *(uint16_t*)((s1) + 0xee) = v1;                             // 0x00550538: sh $v1, 0xee($s1)
    v1 = *(int16_t*)((s1) + 0xf2);                              // 0x0055053c: lh $v1, 0xf2($s1)
    v1 = v1 + -0x14;                                            // 0x00550540: addiu $v1, $v1, -0x14
    *(uint16_t*)((s1) + 0xf2) = v1;                             // 0x00550544: sh $v1, 0xf2($s1)
    v1 = *(int16_t*)((s1) + 0xf2);                              // 0x00550548: lh $v1, 0xf2($s1)
    if (v1 > 0) goto label_0x55073c;                            // 0x0055054c: bgtz $v1, 0x55073c
    /* nop */                                                   // 0x00550550: nop 
    goto label_0x55073c;                                        // 0x00550554: b 0x55073c
    *(uint16_t*)((s1) + 0xf2) = 0;                              // 0x00550558: sh $zero, 0xf2($s1)
label_0x55055c:
    v1 = *(uint8_t*)((s1) + 0xcc);                              // 0x0055055c: lbu $v1, 0xcc($s1)
    a1 = v1 + -0x22;                                            // 0x00550560: addiu $a1, $v1, -0x22
    at = (a1 < 0x56) ? 1 : 0;                                   // 0x00550564: slti $at, $a1, 0x56
    if (at == 0) goto label_0x550578;                           // 0x00550568: beqz $at, 0x550578
    a0 = a1 << 0x10;                                            // 0x0055056c: sll $a0, $a1, 0x10
    a1 = 0x55;                                                  // 0x00550570: addiu $a1, $zero, 0x55
    a0 = a1 << 0x10;                                            // 0x00550574: sll $a0, $a1, 0x10
label_0x550578:
    v1 = 0xff00 << 16;                                          // 0x00550578: lui $v1, 0xff00
    a0 = a0 | v1;                                               // 0x0055057c: or $a0, $a0, $v1
    v1 = a1 << 8;                                               // 0x00550580: sll $v1, $a1, 8
    v1 = a0 | v1;                                               // 0x00550584: or $v1, $a0, $v1
    v1 = a1 | v1;                                               // 0x00550588: or $v1, $a1, $v1
    *(uint32_t*)((s1) + 0xcc) = v1;                             // 0x0055058c: sw $v1, 0xcc($s1)
    v1 = *(uint8_t*)((s1) + 0xe0);                              // 0x00550590: lbu $v1, 0xe0($s1)
    a1 = v1 + -0xa;                                             // 0x00550594: addiu $a1, $v1, -0xa
    at = (a1 < 0xce) ? 1 : 0;                                   // 0x00550598: slti $at, $a1, 0xce
    if (at == 0) goto label_0x5505ac;                           // 0x0055059c: beqz $at, 0x5505ac
    a0 = a1 << 0x10;                                            // 0x005505a0: sll $a0, $a1, 0x10
    a1 = 0xcd;                                                  // 0x005505a4: addiu $a1, $zero, 0xcd
    a0 = a1 << 0x10;                                            // 0x005505a8: sll $a0, $a1, 0x10
label_0x5505ac:
    v1 = 0xff00 << 16;                                          // 0x005505ac: lui $v1, 0xff00
    a0 = a0 | v1;                                               // 0x005505b0: or $a0, $a0, $v1
    v1 = a1 << 8;                                               // 0x005505b4: sll $v1, $a1, 8
    a0 = a0 | v1;                                               // 0x005505b8: or $a0, $a0, $v1
    a0 = a1 | a0;                                               // 0x005505bc: or $a0, $a1, $a0
    v1 = 0xff55 << 16;                                          // 0x005505c0: lui $v1, 0xff55
    *(uint32_t*)((s1) + 0xe0) = a0;                             // 0x005505c4: sw $a0, 0xe0($s1)
    v1 = 0xff555555;  // v1 | 0x5555                            // 0x005505c8: ori $v1, $v1, 0x5555
    a0 = *(int32_t*)((s1) + 0xcc);                              // 0x005505cc: lw $a0, 0xcc($s1)
    if (a0 == v1) goto label_0x5505f0;                          // 0x005505d0: beq $a0, $v1, 0x5505f0
    a0 = 0xff55 << 16;                                          // 0x005505d4: lui $a0, 0xff55
    a0 = *(int32_t*)((s1) + 0xe0);                              // 0x005505d8: lw $a0, 0xe0($s1)
    v1 = 0xffcd << 16;                                          // 0x005505dc: lui $v1, 0xffcd
    v1 = 0xffcdcdcd;  // v1 | 0xcdcd                            // 0x005505e0: ori $v1, $v1, 0xcdcd
    if (a0 != v1) goto label_0x55073c;                          // 0x005505e4: bne $a0, $v1, 0x55073c
    /* nop */                                                   // 0x005505e8: nop 
    a0 = 0xff55 << 16;                                          // 0x005505ec: lui $a0, 0xff55
label_0x5505f0:
    v1 = 0xffcc << 16;                                          // 0x005505f0: lui $v1, 0xffcc
    a3 = 0xff555555;  // a0 | 0x5555                            // 0x005505f4: ori $a3, $a0, 0x5555
    v1 = 0xffcccccc;  // v1 | 0xcccc                            // 0x005505f8: ori $v1, $v1, 0xcccc
    *(uint32_t*)((s1) + 0xcc) = a3;                             // 0x005505fc: sw $a3, 0xcc($s1)
    t0 = 4;                                                     // 0x00550600: addiu $t0, $zero, 4
    *(uint32_t*)((s1) + 0xe0) = v1;                             // 0x00550604: sw $v1, 0xe0($s1)
    v1 = *(int8_t*)((s1) + 2);                                  // 0x00550608: lb $v1, 2($s1)
    v1 = v1 + 1;                                                // 0x0055060c: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x00550610: sb $v1, 2($s1)
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x00550614: lbu $v1, 0xc($s1)
    *(uint16_t*)((s1) + 0x204) = v1;                            // 0x00550618: sh $v1, 0x204($s1)
    *(uint16_t*)((s1) + 0x206) = 0;                             // 0x0055061c: sh $zero, 0x206($s1)
    a1 = 1;                                                     // 0x00550620: addiu $a1, $zero, 1
label_0x550624:
    v1 = t0 << 2;                                               // 0x00550624: sll $v1, $t0, 2
    a0 = s1 + t0;                                               // 0x00550628: addu $a0, $s1, $t0
    v1 = v1 + t0;                                               // 0x0055062c: addu $v1, $v1, $t0
    v1 = v1 << 2;                                               // 0x00550630: sll $v1, $v1, 2
    t0 = t0 + 1;                                                // 0x00550634: addiu $t0, $t0, 1
    a2 = s1 + v1;                                               // 0x00550638: addu $a2, $s1, $v1
    *(uint32_t*)((a2) + 0xcc) = a3;                             // 0x0055063c: sw $a3, 0xcc($a2)
    v1 = (t0 < 0xa) ? 1 : 0;                                    // 0x00550640: slti $v1, $t0, 0xa
    if (v1 != 0) goto label_0x550624;                           // 0x00550644: bnez $v1, 0x550624
    *(uint8_t*)((a0) + 0x74) = a1;                              // 0x00550648: sb $a1, 0x74($a0)
    goto label_0x55073c;                                        // 0x0055064c: b 0x55073c
    /* nop */                                                   // 0x00550650: nop 
label_0x550654:
    v1 = *(int16_t*)((s1) + 0x206);                             // 0x00550654: lh $v1, 0x206($s1)
    v1 = v1 + 1;                                                // 0x00550658: addiu $v1, $v1, 1
    *(uint16_t*)((s1) + 0x206) = v1;                            // 0x0055065c: sh $v1, 0x206($s1)
    v1 = *(int16_t*)((s1) + 0x206);                             // 0x00550660: lh $v1, 0x206($s1)
    v1 = v1 & 1;                                                // 0x00550664: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x550690;                           // 0x00550668: beqz $v1, 0x550690
    /* nop */                                                   // 0x0055066c: nop 
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x00550670: lh $a0, 0x204($s1)
    a1 = -1;                                                    // 0x00550674: addiu $a1, $zero, -1
    v1 = a0 << 2;                                               // 0x00550678: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0055067c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00550680: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00550684: addu $v1, $v1, $s1
    goto label_0x5506b0;                                        // 0x00550688: b 0x5506b0
    *(uint32_t*)((v1) + 0x11c) = a1;                            // 0x0055068c: sw $a1, 0x11c($v1)
label_0x550690:
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x00550690: lh $a0, 0x204($s1)
    v1 = 0xff55 << 16;                                          // 0x00550694: lui $v1, 0xff55
    a1 = 0xff555555;  // v1 | 0x5555                            // 0x00550698: ori $a1, $v1, 0x5555
    v1 = a0 << 2;                                               // 0x0055069c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005506a0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005506a4: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005506a8: addu $v1, $v1, $s1
    *(uint32_t*)((v1) + 0x11c) = a1;                            // 0x005506ac: sw $a1, 0x11c($v1)
label_0x5506b0:
    a0 = *(int16_t*)((s1) + 0x206);                             // 0x005506b0: lh $a0, 0x206($s1)
    v1 = 5;                                                     // 0x005506b4: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x55073c;                          // 0x005506b8: bne $a0, $v1, 0x55073c
    /* nop */                                                   // 0x005506bc: nop 
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x005506c0: lh $a0, 0x204($s1)
    a1 = -1;                                                    // 0x005506c4: addiu $a1, $zero, -1
    v1 = a0 << 2;                                               // 0x005506c8: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005506cc: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005506d0: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005506d4: addu $v1, $v1, $s1
    *(uint32_t*)((v1) + 0x11c) = a1;                            // 0x005506d8: sw $a1, 0x11c($v1)
    v1 = *(int8_t*)((s1) + 2);                                  // 0x005506dc: lb $v1, 2($s1)
    v1 = v1 + 1;                                                // 0x005506e0: addiu $v1, $v1, 1
    goto label_0x55073c;                                        // 0x005506e4: b 0x55073c
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x005506e8: sb $v1, 2($s1)
label_0x5506ec:
    a0 = *(int16_t*)((s1) + 0x204);                             // 0x005506ec: lh $a0, 0x204($s1)
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x005506f0: lbu $v1, 0xc($s1)
    if (a0 == v1) goto label_0x55073c;                          // 0x005506f4: beq $a0, $v1, 0x55073c
    a2 = 4;                                                     // 0x005506f8: addiu $a2, $zero, 4
    v1 = 0xff55 << 16;                                          // 0x005506fc: lui $v1, 0xff55
    a1 = 0xff555555;  // v1 | 0x5555                            // 0x00550700: ori $a1, $v1, 0x5555
label_0x550704:
    v1 = a2 << 2;                                               // 0x00550704: sll $v1, $a2, 2
    v1 = v1 + a2;                                               // 0x00550708: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0055070c: sll $v1, $v1, 2
    a2 = a2 + 1;                                                // 0x00550710: addiu $a2, $a2, 1
    a0 = s1 + v1;                                               // 0x00550714: addu $a0, $s1, $v1
    v1 = (a2 < 0xa) ? 1 : 0;                                    // 0x00550718: slti $v1, $a2, 0xa
    if (v1 != 0) goto label_0x550704;                           // 0x0055071c: bnez $v1, 0x550704
    *(uint32_t*)((a0) + 0xcc) = a1;                             // 0x00550720: sw $a1, 0xcc($a0)
    v1 = *(uint8_t*)((s1) + 0xc);                               // 0x00550724: lbu $v1, 0xc($s1)
    *(uint16_t*)((s1) + 0x204) = v1;                            // 0x00550728: sh $v1, 0x204($s1)
    *(uint16_t*)((s1) + 0x206) = 0;                             // 0x0055072c: sh $zero, 0x206($s1)
    v1 = *(int8_t*)((s1) + 2);                                  // 0x00550730: lb $v1, 2($s1)
    v1 = v1 + -1;                                               // 0x00550734: addiu $v1, $v1, -1
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x00550738: sb $v1, 2($s1)
label_0x55073c:
    s0 = 0;                                                     // 0x0055073c: move $s0, $zero
label_0x550740:
    goto label_0x550794;                                        // 0x00550740: b 0x550794
    v1 = (s0 < 0xa) ? 1 : 0;                                    // 0x00550744: slti $v1, $s0, 0xa
label_0x550748:
    v1 = *(uint8_t*)((v1) + 0x74);                              // 0x00550748: lbu $v1, 0x74($v1)
    if (v1 == 0) goto label_0x55078c;                           // 0x0055074c: beqz $v1, 0x55078c
    a2 = s0 << 2;                                               // 0x00550750: sll $a2, $s0, 2
    v1 = s1 + a2;                                               // 0x00550754: addu $v1, $s1, $a2
    a0 = *(int32_t*)((v1) + 0x84);                              // 0x00550758: lw $a0, 0x84($v1)
    if (a0 == 0) goto label_0x55078c;                           // 0x0055075c: beqz $a0, 0x55078c
    /* nop */                                                   // 0x00550760: nop 
    v1 = *(int32_t*)((s1) + 0x20c);                             // 0x00550764: lw $v1, 0x20c($s1)
    a1 = s0 + -4;                                               // 0x00550768: addiu $a1, $s0, -4
    at = (a1 < v1) ? 1 : 0;                                     // 0x0055076c: slt $at, $a1, $v1
    if (at == 0) goto label_0x55079c;                           // 0x00550770: beqz $at, 0x55079c
    /* nop */                                                   // 0x00550774: nop 
    v0 = a2 + s0;                                               // 0x00550778: addu $v0, $a2, $s0
    v0 = v0 << 2;                                               // 0x0055077c: sll $v0, $v0, 2
    v0 = s1 + v0;                                               // 0x00550780: addu $v0, $s1, $v0
    func_005500e0();  // 5500e0                                 // 0x00550784: jal 0x5500e0
    a1 = v0 + 0xc4;                                             // 0x00550788: addiu $a1, $v0, 0xc4
label_0x55078c:
    s0 = s0 + 1;                                                // 0x0055078c: addiu $s0, $s0, 1
    v1 = (s0 < 0xa) ? 1 : 0;                                    // 0x00550790: slti $v1, $s0, 0xa
label_0x550794:
    if (v1 != 0) goto label_0x550748;                           // 0x00550794: bnez $v1, 0x550748
    v1 = s1 + s0;                                               // 0x00550798: addu $v1, $s1, $s0
label_0x55079c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055079c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005507a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005507a4: lq $s0, 0($sp)
    return;                                                     // 0x005507a8: jr $ra
    sp = sp + 0x30;                                             // 0x005507ac: addiu $sp, $sp, 0x30
}