void func_00184320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x4d0;                                           // 0x00184320: addiu $sp, $sp, -0x4d0
    v1 = 0x184;                                                 // 0x00184324: addiu $v1, $zero, 0x184
    *(uint64_t*)((sp) + 0x4a0) = s7;                            // 0x00184328: sd $s7, 0x4a0($sp)
    v0 = 0x21 << 16;                                            // 0x0018432c: lui $v0, 0x21
    s7 = a0;                                                    // 0x00184330: move $s7, $a0
    *(uint64_t*)((sp) + 0x4b0) = fp;                            // 0x00184334: sd $fp, 0x4b0($sp)
    v1 = lo = (uint64_t)s7 * v1; hi = high32;                   // 0x00184338: mult $v1, $s7, $v1
    *(uint64_t*)((sp) + 0x480) = s5;                            // 0x0018433c: sd $s5, 0x480($sp)
    *(uint64_t*)((sp) + 0x440) = s1;                            // 0x00184340: sd $s1, 0x440($sp)
    v0 = 0x00216018;  // v0 + 0x6018                            // 0x00184344: addiu $v0, $v0, 0x6018
    *(uint32_t*)((sp) + 0x424) = a3;                            // 0x00184348: sw $a3, 0x424($sp)
    s5 = a2;                                                    // 0x0018434c: move $s5, $a2
    *(uint64_t*)((sp) + 0x4c0) = ra;                            // 0x00184350: sd $ra, 0x4c0($sp)
    s1 = a1;                                                    // 0x00184354: move $s1, $a1
    *(uint64_t*)((sp) + 0x490) = s6;                            // 0x00184358: sd $s6, 0x490($sp)
    v1 = v1 + v0;                                               // 0x0018435c: addu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x470) = s4;                            // 0x00184360: sd $s4, 0x470($sp)
    *(uint64_t*)((sp) + 0x460) = s3;                            // 0x00184364: sd $s3, 0x460($sp)
    a1 = sp;                                                    // 0x00184368: move $a1, $sp
    *(uint64_t*)((sp) + 0x450) = s2;                            // 0x0018436c: sd $s2, 0x450($sp)
    a3 = 0;                                                     // 0x00184370: move $a3, $zero
    *(uint64_t*)((sp) + 0x430) = s0;                            // 0x00184374: sd $s0, 0x430($sp)
    fp = 0;                                                     // 0x00184378: move $fp, $zero
    *(uint32_t*)((sp) + 0x428) = t0;                            // 0x0018437c: sw $t0, 0x428($sp)
    func_00182f70();  // 182f70                                 // 0x00184380: jal 0x182f70
    a2 = *(int32_t*)((v1) + 0x3c);                              // 0x00184384: lw $a2, 0x3c($v1)
    a0 = v0;                                                    // 0x00184388: move $a0, $v0
    if (a0 != 0) goto label_0x184744;                           // 0x0018438c: bnez $a0, 0x184744
    ra = *(int64_t*)((sp) + 0x4c0);                             // 0x00184390: ld $ra, 0x4c0($sp)
    s0 = sp + 0x40;                                             // 0x00184394: addiu $s0, $sp, 0x40
    func_0010ae00();  // 10ae00                                 // 0x00184398: jal 0x10ae00
    a0 = s0;                                                    // 0x0018439c: move $a0, $s0
    v0 = ((unsigned)v0 < (unsigned)0x20) ? 1 : 0;               // 0x001843a0: sltiu $v0, $v0, 0x20
    if (v0 == 0) goto label_0x1843c0;                           // 0x001843a4: beqz $v0, 0x1843c0
    a1 = 0x23 << 16;                                            // 0x001843a8: lui $a1, 0x23
    a0 = s0;                                                    // 0x001843ac: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x001843b0: jal 0x10ab20
    a1 = 0x00229f60;  // a1 + -0x60a0                           // 0x001843b4: addiu $a1, $a1, -0x60a0
    if (v0 == 0) { v0 = 0x23 << 16; goto label_0x1843cc; }      // 0x001843b8: beqzl $v0, 0x1843cc
    /* (delay slot executed only when the branch above is taken) */  // 0x001843bc: lui $v0, 0x23
