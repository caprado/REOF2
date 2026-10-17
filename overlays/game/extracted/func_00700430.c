void func_00700430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00700430: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00700434: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00700438: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070043c: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0xd20);  // Load float            // 0x00700440: lwc1 $f1, 0xd20($a0)
    s0 = a0;                                                    // 0x00700444: move $s0, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x00700448: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0070044c: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e34) = FPU_F0;  // Store float         // 0x00700450: swc1 $f0, -0x5e34($gp)
    FPU_F1 = *(float*)((a0) + 0xd28);  // Load float            // 0x00700454: lwc1 $f1, 0xd28($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00700458: lwc1 $f0, 0x40($a0)
    FPU_F2 = *(float*)((gp) + -0x5e34);  // Load float          // 0x0070045c: lwc1 $f2, -0x5e34($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00700460: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00700464: mula.s $f2, $f2
    *(float*)((gp) + -0x5e38) = FPU_F0;  // Store float         // 0x00700468: swc1 $f0, -0x5e38($gp)
    func_003449c0();  // 3449c0                                 // 0x0070046c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00700470: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e3c) = FPU_F0;  // Store float         // 0x00700474: swc1 $f0, -0x5e3c($gp)
    v1 = 4;                                                     // 0x00700478: addiu $v1, $zero, 4
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0070047c: lbu $a1, 0xa($s0)
    if (a1 == v1) goto label_0x700a1c;                          // 0x00700480: beq $a1, $v1, 0x700a1c
    /* nop */                                                   // 0x00700484: nop 
    a0 = 3;                                                     // 0x00700488: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x7008c0;                          // 0x0070048c: beq $a1, $a0, 0x7008c0
    /* nop */                                                   // 0x00700490: nop 
    v1 = 2;                                                     // 0x00700494: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x700838;                          // 0x00700498: beq $a1, $v1, 0x700838
    /* nop */                                                   // 0x0070049c: nop 
    v1 = 1;                                                     // 0x007004a0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7007bc;                          // 0x007004a4: beq $a1, $v1, 0x7007bc
    /* nop */                                                   // 0x007004a8: nop 
    if (a1 == 0) goto label_0x7004bc;                           // 0x007004ac: beqz $a1, 0x7004bc
    /* nop */                                                   // 0x007004b0: nop 
    goto label_0x700b0c;                                        // 0x007004b4: b 0x700b0c
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x007004b8: lb $v0, 0xc9f($s0)
label_0x7004bc:
    FPU_F1 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x007004bc: lwc1 $f1, -0x5e3c($gp)
    v1 = 0x4220 << 16;                                          // 0x007004c0: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007004c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x007004c8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007004cc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7004e0;                         // 0x007004d0: bc1f 0x7004e0
    /* nop */                                                   // 0x007004d4: nop 
    goto label_0x700b60;                                        // 0x007004d8: b 0x700b60
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x007004dc: sb $a0, 9($s0)
label_0x7004e0:
    v0 = 0x4302 << 16;                                          // 0x007004e0: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007004e4: mtc1 $v0, $f0
    /* nop */                                                   // 0x007004e8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007004ec: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7006b8;                         // 0x007004f0: bc1f 0x7006b8
    a0 = s0;                                                    // 0x007004f4: move $a0, $s0
    func_007017f0();  // 7017f0                                 // 0x007004f8: jal 0x7017f0
    a0 = s0;                                                    // 0x007004fc: move $a0, $s0
    a0 = v0 & 0xff;                                             // 0x00700500: andi $a0, $v0, 0xff
    v1 = 2;                                                     // 0x00700504: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x700630;                          // 0x00700508: beq $a0, $v1, 0x700630
    /* nop */                                                   // 0x0070050c: nop 
    v0 = 1;                                                     // 0x00700510: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x7005f4;                          // 0x00700514: beq $a0, $v0, 0x7005f4
    v0 = 3;                                                     // 0x00700518: addiu $v0, $zero, 3
    if (a0 == 0) goto label_0x70052c;                           // 0x0070051c: beqz $a0, 0x70052c
    /* nop */                                                   // 0x00700520: nop 
    goto label_0x700b08;                                        // 0x00700524: b 0x700b08
    /* nop */                                                   // 0x00700528: nop 
