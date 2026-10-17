void func_0059e770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0059e770: addiu $sp, $sp, -0x80
    v0 = 0x5e << 16;                                            // 0x0059e774: lui $v0, 0x5e
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0059e778: sd $ra, 0x70($sp)
    v0 = 0x005e6d70;  // v0 + 0x6d70                            // 0x0059e77c: addiu $v0, $v0, 0x6d70
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059e780: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059e784: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059e788: sq $s4, 0x40($sp)
    s5 = 1;                                                     // 0x0059e78c: addiu $s5, $zero, 1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059e790: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059e794: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0059e798: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059e79c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0059e7a0: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0059e7a4: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0059e7a8: move $s1, $a2
    v1 = *(uint8_t*)(a0);                                       // 0x0059e7ac: lbu $v1, 0($a0)
    s0 = a3;                                                    // 0x0059e7b0: move $s0, $a3
    v0 = v0 + v1;                                               // 0x0059e7b4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0059e7b8: lbu $v0, 0($v0)
    s4 = v0 & 0xf;                                              // 0x0059e7bc: andi $s4, $v0, 0xf
    at = (s4 < 0xa) ? 1 : 0;                                    // 0x0059e7c0: slti $at, $s4, 0xa
    if (at == 0) goto label_0x59e820;                           // 0x0059e7c4: beqz $at, 0x59e820
    *(uint32_t*)(a3) = s5;                                      // 0x0059e7c8: sw $s5, 0($a3)
    at = (s4 < 6) ? 1 : 0;                                      // 0x0059e7cc: slti $at, $s4, 6
    if (at == 0) goto label_0x59e7e8;                           // 0x0059e7d0: beqz $at, 0x59e7e8
    at = (s4 < 9) ? 1 : 0;                                      // 0x0059e7d4: slti $at, $s4, 9
    s2 = 0x5e << 16;                                            // 0x0059e7d8: lui $s2, 0x5e
    s6 = s3;                                                    // 0x0059e7dc: move $s6, $s3
    goto label_0x59e9fc;                                        // 0x0059e7e0: b 0x59e9fc
    s2 = 0x005e57a1;  // s2 + 0x57a1                            // 0x0059e7e4: addiu $s2, $s2, 0x57a1
label_0x59e7e8:
    if (at != 0) goto label_0x59e7fc;                           // 0x0059e7e8: bnez $at, 0x59e7fc
    /* nop */                                                   // 0x0059e7ec: nop 
    v0 = g_0024a9e4;  // Global at 0x0024a9e4 (gp-0x670c)       // 0x0059e7f0: lw $v0, -0x670c($gp)
    if (v0 != 0) goto label_0x59e80c;                           // 0x0059e7f4: bnez $v0, 0x59e80c
    /* nop */                                                   // 0x0059e7f8: nop 
label_0x59e7fc:
    func_00596220();  // 596220                                 // 0x0059e7fc: jal 0x596220
    a0 = *(uint16_t*)(s3);                                      // 0x0059e800: lhu $a0, 0($s3)
    goto label_0x59e818;                                        // 0x0059e804: b 0x59e818
    *(uint16_t*)(s1) = v0;                                      // 0x0059e808: sh $v0, 0($s1)
label_0x59e80c:
    func_00596270();  // 596270                                 // 0x0059e80c: jal 0x596270
    a0 = *(uint16_t*)(s3);                                      // 0x0059e810: lhu $a0, 0($s3)
    *(uint16_t*)(s1) = v0;                                      // 0x0059e814: sh $v0, 0($s1)
label_0x59e818:
    goto label_0x59ea98;                                        // 0x0059e818: b 0x59ea98
    v0 = 1;                                                     // 0x0059e81c: addiu $v0, $zero, 1
