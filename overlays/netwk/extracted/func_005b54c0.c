void func_005b54c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b54c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b54c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b54c8: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 1);                                  // 0x005b54cc: lb $a1, 1($a0)
    at = ((unsigned)a1 < (unsigned)0xc) ? 1 : 0;                // 0x005b54d0: sltiu $at, $a1, 0xc
    if (at == 0) goto label_0x5b5764;                           // 0x005b54d4: beqz $at, 0x5b5764
    s0 = a0;                                                    // 0x005b54d8: move $s0, $a0
    a0 = 0x60 << 16;                                            // 0x005b54dc: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005b54e0: sll $v1, $a1, 2
    a0 = 0x005f9260;  // a0 + -0x6da0                           // 0x005b54e4: addiu $a0, $a0, -0x6da0
    v1 = v1 + a0;                                               // 0x005b54e8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005b54ec: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005b54f0: jr $v1
    /* nop */                                                   // 0x005b54f4: nop 
label_0x5b54f8:
    v0 = a1 + 1;                                                // 0x005b54f8: addiu $v0, $a1, 1
    a0 = 0;                                                     // 0x005b54fc: move $a0, $zero
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b5500: sb $v0, 1($s0)
    func_005460c0();  // 5460c0                                 // 0x005b5504: jal 0x5460c0
    a1 = 0xa;                                                   // 0x005b5508: addiu $a1, $zero, 0xa
    goto label_0x5b5768;                                        // 0x005b550c: b 0x5b5768
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5510: ld $ra, 0x10($sp)
label_0x5b5514:
    func_005460d0();  // 5460d0                                 // 0x005b5514: jal 0x5460d0
    /* nop */                                                   // 0x005b5518: nop 
    if (v0 == 0) goto label_0x5b5764;                           // 0x005b551c: beqz $v0, 0x5b5764
    /* nop */                                                   // 0x005b5520: nop 
    v0 = *(int32_t*)((s0) + 8);                                 // 0x005b5524: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x5b5544;                           // 0x005b5528: beqz $v0, 0x5b5544
    v0 = 7;                                                     // 0x005b552c: addiu $v0, $zero, 7
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005b5530: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005b5534: addiu $v0, $v0, 1
    goto label_0x5b5548;                                        // 0x005b5538: b 0x5b5548
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b553c: sb $v0, 1($s0)
    v0 = 7;                                                     // 0x005b5540: addiu $v0, $zero, 7
label_0x5b5544:
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b5544: sb $v0, 1($s0)
label_0x5b5548:
    func_0034e300();  // 34e300                                 // 0x005b5548: jal 0x34e300
    /* nop */                                                   // 0x005b554c: nop 
    func_00549b80();  // 549b80                                 // 0x005b5550: jal 0x549b80
    /* nop */                                                   // 0x005b5554: nop 
    goto label_0x5b5764;                                        // 0x005b5558: b 0x5b5764
    /* nop */                                                   // 0x005b555c: nop 
label_0x5b5560:
    v1 = a1 + 1;                                                // 0x005b5560: addiu $v1, $a1, 1
    goto label_0x5b5764;                                        // 0x005b5564: b 0x5b5764
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b5568: sb $v1, 1($s0)
label_0x5b556c:
    v1 = a1 + 1;                                                // 0x005b556c: addiu $v1, $a1, 1
    v0 = 0x2f << 16;                                            // 0x005b5570: lui $v0, 0x2f
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b5574: sb $v1, 1($s0)
    at = 0x31 << 16;                                            // 0x005b5578: lui $at, 0x31
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005b557c: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005b5580: ori $v0, $v0, 0xf000
    func_00575c40();  // 575c40                                 // 0x005b5584: jal 0x575c40
    a0 = v1 + v0;                                               // 0x005b5588: addu $a0, $v1, $v0
    a0 = 0x67 << 16;                                            // 0x005b558c: lui $a0, 0x67
    a1 = 0;                                                     // 0x005b5590: move $a1, $zero
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b5594: addiu $a0, $a0, 0x2790
    func_00107c70();  // 107c70                                 // 0x005b5598: jal 0x107c70
    a2 = 0x100;                                                 // 0x005b559c: addiu $a2, $zero, 0x100
    v1 = 2;                                                     // 0x005b55a0: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x005b55a4: addiu $v0, $zero, 1
    a0 = 0x67 << 16;                                            // 0x005b55a8: lui $a0, 0x67
    a1 = 0x86 << 16;                                            // 0x005b55ac: lui $a1, 0x86
    g_0024aef8 = v1;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005b55b0: sb $v1, -0x61f8($gp)
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b55b4: addiu $a0, $a0, 0x2790
    g_0024b394 = v0;  // Global at 0x0024b394 (gp-0x5d5c)       // 0x005b55b8: sb $v0, -0x5d5c($gp)
    func_0010ac68();  // 10ac68                                 // 0x005b55bc: jal 0x10ac68
    a1 = 0x00867f4d;  // a1 + 0x7f4d                            // 0x005b55c0: addiu $a1, $a1, 0x7f4d
    func_00560e40();  // 560e40                                 // 0x005b55c4: jal 0x560e40
    a0 = 0;                                                     // 0x005b55c8: move $a0, $zero
    goto label_0x5b5764;                                        // 0x005b55cc: b 0x5b5764
    /* nop */                                                   // 0x005b55d0: nop 
