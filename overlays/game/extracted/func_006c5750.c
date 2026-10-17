void func_006c5750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006c5750: addiu $sp, $sp, -0xf0
    v1 = a0 << 4;                                               // 0x006c5754: sll $v1, $a0, 4
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c5758: sd $ra, 0x90($sp)
    v1 = v1 + a0;                                               // 0x006c575c: addu $v1, $v1, $a0
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006c5760: sq $fp, 0x80($sp)
    v0 = a1 << 2;                                               // 0x006c5764: sll $v0, $a1, 2
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006c5768: sq $s7, 0x70($sp)
    v1 = v1 << 8;                                               // 0x006c576c: sll $v1, $v1, 8
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006c5770: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006c5774: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c5778: sq $s4, 0x40($sp)
    s5 = 0x74 << 16;                                            // 0x006c577c: lui $s5, 0x74
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c5780: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006c5784: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c5788: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006c578c: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c5790: sq $s1, 0x10($sp)
    s5 = 0x0073f970;  // s5 + -0x690                            // 0x006c5794: addiu $s5, $s5, -0x690
    *(vec128_t*)(sp) = s0;                                      // 0x006c5798: sq $s0, 0($sp)
    s2 = sp + 0xe4;                                             // 0x006c579c: addiu $s2, $sp, 0xe4
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x006c57a0: sw $v0, 0xa0($sp)
    s1 = sp + 0xe6;                                             // 0x006c57a4: addiu $s1, $sp, 0xe6
    v0 = 0x48 << 16;                                            // 0x006c57a8: lui $v0, 0x48
    *(uint32_t*)((sp) + 0xdc) = a1;                             // 0x006c57ac: sw $a1, 0xdc($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006c57b0: addiu $v0, $v0, -0x42d0
    s6 = v0 + v1;                                               // 0x006c57b4: addu $s6, $v0, $v1
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006c57b8: lw $v0, 0xa0($sp)
    v1 = 0x74 << 16;                                            // 0x006c57bc: lui $v1, 0x74
    v1 = 0x0073f940;  // v1 + -0x6c0                            // 0x006c57c0: addiu $v1, $v1, -0x6c0
    s7 = v1 + v0;                                               // 0x006c57c4: addu $s7, $v1, $v0
    v0 = s7 + 2;                                                // 0x006c57c8: addiu $v0, $s7, 2
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x006c57cc: sw $v0, 0xc0($sp)
    v0 = 0x76 << 16;                                            // 0x006c57d0: lui $v0, 0x76
    v0 = 0x007671f0;  // v0 + 0x71f0                            // 0x006c57d4: addiu $v0, $v0, 0x71f0
    v0 = v0 + a0;                                               // 0x006c57d8: addu $v0, $v0, $a0
    fp = v0 + 0x49;                                             // 0x006c57dc: addiu $fp, $v0, 0x49
    v0 = v0 + 0x51;                                             // 0x006c57e0: addiu $v0, $v0, 0x51
    goto label_0x6c596c;                                        // 0x006c57e4: b 0x6c596c
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x006c57e8: sw $v0, 0xb0($sp)
label_0x6c57ec:
    a0 = 3;                                                     // 0x006c57ec: addiu $a0, $zero, 3
    a2 = s5;                                                    // 0x006c57f0: move $a2, $s5