label_0x70052c:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070052c: sb $v1, 0xa($s0)
    at = 0 | 0x8001;                                            // 0x00700530: ori $at, $zero, 0x8001
    a2 = *(uint16_t*)((s0) + 0xac8);                            // 0x00700534: lhu $a2, 0xac8($s0)
    a1 = *(uint16_t*)((s0) + 0x92);                             // 0x00700538: lhu $a1, 0x92($s0)
    v0 = a2 - a1;                                               // 0x0070053c: subu $v0, $a2, $a1
    a0 = v0 & 0xffff;                                           // 0x00700540: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x00700544: sltu $at, $a0, $at
    if (at != 0) goto label_0x700558;                           // 0x00700548: bnez $at, 0x700558
    /* nop */                                                   // 0x0070054c: nop 
    v0 = 1 << 16;                                               // 0x00700550: lui $v0, 1
    a0 = v0 - a0;                                               // 0x00700554: subu $a0, $v0, $a0
label_0x700558:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700558: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x0070055c: addiu $v0, $zero, 0xb6
    at = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x00700560: sltu $at, $a2, $a1
    v1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00700564: mult $v1, $v1, $v0
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x00700568: divu $zero, $a0, $v1
    /* nop */                                                   // 0x0070056c: nop 
    /* nop */                                                   // 0x00700570: nop 
    a0 = lo;                                                    // 0x00700574: mflo $a0
    if (at == 0) goto label_0x700588;                           // 0x00700578: beqz $at, 0x700588
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0070057c: sh $a0, 0xc($s0)
    v0 = 1 << 16;                                               // 0x00700580: lui $v0, 1
    a2 = a2 + v0;                                               // 0x00700584: addu $a2, $a2, $v0
label_0x700588:
    a2 = a2 - a1;                                               // 0x00700588: subu $a2, $a2, $a1
    at = 0 | 0x8001;                                            // 0x0070058c: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x00700590: sltu $at, $a2, $at
    if (at != 0) goto label_0x7005cc;                           // 0x00700594: bnez $at, 0x7005cc
    v0 = 0x4120 << 16;                                          // 0x00700598: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x0070059c: lui $v0, 0x4120
    v1 = -v1;                                                   // 0x007005a0: negu $v1, $v1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007005a4: mtc1 $v0, $f13
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x007005a8: sh $v1, 0x9a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007005ac: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x007005b0: move $a0, $s0
    a1 = 6;                                                     // 0x007005b4: addiu $a1, $zero, 6
    func_00701f10();  // 701f10                                 // 0x007005b8: jal 0x701f10
    a2 = 0;                                                     // 0x007005bc: move $a2, $zero
    goto label_0x700b08;                                        // 0x007005c0: b 0x700b08
    /* nop */                                                   // 0x007005c4: nop 
    v0 = 0x4120 << 16;                                          // 0x007005c8: lui $v0, 0x4120
label_0x7005cc:
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x007005cc: sh $v1, 0x9a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007005d0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x007005d4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007005d8: mtc1 $v0, $f13
    a1 = 7;                                                     // 0x007005dc: addiu $a1, $zero, 7
    func_00701f10();  // 701f10                                 // 0x007005e0: jal 0x701f10
    a2 = 0;                                                     // 0x007005e4: move $a2, $zero
    goto label_0x700b08;                                        // 0x007005e8: b 0x700b08
    /* nop */                                                   // 0x007005ec: nop 
    v0 = 3;                                                     // 0x007005f0: addiu $v0, $zero, 3
label_0x7005f4:
    a0 = s0;                                                    // 0x007005f4: move $a0, $s0
    func_00702570();  // 702570                                 // 0x007005f8: jal 0x702570
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007005fc: sb $v0, 0xa($s0)
    v0 = v0 & 0xff;                                             // 0x00700600: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x700b08;                           // 0x00700604: bnez $v0, 0x700b08
    /* nop */                                                   // 0x00700608: nop 
    v0 = 0x4120 << 16;                                          // 0x0070060c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00700610: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700614: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x00700618: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070061c: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x00700620: jal 0x701f10
    a2 = 0;                                                     // 0x00700624: move $a2, $zero
    goto label_0x700b08;                                        // 0x00700628: b 0x700b08
    /* nop */                                                   // 0x0070062c: nop 
label_0x700630:
    v0 = 4;                                                     // 0x00700630: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00700634: sb $v0, 0xa($s0)
    a0 = *(uint16_t*)((s0) + 0xac8);                            // 0x00700638: lhu $a0, 0xac8($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x0070063c: lhu $v1, 0x92($s0)
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00700640: sltu $at, $a0, $v1
    if (at == 0) goto label_0x700654;                           // 0x00700644: beqz $at, 0x700654
    /* nop */                                                   // 0x00700648: nop 
    v0 = 1 << 16;                                               // 0x0070064c: lui $v0, 1
    a0 = a0 + v0;                                               // 0x00700650: addu $a0, $a0, $v0