label_0x5b55d4:
    func_005614e0();  // 5614e0                                 // 0x005b55d4: jal 0x5614e0
    /* nop */                                                   // 0x005b55d8: nop 
    if (v0 == 0) goto label_0x5b5764;                           // 0x005b55dc: beqz $v0, 0x5b5764
    /* nop */                                                   // 0x005b55e0: nop 
    func_00543080();  // 543080                                 // 0x005b55e4: jal 0x543080
    /* nop */                                                   // 0x005b55e8: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005b55ec: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005b55f0: addiu $v1, $v1, 1
    goto label_0x5b5764;                                        // 0x005b55f4: b 0x5b5764
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b55f8: sb $v1, 1($s0)
label_0x5b55fc:
    func_00546120();  // 546120                                 // 0x005b55fc: jal 0x546120
    /* nop */                                                   // 0x005b5600: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005b5604: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005b5608: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005b560c: jal 0x549240
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b5610: sb $v0, 1($s0)
    goto label_0x5b5764;                                        // 0x005b5614: b 0x5b5764
    /* nop */                                                   // 0x005b5618: nop 
label_0x5b561c:
    v1 = a1 + 1;                                                // 0x005b561c: addiu $v1, $a1, 1
    goto label_0x5b5764;                                        // 0x005b5620: b 0x5b5764
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b5624: sb $v1, 1($s0)
label_0x5b5628:
    v1 = a1 + 1;                                                // 0x005b5628: addiu $v1, $a1, 1
    goto label_0x5b5764;                                        // 0x005b562c: b 0x5b5764
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b5630: sb $v1, 1($s0)
label_0x5b5634:
    v1 = a1 + 1;                                                // 0x005b5634: addiu $v1, $a1, 1
    v0 = 0x10;                                                  // 0x005b5638: addiu $v0, $zero, 0x10
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b563c: sb $v1, 1($s0)
    func_0034e2f0();  // 34e2f0                                 // 0x005b5640: jal 0x34e2f0
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005b5644: sh $v0, 4($s0)
    a0 = 0;                                                     // 0x005b5648: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x005b564c: jal 0x5460b0
    a1 = 0xa;                                                   // 0x005b5650: addiu $a1, $zero, 0xa
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005b5654: lw $v1, 8($s0)
    if (v1 != 0) goto label_0x5b5674;                           // 0x005b5658: bnez $v1, 0x5b5674
    v0 = 1;                                                     // 0x005b565c: addiu $v0, $zero, 1
    func_00550180();  // 550180                                 // 0x005b5660: jal 0x550180
    a0 = 0x11;                                                  // 0x005b5664: addiu $a0, $zero, 0x11
    goto label_0x5b5764;                                        // 0x005b5668: b 0x5b5764
    /* nop */                                                   // 0x005b566c: nop 
    v0 = 1;                                                     // 0x005b5670: addiu $v0, $zero, 1
label_0x5b5674:
    if (v1 != v0) goto label_0x5b5690;                          // 0x005b5674: bne $v1, $v0, 0x5b5690
    a0 = 0x50;                                                  // 0x005b5678: addiu $a0, $zero, 0x50
    func_00550180();  // 550180                                 // 0x005b567c: jal 0x550180
    a0 = 0x2a;                                                  // 0x005b5680: addiu $a0, $zero, 0x2a
    goto label_0x5b5764;                                        // 0x005b5684: b 0x5b5764
    /* nop */                                                   // 0x005b5688: nop 
    a0 = 0x50;                                                  // 0x005b568c: addiu $a0, $zero, 0x50