label_0x6c57f4:
    v1 = *(int16_t*)(a2);                                       // 0x006c57f4: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c57f8: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c57fc: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c5800: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c5804: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c5808: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c57f4;                            // 0x006c580c: bgtz $a0, 0x6c57f4
    a1 = a1 + 4;                                                // 0x006c5810: addiu $a1, $a1, 4
    a0 = *(int16_t*)(s2);                                       // 0x006c5814: lh $a0, 0($s2)
    v1 = 4;                                                     // 0x006c5818: addiu $v1, $zero, 4
    v0 = *(int16_t*)(s7);                                       // 0x006c581c: lh $v0, 0($s7)
    s5 = s5 + 0xc;                                              // 0x006c5820: addiu $s5, $s5, 0xc
    v0 = a0 + v0;                                               // 0x006c5824: addu $v0, $a0, $v0
    *(uint16_t*)(s2) = v0;                                      // 0x006c5828: sh $v0, 0($s2)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x006c582c: lw $v0, 0xc0($sp)
    a0 = *(int16_t*)(s1);                                       // 0x006c5830: lh $a0, 0($s1)
    v0 = *(int16_t*)(v0);                                       // 0x006c5834: lh $v0, 0($v0)
    v0 = a0 + v0;                                               // 0x006c5838: addu $v0, $a0, $v0
    if (s3 == v1) goto label_0x6c5918;                          // 0x006c583c: beq $s3, $v1, 0x6c5918
    *(uint16_t*)(s1) = v0;                                      // 0x006c5840: sh $v0, 0($s1)
    v0 = 3;                                                     // 0x006c5844: addiu $v0, $zero, 3
    if (s3 == v0) goto label_0x6c58e8;                          // 0x006c5848: beq $s3, $v0, 0x6c58e8
    v0 = 2;                                                     // 0x006c584c: addiu $v0, $zero, 2
    if (s3 == v0) goto label_0x6c5898;                          // 0x006c5850: beq $s3, $v0, 0x6c5898
    /* nop */                                                   // 0x006c5854: nop 
    v0 = 1;                                                     // 0x006c5858: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x6c5890;                          // 0x006c585c: beq $s3, $v0, 0x6c5890
    /* nop */                                                   // 0x006c5860: nop 
    if (s3 == 0) goto label_0x6c5874;                           // 0x006c5864: beqz $s3, 0x6c5874
    /* nop */                                                   // 0x006c5868: nop 
    goto label_0x6c595c;                                        // 0x006c586c: b 0x6c595c
    a0 = sp + 0xe0;                                             // 0x006c5870: addiu $a0, $sp, 0xe0
label_0x6c5874:
    v1 = *(uint8_t*)(fp);                                       // 0x006c5874: lbu $v1, 0($fp)
    v0 = 0x74 << 16;                                            // 0x006c5878: lui $v0, 0x74
    v0 = 0x0073f950;  // v0 + -0x6b0                            // 0x006c587c: addiu $v0, $v0, -0x6b0
    v1 = v1 << 2;                                               // 0x006c5880: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c5884: addu $v0, $v0, $v1
    goto label_0x6c5958;                                        // 0x006c5888: b 0x6c5958
    s0 = *(int32_t*)(v0);                                       // 0x006c588c: lw $s0, 0($v0)
label_0x6c5890:
    goto label_0x6c5958;                                        // 0x006c5890: b 0x6c5958
    s0 = -1;                                                    // 0x006c5894: addiu $s0, $zero, -1
label_0x6c5898:
    v0 = *(uint16_t*)((s6) + 0xbc8);                            // 0x006c5898: lhu $v0, 0xbc8($s6)
    if (v0 != 0) goto label_0x6c5968;                           // 0x006c589c: bnez $v0, 0x6c5968
    /* nop */                                                   // 0x006c58a0: nop 
    a0 = *(uint8_t*)((s6) + 0xbb0);                             // 0x006c58a4: lbu $a0, 0xbb0($s6)
    v0 = 0x74 << 16;                                            // 0x006c58a8: lui $v0, 0x74
    v1 = *(int16_t*)((sp) + 0xe0);                              // 0x006c58ac: lh $v1, 0xe0($sp)
    v0 = 0x0073f380;  // v0 + -0xc80                            // 0x006c58b0: addiu $v0, $v0, -0xc80
    s0 = -1;                                                    // 0x006c58b4: addiu $s0, $zero, -1
    v1 = v1 + a0;                                               // 0x006c58b8: addu $v1, $v1, $a0
    *(uint16_t*)((sp) + 0xe0) = v1;                             // 0x006c58bc: sh $v1, 0xe0($sp)
    v1 = *(int16_t*)((sp) + 0xe0);                              // 0x006c58c0: lh $v1, 0xe0($sp)
    v1 = v1 << 3;                                               // 0x006c58c4: sll $v1, $v1, 3
    a0 = v0 + v1;                                               // 0x006c58c8: addu $a0, $v0, $v1
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x006c58cc: lbu $v1, 6($a0)
    v0 = sp + 0xe8;                                             // 0x006c58d0: addiu $v0, $sp, 0xe8
    *(uint16_t*)(v0) = v1;                                      // 0x006c58d4: sh $v1, 0($v0)
    v1 = *(uint8_t*)((a0) + 7);                                 // 0x006c58d8: lbu $v1, 7($a0)
    v0 = sp + 0xea;                                             // 0x006c58dc: addiu $v0, $sp, 0xea
    goto label_0x6c5958;                                        // 0x006c58e0: b 0x6c5958
    *(uint16_t*)(v0) = v1;                                      // 0x006c58e4: sh $v1, 0($v0)
