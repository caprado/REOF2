void func_00656530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00656530: addiu $sp, $sp, -0x30
    v1 = 3;                                                     // 0x00656534: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00656538: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065653c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00656540: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x656780;                          // 0x00656544: beq $a1, $v1, 0x656780
    s0 = a0;                                                    // 0x00656548: move $s0, $a0
    v1 = 2;                                                     // 0x0065654c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x656750;                          // 0x00656550: beq $a1, $v1, 0x656750
    v1 = 1;                                                     // 0x00656554: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6566a0;                          // 0x00656558: beq $a1, $v1, 0x6566a0
    /* nop */                                                   // 0x0065655c: nop 
    if (a1 == 0) goto label_0x656570;                           // 0x00656560: beqz $a1, 0x656570
    /* nop */                                                   // 0x00656564: nop 
    goto label_0x6567ac;                                        // 0x00656568: b 0x6567ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065656c: ld $ra, 0x10($sp)
label_0x656570:
    v0 = a1 + 1;                                                // 0x00656570: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00656574: mtc1 $zero, $f12
    a1 = 6;                                                     // 0x00656578: addiu $a1, $zero, 6
    func_00659ea0();  // 659ea0                                 // 0x0065657c: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00656580: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00656584: jal 0x55efb0
    a0 = s0;                                                    // 0x00656588: move $a0, $s0
    v1 = sp + 0x20;                                             // 0x0065658c: addiu $v1, $sp, 0x20
    if (v1 == 0) goto label_0x6565b4;                           // 0x00656590: beqz $v1, 0x6565b4
    v0 = 0xc;                                                   // 0x00656594: addiu $v0, $zero, 0xc
label_0x656598:
    *(uint8_t*)(v1) = 0;                                        // 0x00656598: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0065659c: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x006565a0: addiu $v1, $v1, 1
    /* nop */                                                   // 0x006565a4: nop 
    /* nop */                                                   // 0x006565a8: nop 
    if (v0 != 0) goto label_0x656598;                           // 0x006565ac: bnez $v0, 0x656598
    /* nop */                                                   // 0x006565b0: nop 
label_0x6565b4:
    v0 = 0x3f80 << 16;                                          // 0x006565b4: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xc5c) = v0;                            // 0x006565b8: sw $v0, 0xc5c($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006565bc: lh $v1, 0xe($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x006565c0: lwc1 $f0, 0x1ec($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006565c4: lbu $v0, -0x5f20($gp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006565c8: mtc1 $v1, $f1
    /* nop */                                                   // 0x006565cc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006565d0: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006565d4: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x006565d8: nop 
    /* nop */                                                   // 0x006565dc: nop 
    if (v0 < 0) goto label_0x6565f4;                            // 0x006565e0: bltz $v0, 0x6565f4
    /* nop */                                                   // 0x006565e4: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006565e8: mtc1 $v0, $f0
    goto label_0x656610;                                        // 0x006565ec: b 0x656610
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006565f0: cvt.s.w $f0, $f0
label_0x6565f4:
    v1 = (unsigned)v0 >> 1;                                     // 0x006565f4: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x006565f8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006565fc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00656600: mtc1 $v1, $f0
    /* nop */                                                   // 0x00656604: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00656608: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0065660c: add.s $f0, $f0, $f0