label_0x1843c0:
    v0 = 0x8101 << 16;                                          // 0x001843c0: lui $v0, 0x8101
    goto label_0x184740;                                        // 0x001843c4: b 0x184740
    v0 = 0x81019002;  // v0 | 0x9002                            // 0x001843c8: ori $v0, $v0, 0x9002
label_0x1843cc:
    a0 = s1;                                                    // 0x001843cc: move $a0, $s1
    s0 = 0x00229f78;  // v0 + -0x6088                           // 0x001843d0: addiu $s0, $v0, -0x6088
    func_0010ab20();  // 10ab20                                 // 0x001843d4: jal 0x10ab20
    a1 = s0;                                                    // 0x001843d8: move $a1, $s0
    if (v0 != 0) goto label_0x184494;                           // 0x001843dc: bnez $v0, 0x184494
    a0 = s1;                                                    // 0x001843e0: move $a0, $s1
    a2 = s5;                                                    // 0x001843e4: move $a2, $s5
    v0 = a2 & 7;                                                // 0x001843e8: andi $v0, $a2, 7
    if (v0 == 0) goto label_0x184454;                           // 0x001843ec: beqz $v0, 0x184454
    v1 = sp;                                                    // 0x001843f0: move $v1, $sp
    v0 = sp + 0x200;                                            // 0x001843f4: addiu $v0, $sp, 0x200
label_0x1843f8:
    /* ldl $a0, 7($v1) */                                       // 0x001843f8: ldl $a0, 7($v1)
    /* ldr $a0, 0($v1) */                                       // 0x001843fc: ldr $a0, 0($v1)
    /* ldl $a1, 0xf($v1) */                                     // 0x00184400: ldl $a1, 0xf($v1)
    /* ldr $a1, 8($v1) */                                       // 0x00184404: ldr $a1, 8($v1)
    /* ldl $a3, 0x17($v1) */                                    // 0x00184408: ldl $a3, 0x17($v1)
    /* ldr $a3, 0x10($v1) */                                    // 0x0018440c: ldr $a3, 0x10($v1)
    /* ldl $t0, 0x1f($v1) */                                    // 0x00184410: ldl $t0, 0x1f($v1)
    /* ldr $t0, 0x18($v1) */                                    // 0x00184414: ldr $t0, 0x18($v1)
    /* sdl $a0, 7($a2) */                                       // 0x00184418: sdl $a0, 7($a2)
    /* sdr $a0, 0($a2) */                                       // 0x0018441c: sdr $a0, 0($a2)
    /* sdl $a1, 0xf($a2) */                                     // 0x00184420: sdl $a1, 0xf($a2)
    /* sdr $a1, 8($a2) */                                       // 0x00184424: sdr $a1, 8($a2)
    /* sdl $a3, 0x17($a2) */                                    // 0x00184428: sdl $a3, 0x17($a2)
    /* sdr $a3, 0x10($a2) */                                    // 0x0018442c: sdr $a3, 0x10($a2)
    /* sdl $t0, 0x1f($a2) */                                    // 0x00184430: sdl $t0, 0x1f($a2)
    /* sdr $t0, 0x18($a2) */                                    // 0x00184434: sdr $t0, 0x18($a2)
    v1 = v1 + 0x20;                                             // 0x00184438: addiu $v1, $v1, 0x20
    a2 = a2 + 0x20;                                             // 0x0018443c: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x00184440: nop 
    if (v1 != v0) goto label_0x1843f8;                          // 0x00184444: bne $v1, $v0, 0x1843f8
    /* nop */                                                   // 0x00184448: nop 
    goto label_0x184648;                                        // 0x0018444c: b 0x184648
    /* nop */                                                   // 0x00184450: nop 
label_0x184454:
    v0 = sp + 0x200;                                            // 0x00184454: addiu $v0, $sp, 0x200