label_0x6c58e8:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006c58e8: lw $v0, 0xb0($sp)
    v1 = *(uint8_t*)(v0);                                       // 0x006c58ec: lbu $v1, 0($v0)
    v0 = *(int16_t*)((sp) + 0xe0);                              // 0x006c58f0: lh $v0, 0xe0($sp)
    v0 = v0 + v1;                                               // 0x006c58f4: addu $v0, $v0, $v1
    *(uint16_t*)((sp) + 0xe0) = v0;                             // 0x006c58f8: sh $v0, 0xe0($sp)
    v0 = *(int16_t*)((sp) + 0xe0);                              // 0x006c58fc: lh $v0, 0xe0($sp)
    at = (v0 < 0x79) ? 1 : 0;                                   // 0x006c5900: slti $at, $v0, 0x79
    if (at != 0) goto label_0x6c5958;                           // 0x006c5904: bnez $at, 0x6c5958
    s0 = -1;                                                    // 0x006c5908: addiu $s0, $zero, -1
    v0 = 0x78;                                                  // 0x006c590c: addiu $v0, $zero, 0x78
    goto label_0x6c5958;                                        // 0x006c5910: b 0x6c5958
    *(uint16_t*)((sp) + 0xe0) = v0;                             // 0x006c5914: sh $v0, 0xe0($sp)
label_0x6c5918:
    a0 = *(uint8_t*)(fp);                                       // 0x006c5918: lbu $a0, 0($fp)
    v0 = 0x74 << 16;                                            // 0x006c591c: lui $v0, 0x74
    v1 = *(int16_t*)((sp) + 0xe0);                              // 0x006c5920: lh $v1, 0xe0($sp)
    v0 = 0x0073f380;  // v0 + -0xc80                            // 0x006c5924: addiu $v0, $v0, -0xc80
    s0 = -1;                                                    // 0x006c5928: addiu $s0, $zero, -1
    v1 = v1 + a0;                                               // 0x006c592c: addu $v1, $v1, $a0
    *(uint16_t*)((sp) + 0xe0) = v1;                             // 0x006c5930: sh $v1, 0xe0($sp)
    v1 = *(int16_t*)((sp) + 0xe0);                              // 0x006c5934: lh $v1, 0xe0($sp)
    v1 = v1 << 3;                                               // 0x006c5938: sll $v1, $v1, 3
    a0 = v0 + v1;                                               // 0x006c593c: addu $a0, $v0, $v1
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x006c5940: lbu $v1, 6($a0)
    v0 = sp + 0xe8;                                             // 0x006c5944: addiu $v0, $sp, 0xe8
    *(uint16_t*)(v0) = v1;                                      // 0x006c5948: sh $v1, 0($v0)
    v1 = *(uint8_t*)((a0) + 7);                                 // 0x006c594c: lbu $v1, 7($a0)
    v0 = sp + 0xea;                                             // 0x006c5950: addiu $v0, $sp, 0xea
    *(uint16_t*)(v0) = v1;                                      // 0x006c5954: sh $v1, 0($v0)
