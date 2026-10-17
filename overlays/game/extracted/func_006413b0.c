void func_006413b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006413b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006413b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006413b8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006413bc: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006413c0: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006413c4: swc1 $f20, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x006413c8: lw $v0, 0xbbc($a0)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x006413cc: mtc1 $zero, $f20
    v0 = v0 | 0x100;                                            // 0x006413d0: ori $v0, $v0, 0x100
    func_0063b190();  // 63b190                                 // 0x006413d4: jal 0x63b190
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x006413d8: sw $v0, 0xbbc($a0)
    if (v0 == 0) goto label_0x64143c;                           // 0x006413dc: beqz $v0, 0x64143c
    /* nop */                                                   // 0x006413e0: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006413e4: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006413e8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006413ec: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006413f0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006413f4: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006413f8: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006413fc: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00641400: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00641404: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00641408: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064140c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00641410: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00641414: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00641418: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064141c: mtc1 $v0, $f13
    a1 = 0x2050;                                                // 0x00641420: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x00641424: jal 0x5a4bf0
    FPU_F12 = FPU_F20;                                          // 0x00641428: mov.s $f12, $f20
    func_0055efb0();  // 55efb0                                 // 0x0064142c: jal 0x55efb0
    a0 = s1;                                                    // 0x00641430: move $a0, $s1
    goto label_0x64177c;                                        // 0x00641434: b 0x64177c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00641438: ld $ra, 0x30($sp)
label_0x64143c:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0064143c: lbu $v1, 9($s1)
    v0 = 8;                                                     // 0x00641440: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x641468;                          // 0x00641444: beq $v1, $v0, 0x641468
    v0 = 7;                                                     // 0x00641448: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x641468;                          // 0x0064144c: beq $v1, $v0, 0x641468
    /* nop */                                                   // 0x00641450: nop 
    v0 = 6;                                                     // 0x00641454: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x641468;                          // 0x00641458: beq $v1, $v0, 0x641468
    /* nop */                                                   // 0x0064145c: nop 
    goto label_0x641478;                                        // 0x00641460: b 0x641478
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00641464: lbu $v1, 9($s1)
label_0x641468:
    v0 = *(int32_t*)((s1) + 0xbbc);                             // 0x00641468: lw $v0, 0xbbc($s1)
    v0 = v0 | 0x100;                                            // 0x0064146c: ori $v0, $v0, 0x100
    *(uint32_t*)((s1) + 0xbbc) = v0;                            // 0x00641470: sw $v0, 0xbbc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00641474: lbu $v1, 9($s1)
label_0x641478:
    v0 = 8;                                                     // 0x00641478: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x6414bc;                          // 0x0064147c: beq $v1, $v0, 0x6414bc
    a0 = s1;                                                    // 0x00641480: move $a0, $s1
    v0 = 7;                                                     // 0x00641484: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x6414a4;                          // 0x00641488: beq $v1, $v0, 0x6414a4
    a0 = s1;                                                    // 0x0064148c: move $a0, $s1
    v0 = 6;                                                     // 0x00641490: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6414d4;                          // 0x00641494: beq $v1, $v0, 0x6414d4
    a0 = s1;                                                    // 0x00641498: move $a0, $s1
    goto label_0x6414d0;                                        // 0x0064149c: b 0x6414d0
    /* nop */                                                   // 0x006414a0: nop 
label_0x6414a4:
    func_00632da0();  // 632da0                                 // 0x006414a4: jal 0x632da0
    /* nop */                                                   // 0x006414a8: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006414ac: lh $v1, 0x92($s1)
    v0 = v1 - v0;                                               // 0x006414b0: subu $v0, $v1, $v0
    goto label_0x6414d0;                                        // 0x006414b4: b 0x6414d0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006414b8: sh $v0, 0x92($s1)
label_0x6414bc:
    func_00632da0();  // 632da0                                 // 0x006414bc: jal 0x632da0
    /* nop */                                                   // 0x006414c0: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006414c4: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x006414c8: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006414cc: sh $v0, 0x92($s1)
label_0x6414d0:
    a0 = s1;                                                    // 0x006414d0: move $a0, $s1