label_0x184458:
    a0 = *(int64_t*)(v1);                                       // 0x00184458: ld $a0, 0($v1)
    a1 = *(int64_t*)((v1) + 8);                                 // 0x0018445c: ld $a1, 8($v1)
    a3 = *(int64_t*)((v1) + 0x10);                              // 0x00184460: ld $a3, 0x10($v1)
    t0 = *(int64_t*)((v1) + 0x18);                              // 0x00184464: ld $t0, 0x18($v1)
    *(uint64_t*)(a2) = a0;                                      // 0x00184468: sd $a0, 0($a2)
    *(uint64_t*)((a2) + 8) = a1;                                // 0x0018446c: sd $a1, 8($a2)
    *(uint64_t*)((a2) + 0x10) = a3;                             // 0x00184470: sd $a3, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t0;                             // 0x00184474: sd $t0, 0x18($a2)
    v1 = v1 + 0x20;                                             // 0x00184478: addiu $v1, $v1, 0x20
    a2 = a2 + 0x20;                                             // 0x0018447c: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x00184480: nop 
    if (v1 != v0) goto label_0x184458;                          // 0x00184484: bne $v1, $v0, 0x184458
    /* nop */                                                   // 0x00184488: nop 
    goto label_0x184648;                                        // 0x0018448c: b 0x184648
    /* nop */                                                   // 0x00184490: nop 
label_0x184494:
    func_00182508();  // 182508                                 // 0x00184494: jal 0x182508
    a1 = s0;                                                    // 0x00184498: move $a1, $s0
    s3 = 0x8101 << 16;                                          // 0x0018449c: lui $s3, 0x8101
    v1 = sp + 0x420;                                            // 0x001844a0: addiu $v1, $sp, 0x420
    s4 = 0x8101 << 16;                                          // 0x001844a4: lui $s4, 0x8101
    *(uint32_t*)((sp) + 0x42c) = v1;                            // 0x001844a8: sw $v1, 0x42c($sp)
    s0 = sp + 0x200;                                            // 0x001844ac: addiu $s0, $sp, 0x200
    s2 = sp + 0x400;                                            // 0x001844b0: addiu $s2, $sp, 0x400
    s1 = v0;                                                    // 0x001844b4: move $s1, $v0
    s6 = 1;                                                     // 0x001844b8: addiu $s6, $zero, 1
    s3 = 0x81010002;  // s3 | 2                                 // 0x001844bc: ori $s3, $s3, 2
    s4 = 0x81019fff;  // s4 | 0x9fff                            // 0x001844c0: ori $s4, $s4, 0x9fff
    a1 = s1;                                                    // 0x001844c4: move $a1, $s1
label_0x1844c8:
    func_0010ac68();  // 10ac68                                 // 0x001844c8: jal 0x10ac68
    a0 = s2;                                                    // 0x001844cc: move $a0, $s2
    a2 = 0x23 << 16;                                            // 0x001844d0: lui $a2, 0x23
    a0 = 0;                                                     // 0x001844d4: move $a0, $zero
    func_00182508();  // 182508                                 // 0x001844d8: jal 0x182508
    a1 = 0x00229f78;  // a2 + -0x6088                           // 0x001844dc: addiu $a1, $a2, -0x6088
    s1 = v0;                                                    // 0x001844e0: move $s1, $v0
    v1 = s0;                                                    // 0x001844e4: move $v1, $s0
    if (s1 == 0) fp = s6;                                       // 0x001844e8: movz $fp, $s6, $s1
    v0 = sp;                                                    // 0x001844ec: move $v0, $sp
    a0 = s0;                                                    // 0x001844f0: move $a0, $s0
