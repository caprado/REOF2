void func_005a54d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a54d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a54d4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a54d8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a54dc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a54e0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a54e4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005a54e8: move $s1, $a1
    v0 = *(int8_t*)((a0) + 0x429);                              // 0x005a54ec: lb $v0, 0x429($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005a54f0: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5a5690;                           // 0x005a54f4: beqz $at, 0x5a5690
    s0 = 0;                                                     // 0x005a54f8: move $s0, $zero
    v1 = 0x60 << 16;                                            // 0x005a54fc: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005a5500: sll $v0, $v0, 2
    v1 = 0x005f8dc0;  // v1 + -0x7240                           // 0x005a5504: addiu $v1, $v1, -0x7240
    v0 = v0 + v1;                                               // 0x005a5508: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005a550c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005a5510: jr $v0
    /* nop */                                                   // 0x005a5514: nop 
label_0x5a5518:
    v0 = 1;                                                     // 0x005a5518: addiu $v0, $zero, 1
    goto label_0x5a5690;                                        // 0x005a551c: b 0x5a5690
    *(uint8_t*)((s2) + 0x429) = v0;                             // 0x005a5520: sb $v0, 0x429($s2)
label_0x5a5524:
    v0 = s1 & 0xff;                                             // 0x005a5524: andi $v0, $s1, 0xff
    v1 = 0x384;                                                 // 0x005a5528: addiu $v1, $zero, 0x384
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x005a552c: sltiu $at, $v0, 8
    if (at == 0) goto label_0x5a5690;                           // 0x005a5530: beqz $at, 0x5a5690
    *(uint16_t*)((s2) + 0x16) = v1;                             // 0x005a5534: sh $v1, 0x16($s2)
    v1 = 0x60 << 16;                                            // 0x005a5538: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005a553c: sll $v0, $v0, 2
    v1 = 0x005f8da0;  // v1 + -0x7260                           // 0x005a5540: addiu $v1, $v1, -0x7260
    v0 = v0 + v1;                                               // 0x005a5544: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005a5548: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005a554c: jr $v0
    /* nop */                                                   // 0x005a5550: nop 
label_0x5a5554:
    v1 = 2;                                                     // 0x005a5554: addiu $v1, $zero, 2
    a0 = 0x5a << 16;                                            // 0x005a5558: lui $a0, 0x5a
    v0 = 0x20;                                                  // 0x005a555c: addiu $v0, $zero, 0x20
    *(uint8_t*)((s2) + 0x429) = v1;                             // 0x005a5560: sb $v1, 0x429($s2)
    a0 = 0x005a5700;  // a0 + 0x5700                            // 0x005a5564: addiu $a0, $a0, 0x5700
    func_00557f60();  // 557f60                                 // 0x005a5568: jal 0x557f60
    *(uint8_t*)((s2) + 0x42b) = v0;                             // 0x005a556c: sb $v0, 0x42b($s2)
    goto label_0x5a5694;                                        // 0x005a5570: b 0x5a5694
    v0 = s0;                                                    // 0x005a5574: move $v0, $s0
label_0x5a5578:
    v1 = 2;                                                     // 0x005a5578: addiu $v1, $zero, 2
    a0 = 0x5a << 16;                                            // 0x005a557c: lui $a0, 0x5a
    v0 = 0x20;                                                  // 0x005a5580: addiu $v0, $zero, 0x20
    *(uint8_t*)((s2) + 0x429) = v1;                             // 0x005a5584: sb $v1, 0x429($s2)
    a0 = 0x005a5700;  // a0 + 0x5700                            // 0x005a5588: addiu $a0, $a0, 0x5700
    func_00558080();  // 558080                                 // 0x005a558c: jal 0x558080
    *(uint8_t*)((s2) + 0x42b) = v0;                             // 0x005a5590: sb $v0, 0x42b($s2)
    goto label_0x5a5690;                                        // 0x005a5594: b 0x5a5690
    /* nop */                                                   // 0x005a5598: nop 
label_0x5a559c:
    v0 = 3;                                                     // 0x005a559c: addiu $v0, $zero, 3
    goto label_0x5a5690;                                        // 0x005a55a0: b 0x5a5690
    *(uint8_t*)((s2) + 0x429) = v0;                             // 0x005a55a4: sb $v0, 0x429($s2)
label_0x5a55a8:
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x005a55a8: lh $v0, 0x16($s2)
    v0 = v0 + -1;                                               // 0x005a55ac: addiu $v0, $v0, -1
    func_001c8e50();  // 1c8e50                                 // 0x005a55b0: jal 0x1c8e50
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x005a55b4: sh $v0, 0x16($s2)
    if (v0 != 0) goto label_0x5a55cc;                           // 0x005a55b8: bnez $v0, 0x5a55cc
    /* nop */                                                   // 0x005a55bc: nop 
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x005a55c0: lh $v0, 0x16($s2)
    if (v0 >= 0) goto label_0x5a55d8;                           // 0x005a55c4: bgez $v0, 0x5a55d8
    a1 = s1;                                                    // 0x005a55c8: move $a1, $s1