label_0x6c5958:
    a0 = sp + 0xe0;                                             // 0x006c5958: addiu $a0, $sp, 0xe0
label_0x6c595c:
    a1 = 1;                                                     // 0x006c595c: addiu $a1, $zero, 1
    func_006c91a0();  // 6c91a0                                 // 0x006c5960: jal 0x6c91a0
    a2 = s0;                                                    // 0x006c5964: move $a2, $s0
label_0x6c5968:
    s3 = s3 + 1;                                                // 0x006c5968: addiu $s3, $s3, 1
label_0x6c596c:
    v0 = *(int16_t*)(s5);                                       // 0x006c596c: lh $v0, 0($s5)
    if (v0 >= 0) goto label_0x6c57ec;                           // 0x006c5970: bgez $v0, 0x6c57ec
    a1 = sp + 0xe0;                                             // 0x006c5974: addiu $a1, $sp, 0xe0
    at = 0x49 << 16;                                            // 0x006c5978: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006c597c: lbu $a0, 0x12bd($at)
    if (s4 == a0) goto label_0x6c59b0;                          // 0x006c5980: beq $s4, $a0, 0x6c59b0
    v1 = 0x76 << 16;                                            // 0x006c5984: lui $v1, 0x76
    v0 = 1;                                                     // 0x006c5988: addiu $v0, $zero, 1
    v1 = 0x00767245;  // v1 + 0x7245                            // 0x006c598c: addiu $v1, $v1, 0x7245
    v1 = v1 + s4;                                               // 0x006c5990: addu $v1, $v1, $s4
    v1 = *(uint8_t*)(v1);                                       // 0x006c5994: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6c59b0;                          // 0x006c5998: bne $v1, $v0, 0x6c59b0
    s5 = 0x74 << 16;                                            // 0x006c599c: lui $s5, 0x74
    s3 = 0x74 << 16;                                            // 0x006c59a0: lui $s3, 0x74
    s5 = 0x0073fa10;  // s5 + -0x5f0                            // 0x006c59a4: addiu $s5, $s5, -0x5f0
    goto label_0x6c59e8;                                        // 0x006c59a8: b 0x6c59e8
    s3 = 0x0073faf0;  // s3 + -0x510                            // 0x006c59ac: addiu $s3, $s3, -0x510
label_0x6c59b0:
    v1 = *(uint8_t*)((s6) + 0xbb0);                             // 0x006c59b0: lbu $v1, 0xbb0($s6)
    v0 = 6;                                                     // 0x006c59b4: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6c59dc;                          // 0x006c59b8: bne $v1, $v0, 0x6c59dc
    s5 = 0x74 << 16;                                            // 0x006c59bc: lui $s5, 0x74
    if (s4 == a0) goto label_0x6c59dc;                          // 0x006c59c0: beq $s4, $a0, 0x6c59dc
    /* nop */                                                   // 0x006c59c4: nop 
    s5 = 0x74 << 16;                                            // 0x006c59c8: lui $s5, 0x74
    s3 = 0x74 << 16;                                            // 0x006c59cc: lui $s3, 0x74
    s5 = 0x0073fa10;  // s5 + -0x5f0                            // 0x006c59d0: addiu $s5, $s5, -0x5f0
    goto label_0x6c59e8;                                        // 0x006c59d4: b 0x6c59e8
    s3 = 0x0073faf0;  // s3 + -0x510                            // 0x006c59d8: addiu $s3, $s3, -0x510
label_0x6c59dc:
    s3 = 0x74 << 16;                                            // 0x006c59dc: lui $s3, 0x74
    s5 = 0x0073f9d0;  // s5 + -0x630                            // 0x006c59e0: addiu $s5, $s5, -0x630
    s3 = 0x0073fab0;  // s3 + -0x550                            // 0x006c59e4: addiu $s3, $s3, -0x550