label_0x5b5690:
    func_00550180();  // 550180                                 // 0x005b5690: jal 0x550180
    /* nop */                                                   // 0x005b5694: nop 
    goto label_0x5b5764;                                        // 0x005b5698: b 0x5b5764
    /* nop */                                                   // 0x005b569c: nop 
label_0x5b56a0:
    func_005460d0();  // 5460d0                                 // 0x005b56a0: jal 0x5460d0
    /* nop */                                                   // 0x005b56a4: nop 
    if (v0 == 0) goto label_0x5b5764;                           // 0x005b56a8: beqz $v0, 0x5b5764
    /* nop */                                                   // 0x005b56ac: nop 
    v1 = *(int16_t*)((s0) + 4);                                 // 0x005b56b0: lh $v1, 4($s0)
    v1 = v1 + -1;                                               // 0x005b56b4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 4) = v1;                                // 0x005b56b8: sh $v1, 4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b56bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b56c0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5b5764;                           // 0x005b56c4: bgez $v1, 0x5b5764
    /* nop */                                                   // 0x005b56c8: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005b56cc: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005b56d0: addiu $v1, $v1, 1
    goto label_0x5b5764;                                        // 0x005b56d4: b 0x5b5764
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b56d8: sb $v1, 1($s0)
label_0x5b56dc:
    func_00548290();  // 548290                                 // 0x005b56dc: jal 0x548290
    a0 = 0x20;                                                  // 0x005b56e0: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5b570c;                           // 0x005b56e4: beqz $v0, 0x5b570c
    a0 = 4;                                                     // 0x005b56e8: addiu $a0, $zero, 4
    a0 = 0;                                                     // 0x005b56ec: move $a0, $zero
    func_005460c0();  // 5460c0                                 // 0x005b56f0: jal 0x5460c0
    a1 = 0xa;                                                   // 0x005b56f4: addiu $a1, $zero, 0xa
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005b56f8: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005b56fc: addiu $v1, $v1, 1
    goto label_0x5b5764;                                        // 0x005b5700: b 0x5b5764
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005b5704: sb $v1, 1($s0)
    a0 = 4;                                                     // 0x005b5708: addiu $a0, $zero, 4
label_0x5b570c:
    func_00546080();  // 546080                                 // 0x005b570c: jal 0x546080
    /* nop */                                                   // 0x005b5710: nop 
    a3 = 0x60 << 16;                                            // 0x005b5714: lui $a3, 0x60
    a0 = 0xd2;                                                  // 0x005b5718: addiu $a0, $zero, 0xd2
    a1 = 0x11b;                                                 // 0x005b571c: addiu $a1, $zero, 0x11b
    a2 = 2;                                                     // 0x005b5720: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x005b5724: jal 0x545fa0
    a3 = 0x005f9240;  // a3 + -0x6dc0                           // 0x005b5728: addiu $a3, $a3, -0x6dc0
    goto label_0x5b5764;                                        // 0x005b572c: b 0x5b5764
    /* nop */                                                   // 0x005b5730: nop 
label_0x5b5734:
    func_005460d0();  // 5460d0                                 // 0x005b5734: jal 0x5460d0
    /* nop */                                                   // 0x005b5738: nop 
    if (v0 == 0) goto label_0x5b5764;                           // 0x005b573c: beqz $v0, 0x5b5764
    /* nop */                                                   // 0x005b5740: nop 
    func_00549240();  // 549240                                 // 0x005b5744: jal 0x549240
    g_0024b4a0 = 0;  // Global at 0x0024b4a0 (gp-0x5c50)        // 0x005b5748: sb $zero, -0x5c50($gp)
    func_0034e300();  // 34e300                                 // 0x005b574c: jal 0x34e300
    /* nop */                                                   // 0x005b5750: nop 
    func_00549b80();  // 549b80                                 // 0x005b5754: jal 0x549b80
    /* nop */                                                   // 0x005b5758: nop 
    func_005b6620();  // 5b6620                                 // 0x005b575c: jal 0x5b6620
    /* nop */                                                   // 0x005b5760: nop 
label_0x5b5764:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5764: ld $ra, 0x10($sp)
label_0x5b5768:
    s0 = *(vec128_t*)(sp);                                      // 0x005b5768: lq $s0, 0($sp)
    return;                                                     // 0x005b576c: jr $ra
    sp = sp + 0x20;                                             // 0x005b5770: addiu $sp, $sp, 0x20
}