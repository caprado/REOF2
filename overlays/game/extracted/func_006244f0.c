void func_006244f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006244f0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006244f4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006244f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006244fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00624500: sq $s0, 0($sp)
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x00624504: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x624518;                           // 0x00624508: beqz $v0, 0x624518
    s1 = a0;                                                    // 0x0062450c: move $s1, $a0
    goto label_0x6248c4;                                        // 0x00624510: b 0x6248c4
    v0 = 0;                                                     // 0x00624514: move $v0, $zero
label_0x624518:
    v0 = *(uint8_t*)((s1) + 0xc74);                             // 0x00624518: lbu $v0, 0xc74($s1)
    a1 = 2;                                                     // 0x0062451c: addiu $a1, $zero, 2
    if (v0 != a1) goto label_0x6248c4;                          // 0x00624520: bne $v0, $a1, 0x6248c4
    v0 = 0;                                                     // 0x00624524: move $v0, $zero
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x00624528: sb $zero, 0xc74($s1)
    v0 = 4;                                                     // 0x0062452c: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((s1) + 0xc75);                             // 0x00624530: lbu $v1, 0xc75($s1)
    if (v1 == v0) goto label_0x624850;                          // 0x00624534: beq $v1, $v0, 0x624850
    v0 = 3;                                                     // 0x00624538: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x624814;                          // 0x0062453c: beq $v1, $v0, 0x624814
    /* nop */                                                   // 0x00624540: nop 
    if (v1 == a1) goto label_0x624784;                          // 0x00624544: beq $v1, $a1, 0x624784
    v0 = 1;                                                     // 0x00624548: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x62455c;                          // 0x0062454c: beq $v1, $v0, 0x62455c
    /* nop */                                                   // 0x00624550: nop 
    goto label_0x624898;                                        // 0x00624554: b 0x624898
    v0 = 0;                                                     // 0x00624558: move $v0, $zero
label_0x62455c:
    func_0063a820();  // 63a820                                 // 0x0062455c: jal 0x63a820
    /* nop */                                                   // 0x00624560: nop 
    s0 = v0;                                                    // 0x00624564: move $s0, $v0
    at = 0x49 << 16;                                            // 0x00624568: lui $at, 0x49
    v0 = g_00491359;  // Global at 0x00491359                   // 0x0062456c: lbu $v0, 0x1359($at)
    v0 = v0 & 2;                                                // 0x00624570: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6245c0;                           // 0x00624574: bnez $v0, 0x6245c0
    a0 = s1;                                                    // 0x00624578: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x0062457c: lbu $v1, 0xbb2($s1)
    v0 = 2;                                                     // 0x00624580: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x62459c;                          // 0x00624584: beq $v1, $v0, 0x62459c
    /* nop */                                                   // 0x00624588: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0062458c: lw $v0, 0xbb8($s1)
    v0 = v0 & 8;                                                // 0x00624590: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6245bc;                           // 0x00624594: beqz $v0, 0x6245bc
    /* nop */                                                   // 0x00624598: nop 
label_0x62459c:
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x0062459c: lw $v1, 0xbbc($s1)
    v0 = 1 << 16;                                               // 0x006245a0: lui $v0, 1
    v0 = v1 & v0;                                               // 0x006245a4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6245bc;                           // 0x006245a8: bnez $v0, 0x6245bc
    /* nop */                                                   // 0x006245ac: nop 
    v0 = *(uint8_t*)((s1) + 0xbe8);                             // 0x006245b0: lbu $v0, 0xbe8($s1)
    if (v0 == 0) goto label_0x6245d0;                           // 0x006245b4: beqz $v0, 0x6245d0
    /* nop */                                                   // 0x006245b8: nop 
label_0x6245bc:
    a0 = s1;                                                    // 0x006245bc: move $a0, $s1
label_0x6245c0:
    func_00624460();  // 624460                                 // 0x006245c0: jal 0x624460
    a1 = s0;                                                    // 0x006245c4: move $a1, $s0
    goto label_0x6248c4;                                        // 0x006245c8: b 0x6248c4
    v0 = 0;                                                     // 0x006245cc: move $v0, $zero
