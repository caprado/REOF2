void func_006d5540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006d5540: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006d5544: sd $fp, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006d5548: sd $s6, 0xa0($sp)
    fp = 0;                                                     // 0x006d554c: move $fp, $zero
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006d5550: sd $s5, 0x90($sp)
    s6 = a1;                                                    // 0x006d5554: move $s6, $a1
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d5558: sd $s3, 0x70($sp)
    s5 = 1;                                                     // 0x006d555c: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d5560: sd $s2, 0x60($sp)
    s3 = 0;                                                     // 0x006d5564: move $s3, $zero
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006d5568: sd $ra, 0xd0($sp)
    s2 = 0;                                                     // 0x006d556c: move $s2, $zero
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006d5570: sd $s7, 0xb0($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d5574: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d5578: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d557c: sd $s0, 0x40($sp)
    if (a0 == 0) goto label_0x6d5714;                           // 0x006d5580: beqz $a0, 0x6d5714
    v0 = 0;                                                     // 0x006d5584: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x006d5588: lw $v0, 0x18($a0)
    s4 = *(int32_t*)((a0) + 8);                                 // 0x006d558c: lw $s4, 8($a0)
    if (s4 == 0) goto label_0x6d55b4;                           // 0x006d5590: beqz $s4, 0x6d55b4
    *(uint32_t*)(sp) = v0;                                      // 0x006d5594: sw $v0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x006d5598: lw $v0, 0x14($a0)
    s5 = 4;                                                     // 0x006d559c: addiu $s5, $zero, 4
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006d55a0: lw $v1, 0xc($a0)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x006d55a4: lw $a0, 0x10($a0)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d55a8: sw $v1, 4($sp)
    *(uint32_t*)((sp) + 8) = a0;                                // 0x006d55ac: sw $a0, 8($sp)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006d55b0: sw $v0, 0xc($sp)
label_0x6d55b4:
    if (s5 == 0) goto label_0x6d561c;                           // 0x006d55b4: beqz $s5, 0x6d561c
    s1 = 0;                                                     // 0x006d55b8: move $s1, $zero
    s7 = 0x102;                                                 // 0x006d55bc: addiu $s7, $zero, 0x102
    s0 = sp;                                                    // 0x006d55c0: move $s0, $sp
    /* nop */                                                   // 0x006d55c4: nop 
label_0x6d55c8:
    func_006c4338();  // 6c4338                                 // 0x006d55c8: jal 0x6c4338
    a0 = *(int32_t*)(s0);                                       // 0x006d55cc: lw $a0, 0($s0)
    if (v0 == 0) goto label_0x6d55e0;                           // 0x006d55d0: beqz $v0, 0x6d55e0
    v0 = (unsigned)v0 >> 3;                                     // 0x006d55d4: srl $v0, $v0, 3
    goto label_0x6d55e4;                                        // 0x006d55d8: b 0x6d55e4
    a1 = v0 + 1;                                                // 0x006d55dc: addiu $a1, $v0, 1
label_0x6d55e0:
    a1 = 0;                                                     // 0x006d55e0: move $a1, $zero
label_0x6d55e4:
    v1 = *(int32_t*)(s0);                                       // 0x006d55e4: lw $v1, 0($s0)
    v0 = ((unsigned)s3 < (unsigned)a1) ? 1 : 0;                 // 0x006d55e8: sltu $v0, $s3, $a1
    a2 = 2;                                                     // 0x006d55ec: addiu $a2, $zero, 2
    if (v0 != 0) s3 = a1;                                       // 0x006d55f0: movn $s3, $a1, $v0
    a3 = *(int32_t*)((v1) + 0xc);                               // 0x006d55f4: lw $a3, 0xc($v1)
    a0 = 0;                                                     // 0x006d55f8: move $a0, $zero
    s1 = s1 + 1;                                                // 0x006d55fc: addiu $s1, $s1, 1
    s0 = s0 + 4;                                                // 0x006d5600: addiu $s0, $s0, 4
    func_006bf418();  // 6bf418                                 // 0x006d5604: jal 0x6bf418
    if (a3 != 0) a2 = s7;                                       // 0x006d5608: movn $a2, $s7, $a3
    s2 = s2 + v0;                                               // 0x006d560c: addu $s2, $s2, $v0
    v0 = ((unsigned)s1 < (unsigned)s5) ? 1 : 0;                 // 0x006d5610: sltu $v0, $s1, $s5
    if (v0 != 0) goto label_0x6d55c8;                           // 0x006d5614: bnez $v0, 0x6d55c8
    /* nop */                                                   // 0x006d5618: nop 
label_0x6d561c:
    if (s4 == 0) goto label_0x6d5640;                           // 0x006d561c: beqz $s4, 0x6d5640
    a0 = 1;                                                     // 0x006d5620: addiu $a0, $zero, 1
    a1 = s2;                                                    // 0x006d5624: move $a1, $s2
    func_006bf418();  // 6bf418                                 // 0x006d5628: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006d562c: addiu $a2, $zero, 0x10
    if (s6 != 0) goto label_0x6d5650;                           // 0x006d5630: bnez $s6, 0x6d5650
    fp = v0;                                                    // 0x006d5634: move $fp, $v0
    goto label_0x6d5718;                                        // 0x006d5638: b 0x6d5718
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006d563c: ld $ra, 0xd0($sp)
label_0x6d5640:
    if (s6 != 0) { v0 = *(int32_t*)(s6); goto label_0x6d5654; } // 0x006d5640: bnezl $s6, 0x6d5654
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5644: lw $v0, 0($s6)
    goto label_0x6d5714;                                        // 0x006d5648: b 0x6d5714
    v0 = s2;                                                    // 0x006d564c: move $v0, $s2
label_0x6d5650:
    v0 = *(int32_t*)(s6);                                       // 0x006d5650: lw $v0, 0($s6)
label_0x6d5654:
    if (s4 == 0) goto label_0x6d567c;                           // 0x006d5654: beqz $s4, 0x6d567c
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006d5658: sw $v0, 0x30($sp)
    a2 = s2;                                                    // 0x006d565c: move $a2, $s2
    a0 = sp + 0x30;                                             // 0x006d5660: addiu $a0, $sp, 0x30
    a1 = 1;                                                     // 0x006d5664: addiu $a1, $zero, 1
    a3 = 0x10;                                                  // 0x006d5668: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x006d566c: jal 0x6bf270
    t0 = 0;                                                     // 0x006d5670: move $t0, $zero
    goto label_0x6d5684;                                        // 0x006d5674: b 0x6d5684
    v0 = 2;                                                     // 0x006d5678: addiu $v0, $zero, 2
label_0x6d567c:
    fp = s2;                                                    // 0x006d567c: move $fp, $s2
    v0 = 2;                                                     // 0x006d5680: addiu $v0, $zero, 2
label_0x6d5684:
    a0 = s3 + 4;                                                // 0x006d5684: addiu $a0, $s3, 4
    func_006e0128();  // 6e0128                                 // 0x006d5688: jal 0x6e0128
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006d568c: sw $v0, 0x14($sp)
    if (v0 != 0) goto label_0x6d56b8;                           // 0x006d5690: bnez $v0, 0x6d56b8
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006d5694: sw $v0, 0x18($sp)
    a0 = 0xd;                                                   // 0x006d5698: addiu $a0, $zero, 0xd
    a1 = 0xb4;                                                  // 0x006d569c: addiu $a1, $zero, 0xb4
    a2 = 0x21;                                                  // 0x006d56a0: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d56a4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d56a8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d56ac: move $t0, $zero
    goto label_0x6d5714;                                        // 0x006d56b0: b 0x6d5714
    v0 = -1;                                                    // 0x006d56b4: addiu $v0, $zero, -1
label_0x6d56b8:
    if (s5 == 0) goto label_0x6d5700;                           // 0x006d56b8: beqz $s5, 0x6d5700
    s1 = 0;                                                     // 0x006d56bc: move $s1, $zero
    s2 = sp + 0x30;                                             // 0x006d56c0: addiu $s2, $sp, 0x30
    s0 = sp + 0x10;                                             // 0x006d56c4: addiu $s0, $sp, 0x10
    v0 = s1 << 2;                                               // 0x006d56c8: sll $v0, $s1, 2
    /* nop */                                                   // 0x006d56cc: nop 
label_0x6d56d0:
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006d56d0: lw $a1, 0x18($sp)
    v1 = sp + v0;                                               // 0x006d56d4: addu $v1, $sp, $v0
    s1 = s1 + 1;                                                // 0x006d56d8: addiu $s1, $s1, 1
    func_006c4aa0();  // 6c4aa0                                 // 0x006d56dc: jal 0x6c4aa0
    a0 = *(int32_t*)(v1);                                       // 0x006d56e0: lw $a0, 0($v1)
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006d56e4: sw $v0, 0x10($sp)
    a0 = s0;                                                    // 0x006d56e8: move $a0, $s0
    func_006bde30();  // 6bde30                                 // 0x006d56ec: jal 0x6bde30
    a1 = s2;                                                    // 0x006d56f0: move $a1, $s2
    v1 = ((unsigned)s1 < (unsigned)s5) ? 1 : 0;                 // 0x006d56f4: sltu $v1, $s1, $s5
    if (v1 != 0) goto label_0x6d56d0;                           // 0x006d56f8: bnez $v1, 0x6d56d0
    v0 = s1 << 2;                                               // 0x006d56fc: sll $v0, $s1, 2
label_0x6d5700:
    func_006e0178();  // 6e0178                                 // 0x006d5700: jal 0x6e0178
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006d5704: lw $a0, 0x18($sp)
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006d5708: lw $v1, 0x30($sp)
    v0 = fp;                                                    // 0x006d570c: move $v0, $fp
    *(uint32_t*)(s6) = v1;                                      // 0x006d5710: sw $v1, 0($s6)
label_0x6d5714:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006d5714: ld $ra, 0xd0($sp)
label_0x6d5718:
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006d5718: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006d571c: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006d5720: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006d5724: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d5728: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d572c: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d5730: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d5734: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d5738: ld $s0, 0x40($sp)
    return;                                                     // 0x006d573c: jr $ra
    sp = sp + 0xe0;                                             // 0x006d5740: addiu $sp, $sp, 0xe0
}