label_0x1844f4:
    a3 = *(int64_t*)(v0);                                       // 0x001844f4: ld $a3, 0($v0)
    t0 = *(int64_t*)((v0) + 8);                                 // 0x001844f8: ld $t0, 8($v0)
    a1 = *(int64_t*)((v0) + 0x10);                              // 0x001844fc: ld $a1, 0x10($v0)
    a2 = *(int64_t*)((v0) + 0x18);                              // 0x00184500: ld $a2, 0x18($v0)
    *(uint64_t*)(v1) = a3;                                      // 0x00184504: sd $a3, 0($v1)
    *(uint64_t*)((v1) + 8) = t0;                                // 0x00184508: sd $t0, 8($v1)
    *(uint64_t*)((v1) + 0x10) = a1;                             // 0x0018450c: sd $a1, 0x10($v1)
    *(uint64_t*)((v1) + 0x18) = a2;                             // 0x00184510: sd $a2, 0x18($v1)
    v0 = v0 + 0x20;                                             // 0x00184514: addiu $v0, $v0, 0x20
    v1 = v1 + 0x20;                                             // 0x00184518: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x0018451c: nop 
    if (v0 != a0) goto label_0x1844f4;                          // 0x00184520: bne $v0, $a0, 0x1844f4
    /* nop */                                                   // 0x00184524: nop 
    t0 = *(int32_t*)((sp) + 0x210);                             // 0x00184528: lw $t0, 0x210($sp)
    a0 = s7;                                                    // 0x0018452c: move $a0, $s7
    t1 = *(int32_t*)((sp) + 0x204);                             // 0x00184530: lw $t1, 0x204($sp)
    a1 = sp;                                                    // 0x00184534: move $a1, $sp
    a2 = *(int32_t*)((sp) + 0x42c);                             // 0x00184538: lw $a2, 0x42c($sp)
    func_001840a8();  // 1840a8                                 // 0x0018453c: jal 0x1840a8
    a3 = s2;                                                    // 0x00184540: move $a3, $s2
    v1 = *(uint16_t*)(sp);                                      // 0x00184544: lhu $v1, 0($sp)
    v1 = v1 & 0x2000;                                           // 0x00184548: andi $v1, $v1, 0x2000
    if (v1 != 0) goto label_0x184738;                           // 0x0018454c: bnez $v1, 0x184738
    a0 = v0;                                                    // 0x00184550: move $a0, $v0
    if (fp == s6) goto label_0x184574;                          // 0x00184554: beq $fp, $s6, 0x184574
    /* nop */                                                   // 0x00184558: nop 
    if (a0 == 0) goto label_0x1844c8;                           // 0x0018455c: beqz $a0, 0x1844c8
    a1 = s1;                                                    // 0x00184560: move $a1, $s1
    v1 = a0 ^ s3;                                               // 0x00184564: xor $v1, $a0, $s3
    v0 = s4;                                                    // 0x00184568: move $v0, $s4
    goto label_0x184740;                                        // 0x0018456c: b 0x184740
    if (v1 != 0) v0 = a0;                                       // 0x00184570: movn $v0, $a0, $v1
label_0x184574:
    if (a0 != 0) goto label_0x184654;                           // 0x00184574: bnez $a0, 0x184654
    /* nop */                                                   // 0x00184578: nop 
    if (s5 == 0) goto label_0x184628;                           // 0x0018457c: beqz $s5, 0x184628
    v1 = *(int32_t*)((sp) + 0x428);                             // 0x00184580: lw $v1, 0x428($sp)
    a2 = s5;                                                    // 0x00184584: move $a2, $s5
    v0 = a2 & 7;                                                // 0x00184588: andi $v0, $a2, 7
    if (v0 == 0) goto label_0x1845f0;                           // 0x0018458c: beqz $v0, 0x1845f0
    v1 = sp;                                                    // 0x00184590: move $v1, $sp
