void func_00565200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00565200: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x00565204: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00565208: sd $ra, 0($sp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056520c: ori $at, $at, 0xf97c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565210: lw $v0, -0x5d98($gp)
    func_0056fe00();  // 56fe00                                 // 0x00565214: jal 0x56fe00
    a0 = v0 + at;                                               // 0x00565218: addu $a0, $v0, $at
    if (v0 != 0) goto label_0x56522c;                           // 0x0056521c: bnez $v0, 0x56522c
    /* nop */                                                   // 0x00565220: nop 
    goto label_0x565500;                                        // 0x00565224: b 0x565500
    v0 = 0;                                                     // 0x00565228: move $v0, $zero
label_0x56522c:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056522c: lw $v1, -0x5d94($gp)
    g_0024b328 = 0;  // Global at 0x0024b328 (gp-0x5dc8)        // 0x00565230: sb $zero, -0x5dc8($gp)
    *(uint8_t*)((v1) + 0x39) = 0;                               // 0x00565234: sb $zero, 0x39($v1)
    v1 = *(int8_t*)((v0) + 4);                                  // 0x00565238: lb $v1, 4($v0)
    at = ((unsigned)v1 < (unsigned)0xc) ? 1 : 0;                // 0x0056523c: sltiu $at, $v1, 0xc
    if (at == 0) goto label_0x5654fc;                           // 0x00565240: beqz $at, 0x5654fc
    a0 = 0x5f << 16;                                            // 0x00565244: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x00565248: sll $v1, $v1, 2
    a0 = 0x005f1940;  // a0 + 0x1940                            // 0x0056524c: addiu $a0, $a0, 0x1940
    v1 = v1 + a0;                                               // 0x00565250: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00565254: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00565258: jr $v1
    /* nop */                                                   // 0x0056525c: nop 
label_0x565260:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565260: lw $a0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00565264: lui $at, 7
    a1 = *(int32_t*)(v0);                                       // 0x00565268: lw $a1, 0($v0)
    v1 = 9;                                                     // 0x0056526c: addiu $v1, $zero, 9
    at = a0 + at;                                               // 0x00565270: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x7230) = a1;                          // 0x00565274: sw $a1, -0x7230($at)
    v0 = *(int8_t*)((v0) + 5);                                  // 0x00565278: lb $v0, 5($v0)
    if (v0 != v1) goto label_0x565290;                          // 0x0056527c: bne $v0, $v1, 0x565290
    /* nop */                                                   // 0x00565280: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565284: lw $v0, -0x5d94($gp)
    v1 = 1;                                                     // 0x00565288: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x39) = v1;                              // 0x0056528c: sb $v1, 0x39($v0)
label_0x565290:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565290: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x00565294: move $a1, $zero
    a2 = 0x100;                                                 // 0x00565298: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x0056529c: jal 0x107c70
    a0 = v0 + 0x33b;                                            // 0x005652a0: addiu $a0, $v0, 0x33b
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005652a4: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005652a8: lui $at, 7
    at = v0 + at;                                               // 0x005652ac: addu $at, $v0, $at
    func_0010ae00();  // 10ae00                                 // 0x005652b0: jal 0x10ae00
    a0 = *(int32_t*)((at) + -0x7230);                           // 0x005652b4: lw $a0, -0x7230($at)
    if (v0 != 0) goto label_0x5652e4;                           // 0x005652b8: bnez $v0, 0x5652e4
    /* nop */                                                   // 0x005652bc: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005652c0: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005652c4: lui $at, 6
    a0 = 2;                                                     // 0x005652c8: addiu $a0, $zero, 2
    v0 = -2;                                                    // 0x005652cc: addiu $v0, $zero, -2
    at = v1 + at;                                               // 0x005652d0: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcc) = a0;                             // 0x005652d4: sb $a0, 0xdcc($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005652d8: lw $v1, -0x5d94($gp)
    goto label_0x565500;                                        // 0x005652dc: b 0x565500
    *(uint8_t*)((v1) + 0x30) = 0;                               // 0x005652e0: sb $zero, 0x30($v1)
label_0x5652e4:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005652e4: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005652e8: lui $at, 6
    at = v0 + at;                                               // 0x005652ec: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + 0xdc7);                             // 0x005652f0: lbu $v0, 0xdc7($at)
    if (v0 == 0) goto label_0x565334;                           // 0x005652f4: beqz $v0, 0x565334
    /* nop */                                                   // 0x005652f8: nop 
    v1 = g_0024aef8;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005652fc: lbu $v1, -0x61f8($gp)
    v0 = 2;                                                     // 0x00565300: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x56531c;                          // 0x00565304: beq $v1, $v0, 0x56531c
    v0 = 1;                                                     // 0x00565308: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x56531c;                          // 0x0056530c: beq $v1, $v0, 0x56531c
    /* nop */                                                   // 0x00565310: nop 
    goto label_0x565338;                                        // 0x00565314: b 0x565338
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565318: lw $a0, -0x5d98($gp)
label_0x56531c:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056531c: lw $v0, -0x5d94($gp)
    a0 = 0xff00 << 16;                                          // 0x00565320: lui $a0, 0xff00
    v1 = 1;                                                     // 0x00565324: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x00565328: sw $a0, 0x14($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056532c: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 0x34) = v1;                              // 0x00565330: sb $v1, 0x34($v0)
label_0x565334:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565334: lw $a0, -0x5d98($gp)
label_0x565338:
    at = 6 << 16;                                               // 0x00565338: lui $at, 6
    at = a0 + at;                                               // 0x0056533c: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + 0xdcd);                             // 0x00565340: lbu $v0, 0xdcd($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00565344: slti $at, $v0, 2
    if (at != 0) goto label_0x565370;                           // 0x00565348: bnez $at, 0x565370
    v0 = 1;                                                     // 0x0056534c: addiu $v0, $zero, 1
    at = 6 << 16;                                               // 0x00565350: lui $at, 6
    v1 = 2;                                                     // 0x00565354: addiu $v1, $zero, 2
    at = a0 + at;                                               // 0x00565358: addu $at, $a0, $at
    v0 = -2;                                                    // 0x0056535c: addiu $v0, $zero, -2
    *(uint8_t*)((at) + 0xdcc) = v1;                             // 0x00565360: sb $v1, 0xdcc($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565364: lw $v1, -0x5d94($gp)
    goto label_0x565500;                                        // 0x00565368: b 0x565500
    *(uint8_t*)((v1) + 0x30) = 0;                               // 0x0056536c: sb $zero, 0x30($v1)
label_0x565370:
    goto label_0x565504;                                        // 0x00565370: b 0x565504
    ra = *(int64_t*)(sp);                                       // 0x00565374: ld $ra, 0($sp)
label_0x565378:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565378: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056537c: lui $at, 6
    at = a0 + at;                                               // 0x00565380: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + 0xdcb);                             // 0x00565384: lbu $v0, 0xdcb($at)
    if (v0 == 0) goto label_0x5653a8;                           // 0x00565388: beqz $v0, 0x5653a8
    v0 = -1;                                                    // 0x0056538c: addiu $v0, $zero, -1
    at = 6 << 16;                                               // 0x00565390: lui $at, 6
    v1 = 2;                                                     // 0x00565394: addiu $v1, $zero, 2
    at = a0 + at;                                               // 0x00565398: addu $at, $a0, $at
    v0 = -2;                                                    // 0x0056539c: addiu $v0, $zero, -2
    goto label_0x565500;                                        // 0x005653a0: b 0x565500
    *(uint8_t*)((at) + 0xdcc) = v1;                             // 0x005653a4: sb $v1, 0xdcc($at)
label_0x5653a8:
    goto label_0x565500;                                        // 0x005653a8: b 0x565500
    /* nop */                                                   // 0x005653ac: nop 
label_0x5653b0:
    v1 = *(int32_t*)(v0);                                       // 0x005653b0: lw $v1, 0($v0)
    at = 7 << 16;                                               // 0x005653b4: lui $at, 7
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005653b8: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x005653bc: addu $at, $v0, $at
    func_0056e070();  // 56e070                                 // 0x005653c0: jal 0x56e070
    *(uint32_t*)((at) + -0x7230) = v1;                          // 0x005653c4: sw $v1, -0x7230($at)
    if (v0 == 0) goto label_0x5653d8;                           // 0x005653c8: beqz $v0, 0x5653d8
    /* nop */                                                   // 0x005653cc: nop 
    goto label_0x565500;                                        // 0x005653d0: b 0x565500
    v0 = 2;                                                     // 0x005653d4: addiu $v0, $zero, 2
label_0x5653d8:
    func_0056eff0();  // 56eff0                                 // 0x005653d8: jal 0x56eff0
    /* nop */                                                   // 0x005653dc: nop 
    v1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x005653e0: lw $v1, -0x5d8c($gp)
    a0 = v0;                                                    // 0x005653e4: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x005653e8: jal 0x10ab20
    a1 = v1 + 0x1c;                                             // 0x005653ec: addiu $a1, $v1, 0x1c
    if (v0 != 0) goto label_0x565440;                           // 0x005653f0: bnez $v0, 0x565440
    /* nop */                                                   // 0x005653f4: nop 
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x005653f8: lw $v0, -0x5d8c($gp)
    at = 4 << 16;                                               // 0x005653fc: lui $at, 4
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565400: lw $v1, -0x5d98($gp)
    at = 0x0004f7a0;  // at | 0xf7a0                            // 0x00565404: ori $at, $at, 0xf7a0
    a1 = v0 + 0x1c;                                             // 0x00565408: addiu $a1, $v0, 0x1c
    func_0010ab20();  // 10ab20                                 // 0x0056540c: jal 0x10ab20
    a0 = v1 + at;                                               // 0x00565410: addu $a0, $v1, $at
    if (v0 == 0) goto label_0x565440;                           // 0x00565414: beqz $v0, 0x565440
    /* nop */                                                   // 0x00565418: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056541c: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00565420: lui $at, 6
    a0 = 2;                                                     // 0x00565424: addiu $a0, $zero, 2
    v0 = -2;                                                    // 0x00565428: addiu $v0, $zero, -2
    at = v1 + at;                                               // 0x0056542c: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcc) = a0;                             // 0x00565430: sb $a0, 0xdcc($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565434: lw $v1, -0x5d94($gp)
    goto label_0x565500;                                        // 0x00565438: b 0x565500
    *(uint8_t*)((v1) + 0x30) = 0;                               // 0x0056543c: sb $zero, 0x30($v1)
label_0x565440:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565440: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x00565444: addiu $a0, $zero, 1
    v0 = -1;                                                    // 0x00565448: addiu $v0, $zero, -1
    *(uint8_t*)((v1) + 0x34) = 0;                               // 0x0056544c: sb $zero, 0x34($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565450: lw $v1, -0x5d94($gp)
    goto label_0x565500;                                        // 0x00565454: b 0x565500
    *(uint8_t*)((v1) + 0x39) = a0;                              // 0x00565458: sb $a0, 0x39($v1)
label_0x56545c:
    goto label_0x565500;                                        // 0x0056545c: b 0x565500
    v0 = -1;                                                    // 0x00565460: addiu $v0, $zero, -1
label_0x565464:
    goto label_0x565500;                                        // 0x00565464: b 0x565500
    v0 = -1;                                                    // 0x00565468: addiu $v0, $zero, -1
label_0x56546c:
    goto label_0x565500;                                        // 0x0056546c: b 0x565500
    v0 = -1;                                                    // 0x00565470: addiu $v0, $zero, -1
label_0x565474:
    goto label_0x565500;                                        // 0x00565474: b 0x565500
    v0 = -1;                                                    // 0x00565478: addiu $v0, $zero, -1
label_0x56547c:
    v1 = *(int32_t*)(v0);                                       // 0x0056547c: lw $v1, 0($v0)
    at = 7 << 16;                                               // 0x00565480: lui $at, 7
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565484: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x00565488: addu $at, $v0, $at
    func_0056e070();  // 56e070                                 // 0x0056548c: jal 0x56e070
    *(uint32_t*)((at) + -0x7230) = v1;                          // 0x00565490: sw $v1, -0x7230($at)
    a0 = 2;                                                     // 0x00565494: addiu $a0, $zero, 2
    v1 = -2;                                                    // 0x00565498: addiu $v1, $zero, -2
    if (v0 == 0) a0 = v1;                                       // 0x0056549c: movz $a0, $v1, $v0
    goto label_0x565500;                                        // 0x005654a0: b 0x565500
    v0 = a0;                                                    // 0x005654a4: move $v0, $a0
label_0x5654a8:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005654a8: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005654ac: lui $at, 7
    a0 = *(int32_t*)(v0);                                       // 0x005654b0: lw $a0, 0($v0)
    at = v1 + at;                                               // 0x005654b4: addu $at, $v1, $at
    v0 = 1;                                                     // 0x005654b8: addiu $v0, $zero, 1
    goto label_0x565500;                                        // 0x005654bc: b 0x565500
    *(uint32_t*)((at) + -0x7230) = a0;                          // 0x005654c0: sw $a0, -0x7230($at)
label_0x5654c4:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005654c4: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005654c8: lui $at, 6
    at = v1 + at;                                               // 0x005654cc: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcc) = 0;                              // 0x005654d0: sb $zero, 0xdcc($at)
    func_0056da90();  // 56da90                                 // 0x005654d4: jal 0x56da90
    a0 = *(int32_t*)(v0);                                       // 0x005654d8: lw $a0, 0($v0)
    func_0056d840();  // 56d840                                 // 0x005654dc: jal 0x56d840
    /* nop */                                                   // 0x005654e0: nop 
    goto label_0x565500;                                        // 0x005654e4: b 0x565500
    v0 = 2;                                                     // 0x005654e8: addiu $v0, $zero, 2
label_0x5654ec:
    goto label_0x565500;                                        // 0x005654ec: b 0x565500
    v0 = -1;                                                    // 0x005654f0: addiu $v0, $zero, -1
label_0x5654f4:
    goto label_0x565500;                                        // 0x005654f4: b 0x565500
    v0 = -1;                                                    // 0x005654f8: addiu $v0, $zero, -1
label_0x5654fc:
    v0 = 0;                                                     // 0x005654fc: move $v0, $zero
label_0x565500:
    ra = *(int64_t*)(sp);                                       // 0x00565500: ld $ra, 0($sp)
label_0x565504:
    return;                                                     // 0x00565504: jr $ra
    sp = sp + 0x10;                                             // 0x00565508: addiu $sp, $sp, 0x10
}