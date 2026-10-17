void func_006e0340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e0340: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006e0344: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e0348: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006e034c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e0350: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e0354: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e0358: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e035c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e0360: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e0364: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e0368: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e036c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e0370: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e0374: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e0378: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e037c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e03a4;                           // 0x006e0380: bnez $v1, 0x6e03a4
    s0 = s1 + 0x60;                                             // 0x006e0384: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006e0388: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e038c: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e03a4;                           // 0x006e0390: bnez $v1, 0x6e03a4
    v1 = 0x800 << 16;                                           // 0x006e0394: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006e0398: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e0404;                           // 0x006e039c: beqz $v1, 0x6e0404
    /* nop */                                                   // 0x006e03a0: nop 
label_0x6e03a4:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e03a4: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e03b4;                           // 0x006e03a8: bnez $v1, 0x6e03b4
    v1 = 3;                                                     // 0x006e03ac: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e03b0: sb $v1, 4($s1)
label_0x6e03b4:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e03b4: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e03b8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e03c8;                          // 0x006e03bc: bne $a0, $v1, 0x6e03c8
    v1 = 3;                                                     // 0x006e03c0: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e03c4: sb $v1, 4($s1)
label_0x6e03c8:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e03c8: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e03cc: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e03dc;                          // 0x006e03d0: bne $a0, $v1, 0x6e03dc
    /* nop */                                                   // 0x006e03d4: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e03d8: sb $v1, 4($s1)
label_0x6e03dc:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e03dc: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006e03e0: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6e03f0;                          // 0x006e03e4: bne $a0, $v1, 0x6e03f0
    /* nop */                                                   // 0x006e03e8: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e03ec: sb $v1, 4($s1)
label_0x6e03f0:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e03f0: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e03f4: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e0404;                          // 0x006e03f8: bne $a0, $v1, 0x6e0404
    /* nop */                                                   // 0x006e03fc: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0400: sb $v1, 4($s1)
label_0x6e0404:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e0404: lw $a0, 0x64($s1)
    a1 = 0x49 << 16;                                            // 0x006e0408: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e040c: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e0410: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e0414: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e0418: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e041c: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e0420: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e0424: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e0428: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e042c: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e0498;                           // 0x006e0430: beqz $v1, 0x6e0498
    /* nop */                                                   // 0x006e0434: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e0438: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e0448;                           // 0x006e043c: bnez $v1, 0x6e0448
    v1 = 3;                                                     // 0x006e0440: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0444: sb $v1, 4($s1)
label_0x6e0448:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0448: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e044c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e045c;                          // 0x006e0450: bne $a0, $v1, 0x6e045c
    v1 = 3;                                                     // 0x006e0454: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0458: sb $v1, 4($s1)
label_0x6e045c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e045c: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e0460: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e0470;                          // 0x006e0464: bne $a0, $v1, 0x6e0470
    /* nop */                                                   // 0x006e0468: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e046c: sb $v1, 4($s1)
label_0x6e0470:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0470: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006e0474: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6e0484;                          // 0x006e0478: bne $a0, $v1, 0x6e0484
    /* nop */                                                   // 0x006e047c: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0480: sb $v1, 4($s1)
label_0x6e0484:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0484: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e0488: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e0498;                          // 0x006e048c: bne $a0, $v1, 0x6e0498
    /* nop */                                                   // 0x006e0490: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0494: sb $v1, 4($s1)
label_0x6e0498:
    at = 0x49 << 16;                                            // 0x006e0498: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e049c: lw $v1, -0xc($at)
    v1 = v1 & 0x20;                                             // 0x006e04a0: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x6e04b0;                           // 0x006e04a4: beqz $v1, 0x6e04b0
    v1 = 2;                                                     // 0x006e04a8: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e04ac: sb $v1, 4($s1)
label_0x6e04b0:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e04b0: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e04b4: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6e06e4;                          // 0x006e04b8: beq $a0, $v1, 0x6e06e4
    a2 = 3;                                                     // 0x006e04bc: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x6e0658;                          // 0x006e04c0: beq $a0, $a2, 0x6e0658
    a1 = 2;                                                     // 0x006e04c4: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6e05c4;                          // 0x006e04c8: beq $a0, $a1, 0x6e05c4
    v1 = 1;                                                     // 0x006e04cc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e05a8;                          // 0x006e04d0: beq $a0, $v1, 0x6e05a8
    /* nop */                                                   // 0x006e04d4: nop 
    if (a0 == 0) goto label_0x6e04e8;                           // 0x006e04d8: beqz $a0, 0x6e04e8
    /* nop */                                                   // 0x006e04dc: nop 
    goto label_0x6e078c;                                        // 0x006e04e0: b 0x6e078c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e04e4: ld $ra, 0x20($sp)
label_0x6e04e8:
    *(uint8_t*)((s1) + 3) = a2;                                 // 0x006e04e8: sb $a2, 3($s1)
    v0 = 0xff;                                                  // 0x006e04ec: addiu $v0, $zero, 0xff
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e04f0: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6e0508;                          // 0x006e04f4: beq $v1, $v0, 0x6e0508
    /* nop */                                                   // 0x006e04f8: nop 
    a0 = v1 & 0xff;                                             // 0x006e04fc: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e0500: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e0504: ori $a1, $zero, 0xffff