label_0x6c59e8:
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006c59e8: lw $v0, 0xa0($sp)
    v1 = 0x74 << 16;                                            // 0x006c59ec: lui $v1, 0x74
    v1 = 0x0073f9c0;  // v1 + -0x640                            // 0x006c59f0: addiu $v1, $v1, -0x640
    s0 = 0;                                                     // 0x006c59f4: move $s0, $zero
    s6 = v1 + v0;                                               // 0x006c59f8: addu $s6, $v1, $v0
    goto label_0x6c5b8c;                                        // 0x006c59fc: b 0x6c5b8c
    s7 = s6 + 2;                                                // 0x006c5a00: addiu $s7, $s6, 2
label_0x6c5a04:
    a0 = 3;                                                     // 0x006c5a04: addiu $a0, $zero, 3
    a2 = s5;                                                    // 0x006c5a08: move $a2, $s5
label_0x6c5a0c:
    v1 = *(int16_t*)(a2);                                       // 0x006c5a0c: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c5a10: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c5a14: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c5a18: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c5a1c: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c5a20: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c5a0c;                            // 0x006c5a24: bgtz $a0, 0x6c5a0c
    a1 = a1 + 4;                                                // 0x006c5a28: addiu $a1, $a1, 4
    v1 = *(int16_t*)(s2);                                       // 0x006c5a2c: lh $v1, 0($s2)
    a0 = sp + 0xe0;                                             // 0x006c5a30: addiu $a0, $sp, 0xe0
    v0 = *(int16_t*)(s6);                                       // 0x006c5a34: lh $v0, 0($s6)
    a1 = 1;                                                     // 0x006c5a38: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c5a3c: addiu $a2, $zero, -1
    s5 = s5 + 0xc;                                              // 0x006c5a40: addiu $s5, $s5, 0xc
    v0 = v1 + v0;                                               // 0x006c5a44: addu $v0, $v1, $v0
    *(uint16_t*)(s2) = v0;                                      // 0x006c5a48: sh $v0, 0($s2)
    v1 = *(int16_t*)(s1);                                       // 0x006c5a4c: lh $v1, 0($s1)
    v0 = *(int16_t*)(s7);                                       // 0x006c5a50: lh $v0, 0($s7)
    v0 = v1 + v0;                                               // 0x006c5a54: addu $v0, $v1, $v0
    func_006c91a0();  // 6c91a0                                 // 0x006c5a58: jal 0x6c91a0
    *(uint16_t*)(s1) = v0;                                      // 0x006c5a5c: sh $v0, 0($s1)
    at = 0x76 << 16;                                            // 0x006c5a60: lui $at, 0x76
    v0 = 1;                                                     // 0x006c5a64: addiu $v0, $zero, 1
    v1 = g_00767208;  // Global at 0x00767208                   // 0x006c5a68: lbu $v1, 0x7208($at)
    if (v1 == v0) goto label_0x6c5b00;                          // 0x006c5a6c: beq $v1, $v0, 0x6c5b00
    /* nop */                                                   // 0x006c5a70: nop 
    at = 0x76 << 16;                                            // 0x006c5a74: lui $at, 0x76
    v0 = g_00767212;  // Global at 0x00767212                   // 0x006c5a78: lbu $v0, 0x7212($at)
    if (v0 == 0) goto label_0x6c5b00;                           // 0x006c5a7c: beqz $v0, 0x6c5b00
    /* nop */                                                   // 0x006c5a80: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5a84: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x006c5a88: lbu $v0, 5($v0)
    if (s4 != v0) goto label_0x6c5b00;                          // 0x006c5a8c: bne $s4, $v0, 0x6c5b00
    /* nop */                                                   // 0x006c5a90: nop 
    at = 0x76 << 16;                                            // 0x006c5a94: lui $at, 0x76
    v0 = g_007671fc;  // Global at 0x007671fc                   // 0x006c5a98: lbu $v0, 0x71fc($at)
    if (s0 != v0) goto label_0x6c5b00;                          // 0x006c5a9c: bne $s0, $v0, 0x6c5b00
    /* nop */                                                   // 0x006c5aa0: nop 
    a1 = sp + 0xe0;                                             // 0x006c5aa4: addiu $a1, $sp, 0xe0
    a0 = 3;                                                     // 0x006c5aa8: addiu $a0, $zero, 3
    a2 = s3;                                                    // 0x006c5aac: move $a2, $s3