label_0x6245d0:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x006245d0: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x624620;                           // 0x006245d4: bnez $v0, 0x624620
    /* nop */                                                   // 0x006245d8: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006245dc: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x006245e0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x624610;                          // 0x006245e4: bne $v1, $v0, 0x624610
    a0 = s1;                                                    // 0x006245e8: move $a0, $s1
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006245ec: lbu $v1, 9($s0)
    v0 = 0xa1;                                                  // 0x006245f0: addiu $v0, $zero, 0xa1
    if (v1 != v0) goto label_0x62460c;                          // 0x006245f4: bne $v1, $v0, 0x62460c
    /* nop */                                                   // 0x006245f8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006245fc: lbu $v0, 0xa($s0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x00624600: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x624620;                           // 0x00624604: bnez $v0, 0x624620
    /* nop */                                                   // 0x00624608: nop 
label_0x62460c:
    a0 = s1;                                                    // 0x0062460c: move $a0, $s1
label_0x624610:
    func_00624460();  // 624460                                 // 0x00624610: jal 0x624460
    a1 = s0;                                                    // 0x00624614: move $a1, $s0
    goto label_0x6248c4;                                        // 0x00624618: b 0x6248c4
    v0 = 0;                                                     // 0x0062461c: move $v0, $zero
label_0x624620:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x00624620: lbu $v0, 8($s1)
    a0 = 1;                                                     // 0x00624624: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x624638;                          // 0x00624628: beq $v0, $a0, 0x624638
    /* nop */                                                   // 0x0062462c: nop 
    goto label_0x624774;                                        // 0x00624630: b 0x624774
    a0 = s1;                                                    // 0x00624634: move $a0, $s1
label_0x624638:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00624638: lbu $v1, 9($s1)
    v0 = 0x31;                                                  // 0x0062463c: addiu $v0, $zero, 0x31
    if (v1 == v0) goto label_0x6246c4;                          // 0x00624640: beq $v1, $v0, 0x6246c4
    v0 = 0xb;                                                   // 0x00624644: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x6246c4;                          // 0x00624648: beq $v1, $v0, 0x6246c4
    /* nop */                                                   // 0x0062464c: nop 
    v0 = 0xa;                                                   // 0x00624650: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x6246c4;                          // 0x00624654: beq $v1, $v0, 0x6246c4
    v0 = 9;                                                     // 0x00624658: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x6246c4;                          // 0x0062465c: beq $v1, $v0, 0x6246c4
    /* nop */                                                   // 0x00624660: nop 
    v0 = 8;                                                     // 0x00624664: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x6246c4;                          // 0x00624668: beq $v1, $v0, 0x6246c4
    v0 = 7;                                                     // 0x0062466c: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x6246c4;                          // 0x00624670: beq $v1, $v0, 0x6246c4
    /* nop */                                                   // 0x00624674: nop 
    v0 = 6;                                                     // 0x00624678: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6246c4;                          // 0x0062467c: beq $v1, $v0, 0x6246c4
    v0 = 5;                                                     // 0x00624680: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6246c4;                          // 0x00624684: beq $v1, $v0, 0x6246c4
    /* nop */                                                   // 0x00624688: nop 
    v0 = 4;                                                     // 0x0062468c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6246c4;                          // 0x00624690: beq $v1, $v0, 0x6246c4
    v0 = 3;                                                     // 0x00624694: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6246c4;                          // 0x00624698: beq $v1, $v0, 0x6246c4
    /* nop */                                                   // 0x0062469c: nop 
    v0 = 2;                                                     // 0x006246a0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6246c4;                          // 0x006246a4: beq $v1, $v0, 0x6246c4
    /* nop */                                                   // 0x006246a8: nop 
    if (v1 == a0) goto label_0x6246c4;                          // 0x006246ac: beq $v1, $a0, 0x6246c4
    /* nop */                                                   // 0x006246b0: nop 
    if (v1 == 0) goto label_0x6246c4;                           // 0x006246b4: beqz $v1, 0x6246c4
    /* nop */                                                   // 0x006246b8: nop 
    goto label_0x624764;                                        // 0x006246bc: b 0x624764
    a0 = s1;                                                    // 0x006246c0: move $a0, $s1
