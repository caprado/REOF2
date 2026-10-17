void func_005fa3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fa3f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fa3f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fa3f8: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0x24);                              // 0x005fa3fc: lw $a2, 0x24($a0)
    if (a2 == 0) goto label_0x5fa59c;                           // 0x005fa400: beqz $a2, 0x5fa59c
    s0 = a0;                                                    // 0x005fa404: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x005fa408: lbu $a1, 0xa($s0)
    v1 = 0xd;                                                   // 0x005fa40c: addiu $v1, $zero, 0xd
    if (a1 == v1) goto label_0x5fa594;                          // 0x005fa410: beq $a1, $v1, 0x5fa594
    v1 = 0xc;                                                   // 0x005fa414: addiu $v1, $zero, 0xc
    if (a1 == v1) goto label_0x5fa594;                          // 0x005fa418: beq $a1, $v1, 0x5fa594
    /* nop */                                                   // 0x005fa41c: nop 
    v1 = 2;                                                     // 0x005fa420: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5fa508;                          // 0x005fa424: beq $a1, $v1, 0x5fa508
    v1 = 1;                                                     // 0x005fa428: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5fa488;                          // 0x005fa42c: beq $a1, $v1, 0x5fa488
    /* nop */                                                   // 0x005fa430: nop 
    if (a1 == 0) goto label_0x5fa444;                           // 0x005fa434: beqz $a1, 0x5fa444
    /* nop */                                                   // 0x005fa438: nop 
    goto label_0x5fa5a0;                                        // 0x005fa43c: b 0x5fa5a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fa440: ld $ra, 0x10($sp)
label_0x5fa444:
    v0 = a1 + 1;                                                // 0x005fa444: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fa448: sb $v0, 0xa($s0)
    v0 = *(int32_t*)((a2) + 0x34);                              // 0x005fa44c: lw $v0, 0x34($a2)
    v0 = *(int32_t*)((v0) + 0x82c);                             // 0x005fa450: lw $v0, 0x82c($v0)
    func_005feb20();  // 5feb20                                 // 0x005fa454: jal 0x5feb20
    a1 = v0 + 0x30;                                             // 0x005fa458: addiu $a1, $v0, 0x30
    func_0055efb0();  // 55efb0                                 // 0x005fa45c: jal 0x55efb0
    a0 = s0;                                                    // 0x005fa460: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005fa464: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005fa468: move $a0, $s0
    a1 = 6;                                                     // 0x005fa46c: addiu $a1, $zero, 6
    a2 = 1;                                                     // 0x005fa470: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x005fa474: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005fa478: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005fa47c: sb $v0, 0x115($s0)
    goto label_0x5fa59c;                                        // 0x005fa480: b 0x5fa59c
    /* nop */                                                   // 0x005fa484: nop 
label_0x5fa488:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005fa488: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005fa48c: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x005fa490: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x005fa494: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005fa498: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005fa49c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fa4a0: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005fa4a4: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005fa4a8: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fa4ac: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fa4b0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fa4d0;                           // 0x005fa4b4: blez $v1, 0x5fa4d0
    a0 = s0;                                                    // 0x005fa4b8: move $a0, $s0
    a1 = 1;                                                     // 0x005fa4bc: addiu $a1, $zero, 1
    func_005fc950();  // 5fc950                                 // 0x005fa4c0: jal 0x5fc950
    a2 = 0xa;                                                   // 0x005fa4c4: addiu $a2, $zero, 0xa
    v1 = 2;                                                     // 0x005fa4c8: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005fa4cc: sb $v1, 0xa($s0)
label_0x5fa4d0:
    FPU_F14 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005fa4d0: lwc1 $f14, 0xc5c($s0)
    v1 = 0x3f80 << 16;                                          // 0x005fa4d4: lui $v1, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x005fa4d8: mtc1 $v1, $f12
    /* nop */                                                   // 0x005fa4dc: nop 
    FPU_cond = (FPU_F12 == FPU_F14);                            // 0x005fa4e0: c.eq.s $f12, $f14
    if (FPU_cond) goto label_0x5fa59c;                          // 0x005fa4e4: bc1t 0x5fa59c
    /* nop */                                                   // 0x005fa4e8: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005fa4ec: lw $v0, 0x34($s0)
    FPU_F13 = FPU_F12;                                          // 0x005fa4f0: mov.s $f13, $f12
    v0 = *(int32_t*)((v0) + 0x890);                             // 0x005fa4f4: lw $v0, 0x890($v0)
    func_0018fd90();  // 18fd90                                 // 0x005fa4f8: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x005fa4fc: addiu $a0, $v0, 0x40
    goto label_0x5fa59c;                                        // 0x005fa500: b 0x5fa59c
    /* nop */                                                   // 0x005fa504: nop 
label_0x5fa508:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005fa508: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005fa50c: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x005fa510: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x005fa514: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005fa518: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005fa51c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fa520: addu $v0, $v0, $v1
    func_005feeb0();  // 5feeb0                                 // 0x005fa524: jal 0x5feeb0
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005fa528: lwc1 $f12, 0($v0)
    v1 = v0 & 0xff;                                             // 0x005fa52c: andi $v1, $v0, 0xff
    if (v1 <= 0) goto label_0x5fa55c;                           // 0x005fa530: blez $v1, 0x5fa55c
    /* nop */                                                   // 0x005fa534: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005fa538: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005fa53c: move $a0, $s0
    a1 = 1;                                                     // 0x005fa540: addiu $a1, $zero, 1
    a2 = 0xa;                                                   // 0x005fa544: addiu $a2, $zero, 0xa
    v0 = v0 | 1;                                                // 0x005fa548: ori $v0, $v0, 1
    func_005fc950();  // 5fc950                                 // 0x005fa54c: jal 0x5fc950
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005fa550: sb $v0, 0x115($s0)
    v1 = 2;                                                     // 0x005fa554: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005fa558: sb $v1, 0xa($s0)
label_0x5fa55c:
    FPU_F14 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005fa55c: lwc1 $f14, 0xc5c($s0)
    v1 = 0x3f80 << 16;                                          // 0x005fa560: lui $v1, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x005fa564: mtc1 $v1, $f12
    /* nop */                                                   // 0x005fa568: nop 
    FPU_cond = (FPU_F12 == FPU_F14);                            // 0x005fa56c: c.eq.s $f12, $f14
    if (FPU_cond) goto label_0x5fa59c;                          // 0x005fa570: bc1t 0x5fa59c
    /* nop */                                                   // 0x005fa574: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005fa578: lw $v0, 0x34($s0)
    FPU_F13 = FPU_F12;                                          // 0x005fa57c: mov.s $f13, $f12
    v0 = *(int32_t*)((v0) + 0x890);                             // 0x005fa580: lw $v0, 0x890($v0)
    func_0018fd90();  // 18fd90                                 // 0x005fa584: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x005fa588: addiu $a0, $v0, 0x40
    goto label_0x5fa59c;                                        // 0x005fa58c: b 0x5fa59c
    /* nop */                                                   // 0x005fa590: nop 
label_0x5fa594:
    func_005ff150();  // 5ff150                                 // 0x005fa594: jal 0x5ff150
    a0 = s0;                                                    // 0x005fa598: move $a0, $s0
label_0x5fa59c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fa59c: ld $ra, 0x10($sp)
label_0x5fa5a0:
    s0 = *(vec128_t*)(sp);                                      // 0x005fa5a0: lq $s0, 0($sp)
    return;                                                     // 0x005fa5a4: jr $ra
    sp = sp + 0x20;                                             // 0x005fa5a8: addiu $sp, $sp, 0x20
}