label_0x59e820:
    at = (s4 < 0xd) ? 1 : 0;                                    // 0x0059e820: slti $at, $s4, 0xd
    if (at == 0) goto label_0x59e86c;                           // 0x0059e824: beqz $at, 0x59e86c
    v1 = 0;                                                     // 0x0059e828: move $v1, $zero
    v0 = 0xc;                                                   // 0x0059e82c: addiu $v0, $zero, 0xc
    if (s4 != v0) goto label_0x59e850;                          // 0x0059e830: bne $s4, $v0, 0x59e850
    /* nop */                                                   // 0x0059e834: nop 
    a1 = *(uint16_t*)(s3);                                      // 0x0059e838: lhu $a1, 0($s3)
    func_005962f0();  // 5962f0                                 // 0x0059e83c: jal 0x5962f0
    a0 = 0x73;                                                  // 0x0059e840: addiu $a0, $zero, 0x73
    *(uint16_t*)(s1) = v0;                                      // 0x0059e844: sh $v0, 0($s1)
    goto label_0x59e86c;                                        // 0x0059e848: b 0x59e86c
    v1 = 1;                                                     // 0x0059e84c: daddiu $v1, $zero, 1
label_0x59e850:
    func_00596220();  // 596220                                 // 0x0059e850: jal 0x596220
    a0 = *(uint16_t*)(s3);                                      // 0x0059e854: lhu $a0, 0($s3)
    *(uint16_t*)(s1) = v0;                                      // 0x0059e858: sh $v0, 0($s1)
    v0 = 0xa;                                                   // 0x0059e85c: addiu $v0, $zero, 0xa
    if (s4 != v0) goto label_0x59e86c;                          // 0x0059e860: bne $s4, $v0, 0x59e86c
    v1 = 3;                                                     // 0x0059e864: daddiu $v1, $zero, 3
    v1 = 2;                                                     // 0x0059e868: daddiu $v1, $zero, 2
label_0x59e86c:
    v0 = 1;                                                     // 0x0059e86c: addiu $v0, $zero, 1
    if (s2 != v0) goto label_0x59e884;                          // 0x0059e870: bne $s2, $v0, 0x59e884
    v0 = v1 & 0xffff;                                           // 0x0059e874: andi $v0, $v1, 0xffff
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0059e878: sltu $v0, $zero, $v0
    goto label_0x59ea98;                                        // 0x0059e87c: b 0x59ea98
    v0 = -v0;                                                   // 0x0059e880: negu $v0, $v0
label_0x59e884:
    a1 = *(uint16_t*)((s3) + 2);                                // 0x0059e884: lhu $a1, 2($s3)
    v0 = *(uint8_t*)(s3);                                       // 0x0059e888: lbu $v0, 0($s3)
    a2 = a1 & 0xff;                                             // 0x0059e88c: andi $a2, $a1, 0xff
    if (v0 != a2) goto label_0x59e8c8;                          // 0x0059e890: bne $v0, $a2, 0x59e8c8
    s6 = s3 + 2;                                                // 0x0059e894: addiu $s6, $s3, 2
    v0 = 0xc;                                                   // 0x0059e898: addiu $v0, $zero, 0xc
    if (s4 != v0) goto label_0x59e8ac;                          // 0x0059e89c: bne $s4, $v0, 0x59e8ac
    v0 = (s4 < 0xd) ? 1 : 0;                                    // 0x0059e8a0: slti $v0, $s4, 0xd
    goto label_0x59ea98;                                        // 0x0059e8a4: b 0x59ea98
    v0 = 2;                                                     // 0x0059e8a8: addiu $v0, $zero, 2
label_0x59e8ac:
    if (v0 != 0) goto label_0x59e8cc;                           // 0x0059e8ac: bnez $v0, 0x59e8cc
    a0 = v1 & 0xffff;                                           // 0x0059e8b0: andi $a0, $v1, 0xffff
    func_005962f0();  // 5962f0                                 // 0x0059e8b4: jal 0x5962f0
    a0 = 0x43;                                                  // 0x0059e8b8: addiu $a0, $zero, 0x43
    *(uint16_t*)(s1) = v0;                                      // 0x0059e8bc: sh $v0, 0($s1)
    goto label_0x59ea98;                                        // 0x0059e8c0: b 0x59ea98
    v0 = 1;                                                     // 0x0059e8c4: addiu $v0, $zero, 1