label_0x5a55cc:
    v0 = 3;                                                     // 0x005a55cc: addiu $v0, $zero, 3
    *(uint8_t*)((s2) + 0x429) = v0;                             // 0x005a55d0: sb $v0, 0x429($s2)
    a1 = s1;                                                    // 0x005a55d4: move $a1, $s1
label_0x5a55d8:
    func_005a53a0();  // 5a53a0                                 // 0x005a55d8: jal 0x5a53a0
    a0 = 0;                                                     // 0x005a55dc: move $a0, $zero
    goto label_0x5a5690;                                        // 0x005a55e0: b 0x5a5690
    /* nop */                                                   // 0x005a55e4: nop 
label_0x5a55e8:
    v1 = 4;                                                     // 0x005a55e8: addiu $v1, $zero, 4
    v0 = 0x1e;                                                  // 0x005a55ec: addiu $v0, $zero, 0x1e
    *(uint8_t*)((s2) + 0x429) = v1;                             // 0x005a55f0: sb $v1, 0x429($s2)
    a0 = 0;                                                     // 0x005a55f4: move $a0, $zero
    func_005a53a0();  // 5a53a0                                 // 0x005a55f8: jal 0x5a53a0
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x005a55fc: sh $v0, 0x16($s2)
    goto label_0x5a5690;                                        // 0x005a5600: b 0x5a5690
    /* nop */                                                   // 0x005a5604: nop 
label_0x5a5608:
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x005a5608: lh $v0, 0x16($s2)
    v0 = v0 + -1;                                               // 0x005a560c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x005a5610: sh $v0, 0x16($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a5614: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a5618: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5a5630;                           // 0x005a561c: bgez $v0, 0x5a5630
    a1 = s1;                                                    // 0x005a5620: move $a1, $s1
    v0 = 5;                                                     // 0x005a5624: addiu $v0, $zero, 5
    *(uint8_t*)((s2) + 0x429) = v0;                             // 0x005a5628: sb $v0, 0x429($s2)
    *(uint8_t*)((s2) + 0x42a) = 0;                              // 0x005a562c: sb $zero, 0x42a($s2)
label_0x5a5630:
    func_005a53a0();  // 5a53a0                                 // 0x005a5630: jal 0x5a53a0
    a0 = 0;                                                     // 0x005a5634: move $a0, $zero
    goto label_0x5a5690;                                        // 0x005a5638: b 0x5a5690
    /* nop */                                                   // 0x005a563c: nop 
label_0x5a5640:
    v0 = s1 & 0xff;                                             // 0x005a5640: andi $v0, $s1, 0xff
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x005a5644: sltiu $at, $v0, 8
    if (at == 0) goto label_0x5a5690;                           // 0x005a5648: beqz $at, 0x5a5690
    v1 = 0x60 << 16;                                            // 0x005a564c: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005a5650: sll $v0, $v0, 2
    v1 = 0x005f8d80;  // v1 + -0x7280                           // 0x005a5654: addiu $v1, $v1, -0x7280
    v0 = v0 + v1;                                               // 0x005a5658: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005a565c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005a5660: jr $v0
    /* nop */                                                   // 0x005a5664: nop 
label_0x5a5668:
    goto label_0x5a5690;                                        // 0x005a5668: b 0x5a5690
    s0 = 1;                                                     // 0x005a566c: addiu $s0, $zero, 1
label_0x5a5670:
    func_005a56b0();  // 5a56b0                                 // 0x005a5670: jal 0x5a56b0
    /* nop */                                                   // 0x005a5674: nop 
    if (v0 == 0) goto label_0x5a5688;                           // 0x005a5678: beqz $v0, 0x5a5688
    a1 = s1;                                                    // 0x005a567c: move $a1, $s1
    goto label_0x5a5690;                                        // 0x005a5680: b 0x5a5690
    s0 = 1;                                                     // 0x005a5684: addiu $s0, $zero, 1
label_0x5a5688:
    func_005a53a0();  // 5a53a0                                 // 0x005a5688: jal 0x5a53a0
    a0 = 1;                                                     // 0x005a568c: addiu $a0, $zero, 1
label_0x5a5690:
    v0 = s0;                                                    // 0x005a5690: move $v0, $s0
label_0x5a5694:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a5694: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a5698: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a569c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a56a0: lq $s0, 0($sp)
    return;                                                     // 0x005a56a4: jr $ra
    sp = sp + 0x40;                                             // 0x005a56a8: addiu $sp, $sp, 0x40
}