label_0x6414d4:
    func_0063a8e0();  // 63a8e0                                 // 0x006414d4: jal 0x63a8e0
    a1 = sp + 0x40;                                             // 0x006414d8: addiu $a1, $sp, 0x40
    s0 = v0 & 0xff;                                             // 0x006414dc: andi $s0, $v0, 0xff
    a0 = s1;                                                    // 0x006414e0: move $a0, $s1
    func_00640cd0();  // 640cd0                                 // 0x006414e4: jal 0x640cd0
    a1 = 2;                                                     // 0x006414e8: addiu $a1, $zero, 2
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006414ec: lbu $v1, 0xa($s1)
    v0 = 0xff;                                                  // 0x006414f0: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x64171c;                          // 0x006414f4: beq $v1, $v0, 0x64171c
    v0 = 2;                                                     // 0x006414f8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x641674;                          // 0x006414fc: beq $v1, $v0, 0x641674
    a0 = 1;                                                     // 0x00641500: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x6415ec;                          // 0x00641504: beq $v1, $a0, 0x6415ec
    v0 = s0 & 0xff;                                             // 0x00641508: andi $v0, $s0, 0xff
    if (v1 == 0) goto label_0x64151c;                           // 0x0064150c: beqz $v1, 0x64151c
    /* nop */                                                   // 0x00641510: nop 
    goto label_0x641720;                                        // 0x00641514: b 0x641720
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00641518: sb $zero, 0x54b($s1)
label_0x64151c:
    v1 = v1 + 1;                                                // 0x0064151c: addiu $v1, $v1, 1
    v0 = s0 & 0xff;                                             // 0x00641520: andi $v0, $s0, 0xff
    if (v0 == a0) goto label_0x641558;                          // 0x00641524: beq $v0, $a0, 0x641558
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00641528: sb $v1, 0xa($s1)
    v0 = *(uint8_t*)((s1) + 0x54b);                             // 0x0064152c: lbu $v0, 0x54b($s1)
    if (v0 == a0) goto label_0x641540;                          // 0x00641530: beq $v0, $a0, 0x641540
    /* nop */                                                   // 0x00641534: nop 
    goto label_0x64155c;                                        // 0x00641538: b 0x64155c
    v0 = 3;                                                     // 0x0064153c: addiu $v0, $zero, 3
label_0x641540:
    func_00640f60();  // 640f60                                 // 0x00641540: jal 0x640f60
    a0 = s1;                                                    // 0x00641544: move $a0, $s1
    a0 = s1;                                                    // 0x00641548: move $a0, $s1
    func_005a7ec0();  // 5a7ec0                                 // 0x0064154c: jal 0x5a7ec0
    a1 = 0x2005;                                                // 0x00641550: addiu $a1, $zero, 0x2005
    FPU_F20 = FPU_F0;                                           // 0x00641554: mov.s $f20, $f0
label_0x641558:
    v0 = 3;                                                     // 0x00641558: addiu $v0, $zero, 3
label_0x64155c:
    v1 = 2;                                                     // 0x0064155c: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00641560: sb $v0, 0x54b($s1)
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x00641564: sb $v1, 0xd14($s1)
    v0 = 0x2005;                                                // 0x00641568: addiu $v0, $zero, 0x2005
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x0064156c: lh $v1, 0x520($s1)
    if (v1 == v0) goto label_0x641770;                          // 0x00641570: beq $v1, $v0, 0x641770
    a0 = s1;                                                    // 0x00641574: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00641578: lbu $v0, 0xbb0($s1)
    if (v0 != 0) goto label_0x6415d0;                           // 0x0064157c: bnez $v0, 0x6415d0
    v0 = 0x4120 << 16;                                          // 0x00641580: lui $v0, 0x4120
    v0 = 0x2003;                                                // 0x00641584: addiu $v0, $zero, 0x2003
    if (v1 == v0) goto label_0x6415cc;                          // 0x00641588: beq $v1, $v0, 0x6415cc
    v0 = 0x3f80 << 16;                                          // 0x0064158c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00641590: mtc1 $v0, $f0
    /* nop */                                                   // 0x00641594: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00641598: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x6415cc;                         // 0x0064159c: bc1f 0x6415cc
    a0 = s1;                                                    // 0x006415a0: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x006415a4: jal 0x55eff0
    /* nop */                                                   // 0x006415a8: nop 
    v0 = 0xc120 << 16;                                          // 0x006415ac: lui $v0, 0xc120
    a0 = s1;                                                    // 0x006415b0: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006415b4: mtc1 $v0, $f13
    a1 = 0x2005;                                                // 0x006415b8: addiu $a1, $zero, 0x2005
    func_005a4bf0();  // 5a4bf0                                 // 0x006415bc: jal 0x5a4bf0
    FPU_F12 = FPU_F20;                                          // 0x006415c0: mov.s $f12, $f20
    goto label_0x64176c;                                        // 0x006415c4: b 0x64176c
    /* nop */                                                   // 0x006415c8: nop 