label_0x6246c4:
    func_001afb50();  // 1afb50                                 // 0x006246c4: jal 0x1afb50
    /* nop */                                                   // 0x006246c8: nop 
    v1 = 1;                                                     // 0x006246cc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x624718;                          // 0x006246d0: bne $v0, $v1, 0x624718
    /* nop */                                                   // 0x006246d4: nop 
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x006246d8: lbu $v0, 2($s1)
    if (v0 == v1) goto label_0x624718;                          // 0x006246dc: beq $v0, $v1, 0x624718
    /* nop */                                                   // 0x006246e0: nop 
    if (v0 == 0) goto label_0x6246f4;                           // 0x006246e4: beqz $v0, 0x6246f4
    v1 = 2;                                                     // 0x006246e8: addiu $v1, $zero, 2
    goto label_0x62471c;                                        // 0x006246ec: b 0x62471c
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x006246f0: sb $zero, 0xc74($s1)
label_0x6246f4:
    v0 = 3;                                                     // 0x006246f4: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0xc74) = v1;                             // 0x006246f8: sb $v1, 0xc74($s1)
    a0 = s0;                                                    // 0x006246fc: move $a0, $s0
    func_0063a8a0();  // 63a8a0                                 // 0x00624700: jal 0x63a8a0
    *(uint8_t*)((s1) + 0xc75) = v0;                             // 0x00624704: sb $v0, 0xc75($s1)
    *(uint16_t*)((s1) + 0xc76) = v0;                            // 0x00624708: sh $v0, 0xc76($s1)
    a0 = s1;                                                    // 0x0062470c: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00624710: jal 0x65d140
    a1 = 8;                                                     // 0x00624714: addiu $a1, $zero, 8