label_0x184594:
    /* ldl $a3, 7($v1) */                                       // 0x00184594: ldl $a3, 7($v1)
    /* ldr $a3, 0($v1) */                                       // 0x00184598: ldr $a3, 0($v1)
    /* ldl $t0, 0xf($v1) */                                     // 0x0018459c: ldl $t0, 0xf($v1)
    /* ldr $t0, 8($v1) */                                       // 0x001845a0: ldr $t0, 8($v1)
    /* ldl $v0, 0x17($v1) */                                    // 0x001845a4: ldl $v0, 0x17($v1)
    /* ldr $v0, 0x10($v1) */                                    // 0x001845a8: ldr $v0, 0x10($v1)
    /* ldl $a0, 0x1f($v1) */                                    // 0x001845ac: ldl $a0, 0x1f($v1)
    /* ldr $a0, 0x18($v1) */                                    // 0x001845b0: ldr $a0, 0x18($v1)
    /* sdl $a3, 7($a2) */                                       // 0x001845b4: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x001845b8: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x001845bc: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x001845c0: sdr $t0, 8($a2)
    /* sdl $v0, 0x17($a2) */                                    // 0x001845c4: sdl $v0, 0x17($a2)
    /* sdr $v0, 0x10($a2) */                                    // 0x001845c8: sdr $v0, 0x10($a2)
    /* sdl $a0, 0x1f($a2) */                                    // 0x001845cc: sdl $a0, 0x1f($a2)
    /* sdr $a0, 0x18($a2) */                                    // 0x001845d0: sdr $a0, 0x18($a2)
    v1 = v1 + 0x20;                                             // 0x001845d4: addiu $v1, $v1, 0x20
    a2 = a2 + 0x20;                                             // 0x001845d8: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x001845dc: nop 
    if (v1 != s0) goto label_0x184594;                          // 0x001845e0: bne $v1, $s0, 0x184594
    /* nop */                                                   // 0x001845e4: nop 
    goto label_0x184628;                                        // 0x001845e8: b 0x184628
    v1 = *(int32_t*)((sp) + 0x428);                             // 0x001845ec: lw $v1, 0x428($sp)
label_0x1845f0:
    a1 = *(int64_t*)(v1);                                       // 0x001845f0: ld $a1, 0($v1)
    a3 = *(int64_t*)((v1) + 8);                                 // 0x001845f4: ld $a3, 8($v1)
    t0 = *(int64_t*)((v1) + 0x10);                              // 0x001845f8: ld $t0, 0x10($v1)
    v0 = *(int64_t*)((v1) + 0x18);                              // 0x001845fc: ld $v0, 0x18($v1)
    *(uint64_t*)(a2) = a1;                                      // 0x00184600: sd $a1, 0($a2)
    *(uint64_t*)((a2) + 8) = a3;                                // 0x00184604: sd $a3, 8($a2)
    *(uint64_t*)((a2) + 0x10) = t0;                             // 0x00184608: sd $t0, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = v0;                             // 0x0018460c: sd $v0, 0x18($a2)
    v1 = v1 + 0x20;                                             // 0x00184610: addiu $v1, $v1, 0x20
    a2 = a2 + 0x20;                                             // 0x00184614: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x00184618: nop 
    if (v1 != s0) goto label_0x1845f0;                          // 0x0018461c: bne $v1, $s0, 0x1845f0
    /* nop */                                                   // 0x00184620: nop 
    v1 = *(int32_t*)((sp) + 0x428);                             // 0x00184624: lw $v1, 0x428($sp)
label_0x184628:
    if (v1 == 0) goto label_0x184634;                           // 0x00184628: beqz $v1, 0x184634
    v0 = *(int32_t*)((sp) + 0x420);                             // 0x0018462c: lw $v0, 0x420($sp)
    *(uint32_t*)(v1) = v0;                                      // 0x00184630: sw $v0, 0($v1)
label_0x184634:
    a0 = *(int32_t*)((sp) + 0x424);                             // 0x00184634: lw $a0, 0x424($sp)
    if (a0 == 0) goto label_0x184648;                           // 0x00184638: beqz $a0, 0x184648
    /* nop */                                                   // 0x0018463c: nop 
    v0 = *(int32_t*)((sp) + 0x210);                             // 0x00184640: lw $v0, 0x210($sp)
    *(uint32_t*)(a0) = v0;                                      // 0x00184644: sw $v0, 0($a0)
