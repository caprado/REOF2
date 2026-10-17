void func_006d54b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d54b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d54b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006d54b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d54bc: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006d54c0: move $s1, $a0
    func_006d4bb0();  // 6d4bb0                                 // 0x006d54c4: jal 0x6d4bb0
    *(vec128_t*)(sp) = s0;                                      // 0x006d54c8: sq $s0, 0($sp)
    v0 = v0 & 0xff;                                             // 0x006d54cc: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6d54e0;                           // 0x006d54d0: bnez $v0, 0x6d54e0
    /* nop */                                                   // 0x006d54d4: nop 
    goto label_0x6d5728;                                        // 0x006d54d8: b 0x6d5728
    v0 = 0;                                                     // 0x006d54dc: move $v0, $zero
label_0x6d54e0:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d54e0: lbu $v0, -0x5f20($gp)
    v1 = 0x12c;                                                 // 0x006d54e4: addiu $v1, $zero, 0x12c
    a0 = *(int16_t*)((s1) + 0xd68);                             // 0x006d54e8: lh $a0, 0xd68($s1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d54ec: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d54f0: nop 
    /* nop */                                                   // 0x006d54f4: nop 
    v0 = lo;                                                    // 0x006d54f8: mflo $v0
    at = (a0 < v0) ? 1 : 0;                                     // 0x006d54fc: slt $at, $a0, $v0
    if (at == 0) goto label_0x6d5510;                           // 0x006d5500: beqz $at, 0x6d5510
    v0 = 0;                                                     // 0x006d5504: move $v0, $zero
    goto label_0x6d572c;                                        // 0x006d5508: b 0x6d572c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d550c: ld $ra, 0x30($sp)
label_0x6d5510:
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006d5510: lhu $a0, 0x1e2($s1)
    func_006d4dd0();  // 6d4dd0                                 // 0x006d5514: jal 0x6d4dd0
    a1 = s1 + 0x38;                                             // 0x006d5518: addiu $a1, $s1, 0x38
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006d551c: lhu $v1, 0x1e2($s1)
    a1 = (int64_t)v0 << 0x38;                                   // 0x006d5520: dsll32 $a1, $v0, 0x18
    v0 = 0x56;                                                  // 0x006d5524: addiu $v0, $zero, 0x56
    if (v1 == v0) goto label_0x6d5660;                          // 0x006d5528: beq $v1, $v0, 0x6d5660
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006d552c: dsra32 $a1, $a1, 0x18
    v0 = 0x50;                                                  // 0x006d5530: addiu $v0, $zero, 0x50
    if (v1 == v0) goto label_0x6d5550;                          // 0x006d5534: beq $v1, $v0, 0x6d5550
    s2 = (int64_t)a1 << 0x38;                                   // 0x006d5538: dsll32 $s2, $a1, 0x18
    v0 = 4;                                                     // 0x006d553c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6d5554;                          // 0x006d5540: beq $v1, $v0, 0x6d5554
    v0 = -1;                                                    // 0x006d5544: addiu $v0, $zero, -1
    goto label_0x6d5728;                                        // 0x006d5548: b 0x6d5728
    v0 = 0;                                                     // 0x006d554c: move $v0, $zero
label_0x6d5550:
    v0 = -1;                                                    // 0x006d5550: addiu $v0, $zero, -1
label_0x6d5554:
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006d5554: dsra32 $s2, $s2, 0x18
    if (s2 != v0) goto label_0x6d5594;                          // 0x006d5558: bne $s2, $v0, 0x6d5594
    v0 = s2 + 3;                                                // 0x006d555c: addiu $v0, $s2, 3
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d5560: lbu $a0, -0x5f20($gp)
    a1 = 0x3c;                                                  // 0x006d5564: addiu $a1, $zero, 0x3c
    v1 = *(int16_t*)((s1) + 0xd68);                             // 0x006d5568: lh $v1, 0xd68($s1)
    v0 = 0;                                                     // 0x006d556c: move $v0, $zero
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006d5570: div $zero, $a1, $a0
    /* nop */                                                   // 0x006d5574: nop 
    /* nop */                                                   // 0x006d5578: nop 
    a0 = lo;                                                    // 0x006d557c: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x006d5580: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006d5584: dsra32 $a0, $a0, 0x10
    v1 = v1 - a0;                                               // 0x006d5588: subu $v1, $v1, $a0
    goto label_0x6d5728;                                        // 0x006d558c: b 0x6d5728
    *(uint16_t*)((s1) + 0xd68) = v1;                            // 0x006d5590: sh $v1, 0xd68($s1)