label_0x59e8c8:
    a0 = v1 & 0xffff;                                           // 0x0059e8c8: andi $a0, $v1, 0xffff
label_0x59e8cc:
    v0 = 1;                                                     // 0x0059e8cc: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x59e8ec;                          // 0x0059e8d0: bne $a0, $v0, 0x59e8ec
    /* nop */                                                   // 0x0059e8d4: nop 
    v0 = 0x27;                                                  // 0x0059e8d8: addiu $v0, $zero, 0x27
    if (a2 != v0) goto label_0x59e8ec;                          // 0x0059e8dc: bne $a2, $v0, 0x59e8ec
    /* nop */                                                   // 0x0059e8e0: nop 
    goto label_0x59ea98;                                        // 0x0059e8e4: b 0x59ea98
    v0 = 2;                                                     // 0x0059e8e8: addiu $v0, $zero, 2
label_0x59e8ec:
    v0 = 0x5e << 16;                                            // 0x0059e8ec: lui $v0, 0x5e
    v1 = a2 & 0xff;                                             // 0x0059e8f0: andi $v1, $a2, 0xff
    v0 = 0x005e6d70;  // v0 + 0x6d70                            // 0x0059e8f4: addiu $v0, $v0, 0x6d70
    v1 = v0 + v1;                                               // 0x0059e8f8: addu $v1, $v0, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x0059e8fc: lbu $v1, 0($v1)
    v0 = 7;                                                     // 0x0059e900: addiu $v0, $zero, 7
    s4 = v1 & 0xf;                                              // 0x0059e904: andi $s4, $v1, 0xf
    if (s4 != v0) goto label_0x59e934;                          // 0x0059e908: bne $s4, $v0, 0x59e934
    v0 = 6;                                                     // 0x0059e90c: addiu $v0, $zero, 6
    v0 = 3;                                                     // 0x0059e910: addiu $v0, $zero, 3
    if (a0 != v0) goto label_0x59e930;                          // 0x0059e914: bne $a0, $v0, 0x59e930
    /* nop */                                                   // 0x0059e918: nop 
    v1 = *(uint16_t*)(s1);                                      // 0x0059e91c: lhu $v1, 0($s1)
    v0 = 2;                                                     // 0x0059e920: addiu $v0, $zero, 2
    v1 = v1 + 2;                                                // 0x0059e924: addiu $v1, $v1, 2
    goto label_0x59ea98;                                        // 0x0059e928: b 0x59ea98
    *(uint16_t*)(s1) = v1;                                      // 0x0059e92c: sh $v1, 0($s1)
label_0x59e930:
    v0 = 6;                                                     // 0x0059e930: addiu $v0, $zero, 6
label_0x59e934:
    if (s4 != v0) goto label_0x59e980;                          // 0x0059e934: bne $s4, $v0, 0x59e980
    at = (a0 < 2) ? 1 : 0;                                      // 0x0059e938: slti $at, $a0, 2
    v0 = (a0 < 2) ? 1 : 0;                                      // 0x0059e93c: slti $v0, $a0, 2
    if (v0 != 0) goto label_0x59e980;                           // 0x0059e940: bnez $v0, 0x59e980
    /* nop */                                                   // 0x0059e944: nop 
    v1 = *(uint16_t*)(s1);                                      // 0x0059e948: lhu $v1, 0($s1)
    v0 = 0xb3;                                                  // 0x0059e94c: addiu $v0, $zero, 0xb3
    v1 = v1 + 1;                                                // 0x0059e950: addiu $v1, $v1, 1
    *(uint16_t*)(s1) = v1;                                      // 0x0059e954: sh $v1, 0($s1)
    v1 = *(uint8_t*)(s3);                                       // 0x0059e958: lbu $v1, 0($s3)
    if (v1 != v0) goto label_0x59e978;                          // 0x0059e95c: bne $v1, $v0, 0x59e978
    v0 = 2;                                                     // 0x0059e960: addiu $v0, $zero, 2
    a1 = *(uint16_t*)(s6);                                      // 0x0059e964: lhu $a1, 0($s6)
    func_005962f0();  // 5962f0                                 // 0x0059e968: jal 0x5962f0
    a0 = 0x74;                                                  // 0x0059e96c: addiu $a0, $zero, 0x74
    *(uint16_t*)(s1) = v0;                                      // 0x0059e970: sh $v0, 0($s1)
    v0 = 2;                                                     // 0x0059e974: addiu $v0, $zero, 2