label_0x184648:
    v0 = 0x8101 << 16;                                          // 0x00184648: lui $v0, 0x8101
    goto label_0x184740;                                        // 0x0018464c: b 0x184740
    v0 = 0x81010011;  // v0 | 0x11                              // 0x00184650: ori $v0, $v0, 0x11
label_0x184654:
    v0 = 0x8101 << 16;                                          // 0x00184654: lui $v0, 0x8101
    v0 = 0x81010002;  // v0 | 2                                 // 0x00184658: ori $v0, $v0, 2
    if (a0 != v0) goto label_0x184740;                          // 0x0018465c: bne $a0, $v0, 0x184740
    v0 = a0;                                                    // 0x00184660: move $v0, $a0
    if (s5 == 0) goto label_0x184710;                           // 0x00184664: beqz $s5, 0x184710
    v0 = *(int32_t*)((sp) + 0x428);                             // 0x00184668: lw $v0, 0x428($sp)
    a2 = s5;                                                    // 0x0018466c: move $a2, $s5
    v0 = a2 & 7;                                                // 0x00184670: andi $v0, $a2, 7
    if (v0 == 0) goto label_0x1846d8;                           // 0x00184674: beqz $v0, 0x1846d8
    v1 = s0;                                                    // 0x00184678: move $v1, $s0
label_0x18467c:
    /* ldl $a1, 7($v1) */                                       // 0x0018467c: ldl $a1, 7($v1)
    /* ldr $a1, 0($v1) */                                       // 0x00184680: ldr $a1, 0($v1)
    /* ldl $a3, 0xf($v1) */                                     // 0x00184684: ldl $a3, 0xf($v1)
    /* ldr $a3, 8($v1) */                                       // 0x00184688: ldr $a3, 8($v1)
    /* ldl $t0, 0x17($v1) */                                    // 0x0018468c: ldl $t0, 0x17($v1)
    /* ldr $t0, 0x10($v1) */                                    // 0x00184690: ldr $t0, 0x10($v1)
    /* ldl $v0, 0x1f($v1) */                                    // 0x00184694: ldl $v0, 0x1f($v1)
    /* ldr $v0, 0x18($v1) */                                    // 0x00184698: ldr $v0, 0x18($v1)
    /* sdl $a1, 7($a2) */                                       // 0x0018469c: sdl $a1, 7($a2)
    /* sdr $a1, 0($a2) */                                       // 0x001846a0: sdr $a1, 0($a2)
    /* sdl $a3, 0xf($a2) */                                     // 0x001846a4: sdl $a3, 0xf($a2)
    /* sdr $a3, 8($a2) */                                       // 0x001846a8: sdr $a3, 8($a2)
    /* sdl $t0, 0x17($a2) */                                    // 0x001846ac: sdl $t0, 0x17($a2)
    /* sdr $t0, 0x10($a2) */                                    // 0x001846b0: sdr $t0, 0x10($a2)
    /* sdl $v0, 0x1f($a2) */                                    // 0x001846b4: sdl $v0, 0x1f($a2)
    /* sdr $v0, 0x18($a2) */                                    // 0x001846b8: sdr $v0, 0x18($a2)
    v1 = v1 + 0x20;                                             // 0x001846bc: addiu $v1, $v1, 0x20
    a2 = a2 + 0x20;                                             // 0x001846c0: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x001846c4: nop 
    if (v1 != s2) goto label_0x18467c;                          // 0x001846c8: bne $v1, $s2, 0x18467c
    /* nop */                                                   // 0x001846cc: nop 
    goto label_0x184710;                                        // 0x001846d0: b 0x184710
    v0 = *(int32_t*)((sp) + 0x428);                             // 0x001846d4: lw $v0, 0x428($sp)
