void func_006d55f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006d55f0: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xc0) = s4;                             // 0x006d55f4: sd $s4, 0xc0($sp)
    s4 = t0;                                                    // 0x006d55f8: move $s4, $t0
    v0 = s4 & 1;                                                // 0x006d55fc: andi $v0, $s4, 1
    *(uint64_t*)((sp) + 0xa0) = s0;                             // 0x006d5600: sd $s0, 0xa0($sp)
    *(uint64_t*)((sp) + 0xb0) = s2;                             // 0x006d5604: sd $s2, 0xb0($sp)
    s2 = a0;                                                    // 0x006d5608: move $s2, $a0
    *(uint64_t*)((sp) + 0xb8) = s3;                             // 0x006d560c: sd $s3, 0xb8($sp)
    s3 = a2;                                                    // 0x006d5610: move $s3, $a2
    *(uint64_t*)((sp) + 0xd8) = s7;                             // 0x006d5614: sd $s7, 0xd8($sp)
    s7 = a3 << 3;                                               // 0x006d5618: sll $s7, $a3, 3
    *(uint64_t*)((sp) + 0xa8) = s1;                             // 0x006d561c: sd $s1, 0xa8($sp)
    s0 = a1;                                                    // 0x006d5620: move $s0, $a1
    *(uint64_t*)((sp) + 0xc8) = s5;                             // 0x006d5624: sd $s5, 0xc8($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006d5628: sd $s6, 0xd0($sp)
    if (v0 == 0) goto label_0x6d5648;                           // 0x006d562c: beqz $v0, 0x6d5648
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006d5630: sd $ra, 0xe0($sp)
    s5 = sp + 0x40;                                             // 0x006d5634: addiu $s5, $sp, 0x40
    func_006d4f30();  // 6d4f30                                 // 0x006d5638: jal 0x6d4f30
    a0 = s5;                                                    // 0x006d563c: move $a0, $s5
    goto label_0x6d5698;                                        // 0x006d5640: b 0x6d5698
    v0 = s4 & 2;                                                // 0x006d5644: andi $v0, $s4, 2
label_0x6d5648:
    s5 = sp + 0x40;                                             // 0x006d5648: addiu $s5, $sp, 0x40
    a3 = s3;                                                    // 0x006d564c: move $a3, $s3
    a2 = s5;                                                    // 0x006d5650: move $a2, $s5
    t0 = 4;                                                     // 0x006d5654: addiu $t0, $zero, 4
label_0x6d5658:
    v0 = *(uint8_t*)(a3);                                       // 0x006d5658: lbu $v0, 0($a3)
    t0 = t0 + -1;                                               // 0x006d565c: addiu $t0, $t0, -1
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006d5660: lbu $v1, 2($a3)
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006d5664: lbu $a0, 1($a3)
    v0 = v0 << 0x18;                                            // 0x006d5668: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x006d566c: lbu $a1, 3($a3)
    a3 = a3 + 4;                                                // 0x006d5670: addiu $a3, $a3, 4
    v1 = v1 << 8;                                               // 0x006d5674: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x006d5678: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x006d567c: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x006d5680: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x006d5684: or $v0, $v0, $v1
    *(uint32_t*)(a2) = v0;                                      // 0x006d5688: sw $v0, 0($a2)
    if (t0 >= 0) goto label_0x6d5658;                           // 0x006d568c: bgez $t0, 0x6d5658
    a2 = a2 + 4;                                                // 0x006d5690: addiu $a2, $a2, 4
    v0 = s4 & 2;                                                // 0x006d5694: andi $v0, $s4, 2
label_0x6d5698:
    if (v0 == 0) goto label_0x6d56c0;                           // 0x006d5698: beqz $v0, 0x6d56c0
    a0 = s0 + 0x3f;                                             // 0x006d569c: addiu $a0, $s0, 0x3f
    v1 = (s0 < 0) ? 1 : 0;                                      // 0x006d56a0: slti $v1, $s0, 0
    v0 = s0;                                                    // 0x006d56a4: move $v0, $s0
    if (v1 != 0) v0 = a0;                                       // 0x006d56a8: movn $v0, $a0, $v1
    v0 = v0 >> 6;                                               // 0x006d56ac: sra $v0, $v0, 6
    v0 = v0 << 6;                                               // 0x006d56b0: sll $v0, $v0, 6
    v0 = s0 - v0;                                               // 0x006d56b4: subu $v0, $s0, $v0
    if (v0 > 0) { s0 = *(int64_t*)((sp) + 0xa0); goto label_0x6d5908; }  // 0x006d56b8: bgtzl $v0, 0x6d5908
    /* (delay slot executed only when the branch above is taken) */  // 0x006d56bc: ld $s0, 0xa0($sp)