label_0x624718:
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x00624718: sb $zero, 0xc74($s1)
label_0x62471c:
    a0 = s0;                                                    // 0x0062471c: move $a0, $s0
    func_0063a8a0();  // 63a8a0                                 // 0x00624720: jal 0x63a8a0
    *(uint8_t*)((s1) + 0xc75) = 0;                              // 0x00624724: sb $zero, 0xc75($s1)
    *(uint16_t*)((s1) + 0xc76) = v0;                            // 0x00624728: sh $v0, 0xc76($s1)
    a1 = 0x800 << 16;                                           // 0x0062472c: lui $a1, 0x800
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x00624730: lw $a2, 0xbb8($s1)
    v1 = 1;                                                     // 0x00624734: addiu $v1, $zero, 1
    v0 = 0xac;                                                  // 0x00624738: addiu $v0, $zero, 0xac
    a0 = s1;                                                    // 0x0062473c: move $a0, $s1
    a1 = a2 | a1;                                               // 0x00624740: or $a1, $a2, $a1
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x00624744: sw $a1, 0xbb8($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00624748: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062474c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00624750: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00624754: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00624758: sb $zero, 0xb($s1)
    goto label_0x6248a4;                                        // 0x0062475c: b 0x6248a4
    a0 = s1;                                                    // 0x00624760: move $a0, $s1
label_0x624764:
    func_00624460();  // 624460                                 // 0x00624764: jal 0x624460
    a1 = s0;                                                    // 0x00624768: move $a1, $s0
    goto label_0x6248c4;                                        // 0x0062476c: b 0x6248c4
    v0 = 0;                                                     // 0x00624770: move $v0, $zero
label_0x624774:
    func_00624460();  // 624460                                 // 0x00624774: jal 0x624460
    a1 = s0;                                                    // 0x00624778: move $a1, $s0
    goto label_0x6248c4;                                        // 0x0062477c: b 0x6248c4
    v0 = 0;                                                     // 0x00624780: move $v0, $zero
label_0x624784:
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00624784: lw $a1, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x00624788: lui $v0, 0xf7ff
    v1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0062478c: ori $v1, $v0, 0xffff
    v0 = 1;                                                     // 0x00624790: addiu $v0, $zero, 1
    v1 = a1 & v1;                                               // 0x00624794: and $v1, $a1, $v1
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x00624798: sw $v1, 0xbb8($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0062479c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006247a0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006247a4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006247a8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006247ac: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x006247b0: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006247b4: jal 0x65d140
    a1 = 1;                                                     // 0x006247b8: addiu $a1, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006247bc: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006247c0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006247c4: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006247c8: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006247cc: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006247d0: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006247d4: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006247d8: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006247dc: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006247e0: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006247e4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006247e8: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x006247ec: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006247f0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006247f4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006247f8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006247fc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00624800: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00624804: jal 0x55efb0
    a0 = s1;                                                    // 0x00624808: move $a0, $s1
    goto label_0x6248c4;                                        // 0x0062480c: b 0x6248c4
    v0 = 1;                                                     // 0x00624810: addiu $v0, $zero, 1
label_0x624814:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00624814: lbu $v1, 0x54b($s1)
    v0 = 0x16;                                                  // 0x00624818: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x6248a0;                          // 0x0062481c: bne $v1, $v0, 0x6248a0
    v1 = 1;                                                     // 0x00624820: addiu $v1, $zero, 1
    v0 = 0xa1;                                                  // 0x00624824: addiu $v0, $zero, 0xa1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00624828: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062482c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x00624830: sb $a1, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00624834: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00624838: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x0062483c: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00624840: jal 0x65d140
    a1 = 1;                                                     // 0x00624844: addiu $a1, $zero, 1
    goto label_0x6248a0;                                        // 0x00624848: b 0x6248a0
    /* nop */                                                   // 0x0062484c: nop 
label_0x624850:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00624850: lbu $v1, 0x54b($s1)
    v0 = 0x16;                                                  // 0x00624854: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x6248a0;                          // 0x00624858: bne $v1, $v0, 0x6248a0
    /* nop */                                                   // 0x0062485c: nop 
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00624860: lbu $v0, 9($s1)
    v1 = 0xa2;                                                  // 0x00624864: addiu $v1, $zero, 0xa2
    if (v0 == v1) goto label_0x6248a0;                          // 0x00624868: beq $v0, $v1, 0x6248a0
    v0 = 1;                                                     // 0x0062486c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00624870: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00624874: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00624878: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0062487c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00624880: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00624884: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00624888: jal 0x65d140
    a1 = 1;                                                     // 0x0062488c: addiu $a1, $zero, 1
    goto label_0x6248a0;                                        // 0x00624890: b 0x6248a0
    /* nop */                                                   // 0x00624894: nop 
label_0x624898:
    goto label_0x6248c8;                                        // 0x00624898: b 0x6248c8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062489c: ld $ra, 0x20($sp)
label_0x6248a0:
    a0 = s1;                                                    // 0x006248a0: move $a0, $s1
label_0x6248a4:
    func_001afb80();  // 1afb80                                 // 0x006248a4: jal 0x1afb80
    /* nop */                                                   // 0x006248a8: nop 
    v1 = 1;                                                     // 0x006248ac: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6248c0;                          // 0x006248b0: bne $v0, $v1, 0x6248c0
    /* nop */                                                   // 0x006248b4: nop 
    func_005c8a10();  // 5c8a10                                 // 0x006248b8: jal 0x5c8a10
    /* nop */                                                   // 0x006248bc: nop 
label_0x6248c0:
    v0 = 1;                                                     // 0x006248c0: addiu $v0, $zero, 1
label_0x6248c4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006248c4: ld $ra, 0x20($sp)
label_0x6248c8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006248c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006248cc: lq $s0, 0($sp)
    return;                                                     // 0x006248d0: jr $ra
    sp = sp + 0x30;                                             // 0x006248d4: addiu $sp, $sp, 0x30
}