label_0x6c5ab0:
    v1 = *(int16_t*)(a2);                                       // 0x006c5ab0: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c5ab4: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c5ab8: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c5abc: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c5ac0: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c5ac4: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c5ab0;                            // 0x006c5ac8: bgtz $a0, 0x6c5ab0
    a1 = a1 + 4;                                                // 0x006c5acc: addiu $a1, $a1, 4
    v1 = *(int16_t*)(s2);                                       // 0x006c5ad0: lh $v1, 0($s2)
    a0 = sp + 0xe0;                                             // 0x006c5ad4: addiu $a0, $sp, 0xe0
    v0 = *(int16_t*)(s6);                                       // 0x006c5ad8: lh $v0, 0($s6)
    a1 = 1;                                                     // 0x006c5adc: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c5ae0: addiu $a2, $zero, -1
    v0 = v1 + v0;                                               // 0x006c5ae4: addu $v0, $v1, $v0
    *(uint16_t*)(s2) = v0;                                      // 0x006c5ae8: sh $v0, 0($s2)
    v1 = *(int16_t*)(s1);                                       // 0x006c5aec: lh $v1, 0($s1)
    v0 = *(int16_t*)(s7);                                       // 0x006c5af0: lh $v0, 0($s7)
    v0 = v1 + v0;                                               // 0x006c5af4: addu $v0, $v1, $v0
    func_006c91a0();  // 6c91a0                                 // 0x006c5af8: jal 0x6c91a0
    *(uint16_t*)(s1) = v0;                                      // 0x006c5afc: sh $v0, 0($s1)
label_0x6c5b00:
    at = 0x76 << 16;                                            // 0x006c5b00: lui $at, 0x76
    v0 = g_00767213;  // Global at 0x00767213                   // 0x006c5b04: lbu $v0, 0x7213($at)
    if (v0 == 0) goto label_0x6c5b84;                           // 0x006c5b08: beqz $v0, 0x6c5b84
    /* nop */                                                   // 0x006c5b0c: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5b10: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x006c5b14: lbu $v0, 5($v0)
    if (s4 != v0) goto label_0x6c5b84;                          // 0x006c5b18: bne $s4, $v0, 0x6c5b84
    at = 0x76 << 16;                                            // 0x006c5b1c: lui $at, 0x76
    v0 = g_00767202;  // Global at 0x00767202                   // 0x006c5b20: lbu $v0, 0x7202($at)
    if (s0 != v0) goto label_0x6c5b84;                          // 0x006c5b24: bne $s0, $v0, 0x6c5b84
    a1 = sp + 0xe0;                                             // 0x006c5b28: addiu $a1, $sp, 0xe0
    a0 = 3;                                                     // 0x006c5b2c: addiu $a0, $zero, 3
    a2 = s3;                                                    // 0x006c5b30: move $a2, $s3
label_0x6c5b34:
    v1 = *(int16_t*)(a2);                                       // 0x006c5b34: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c5b38: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c5b3c: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c5b40: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c5b44: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c5b48: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c5b34;                            // 0x006c5b4c: bgtz $a0, 0x6c5b34
    a1 = a1 + 4;                                                // 0x006c5b50: addiu $a1, $a1, 4
    v1 = *(int16_t*)(s2);                                       // 0x006c5b54: lh $v1, 0($s2)
    a0 = sp + 0xe0;                                             // 0x006c5b58: addiu $a0, $sp, 0xe0
    v0 = *(int16_t*)(s6);                                       // 0x006c5b5c: lh $v0, 0($s6)
    a1 = 1;                                                     // 0x006c5b60: addiu $a1, $zero, 1
    a2 = 0xffff << 16;                                          // 0x006c5b64: lui $a2, 0xffff
    v0 = v1 + v0;                                               // 0x006c5b68: addu $v0, $v1, $v0
    *(uint16_t*)(s2) = v0;                                      // 0x006c5b6c: sh $v0, 0($s2)
    v1 = *(int16_t*)(s1);                                       // 0x006c5b70: lh $v1, 0($s1)
    v0 = *(int16_t*)(s7);                                       // 0x006c5b74: lh $v0, 0($s7)
    v0 = v1 + v0;                                               // 0x006c5b78: addu $v0, $v1, $v0
    func_006c91a0();  // 6c91a0                                 // 0x006c5b7c: jal 0x6c91a0
    *(uint16_t*)(s1) = v0;                                      // 0x006c5b80: sh $v0, 0($s1)