label_0x6d56c0:
    v0 = (s0 < 0x30) ? 1 : 0;                                   // 0x006d56c0: slti $v0, $s0, 0x30
    if (v0 != 0) goto label_0x6d57b4;                           // 0x006d56c4: bnez $v0, 0x6d57b4
    v0 = -s0;                                                   // 0x006d56c8: negu $v0, $s0
    s6 = -0x80;                                                 // 0x006d56cc: addiu $s6, $zero, -0x80
    s1 = v0 + 0x3f;                                             // 0x006d56d0: addiu $s1, $v0, 0x3f
    /* nop */                                                   // 0x006d56d4: nop 
label_0x6d56d8:
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x006d56d8: slti $v0, $s0, 0x40
    if (v0 == 0) goto label_0x6d5750;                           // 0x006d56dc: beqz $v0, 0x6d5750
    a3 = s2;                                                    // 0x006d56e0: move $a3, $s2
    a3 = sp + 0x60;                                             // 0x006d56e4: addiu $a3, $sp, 0x60
    if (s0 <= 0) goto label_0x6d570c;                           // 0x006d56e8: blez $s0, 0x6d570c
    a1 = 0;                                                     // 0x006d56ec: move $a1, $zero
label_0x6d56f0:
    v0 = s2 + a1;                                               // 0x006d56f0: addu $v0, $s2, $a1
    a0 = a3 + a1;                                               // 0x006d56f4: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d56f8: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d56fc: addiu $a1, $a1, 1
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x006d5700: slt $v0, $a1, $s0
    if (v0 != 0) goto label_0x6d56f0;                           // 0x006d5704: bnez $v0, 0x6d56f0
    *(uint8_t*)(a0) = v1;                                       // 0x006d5708: sb $v1, 0($a0)
label_0x6d570c:
    v1 = a3 + s0;                                               // 0x006d570c: addu $v1, $a3, $s0
    if (s1 <= 0) goto label_0x6d5750;                           // 0x006d5710: blez $s1, 0x6d5750
    *(uint8_t*)(v1) = s6;                                       // 0x006d5714: sb $s6, 0($v1)
    a2 = v1 + 1;                                                // 0x006d5718: addiu $a2, $v1, 1
    if (s1 <= 0) goto label_0x6d5750;                           // 0x006d571c: blez $s1, 0x6d5750
    a0 = 0;                                                     // 0x006d5720: move $a0, $zero
    a1 = s1;                                                    // 0x006d5724: move $a1, $s1
label_0x6d5728:
    v1 = a2 + a0;                                               // 0x006d5728: addu $v1, $a2, $a0
    a0 = a0 + 1;                                                // 0x006d572c: addiu $a0, $a0, 1
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006d5730: slt $v0, $a0, $a1
    /* nop */                                                   // 0x006d5734: nop 
    /* nop */                                                   // 0x006d5738: nop 
    if (v0 != 0) goto label_0x6d5728;                           // 0x006d573c: bnez $v0, 0x6d5728
    *(uint8_t*)(v1) = 0;                                        // 0x006d5740: sb $zero, 0($v1)
    goto label_0x6d5754;                                        // 0x006d5744: b 0x6d5754
    a2 = sp;                                                    // 0x006d5748: move $a2, $sp
    /* nop */                                                   // 0x006d574c: nop 
label_0x6d5750:
    a2 = sp;                                                    // 0x006d5750: move $a2, $sp
label_0x6d5754:
    t0 = 0xf;                                                   // 0x006d5754: addiu $t0, $zero, 0xf
label_0x6d5758:
    v0 = *(uint8_t*)(a3);                                       // 0x006d5758: lbu $v0, 0($a3)
    t0 = t0 + -1;                                               // 0x006d575c: addiu $t0, $t0, -1
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006d5760: lbu $v1, 2($a3)
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006d5764: lbu $a0, 1($a3)
    v0 = v0 << 0x18;                                            // 0x006d5768: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x006d576c: lbu $a1, 3($a3)
    a3 = a3 + 4;                                                // 0x006d5770: addiu $a3, $a3, 4
    v1 = v1 << 8;                                               // 0x006d5774: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x006d5778: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x006d577c: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x006d5780: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x006d5784: or $v0, $v0, $v1
    *(uint32_t*)(a2) = v0;                                      // 0x006d5788: sw $v0, 0($a2)
    if (t0 >= 0) goto label_0x6d5758;                           // 0x006d578c: bgez $t0, 0x6d5758
    a2 = a2 + 4;                                                // 0x006d5790: addiu $a2, $a2, 4
    a0 = sp;                                                    // 0x006d5794: move $a0, $sp
    a1 = s5;                                                    // 0x006d5798: move $a1, $s5
    func_006d4f70();  // 6d4f70                                 // 0x006d579c: jal 0x6d4f70
    s0 = s0 + -0x40;                                            // 0x006d57a0: addiu $s0, $s0, -0x40
    v0 = (s0 < 0x30) ? 1 : 0;                                   // 0x006d57a4: slti $v0, $s0, 0x30
    s1 = s1 + 0x40;                                             // 0x006d57a8: addiu $s1, $s1, 0x40
    if (v0 == 0) goto label_0x6d56d8;                           // 0x006d57ac: beqz $v0, 0x6d56d8
    s2 = s2 + 0x40;                                             // 0x006d57b0: addiu $s2, $s2, 0x40