label_0x59e978:
    goto label_0x59ea9c;                                        // 0x0059e978: b 0x59ea9c
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0059e97c: ld $ra, 0x70($sp)
label_0x59e980:
    if (at == 0) goto label_0x59e9ac;                           // 0x0059e980: beqz $at, 0x59e9ac
    v0 = 1;                                                     // 0x0059e984: addiu $v0, $zero, 1
    at = (s4 < 6) ? 1 : 0;                                      // 0x0059e988: slti $at, $s4, 6
    if (at != 0) goto label_0x59e9b8;                           // 0x0059e98c: bnez $at, 0x59e9b8
    s5 = 2;                                                     // 0x0059e990: addiu $s5, $zero, 2
    at = (s4 < 0xf) ? 1 : 0;                                    // 0x0059e994: slti $at, $s4, 0xf
    if (at == 0) goto label_0x59e9b4;                           // 0x0059e998: beqz $at, 0x59e9b4
    v0 = 1;                                                     // 0x0059e99c: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x59e9b4;                          // 0x0059e9a0: bne $a0, $v0, 0x59e9b4
    /* nop */                                                   // 0x0059e9a4: nop 
    v0 = 1;                                                     // 0x0059e9a8: addiu $v0, $zero, 1
label_0x59e9ac:
    goto label_0x59ea98;                                        // 0x0059e9ac: b 0x59ea98
    /* nop */                                                   // 0x0059e9b0: nop 
label_0x59e9b4:
    s5 = 2;                                                     // 0x0059e9b4: addiu $s5, $zero, 2
label_0x59e9b8:
    v1 = 0x5e << 16;                                            // 0x0059e9b8: lui $v1, 0x5e
    v1 = 0x005e6d70;  // v1 + 0x6d70                            // 0x0059e9bc: addiu $v1, $v1, 0x6d70
    at = (s4 < 6) ? 1 : 0;                                      // 0x0059e9c0: slti $at, $s4, 6
label_0x59e9c4:
    if (at == 0) goto label_0x59ea44;                           // 0x0059e9c4: beqz $at, 0x59ea44
    v0 = s5;                                                    // 0x0059e9c8: move $v0, $s5
    a0 = s3;                                                    // 0x0059e9cc: move $a0, $s3
    func_0059eaf0();  // 59eaf0                                 // 0x0059e9d0: jal 0x59eaf0
    a1 = s6 + 2;                                                // 0x0059e9d4: addiu $a1, $s6, 2
    if (v0 != 0) goto label_0x59ea08;                           // 0x0059e9d8: bnez $v0, 0x59ea08
    s2 = v0;                                                    // 0x0059e9dc: move $s2, $v0
    a0 = s3;                                                    // 0x0059e9e0: move $a0, $s3
    func_0059ebf0();  // 59ebf0                                 // 0x0059e9e4: jal 0x59ebf0
    a1 = s6;                                                    // 0x0059e9e8: move $a1, $s6
    if (v0 != 0) goto label_0x59e9fc;                           // 0x0059e9ec: bnez $v0, 0x59e9fc
    s2 = v0;                                                    // 0x0059e9f0: move $s2, $v0
    goto label_0x59ea98;                                        // 0x0059e9f4: b 0x59ea98
    v0 = -2;                                                    // 0x0059e9f8: addiu $v0, $zero, -2
label_0x59e9fc:
    v0 = s4 + -1;                                               // 0x0059e9fc: addiu $v0, $s4, -1
    v0 = v0 << 1;                                               // 0x0059ea00: sll $v0, $v0, 1
    s2 = s2 + v0;                                               // 0x0059ea04: addu $s2, $s2, $v0