label_0x6d5594:
    a0 = s1 + 0x38;                                             // 0x006d5594: addiu $a0, $s1, 0x38
    a1 = (int64_t)v0 << 0x38;                                   // 0x006d5598: dsll32 $a1, $v0, 0x18
    func_00610370();  // 610370                                 // 0x006d559c: jal 0x610370
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006d55a0: dsra32 $a1, $a1, 0x18
    s0 = (int64_t)v0 << 0x38;                                   // 0x006d55a4: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006d55a8: dsra32 $s0, $s0, 0x18
    v0 = -1;                                                    // 0x006d55ac: addiu $v0, $zero, -1
    if (s0 != v0) goto label_0x6d55ec;                          // 0x006d55b0: bne $s0, $v0, 0x6d55ec
    v1 = s2 + 3;                                                // 0x006d55b4: addiu $v1, $s2, 3
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d55b8: lbu $a0, -0x5f20($gp)
    a1 = 0x3c;                                                  // 0x006d55bc: addiu $a1, $zero, 0x3c
    v1 = *(int16_t*)((s1) + 0xd68);                             // 0x006d55c0: lh $v1, 0xd68($s1)
    v0 = 0;                                                     // 0x006d55c4: move $v0, $zero
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006d55c8: div $zero, $a1, $a0
    /* nop */                                                   // 0x006d55cc: nop 
    /* nop */                                                   // 0x006d55d0: nop 
    a0 = lo;                                                    // 0x006d55d4: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x006d55d8: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006d55dc: dsra32 $a0, $a0, 0x10
    v1 = v1 - a0;                                               // 0x006d55e0: subu $v1, $v1, $a0
    goto label_0x6d5728;                                        // 0x006d55e4: b 0x6d5728
    *(uint16_t*)((s1) + 0xd68) = v1;                            // 0x006d55e8: sh $v1, 0xd68($s1)
label_0x6d55ec:
    v0 = 3;                                                     // 0x006d55ec: addiu $v0, $zero, 3
    v1 = (int64_t)v1 << 0x38;                                   // 0x006d55f0: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006d55f4: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x6d5628;                          // 0x006d55f8: bne $v1, $v0, 0x6d5628
    /* nop */                                                   // 0x006d55fc: nop 
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d5600: lw $v0, -0x5e8c($gp)
    a0 = *(uint16_t*)((v0) + 0x1e2);                            // 0x006d5604: lhu $a0, 0x1e2($v0)
    func_006d4dd0();  // 6d4dd0                                 // 0x006d5608: jal 0x6d4dd0
    a1 = v0 + 0x38;                                             // 0x006d560c: addiu $a1, $v0, 0x38
    v1 = (int64_t)v0 << 0x38;                                   // 0x006d5610: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006d5614: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x006d5618: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6d5628;                          // 0x006d561c: bne $v1, $v0, 0x6d5628
    /* nop */                                                   // 0x006d5620: nop 
    s0 = 0x16;                                                  // 0x006d5624: addiu $s0, $zero, 0x16
label_0x6d5628:
    *(uint8_t*)((s1) + 0xcb7) = s0;                             // 0x006d5628: sb $s0, 0xcb7($s1)
    *(uint8_t*)((s1) + 0xd88) = s0;                             // 0x006d562c: sb $s0, 0xd88($s1)
    a1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006d5630: lbu $a1, 0xcb7($s1)
    func_00610320();  // 610320                                 // 0x006d5634: jal 0x610320
    a0 = s1 + 0xd2c;                                            // 0x006d5638: addiu $a0, $s1, 0xd2c
    a0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006d563c: lbu $a0, 0xcb7($s1)
    v1 = 0x75 << 16;                                            // 0x006d5640: lui $v1, 0x75
    v1 = 0x0074c9bc;  // v1 + -0x3644                           // 0x006d5644: addiu $v1, $v1, -0x3644
    v0 = 1;                                                     // 0x006d5648: addiu $v0, $zero, 1
    a0 = a0 << 1;                                               // 0x006d564c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006d5650: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006d5654: lh $v1, 0($v1)
    goto label_0x6d5728;                                        // 0x006d5658: b 0x6d5728
    *(uint16_t*)((s1) + 0xd64) = v1;                            // 0x006d565c: sh $v1, 0xd64($s1)