label_0x6c5b84:
    s0 = s0 + 1;                                                // 0x006c5b84: addiu $s0, $s0, 1
    s3 = s3 + 0xc;                                              // 0x006c5b88: addiu $s3, $s3, 0xc
label_0x6c5b8c:
    v0 = *(int16_t*)(s5);                                       // 0x006c5b8c: lh $v0, 0($s5)
    if (v0 >= 0) goto label_0x6c5a04;                           // 0x006c5b90: bgez $v0, 0x6c5a04
    a1 = sp + 0xe0;                                             // 0x006c5b94: addiu $a1, $sp, 0xe0
    at = 0x49 << 16;                                            // 0x006c5b98: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006c5b9c: lbu $v0, 0x12bd($at)
    if (s4 != v0) goto label_0x6c5c34;                          // 0x006c5ba0: bne $s4, $v0, 0x6c5c34
    at = 0x76 << 16;                                            // 0x006c5ba4: lui $at, 0x76
    a1 = 1;                                                     // 0x006c5ba8: addiu $a1, $zero, 1
    v0 = g_00767208;  // Global at 0x00767208                   // 0x006c5bac: lbu $v0, 0x7208($at)
    if (v0 == a1) goto label_0x6c5c34;                          // 0x006c5bb0: beq $v0, $a1, 0x6c5c34
    /* nop */                                                   // 0x006c5bb4: nop 
    at = 0x76 << 16;                                            // 0x006c5bb8: lui $at, 0x76
    v0 = g_00767212;  // Global at 0x00767212                   // 0x006c5bbc: lbu $v0, 0x7212($at)
    if (v0 == 0) goto label_0x6c5bf8;                           // 0x006c5bc0: beqz $v0, 0x6c5bf8
    /* nop */                                                   // 0x006c5bc4: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5bc8: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x006c5bcc: lbu $v0, 5($v0)
    if (s4 != v0) goto label_0x6c5bf8;                          // 0x006c5bd0: bne $s4, $v0, 0x6c5bf8
    /* nop */                                                   // 0x006c5bd4: nop 
    at = 0x76 << 16;                                            // 0x006c5bd8: lui $at, 0x76
    v0 = g_007671fc;  // Global at 0x007671fc                   // 0x006c5bdc: lbu $v0, 0x71fc($at)
    if (s0 != v0) goto label_0x6c5bf8;                          // 0x006c5be0: bne $s0, $v0, 0x6c5bf8
    /* nop */                                                   // 0x006c5be4: nop 
    a0 = 0x74 << 16;                                            // 0x006c5be8: lui $a0, 0x74
    a2 = -1;                                                    // 0x006c5bec: addiu $a2, $zero, -1
    func_006c91a0();  // 6c91a0                                 // 0x006c5bf0: jal 0x6c91a0
    a0 = 0x0073fa8c;  // a0 + -0x574                            // 0x006c5bf4: addiu $a0, $a0, -0x574