label_0x6415cc:
    v0 = 0x4120 << 16;                                          // 0x006415cc: lui $v0, 0x4120
label_0x6415d0:
    a0 = s1;                                                    // 0x006415d0: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006415d4: mtc1 $v0, $f13
    a1 = 0x2005;                                                // 0x006415d8: addiu $a1, $zero, 0x2005
    func_005a4bf0();  // 5a4bf0                                 // 0x006415dc: jal 0x5a4bf0
    FPU_F12 = FPU_F20;                                          // 0x006415e0: mov.s $f12, $f20
    goto label_0x64176c;                                        // 0x006415e4: b 0x64176c
    /* nop */                                                   // 0x006415e8: nop 
label_0x6415ec:
    if (v0 == a0) goto label_0x641614;                          // 0x006415ec: beq $v0, $a0, 0x641614
    /* nop */                                                   // 0x006415f0: nop 
    v0 = *(int16_t*)((s1) + 0x520);                             // 0x006415f4: lh $v0, 0x520($s1)
    a1 = 0x2005;                                                // 0x006415f8: addiu $a1, $zero, 0x2005
    if (v0 == a1) goto label_0x641614;                          // 0x006415fc: beq $v0, $a1, 0x641614
    v0 = 0x4120 << 16;                                          // 0x00641600: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641604: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641608: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064160c: jal 0x5a4bf0
    a0 = s1;                                                    // 0x00641610: move $a0, $s1
label_0x641614:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00641614: lbu $a0, 0xa($s1)
    v1 = 3;                                                     // 0x00641618: addiu $v1, $zero, 3
    v0 = 2;                                                     // 0x0064161c: addiu $v0, $zero, 2
    a0 = a0 + 1;                                                // 0x00641620: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x00641624: sb $a0, 0xa($s1)
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x00641628: sb $v1, 0x54b($s1)
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x0064162c: sb $v0, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00641630: lbu $v0, 9($s1)
    v0 = v0 + -3;                                               // 0x00641634: addi $v0, $v0, -3
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x00641638: sltiu $at, $v0, 6
    if (at == 0) goto label_0x64166c;                           // 0x0064163c: beqz $at, 0x64166c
    a0 = s1;                                                    // 0x00641640: move $a0, $s1
    v1 = 0x75 << 16;                                            // 0x00641644: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00641648: sll $v0, $v0, 2
    v1 = 0x00753400;  // v1 + 0x3400                            // 0x0064164c: addiu $v1, $v1, 0x3400
    v0 = v0 + v1;                                               // 0x00641650: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00641654: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00641658: jr $v0
    /* nop */                                                   // 0x0064165c: nop 
label_0x641660:
    func_0063b170();  // 63b170                                 // 0x00641660: jal 0x63b170
    a0 = s1;                                                    // 0x00641664: move $a0, $s1
    a0 = s1;                                                    // 0x00641668: move $a0, $s1
label_0x64166c:
    func_0055efb0();  // 55efb0                                 // 0x0064166c: jal 0x55efb0
    /* nop */                                                   // 0x00641670: nop 