label_0x6d57b4:
    if (s0 <= 0) goto label_0x6d5880;                           // 0x006d57b4: blez $s0, 0x6d5880
    v0 = 0x8000 << 16;                                          // 0x006d57b8: lui $v0, 0x8000
    a3 = sp + 0x60;                                             // 0x006d57bc: addiu $a3, $sp, 0x60
    if (s0 <= 0) goto label_0x6d57e4;                           // 0x006d57c0: blez $s0, 0x6d57e4
    a1 = 0;                                                     // 0x006d57c4: move $a1, $zero
label_0x6d57c8:
    v0 = s2 + a1;                                               // 0x006d57c8: addu $v0, $s2, $a1
    a0 = a3 + a1;                                               // 0x006d57cc: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d57d0: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d57d4: addiu $a1, $a1, 1
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x006d57d8: slt $v0, $a1, $s0
    if (v0 != 0) goto label_0x6d57c8;                           // 0x006d57dc: bnez $v0, 0x6d57c8
    *(uint8_t*)(a0) = v1;                                       // 0x006d57e0: sb $v1, 0($a0)
label_0x6d57e4:
    v1 = 0x37;                                                  // 0x006d57e4: addiu $v1, $zero, 0x37
    a0 = a3 + s0;                                               // 0x006d57e8: addu $a0, $a3, $s0
    v0 = -0x80;                                                 // 0x006d57ec: addiu $v0, $zero, -0x80
    v1 = v1 - s0;                                               // 0x006d57f0: subu $v1, $v1, $s0
    if (v1 <= 0) goto label_0x6d582c;                           // 0x006d57f4: blez $v1, 0x6d582c
    *(uint8_t*)(a0) = v0;                                       // 0x006d57f8: sb $v0, 0($a0)
    a1 = a0 + 1;                                                // 0x006d57fc: addiu $a1, $a0, 1
    if (v1 <= 0) goto label_0x6d582c;                           // 0x006d5800: blez $v1, 0x6d582c
    a2 = 0;                                                     // 0x006d5804: move $a2, $zero
    a0 = v1;                                                    // 0x006d5808: move $a0, $v1
    /* nop */                                                   // 0x006d580c: nop 
label_0x6d5810:
    v1 = a1 + a2;                                               // 0x006d5810: addu $v1, $a1, $a2
    a2 = a2 + 1;                                                // 0x006d5814: addiu $a2, $a2, 1
    v0 = (a2 < a0) ? 1 : 0;                                     // 0x006d5818: slt $v0, $a2, $a0
    /* nop */                                                   // 0x006d581c: nop 
    /* nop */                                                   // 0x006d5820: nop 
    if (v0 != 0) goto label_0x6d5810;                           // 0x006d5824: bnez $v0, 0x6d5810
    *(uint8_t*)(v1) = 0;                                        // 0x006d5828: sb $zero, 0($v1)
label_0x6d582c:
    t0 = 0;                                                     // 0x006d582c: move $t0, $zero
    t1 = sp;                                                    // 0x006d5830: move $t1, $sp
    /* nop */                                                   // 0x006d5834: nop 
label_0x6d5838:
    v0 = *(uint8_t*)(a3);                                       // 0x006d5838: lbu $v0, 0($a3)
    t0 = t0 + 1;                                                // 0x006d583c: addiu $t0, $t0, 1
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006d5840: lbu $v1, 2($a3)
    a2 = (t0 < 0xe) ? 1 : 0;                                    // 0x006d5844: slti $a2, $t0, 0xe
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006d5848: lbu $a0, 1($a3)
    v0 = v0 << 0x18;                                            // 0x006d584c: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x006d5850: lbu $a1, 3($a3)
    a3 = a3 + 4;                                                // 0x006d5854: addiu $a3, $a3, 4
    v1 = v1 << 8;                                               // 0x006d5858: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x006d585c: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x006d5860: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x006d5864: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x006d5868: or $v0, $v0, $v1
    *(uint32_t*)(t1) = v0;                                      // 0x006d586c: sw $v0, 0($t1)
    if (a2 != 0) goto label_0x6d5838;                           // 0x006d5870: bnez $a2, 0x6d5838
    t1 = t1 + 4;                                                // 0x006d5874: addiu $t1, $t1, 4
    goto label_0x6d58b0;                                        // 0x006d5878: b 0x6d58b0
    v0 = s4 & 4;                                                // 0x006d587c: andi $v0, $s4, 4