label_0x700654:
    a0 = a0 - v1;                                               // 0x00700654: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x00700658: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x0070065c: sltu $at, $a0, $at
    if (at != 0) goto label_0x700680;                           // 0x00700660: bnez $at, 0x700680
    /* nop */                                                   // 0x00700664: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700668: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x0070066c: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00700670: mult $v0, $v1, $v0
    v0 = -v0;                                                   // 0x00700674: negu $v0, $v0
    goto label_0x700690;                                        // 0x00700678: b 0x700690
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0070067c: sh $v0, 0x9a($s0)
label_0x700680:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700680: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x00700684: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00700688: mult $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0070068c: sh $v0, 0x9a($s0)
label_0x700690:
    v0 = 0x4120 << 16;                                          // 0x00700690: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00700694: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700698: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x0070069c: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007006a0: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x007006a4: jal 0x701f10
    a2 = 0;                                                     // 0x007006a8: move $a2, $zero
    goto label_0x700b08;                                        // 0x007006ac: b 0x700b08
    /* nop */                                                   // 0x007006b0: nop 
    a0 = s0;                                                    // 0x007006b4: move $a0, $s0
label_0x7006b8:
    a1 = s0 + 0xd20;                                            // 0x007006b8: addiu $a1, $s0, 0xd20
    func_00613cf0();  // 613cf0                                 // 0x007006bc: jal 0x613cf0
    a2 = 0x6aa4;                                                // 0x007006c0: addiu $a2, $zero, 0x6aa4
    if (v0 == 0) goto label_0x70070c;                           // 0x007006c4: beqz $v0, 0x70070c
    /* nop */                                                   // 0x007006c8: nop 
    v0 = 3;                                                     // 0x007006cc: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x007006d0: move $a0, $s0
    func_00702570();  // 702570                                 // 0x007006d4: jal 0x702570
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007006d8: sb $v0, 0xa($s0)
    v0 = v0 & 0xff;                                             // 0x007006dc: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x700b08;                           // 0x007006e0: bnez $v0, 0x700b08
    /* nop */                                                   // 0x007006e4: nop 
    v0 = 0x4120 << 16;                                          // 0x007006e8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x007006ec: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007006f0: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x007006f4: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007006f8: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x007006fc: jal 0x701f10
    a2 = 0;                                                     // 0x00700700: move $a2, $zero
    goto label_0x700b08;                                        // 0x00700704: b 0x700b08
    /* nop */                                                   // 0x00700708: nop 
label_0x70070c:
    v0 = 1;                                                     // 0x0070070c: addiu $v0, $zero, 1
    a0 = s0 + 0x38;                                             // 0x00700710: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00700714: sb $v0, 0xa($s0)
    func_00349ed0();  // 349ed0                                 // 0x00700718: jal 0x349ed0
    a1 = s0 + 0xd20;                                            // 0x0070071c: addiu $a1, $s0, 0xd20
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x00700720: lhu $v1, 0x92($s0)
    a0 = v0 & 0xffff;                                           // 0x00700724: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00700728: sltu $at, $a0, $v1
    if (at == 0) goto label_0x70073c;                           // 0x0070072c: beqz $at, 0x70073c
    /* nop */                                                   // 0x00700730: nop 
    v0 = 1 << 16;                                               // 0x00700734: lui $v0, 1
    a0 = a0 + v0;                                               // 0x00700738: addu $a0, $a0, $v0
label_0x70073c:
    a0 = a0 - v1;                                               // 0x0070073c: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x00700740: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x00700744: sltu $at, $a0, $at
    if (at != 0) goto label_0x700788;                           // 0x00700748: bnez $at, 0x700788
    /* nop */                                                   // 0x0070074c: nop 
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700750: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x00700754: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700758: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x0070075c: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700760: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00700764: move $a0, $s0
    a1 = 6;                                                     // 0x00700768: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x0070076c: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x00700770: mult $v0, $a3, $v1
    v0 = -v0;                                                   // 0x00700774: negu $v0, $v0
    func_00701f10();  // 701f10                                 // 0x00700778: jal 0x701f10
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0070077c: sh $v0, 0x9a($s0)
    goto label_0x7007b4;                                        // 0x00700780: b 0x7007b4
    /* nop */                                                   // 0x00700784: nop 