label_0x656610:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00656610: mul.s $f0, $f0, $f1
    v0 = 0x4780 << 16;                                          // 0x00656614: lui $v0, 0x4780
    a0 = sp + 0x20;                                             // 0x00656618: addiu $a0, $sp, 0x20
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x0065661c: swc1 $f0, 0x28($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00656620: mtc1 $v0, $f0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00656624: lh $v1, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00656628: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0065662c: lbu $v0, 0xb($s0)
    v0 = v0 << 0xe;                                             // 0x00656630: sll $v0, $v0, 0xe
    v0 = v1 + v0;                                               // 0x00656634: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00656638: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065663c: mtc1 $v0, $f2
    /* nop */                                                   // 0x00656640: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00656644: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00656648: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065664c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00656650: nop 
    /* nop */                                                   // 0x00656654: nop 
    func_00191970();  // 191970                                 // 0x00656658: jal 0x191970
    /* nop */                                                   // 0x0065665c: nop 
    v0 = sp + 0x20;                                             // 0x00656660: addiu $v0, $sp, 0x20
    a0 = s0;                                                    // 0x00656664: move $a0, $s0
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00656668: lwc1 $f2, 0($v0)
    a1 = 0xa;                                                   // 0x0065666c: addiu $a1, $zero, 0xa
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00656670: lwc1 $f1, 4($v0)
    a2 = 1;                                                     // 0x00656674: addiu $a2, $zero, 1
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00656678: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x0065667c: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x00656680: swc1 $f1, 0xd1c($s0)
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x00656684: swc1 $f0, 0xd20($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00656688: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x0065668c: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00656690: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00656694: sb $v0, 0x115($s0)
    goto label_0x6567a8;                                        // 0x00656698: b 0x6567a8
    /* nop */                                                   // 0x0065669c: nop 
label_0x6566a0:
    a0 = s0 + 0x38;                                             // 0x006566a0: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006566a4: sb $v1, 0xbbd($s0)
    a1 = a0;                                                    // 0x006566a8: move $a1, $a0
    func_003434f0();  // 3434f0                                 // 0x006566ac: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x006566b0: addiu $a2, $s0, 0xd18
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x006566b4: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x006566b8: jal 0x55eb00
    a0 = s0;                                                    // 0x006566bc: move $a0, $s0
    func_0065b0a0();  // 65b0a0                                 // 0x006566c0: jal 0x65b0a0
    a0 = s0;                                                    // 0x006566c4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006566c8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006566cc: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x6566fc;                           // 0x006566d0: beqz $v1, 0x6566fc
    a0 = s0;                                                    // 0x006566d4: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006566d8: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x006566dc: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006566e0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6566fc;                          // 0x006566e4: bc1t 0x6566fc
    /* nop */                                                   // 0x006566e8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006566ec: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006566f0: addiu $v1, $v1, 1
    goto label_0x6567a8;                                        // 0x006566f4: b 0x6567a8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006566f8: sb $v1, 0xa($s0)
label_0x6566fc:
    func_0057caf0();  // 57caf0                                 // 0x006566fc: jal 0x57caf0
    /* nop */                                                   // 0x00656700: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656704: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00656708: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x6567a8;                           // 0x0065670c: beqz $v1, 0x6567a8
    a0 = s0;                                                    // 0x00656710: move $a0, $s0
    func_0065a100();  // 65a100                                 // 0x00656714: jal 0x65a100
    /* nop */                                                   // 0x00656718: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0065671c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00656720: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x6567a8;                           // 0x00656724: beqz $v1, 0x6567a8
    /* nop */                                                   // 0x00656728: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0065672c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00656730: move $a0, $s0
    a1 = 2;                                                     // 0x00656734: addiu $a1, $zero, 2
    a2 = 1;                                                     // 0x00656738: addiu $a2, $zero, 1
    v0 = v0 | 1;                                                // 0x0065673c: ori $v0, $v0, 1
    func_006590a0();  // 6590a0                                 // 0x00656740: jal 0x6590a0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00656744: sb $v0, 0x115($s0)
    goto label_0x6567a8;                                        // 0x00656748: b 0x6567a8
    /* nop */                                                   // 0x0065674c: nop 
label_0x656750:
    v0 = a1 + 1;                                                // 0x00656750: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00656754: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00656758: mtc1 $zero, $f12
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0065675c: lwc1 $f0, 0x170($s0)
    a1 = 8;                                                     // 0x00656760: addiu $a1, $zero, 8
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00656764: swc1 $f0, 0x3c($s0)
    func_00659ea0();  // 659ea0                                 // 0x00656768: jal 0x659ea0
    *(float*)((s0) + 0x48) = FPU_F0;  // Store float            // 0x0065676c: swc1 $f0, 0x48($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x00656770: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x00656774: ori $v1, $v1, 1
    goto label_0x6567a8;                                        // 0x00656778: b 0x6567a8
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0065677c: sb $v1, 0x115($s0)
label_0x656780:
    v0 = 0x3f80 << 16;                                          // 0x00656780: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00656784: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00656788: jal 0x55eb00
    /* nop */                                                   // 0x0065678c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656790: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00656794: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6567a8;                           // 0x00656798: blez $v1, 0x6567a8
    a0 = s0;                                                    // 0x0065679c: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x006567a0: jal 0x658c20
    /* nop */                                                   // 0x006567a4: nop 
label_0x6567a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006567a8: ld $ra, 0x10($sp)
label_0x6567ac:
    s0 = *(vec128_t*)(sp);                                      // 0x006567ac: lq $s0, 0($sp)
    return;                                                     // 0x006567b0: jr $ra
    sp = sp + 0x30;                                             // 0x006567b4: addiu $sp, $sp, 0x30
}