label_0x6d5660:
    v1 = (int64_t)a1 << 0x38;                                   // 0x006d5660: dsll32 $v1, $a1, 0x18
    v0 = -1;                                                    // 0x006d5664: addiu $v0, $zero, -1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006d5668: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x6d56a8;                          // 0x006d566c: bne $v1, $v0, 0x6d56a8
    a0 = s1 + 0x38;                                             // 0x006d5670: addiu $a0, $s1, 0x38
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d5674: lbu $a0, -0x5f20($gp)
    a1 = 0x3c;                                                  // 0x006d5678: addiu $a1, $zero, 0x3c
    v1 = *(int16_t*)((s1) + 0xd68);                             // 0x006d567c: lh $v1, 0xd68($s1)
    v0 = 0;                                                     // 0x006d5680: move $v0, $zero
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006d5684: div $zero, $a1, $a0
    /* nop */                                                   // 0x006d5688: nop 
    /* nop */                                                   // 0x006d568c: nop 
    a0 = lo;                                                    // 0x006d5690: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x006d5694: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006d5698: dsra32 $a0, $a0, 0x10
    v1 = v1 - a0;                                               // 0x006d569c: subu $v1, $v1, $a0
    goto label_0x6d5728;                                        // 0x006d56a0: b 0x6d5728
    *(uint16_t*)((s1) + 0xd68) = v1;                            // 0x006d56a4: sh $v1, 0xd68($s1)
label_0x6d56a8:
    func_00610370();  // 610370                                 // 0x006d56a8: jal 0x610370
    /* nop */                                                   // 0x006d56ac: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006d56b0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006d56b4: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x006d56b8: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x6d56f8;                          // 0x006d56bc: bne $v1, $v0, 0x6d56f8
    /* nop */                                                   // 0x006d56c0: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d56c4: lbu $a0, -0x5f20($gp)
    a1 = 0x3c;                                                  // 0x006d56c8: addiu $a1, $zero, 0x3c
    v1 = *(int16_t*)((s1) + 0xd68);                             // 0x006d56cc: lh $v1, 0xd68($s1)
    v0 = 0;                                                     // 0x006d56d0: move $v0, $zero
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006d56d4: div $zero, $a1, $a0
    /* nop */                                                   // 0x006d56d8: nop 
    /* nop */                                                   // 0x006d56dc: nop 
    a0 = lo;                                                    // 0x006d56e0: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x006d56e4: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006d56e8: dsra32 $a0, $a0, 0x10
    v1 = v1 - a0;                                               // 0x006d56ec: subu $v1, $v1, $a0
    goto label_0x6d5728;                                        // 0x006d56f0: b 0x6d5728
    *(uint16_t*)((s1) + 0xd68) = v1;                            // 0x006d56f4: sh $v1, 0xd68($s1)
label_0x6d56f8:
    *(uint8_t*)((s1) + 0xcb7) = v1;                             // 0x006d56f8: sb $v1, 0xcb7($s1)
    *(uint8_t*)((s1) + 0xd88) = v1;                             // 0x006d56fc: sb $v1, 0xd88($s1)
    a1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006d5700: lbu $a1, 0xcb7($s1)
    func_00610320();  // 610320                                 // 0x006d5704: jal 0x610320
    a0 = s1 + 0xd2c;                                            // 0x006d5708: addiu $a0, $s1, 0xd2c
    a0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006d570c: lbu $a0, 0xcb7($s1)
    v1 = 0x0024a310;  // gp-0x6de0                              // 0x006d5710: addiu $v1, $gp, -0x6de0
    v0 = 1;                                                     // 0x006d5714: addiu $v0, $zero, 1
    a0 = a0 << 1;                                               // 0x006d5718: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006d571c: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006d5720: lh $v1, 0($v1)
    *(uint16_t*)((s1) + 0xd64) = v1;                            // 0x006d5724: sh $v1, 0xd64($s1)
label_0x6d5728:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d5728: ld $ra, 0x30($sp)
label_0x6d572c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006d572c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d5730: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d5734: lq $s0, 0($sp)
    return;                                                     // 0x006d5738: jr $ra
    sp = sp + 0x40;                                             // 0x006d573c: addiu $sp, $sp, 0x40
}