label_0x700788:
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700788: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x0070078c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700790: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x00700794: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700798: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070079c: move $a0, $s0
    a1 = 7;                                                     // 0x007007a0: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x007007a4: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x007007a8: mult $v0, $a3, $v1
    func_00701f10();  // 701f10                                 // 0x007007ac: jal 0x701f10
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x007007b0: sh $v0, 0x9a($s0)
label_0x7007b4:
    goto label_0x700b64;                                        // 0x007007b4: b 0x700b64
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007007b8: ld $ra, 0x20($sp)
label_0x7007bc:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007007bc: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007007c0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007007c4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007007c8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007007cc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007007d0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007007d4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007007d8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007007dc: jal 0x55eb00
    a0 = s0;                                                    // 0x007007e0: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007007e4: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x007007e8: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x007007ec: lh $v0, 0x9a($s0)
    a1 = s0 + 0xd20;                                            // 0x007007f0: addiu $a1, $s0, 0xd20
    a2 = 0x71c;                                                 // 0x007007f4: addiu $a2, $zero, 0x71c
    v0 = v1 + v0;                                               // 0x007007f8: addu $v0, $v1, $v0
    func_00613cf0();  // 613cf0                                 // 0x007007fc: jal 0x613cf0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00700800: sh $v0, 0x92($s0)
    if (v0 == 0) goto label_0x700b60;                           // 0x00700804: beqz $v0, 0x700b60
    /* nop */                                                   // 0x00700808: nop 
    v0 = 0x4120 << 16;                                          // 0x0070080c: lui $v0, 0x4120
    v1 = 3;                                                     // 0x00700810: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700814: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00700818: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070081c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00700820: move $a0, $s0
    a1 = 5;                                                     // 0x00700824: addiu $a1, $zero, 5
    func_00701f10();  // 701f10                                 // 0x00700828: jal 0x701f10
    a2 = 0;                                                     // 0x0070082c: move $a2, $zero
    goto label_0x700b60;                                        // 0x00700830: b 0x700b60
    /* nop */                                                   // 0x00700834: nop 
label_0x700838:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00700838: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x0070083c: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00700840: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00700844: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00700848: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0070084c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00700850: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00700854: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00700858: jal 0x55eb00
    a0 = s0;                                                    // 0x0070085c: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00700860: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x00700864: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x00700868: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0070086c: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00700870: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00700874: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00700878: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070087c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00700880: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x700b60;                            // 0x00700884: bgtz $v1, 0x700b60
    /* nop */                                                   // 0x00700888: nop 
    v0 = 0x4120 << 16;                                          // 0x0070088c: lui $v0, 0x4120
    v1 = 3;                                                     // 0x00700890: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700894: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00700898: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070089c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x007008a0: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x007008a4: lw $v0, 0xac8($s0)
    a1 = 5;                                                     // 0x007008a8: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x007008ac: move $a2, $zero
    func_00701f10();  // 701f10                                 // 0x007008b0: jal 0x701f10
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x007008b4: sh $v0, 0x92($s0)
    goto label_0x700b60;                                        // 0x007008b8: b 0x700b60
    /* nop */                                                   // 0x007008bc: nop 