label_0x6e0508:
    at = 0x49 << 16;                                            // 0x006e0508: lui $at, 0x49
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e050c: lw $v0, -0xc($at)
    v0 = v0 & 8;                                                // 0x006e0510: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6e0548;                           // 0x006e0514: beqz $v0, 0x6e0548
    v1 = 4;                                                     // 0x006e0518: addiu $v1, $zero, 4
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006e051c: lb $v0, 4($s1)
    a0 = s1;                                                    // 0x006e0520: move $a0, $s1
    a1 = 1;                                                     // 0x006e0524: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x006e0528: addiu $v0, $v0, 1
    func_005792d0();  // 5792d0                                 // 0x006e052c: jal 0x5792d0
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e0530: sb $v0, 4($s1)
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e0534: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e0538: jal 0x579010
    a1 = 1;                                                     // 0x006e053c: addiu $a1, $zero, 1
    goto label_0x6e0554;                                        // 0x006e0540: b 0x6e0554
    /* nop */                                                   // 0x006e0544: nop 
label_0x6e0548:
    v0 = 0x3c;                                                  // 0x006e0548: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e054c: sb $v1, 4($s1)
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x006e0550: sh $v0, 0x18($s0)
label_0x6e0554:
    at = 0x49 << 16;                                            // 0x006e0554: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e0558: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e055c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0560: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e0564: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e0568: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e056c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0570: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0574: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e0578: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e057c: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006e0580: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0584: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006e0588: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006e058c: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x006e0590: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006e0594: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006e0598: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006e059c: addu $v1, $v1, $a0
    goto label_0x6e0788;                                        // 0x006e05a0: b 0x6e0788
    *(uint8_t*)(v1) = a2;                                       // 0x006e05a4: sb $a2, 0($v1)
label_0x6e05a8:
    func_00579330();  // 579330                                 // 0x006e05a8: jal 0x579330
    a0 = s1;                                                    // 0x006e05ac: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e05b0: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e05b4: jal 0x579010
    a1 = 1;                                                     // 0x006e05b8: addiu $a1, $zero, 1
    goto label_0x6e0788;                                        // 0x006e05bc: b 0x6e0788
    /* nop */                                                   // 0x006e05c0: nop 
label_0x6e05c4:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e05c4: lw $a0, 0x64($s1)
    func_005433f0();  // 5433f0                                 // 0x006e05c8: jal 0x5433f0
    a1 = 1;                                                     // 0x006e05cc: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006e05d0: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e05d4: jal 0x1b8170
    a1 = 0;                                                     // 0x006e05d8: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e05dc: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e05e0: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e05e4: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e0620;                          // 0x006e05e8: bne $v1, $v0, 0x6e0620
    a0 = s1;                                                    // 0x006e05ec: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e05f0: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e05f4: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e05f8: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e05fc: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e0600: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e0604: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e0608: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e060c: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e0610: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e0614: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e0618: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e061c: move $a0, $s1
label_0x6e0620:
    func_0058e1a0();  // 58e1a0                                 // 0x006e0620: jal 0x58e1a0
    /* nop */                                                   // 0x006e0624: nop 
    at = 0x49 << 16;                                            // 0x006e0628: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e062c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0630: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0634: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e0638: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e063c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e0640: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0644: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0648: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e064c: addu $a0, $v0, $v1
    goto label_0x6e0788;                                        // 0x006e0650: b 0x6e0788
    /* nop */                                                   // 0x006e0654: nop 
label_0x6e0658:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e0658: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e065c: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e0660: jal 0x543620
    a1 = 0;                                                     // 0x006e0664: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e0668: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e066c: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e0670: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e06ac;                          // 0x006e0674: bne $v1, $v0, 0x6e06ac
    a0 = s1;                                                    // 0x006e0678: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e067c: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e0680: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e0684: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e0688: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e068c: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e0690: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e0694: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e0698: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e069c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e06a0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e06a4: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e06a8: move $a0, $s1
label_0x6e06ac:
    func_0058e1a0();  // 58e1a0                                 // 0x006e06ac: jal 0x58e1a0
    /* nop */                                                   // 0x006e06b0: nop 
    at = 0x49 << 16;                                            // 0x006e06b4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e06b8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e06bc: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e06c0: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e06c4: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e06c8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e06cc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e06d0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e06d4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e06d8: addu $a0, $v0, $v1
    goto label_0x6e0788;                                        // 0x006e06dc: b 0x6e0788
    /* nop */                                                   // 0x006e06e0: nop 
label_0x6e06e4:
    a0 = 0xc;                                                   // 0x006e06e4: addiu $a0, $zero, 0xc
    func_00579000();  // 579000                                 // 0x006e06e8: jal 0x579000
    a1 = 1;                                                     // 0x006e06ec: addiu $a1, $zero, 1
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e06f0: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e06f4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e06f8: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e06fc: andi $v1, $v1, 0xffff
    if (v1 > 0) goto label_0x6e0788;                            // 0x006e0700: bgtz $v1, 0x6e0788
    /* nop */                                                   // 0x006e0704: nop 
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e0708: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e070c: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e0710: jal 0x543620
    a1 = 0;                                                     // 0x006e0714: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e0718: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e071c: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e0720: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e0758;                          // 0x006e0724: bne $v1, $v0, 0x6e0758
    /* nop */                                                   // 0x006e0728: nop 
    v0 = v1 << 4;                                               // 0x006e072c: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e0730: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e0734: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e0738: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e073c: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e0740: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e0744: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e0748: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e074c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e0750: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e0754: sb $zero, 0($v0)
label_0x6e0758:
    at = 0x49 << 16;                                            // 0x006e0758: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e075c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0760: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0764: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e0768: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e076c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e0770: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0774: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0778: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e077c: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e0780: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e0784: move $a0, $s1
label_0x6e0788:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0788: ld $ra, 0x20($sp)
label_0x6e078c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e078c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e0790: lq $s0, 0($sp)
    return;                                                     // 0x006e0794: jr $ra
    sp = sp + 0x30;                                             // 0x006e0798: addiu $sp, $sp, 0x30
}