label_0x59ea08:
    a0 = *(uint8_t*)(s2);                                       // 0x0059ea08: lbu $a0, 0($s2)
    a1 = *(uint16_t*)(s6);                                      // 0x0059ea0c: lhu $a1, 0($s6)
    func_005962f0();  // 5962f0                                 // 0x0059ea10: jal 0x5962f0
    s2 = s2 + 1;                                                // 0x0059ea14: addiu $s2, $s2, 1
    *(uint16_t*)(s1) = v0;                                      // 0x0059ea18: sh $v0, 0($s1)
    a0 = *(uint8_t*)(s2);                                       // 0x0059ea1c: lbu $a0, 0($s2)
    if (a0 == 0) goto label_0x59ea3c;                           // 0x0059ea20: beqz $a0, 0x59ea3c
    /* nop */                                                   // 0x0059ea24: nop 
    func_005962f0();  // 5962f0                                 // 0x0059ea28: jal 0x5962f0
    a1 = *(uint16_t*)(s6);                                      // 0x0059ea2c: lhu $a1, 0($s6)
    *(uint16_t*)((s1) + 2) = v0;                                // 0x0059ea30: sh $v0, 2($s1)
    v0 = 2;                                                     // 0x0059ea34: addiu $v0, $zero, 2
    *(uint32_t*)(s0) = v0;                                      // 0x0059ea38: sw $v0, 0($s0)
label_0x59ea3c:
    goto label_0x59ea98;                                        // 0x0059ea3c: b 0x59ea98
    v0 = s5;                                                    // 0x0059ea40: move $v0, $s5
label_0x59ea44:
    at = (v0 < s2) ? 1 : 0;                                     // 0x0059ea44: slt $at, $v0, $s2
    if (at == 0) goto label_0x59ea94;                           // 0x0059ea48: beqz $at, 0x59ea94
    s5 = s5 + 1;                                                // 0x0059ea4c: addiu $s5, $s5, 1
    s6 = s6 + 2;                                                // 0x0059ea50: addiu $s6, $s6, 2
    v0 = *(uint8_t*)(s6);                                       // 0x0059ea54: lbu $v0, 0($s6)
    v0 = v1 + v0;                                               // 0x0059ea58: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0059ea5c: lbu $v0, 0($v0)
    s4 = v0 & 0xf;                                              // 0x0059ea60: andi $s4, $v0, 0xf
    v0 = (s4 < 6) ? 1 : 0;                                      // 0x0059ea64: slti $v0, $s4, 6
    if (v0 != 0) goto label_0x59ea80;                           // 0x0059ea68: bnez $v0, 0x59ea80
    at = (s5 < 5) ? 1 : 0;                                      // 0x0059ea6c: slti $at, $s5, 5
    at = (s4 < 0xd) ? 1 : 0;                                    // 0x0059ea70: slti $at, $s4, 0xd
    if (at != 0) goto label_0x59ea8c;                           // 0x0059ea74: bnez $at, 0x59ea8c
    v0 = -2;                                                    // 0x0059ea78: addiu $v0, $zero, -2
    at = (s5 < 5) ? 1 : 0;                                      // 0x0059ea7c: slti $at, $s5, 5
label_0x59ea80:
    if (at != 0) goto label_0x59e9c4;                           // 0x0059ea80: bnez $at, 0x59e9c4
    at = (s4 < 6) ? 1 : 0;                                      // 0x0059ea84: slti $at, $s4, 6
    v0 = -2;                                                    // 0x0059ea88: addiu $v0, $zero, -2
label_0x59ea8c:
    goto label_0x59ea98;                                        // 0x0059ea8c: b 0x59ea98
    /* nop */                                                   // 0x0059ea90: nop 
label_0x59ea94:
    v0 = 0;                                                     // 0x0059ea94: move $v0, $zero
label_0x59ea98:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0059ea98: ld $ra, 0x70($sp)
label_0x59ea9c:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059ea9c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059eaa0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059eaa4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059eaa8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059eaac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059eab0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059eab4: lq $s0, 0($sp)
    return;                                                     // 0x0059eab8: jr $ra
    sp = sp + 0x80;                                             // 0x0059eabc: addiu $sp, $sp, 0x80
}