label_0x641674:
    v0 = 0x3f80 << 16;                                          // 0x00641674: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x00641678: sw $v0, 0xbc0($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0064167c: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x20;                                             // 0x00641680: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x64169c;                           // 0x00641684: beqz $v0, 0x64169c
    /* nop */                                                   // 0x00641688: nop 
    FPU_F1 = *(float*)((s1) + 0xbc0);  // Load float            // 0x0064168c: lwc1 $f1, 0xbc0($s1)
    FPU_F0 = *(float*)((gp) + -0x7e70);  // Load float          // 0x00641690: lwc1 $f0, -0x7e70($gp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00641694: mul.s $f0, $f1, $f0
    *(float*)((s1) + 0xbc0) = FPU_F0;  // Store float           // 0x00641698: swc1 $f0, 0xbc0($s1)
label_0x64169c:
    FPU_F1 = *(float*)((s1) + 0xbc0);  // Load float            // 0x0064169c: lwc1 $f1, 0xbc0($s1)
    FPU_F0 = *(float*)((s1) + 0xbd8);  // Load float            // 0x006416a0: lwc1 $f0, 0xbd8($s1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006416a4: mul.s $f0, $f1, $f0
    *(float*)((s1) + 0xbc0) = FPU_F0;  // Store float           // 0x006416a8: swc1 $f0, 0xbc0($s1)
    v0 = *(uint8_t*)((s1) + 0x188);                             // 0x006416ac: lbu $v0, 0x188($s1)
    if (v0 == 0) goto label_0x641700;                           // 0x006416b0: beqz $v0, 0x641700
    a0 = s1;                                                    // 0x006416b4: move $a0, $s1
    v1 = s0 & 0xff;                                             // 0x006416b8: andi $v1, $s0, 0xff
    v0 = 1;                                                     // 0x006416bc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6416fc;                          // 0x006416c0: beq $v1, $v0, 0x6416fc
    /* nop */                                                   // 0x006416c4: nop 
    v0 = *(uint8_t*)((s1) + 0xbb2);                             // 0x006416c8: lbu $v0, 0xbb2($s1)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006416cc: slti $at, $v0, 2
    if (at == 0) goto label_0x6416fc;                           // 0x006416d0: beqz $at, 0x6416fc
    /* nop */                                                   // 0x006416d4: nop 
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006416d8: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x184);  // Load float            // 0x006416dc: lwc1 $f0, 0x184($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006416e0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6416fc;                         // 0x006416e4: bc1f 0x6416fc
    /* nop */                                                   // 0x006416e8: nop 
    FPU_F1 = *(float*)((s1) + 0xbc0);  // Load float            // 0x006416ec: lwc1 $f1, 0xbc0($s1)
    FPU_F0 = *(float*)((gp) + -0x7eb8);  // Load float          // 0x006416f0: lwc1 $f0, -0x7eb8($gp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006416f4: mul.s $f0, $f1, $f0
    *(float*)((s1) + 0xbc0) = FPU_F0;  // Store float           // 0x006416f8: swc1 $f0, 0xbc0($s1)
label_0x6416fc:
    a0 = s1;                                                    // 0x006416fc: move $a0, $s1
label_0x641700:
    func_00640f60();  // 640f60                                 // 0x00641700: jal 0x640f60
    /* nop */                                                   // 0x00641704: nop 
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x00641708: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064170c: jal 0x55eb00
    a0 = s1;                                                    // 0x00641710: move $a0, $s1
    goto label_0x64176c;                                        // 0x00641714: b 0x64176c
    /* nop */                                                   // 0x00641718: nop 
label_0x64171c:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064171c: sb $zero, 0x54b($s1)
label_0x641720:
    v1 = -2;                                                    // 0x00641720: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00641724: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00641728: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064172c: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00641730: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00641734: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00641738: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064173c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00641740: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00641744: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00641748: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0064174c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00641750: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00641754: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00641758: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064175c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00641760: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00641764: jal 0x55efb0
    a0 = s1;                                                    // 0x00641768: move $a0, $s1
label_0x64176c:
    a0 = s1;                                                    // 0x0064176c: move $a0, $s1
label_0x641770:
    func_005a81f0();  // 5a81f0                                 // 0x00641770: jal 0x5a81f0
    /* nop */                                                   // 0x00641774: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00641778: ld $ra, 0x30($sp)
label_0x64177c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0064177c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00641780: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00641784: lq $s0, 0x10($sp)
    return;                                                     // 0x00641788: jr $ra
    sp = sp + 0x50;                                             // 0x0064178c: addiu $sp, $sp, 0x50
}