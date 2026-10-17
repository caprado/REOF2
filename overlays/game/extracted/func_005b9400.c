void func_005b9400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b9400: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005b9404: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b9408: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005b940c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005b9410: sq $s0, 0($sp)
    a2 = 0xff;                                                  // 0x005b9414: addiu $a2, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005b9418: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005b941c: sb $a1, 0xbbd($a0)
    v1 = 3;                                                     // 0x005b9420: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x005b9424: sb $a2, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005b9428: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x201;                                            // 0x005b942c: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005b9430: sw $a2, 0xcb0($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005b9434: lw $a2, 0xcb0($a0)
    a2 = a2 | 8;                                                // 0x005b9438: ori $a2, $a2, 8
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005b943c: sw $a2, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005b9440: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5b95ec;                          // 0x005b9444: beq $a2, $v1, 0x5b95ec
    s0 = a0;                                                    // 0x005b9448: move $s0, $a0
    v1 = 2;                                                     // 0x005b944c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5b9530;                          // 0x005b9450: beq $a2, $v1, 0x5b9530
    /* nop */                                                   // 0x005b9454: nop 
    if (a2 == a1) goto label_0x5b9490;                          // 0x005b9458: beq $a2, $a1, 0x5b9490
    /* nop */                                                   // 0x005b945c: nop 
    if (a2 == 0) goto label_0x5b9470;                           // 0x005b9460: beqz $a2, 0x5b9470
    /* nop */                                                   // 0x005b9464: nop 
    goto label_0x5b9628;                                        // 0x005b9468: b 0x5b9628
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b946c: ld $ra, 0x10($sp)
label_0x5b9470:
    v0 = a2 + 1;                                                // 0x005b9470: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x005b9474: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b9478: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b947c: mtc1 $zero, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b9480: jal 0x5b9fc0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b9484: sb $zero, 1($s0)
    goto label_0x5b9624;                                        // 0x005b9488: b 0x5b9624
    /* nop */                                                   // 0x005b948c: nop 
label_0x5b9490:
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x005b9490: sb $a1, 0xc9e($s0)
    v0 = 0x76 << 16;                                            // 0x005b9494: lui $v0, 0x76
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b9498: sb $zero, 1($s0)
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x005b949c: addiu $v0, $v0, 0x65e
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005b94a0: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x005b94a4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b94a8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005b94ac: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005b94b0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005b94b4: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x5b951c;                           // 0x005b94b8: beqz $v0, 0x5b951c
    /* nop */                                                   // 0x005b94bc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b94c0: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x005b94c4: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x005b94c8: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x005b94cc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b94d0: sb $v0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005b94d4: lbu $a2, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b94d8: lbu $v0, -0x5f20($gp)
    a0 = a2 << 1;                                               // 0x005b94dc: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x005b94e0: addu $a0, $a0, $a2
    a0 = a0 << 5;                                               // 0x005b94e4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005b94e8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005b94ec: lbu $v1, 0($v1)
    a0 = (int64_t)v1 << 0x30;                                   // 0x005b94f0: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b94f4: dsra32 $a0, $a0, 0x10
    v1 = a0 << 4;                                               // 0x005b94f8: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005b94fc: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005b9500: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b9504: div $zero, $v1, $v0
    /* nop */                                                   // 0x005b9508: nop 
    /* nop */                                                   // 0x005b950c: nop 
    v0 = lo;                                                    // 0x005b9510: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005b9514: sh $v0, 0xe($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005b9518: sb $a1, 1($s0)
label_0x5b951c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b951c: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b9520: jal 0x55eb00
    a0 = s0;                                                    // 0x005b9524: move $a0, $s0
    goto label_0x5b9624;                                        // 0x005b9528: b 0x5b9624
    /* nop */                                                   // 0x005b952c: nop 
label_0x5b9530:
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x005b9530: sb $a1, 0xc9e($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005b9534: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005b9538: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b953c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b9540: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b9544: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b9624;                            // 0x005b9548: bgtz $v1, 0x5b9624
    /* nop */                                                   // 0x005b954c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005b9550: lbu $v1, 0xa($s0)
    a2 = 0x49 << 16;                                            // 0x005b9554: lui $a2, 0x49
    v0 = 0xa;                                                   // 0x005b9558: addiu $v0, $zero, 0xa
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x005b955c: addiu $a2, $a2, -0x10
    v1 = v1 + 1;                                                // 0x005b9560: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005b9564: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005b9568: sb $a1, 1($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005b956c: sh $v0, 0xe($s0)
    a0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x005b9570: lbu $a0, 0xbc9($s0)
    v1 = a0 >> 5;                                               // 0x005b9574: sra $v1, $a0, 5
    v0 = a0 & 0x1f;                                             // 0x005b9578: andi $v0, $a0, 0x1f
    a3 = v1 << 2;                                               // 0x005b957c: sll $a3, $v1, 2
    v1 = a1 << v0;                                              // 0x005b9580: sllv $v1, $a1, $v0
    v0 = a2 + a3;                                               // 0x005b9584: addu $v0, $a2, $a3
    v0 = *(int32_t*)(v0);                                       // 0x005b9588: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x005b958c: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x5b95a4;                           // 0x005b9590: bnez $v0, 0x5b95a4
    v0 = 0x41a0 << 16;                                          // 0x005b9594: lui $v0, 0x41a0
    func_005433f0();  // 5433f0                                 // 0x005b9598: jal 0x5433f0
    /* nop */                                                   // 0x005b959c: nop 
    v0 = 0x41a0 << 16;                                          // 0x005b95a0: lui $v0, 0x41a0
label_0x5b95a4:
    a0 = s0;                                                    // 0x005b95a4: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b95a8: mtc1 $v0, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b95ac: jal 0x5b9fc0
    a1 = 7;                                                     // 0x005b95b0: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005b95b4: jal 0x55efb0
    a0 = s0;                                                    // 0x005b95b8: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x005b95bc: addiu $a0, $s0, 0x38
    a1 = -1;                                                    // 0x005b95c0: addiu $a1, $zero, -1
    func_00610370();  // 610370                                 // 0x005b95c4: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005b95c8: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x005b95cc: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x005b95d0: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x005b95d4: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x005b95d8: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005b95dc: jal 0x57b350
    a1 = 0x1e;                                                  // 0x005b95e0: addiu $a1, $zero, 0x1e
    goto label_0x5b9624;                                        // 0x005b95e4: b 0x5b9624
    /* nop */                                                   // 0x005b95e8: nop 
label_0x5b95ec:
    v0 = 0x3f80 << 16;                                          // 0x005b95ec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b95f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b95f4: jal 0x55eb00
    /* nop */                                                   // 0x005b95f8: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005b95fc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005b9600: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b9604: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b9608: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b960c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b9624;                            // 0x005b9610: bgtz $v1, 0x5b9624
    a0 = s0;                                                    // 0x005b9614: move $a0, $s0
    a1 = 1;                                                     // 0x005b9618: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b961c: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b9620: addiu $a2, $zero, 8
label_0x5b9624:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b9624: ld $ra, 0x10($sp)
label_0x5b9628:
    s0 = *(vec128_t*)(sp);                                      // 0x005b9628: lq $s0, 0($sp)
    return;                                                     // 0x005b962c: jr $ra
    sp = sp + 0x20;                                             // 0x005b9630: addiu $sp, $sp, 0x20
}