label_0x6c5bf8:
    at = 0x76 << 16;                                            // 0x006c5bf8: lui $at, 0x76
    v0 = g_00767213;  // Global at 0x00767213                   // 0x006c5bfc: lbu $v0, 0x7213($at)
    if (v0 == 0) goto label_0x6c5c34;                           // 0x006c5c00: beqz $v0, 0x6c5c34
    /* nop */                                                   // 0x006c5c04: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5c08: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x006c5c0c: lbu $v0, 5($v0)
    if (s4 != v0) goto label_0x6c5c34;                          // 0x006c5c10: bne $s4, $v0, 0x6c5c34
    at = 0x76 << 16;                                            // 0x006c5c14: lui $at, 0x76
    v0 = g_00767202;  // Global at 0x00767202                   // 0x006c5c18: lbu $v0, 0x7202($at)
    if (s0 != v0) goto label_0x6c5c34;                          // 0x006c5c1c: bne $s0, $v0, 0x6c5c34
    a0 = 0x74 << 16;                                            // 0x006c5c20: lui $a0, 0x74
    a1 = 1;                                                     // 0x006c5c24: addiu $a1, $zero, 1
    a0 = 0x0073fa8c;  // a0 + -0x574                            // 0x006c5c28: addiu $a0, $a0, -0x574
    func_006c91a0();  // 6c91a0                                 // 0x006c5c2c: jal 0x6c91a0
    a2 = 0xffff << 16;                                          // 0x006c5c30: lui $a2, 0xffff
label_0x6c5c34:
    a1 = *(int32_t*)((sp) + 0xdc);                              // 0x006c5c34: lw $a1, 0xdc($sp)
    func_006c3ff0();  // 6c3ff0                                 // 0x006c5c38: jal 0x6c3ff0
    a0 = s4;                                                    // 0x006c5c3c: move $a0, $s4
    at = 0x49 << 16;                                            // 0x006c5c40: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006c5c44: lbu $v1, 0x12bd($at)
    if (s4 != v1) goto label_0x6c5c8c;                          // 0x006c5c48: bne $s4, $v1, 0x6c5c8c
    at = 0x76 << 16;                                            // 0x006c5c4c: lui $at, 0x76
    a1 = 1;                                                     // 0x006c5c50: addiu $a1, $zero, 1
    v1 = g_007671f1;  // Global at 0x007671f1                   // 0x006c5c54: lbu $v1, 0x71f1($at)
    if (v1 == a1) goto label_0x6c5c8c;                          // 0x006c5c58: beq $v1, $a1, 0x6c5c8c
    a0 = 0x74 << 16;                                            // 0x006c5c5c: lui $a0, 0x74
    a2 = -1;                                                    // 0x006c5c60: addiu $a2, $zero, -1
    func_006c91a0();  // 6c91a0                                 // 0x006c5c64: jal 0x6c91a0
    a0 = 0x0073fa80;  // a0 + -0x580                            // 0x006c5c68: addiu $a0, $a0, -0x580
    at = 0x76 << 16;                                            // 0x006c5c6c: lui $at, 0x76
    a1 = 1;                                                     // 0x006c5c70: addiu $a1, $zero, 1
    v1 = g_00767208;  // Global at 0x00767208                   // 0x006c5c74: lbu $v1, 0x7208($at)
    if (v1 != a1) goto label_0x6c5c8c;                          // 0x006c5c78: bne $v1, $a1, 0x6c5c8c
    a0 = 0x74 << 16;                                            // 0x006c5c7c: lui $a0, 0x74
    a2 = -1;                                                    // 0x006c5c80: addiu $a2, $zero, -1
    func_006c91a0();  // 6c91a0                                 // 0x006c5c84: jal 0x6c91a0
    a0 = 0x0073fa8c;  // a0 + -0x574                            // 0x006c5c88: addiu $a0, $a0, -0x574
label_0x6c5c8c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c5c8c: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006c5c90: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006c5c94: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006c5c98: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006c5c9c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c5ca0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c5ca4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c5ca8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c5cac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c5cb0: lq $s0, 0($sp)
    return;                                                     // 0x006c5cb4: jr $ra
    sp = sp + 0xf0;                                             // 0x006c5cb8: addiu $sp, $sp, 0xf0
}