label_0x1846d8:
    a0 = *(int64_t*)(v1);                                       // 0x001846d8: ld $a0, 0($v1)
    a1 = *(int64_t*)((v1) + 8);                                 // 0x001846dc: ld $a1, 8($v1)
    a3 = *(int64_t*)((v1) + 0x10);                              // 0x001846e0: ld $a3, 0x10($v1)
    t0 = *(int64_t*)((v1) + 0x18);                              // 0x001846e4: ld $t0, 0x18($v1)
    *(uint64_t*)(a2) = a0;                                      // 0x001846e8: sd $a0, 0($a2)
    *(uint64_t*)((a2) + 8) = a1;                                // 0x001846ec: sd $a1, 8($a2)
    *(uint64_t*)((a2) + 0x10) = a3;                             // 0x001846f0: sd $a3, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t0;                             // 0x001846f4: sd $t0, 0x18($a2)
    v1 = v1 + 0x20;                                             // 0x001846f8: addiu $v1, $v1, 0x20
    a2 = a2 + 0x20;                                             // 0x001846fc: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x00184700: nop 
    if (v1 != s2) goto label_0x1846d8;                          // 0x00184704: bne $v1, $s2, 0x1846d8
    /* nop */                                                   // 0x00184708: nop 
    v0 = *(int32_t*)((sp) + 0x428);                             // 0x0018470c: lw $v0, 0x428($sp)
label_0x184710:
    if (v0 != 0) { *(uint32_t*)(v0) = 0; goto label_0x184718; } // 0x00184710: bnezl $v0, 0x184718
    /* (delay slot executed only when the branch above is taken) */  // 0x00184714: sw $zero, 0($v0)
label_0x184718:
    v1 = *(int32_t*)((sp) + 0x424);                             // 0x00184718: lw $v1, 0x424($sp)
    if (v1 == 0) goto label_0x18472c;                           // 0x0018471c: beqz $v1, 0x18472c
    /* nop */                                                   // 0x00184720: nop 
    v0 = *(int32_t*)((sp) + 0x210);                             // 0x00184724: lw $v0, 0x210($sp)
    *(uint32_t*)(v1) = v0;                                      // 0x00184728: sw $v0, 0($v1)
label_0x18472c:
    v0 = 0x8101 << 16;                                          // 0x0018472c: lui $v0, 0x8101
    goto label_0x184740;                                        // 0x00184730: b 0x184740
    v0 = 0x81010002;  // v0 | 2                                 // 0x00184734: ori $v0, $v0, 2
label_0x184738:
    v0 = 0x8101 << 16;                                          // 0x00184738: lui $v0, 0x8101
    v0 = 0x8101000d;  // v0 | 0xd                               // 0x0018473c: ori $v0, $v0, 0xd
label_0x184740:
    ra = *(int64_t*)((sp) + 0x4c0);                             // 0x00184740: ld $ra, 0x4c0($sp)
label_0x184744:
    fp = *(int64_t*)((sp) + 0x4b0);                             // 0x00184744: ld $fp, 0x4b0($sp)
    s7 = *(int64_t*)((sp) + 0x4a0);                             // 0x00184748: ld $s7, 0x4a0($sp)
    s6 = *(int64_t*)((sp) + 0x490);                             // 0x0018474c: ld $s6, 0x490($sp)
    s5 = *(int64_t*)((sp) + 0x480);                             // 0x00184750: ld $s5, 0x480($sp)
    s4 = *(int64_t*)((sp) + 0x470);                             // 0x00184754: ld $s4, 0x470($sp)
    s3 = *(int64_t*)((sp) + 0x460);                             // 0x00184758: ld $s3, 0x460($sp)
    s2 = *(int64_t*)((sp) + 0x450);                             // 0x0018475c: ld $s2, 0x450($sp)
    s1 = *(int64_t*)((sp) + 0x440);                             // 0x00184760: ld $s1, 0x440($sp)
    s0 = *(int64_t*)((sp) + 0x430);                             // 0x00184764: ld $s0, 0x430($sp)
    return;                                                     // 0x00184768: jr $ra
    sp = sp + 0x4d0;                                            // 0x0018476c: addiu $sp, $sp, 0x4d0
}