label_0x6d5880:
    v1 = sp + 4;                                                // 0x006d5880: addiu $v1, $sp, 4
    if (s0 != 0) v0 = 0;                                        // 0x006d5884: movn $v0, $zero, $s0
    t0 = 0xc;                                                   // 0x006d5888: addiu $t0, $zero, 0xc
    *(uint32_t*)(sp) = v0;                                      // 0x006d588c: sw $v0, 0($sp)
label_0x6d5890:
    t0 = t0 + -1;                                               // 0x006d5890: addiu $t0, $t0, -1
    *(uint32_t*)(v1) = 0;                                       // 0x006d5894: sw $zero, 0($v1)
    /* nop */                                                   // 0x006d5898: nop 
    /* nop */                                                   // 0x006d589c: nop 
    /* nop */                                                   // 0x006d58a0: nop 
    if (t0 >= 0) goto label_0x6d5890;                           // 0x006d58a4: bgez $t0, 0x6d5890
    v1 = v1 + 4;                                                // 0x006d58a8: addiu $v1, $v1, 4
    v0 = s4 & 4;                                                // 0x006d58ac: andi $v0, $s4, 4
label_0x6d58b0:
    if (v0 == 0) goto label_0x6d58c8;                           // 0x006d58b0: beqz $v0, 0x6d58c8
    a0 = sp;                                                    // 0x006d58b4: move $a0, $sp
    a1 = s5;                                                    // 0x006d58b8: move $a1, $s5
    *(uint32_t*)((sp) + 0x3c) = s7;                             // 0x006d58bc: sw $s7, 0x3c($sp)
    func_006d4f70();  // 6d4f70                                 // 0x006d58c0: jal 0x6d4f70
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x006d58c4: sw $zero, 0x38($sp)
label_0x6d58c8:
    a1 = s5;                                                    // 0x006d58c8: move $a1, $s5
    t0 = 4;                                                     // 0x006d58cc: addiu $t0, $zero, 4
label_0x6d58d0:
    v0 = *(int32_t*)(a1);                                       // 0x006d58d0: lw $v0, 0($a1)
    t0 = t0 + -1;                                               // 0x006d58d4: addiu $t0, $t0, -1
    a0 = (unsigned)v0 >> 8;                                     // 0x006d58d8: srl $a0, $v0, 8
    v1 = (unsigned)v0 >> 0x18;                                  // 0x006d58dc: srl $v1, $v0, 0x18
    v0 = (unsigned)v0 >> 0x10;                                  // 0x006d58e0: srl $v0, $v0, 0x10
    *(uint8_t*)(s3) = v1;                                       // 0x006d58e4: sb $v1, 0($s3)
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x006d58e8: sb $v0, 1($s3)
    *(uint8_t*)((s3) + 2) = a0;                                 // 0x006d58ec: sb $a0, 2($s3)
    v0 = *(uint8_t*)(a1);                                       // 0x006d58f0: lbu $v0, 0($a1)
    a1 = a1 + 4;                                                // 0x006d58f4: addiu $a1, $a1, 4
    *(uint8_t*)((s3) + 3) = v0;                                 // 0x006d58f8: sb $v0, 3($s3)
    if (t0 >= 0) goto label_0x6d58d0;                           // 0x006d58fc: bgez $t0, 0x6d58d0
    s3 = s3 + 4;                                                // 0x006d5900: addiu $s3, $s3, 4
    s0 = *(int64_t*)((sp) + 0xa0);                              // 0x006d5904: ld $s0, 0xa0($sp)
label_0x6d5908:
    s1 = *(int64_t*)((sp) + 0xa8);                              // 0x006d5908: ld $s1, 0xa8($sp)
    s2 = *(int64_t*)((sp) + 0xb0);                              // 0x006d590c: ld $s2, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xb8);                              // 0x006d5910: ld $s3, 0xb8($sp)
    s4 = *(int64_t*)((sp) + 0xc0);                              // 0x006d5914: ld $s4, 0xc0($sp)
    s5 = *(int64_t*)((sp) + 0xc8);                              // 0x006d5918: ld $s5, 0xc8($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006d591c: ld $s6, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xd8);                              // 0x006d5920: ld $s7, 0xd8($sp)
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006d5924: ld $ra, 0xe0($sp)
    return;                                                     // 0x006d5928: jr $ra
    sp = sp + 0xf0;                                             // 0x006d592c: addiu $sp, $sp, 0xf0
}