label_0x7008c0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007008c0: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007008c4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007008c8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007008cc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007008d0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007008d4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007008d8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007008dc: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007008e0: jal 0x55eb00
    a0 = s0;                                                    // 0x007008e4: move $a0, $s0
    a2 = *(uint16_t*)((s0) + 0x1f2);                            // 0x007008e8: lhu $a2, 0x1f2($s0)
    v1 = *(uint16_t*)((s0) + 0x212);                            // 0x007008ec: lhu $v1, 0x212($s0)
    if (a2 == v1) goto label_0x700928;                          // 0x007008f0: beq $a2, $v1, 0x700928
    /* nop */                                                   // 0x007008f4: nop 
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x007008f8: lwc1 $f1, 0x204($s0)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x007008fc: lwc1 $f0, 0x208($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00700900: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x700928;                          // 0x00700904: bc1t 0x700928
    /* nop */                                                   // 0x00700908: nop 
    FPU_F12 = *(float*)((s0) + 0x1e4);  // Load float           // 0x0070090c: lwc1 $f12, 0x1e4($s0)
    v0 = 0x4120 << 16;                                          // 0x00700910: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700914: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00700918: move $a0, $s0
    a1 = 5;                                                     // 0x0070091c: addiu $a1, $zero, 5
    func_00701f10();  // 701f10                                 // 0x00700920: jal 0x701f10
    a2 = 0;                                                     // 0x00700924: move $a2, $zero
label_0x700928:
    FPU_F2 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x00700928: lwc1 $f2, -0x5e3c($gp)
    v1 = 0x4220 << 16;                                          // 0x0070092c: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00700930: mtc1 $v1, $f1
    /* nop */                                                   // 0x00700934: nop 
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x00700938: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x700958;                         // 0x0070093c: bc1f 0x700958
    /* nop */                                                   // 0x00700940: nop 
    v1 = 3;                                                     // 0x00700944: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00700948: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0070094c: sb $zero, 0xa($s0)
    goto label_0x700b60;                                        // 0x00700950: b 0x700b60
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00700954: sb $zero, 0xb($s0)
label_0x700958:
    v0 = 0x437a << 16;                                          // 0x00700958: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070095c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00700960: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x00700964: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x700b08;                         // 0x00700968: bc1f 0x700b08
    /* nop */                                                   // 0x0070096c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00700970: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00700974: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00700978: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0070097c: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0x96) = v0;                             // 0x00700980: sh $v0, 0x96($s0)
    FPU_F0 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x00700984: lwc1 $f0, -0x5e3c($gp)
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x00700988: lw $v1, 0xac8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0070098c: lh $v0, 0x92($s0)
    FPU_F12 = FPU_F0 - FPU_F1;                                  // 0x00700990: sub.s $f12, $f0, $f1
    v0 = v1 - v0;                                               // 0x00700994: subu $v0, $v1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00700998: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0070099c: dsra32 $s1, $s1, 0x10
    func_00111560();  // 111560                                 // 0x007009a0: jal 0x111560
    *(float*)((gp) + -0x5e3c) = FPU_F12;  // Store float        // 0x007009a4: swc1 $f12, -0x5e3c($gp)
    a1 = g_00249108;  // Global at 0x00249108 (gp-0x7fe8)       // 0x007009a8: ld $a1, -0x7fe8($gp)
    func_00111ce0();  // 111ce0                                 // 0x007009ac: jal 0x111ce0
    a0 = v0;                                                    // 0x007009b0: move $a0, $v0
    func_00112118();  // 112118                                 // 0x007009b4: jal 0x112118
    a0 = v0;                                                    // 0x007009b8: move $a0, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007009bc: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x7009d8;                            // 0x007009c0: bltz $v0, 0x7009d8
    v1 = (unsigned)v0 >> 1;                                     // 0x007009c4: srl $v1, $v0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007009c8: mtc1 $v0, $f1
    goto label_0x7009f0;                                        // 0x007009cc: b 0x7009f0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007009d0: cvt.s.w $f1, $f1
    v1 = (unsigned)v0 >> 1;                                     // 0x007009d4: srl $v1, $v0, 1
label_0x7009d8:
    v0 = v0 & 1;                                                // 0x007009d8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007009dc: or $v1, $v1, $v0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007009e0: mtc1 $v1, $f1
    /* nop */                                                   // 0x007009e4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007009e8: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x007009ec: add.s $f1, $f1, $f1
label_0x7009f0:
    /* nop */                                                   // 0x007009f0: nop 
    /* nop */                                                   // 0x007009f4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x007009f8: div.s $f0, $f0, $f1
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x007009fc: mtc1 $s1, $f1
    /* nop */                                                   // 0x00700a00: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00700a04: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00700a08: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00700a0c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00700a10: mfc1 $v0, $f0
    goto label_0x700b08;                                        // 0x00700a14: b 0x700b08
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00700a18: sh $v0, 0x9a($s0)
label_0x700a1c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00700a1c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00700a20: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00700a24: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00700a28: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00700a2c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00700a30: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00700a34: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00700a38: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00700a3c: jal 0x55eb00
    a0 = s0;                                                    // 0x00700a40: move $a0, $s0
    FPU_F1 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x00700a44: lwc1 $f1, -0x5e3c($gp)
    v1 = 1;                                                     // 0x00700a48: addiu $v1, $zero, 1
    g_0024b2b0 = v1;  // Global at 0x0024b2b0 (gp-0x5e40)       // 0x00700a4c: sb $v1, -0x5e40($gp)
    v1 = 0x4220 << 16;                                          // 0x00700a50: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00700a54: mtc1 $v1, $f0
    /* nop */                                                   // 0x00700a58: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00700a5c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x700a80;                         // 0x00700a60: bc1f 0x700a80
    /* nop */                                                   // 0x00700a64: nop 
    a0 = 3;                                                     // 0x00700a68: addiu $a0, $zero, 3
    v1 = 0xff;                                                  // 0x00700a6c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00700a70: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00700a74: sb $v1, 0xa($s0)
    goto label_0x700b60;                                        // 0x00700a78: b 0x700b60
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00700a7c: sb $zero, 0xb($s0)
label_0x700a80:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00700a80: lh $v1, 0x92($s0)
    a0 = s0 + 0xd20;                                            // 0x00700a84: addiu $a0, $s0, 0xd20
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x00700a88: lh $v0, 0x9a($s0)
    a1 = s0 + 0x38;                                             // 0x00700a8c: addiu $a1, $s0, 0x38
    v0 = v1 + v0;                                               // 0x00700a90: addu $v0, $v1, $v0
    func_00349ed0();  // 349ed0                                 // 0x00700a94: jal 0x349ed0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00700a98: sh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x00700a9c: sh $v0, 0xbf4($s0)
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00700aa0: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x700ad8;                           // 0x00700aa4: beqz $v0, 0x700ad8
    /* nop */                                                   // 0x00700aa8: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x00700aac: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x00700ab0: move $a0, $s0
    t1 = *(int16_t*)((s0) + 0x96);                              // 0x00700ab4: lh $t1, 0x96($s0)
    a1 = s0 + 0xd20;                                            // 0x00700ab8: addiu $a1, $s0, 0xd20
    a3 = 0xe38;                                                 // 0x00700abc: addiu $a3, $zero, 0xe38
    func_00613f90();  // 613f90                                 // 0x00700ac0: jal 0x613f90
    t0 = 0;                                                     // 0x00700ac4: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x96);                              // 0x00700ac8: lh $v1, 0x96($s0)
    v1 = v1 + v0;                                               // 0x00700acc: addu $v1, $v1, $v0
    goto label_0x700b00;                                        // 0x00700ad0: b 0x700b00
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x00700ad4: sh $v1, 0x96($s0)
label_0x700ad8:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00700ad8: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00700adc: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x00700ae0: lb $t0, 0xca0($s0)
    a1 = s0 + 0xd20;                                            // 0x00700ae4: addiu $a1, $s0, 0xd20
    t1 = *(int16_t*)((s0) + 0x96);                              // 0x00700ae8: lh $t1, 0x96($s0)
    func_00613f90();  // 613f90                                 // 0x00700aec: jal 0x613f90
    a3 = 0x6aa4;                                                // 0x00700af0: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x96);                              // 0x00700af4: lh $v1, 0x96($s0)
    v1 = v1 + v0;                                               // 0x00700af8: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x00700afc: sh $v1, 0x96($s0)
label_0x700b00:
    goto label_0x700b60;                                        // 0x00700b00: b 0x700b60
    /* nop */                                                   // 0x00700b04: nop 
label_0x700b08:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00700b08: lb $v0, 0xc9f($s0)
label_0x700b0c:
    if (v0 == 0) goto label_0x700b3c;                           // 0x00700b0c: beqz $v0, 0x700b3c
    /* nop */                                                   // 0x00700b10: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x00700b14: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x00700b18: move $a0, $s0
    a1 = s0 + 0xd20;                                            // 0x00700b1c: addiu $a1, $s0, 0xd20
    a3 = 0xe38;                                                 // 0x00700b20: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x00700b24: jal 0x613e30
    t0 = 0;                                                     // 0x00700b28: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00700b2c: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x00700b30: addu $v1, $v1, $v0
    goto label_0x700b60;                                        // 0x00700b34: b 0x700b60
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00700b38: sh $v1, 0x92($s0)
label_0x700b3c:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00700b3c: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00700b40: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x00700b44: lb $t0, 0xca0($s0)
    a1 = s0 + 0xd20;                                            // 0x00700b48: addiu $a1, $s0, 0xd20
    func_00613e30();  // 613e30                                 // 0x00700b4c: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x00700b50: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00700b54: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x00700b58: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00700b5c: sh $v1, 0x92($s0)
label_0x700b60:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00700b60: ld $ra, 0x20($sp)
label_0x700b64:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00700b64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00700b68: lq $s0, 0($sp)
    return;                                                     // 0x00700b6c: jr $ra
    sp = sp + 0x30;                                             // 0x00700b70: addiu $sp, $sp, 0x30
}