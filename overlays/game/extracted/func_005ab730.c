void func_005ab730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ab730: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x005ab734: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ab738: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ab73c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ab740: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005ab744: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x5ab7cc;                          // 0x005ab748: beq $v1, $v0, 0x5ab7cc
    s1 = a0;                                                    // 0x005ab74c: move $s1, $a0
    if (v1 == 0) goto label_0x5ab760;                           // 0x005ab750: beqz $v1, 0x5ab760
    /* nop */                                                   // 0x005ab754: nop 
    goto label_0x5aba84;                                        // 0x005ab758: b 0x5aba84
    /* nop */                                                   // 0x005ab75c: nop 
label_0x5ab760:
    func_005abaa0();  // 5abaa0                                 // 0x005ab760: jal 0x5abaa0
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x005ab764: lbu $a0, 4($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x005ab768: sw $v0, 0x24($s1)
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x005ab76c: lbu $v1, 0xb($s1)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x005ab770: sltiu $at, $v1, 8
    if (at == 0) goto label_0x5ab7c0;                           // 0x005ab774: beqz $at, 0x5ab7c0
    a0 = 0x75 << 16;                                            // 0x005ab778: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005ab77c: sll $v1, $v1, 2
    a0 = 0x00751d30;  // a0 + 0x1d30                            // 0x005ab780: addiu $a0, $a0, 0x1d30
    v1 = v1 + a0;                                               // 0x005ab784: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005ab788: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ab78c: jr $v1
    /* nop */                                                   // 0x005ab790: nop 
    FPU_F0 = *(float*)((v0) + 0x214);  // Load float            // 0x005ab794: lwc1 $f0, 0x214($v0)
    goto label_0x5ab7c0;                                        // 0x005ab798: b 0x5ab7c0
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab79c: swc1 $f0, 0x74($s1)
    FPU_F0 = *(float*)((v0) + 0x208);  // Load float            // 0x005ab7a0: lwc1 $f0, 0x208($v0)
    goto label_0x5ab7c0;                                        // 0x005ab7a4: b 0x5ab7c0
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab7a8: swc1 $f0, 0x74($s1)
    FPU_F0 = *(float*)((v0) + 0x20c);  // Load float            // 0x005ab7ac: lwc1 $f0, 0x20c($v0)
    goto label_0x5ab7c0;                                        // 0x005ab7b0: b 0x5ab7c0
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab7b4: swc1 $f0, 0x74($s1)
    FPU_F0 = *(float*)((v0) + 0x210);  // Load float            // 0x005ab7b8: lwc1 $f0, 0x210($v0)
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab7bc: swc1 $f0, 0x74($s1)
label_0x5ab7c0:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005ab7c0: lbu $v0, 8($s1)
    v0 = v0 + 1;                                                // 0x005ab7c4: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005ab7c8: sb $v0, 8($s1)
label_0x5ab7cc:
    s0 = *(int32_t*)((s1) + 0x24);                              // 0x005ab7cc: lw $s0, 0x24($s1)
    a1 = *(int32_t*)((s0) + 0x1f0);                             // 0x005ab7d0: lw $a1, 0x1f0($s0)
    func_0018fe90();  // 18fe90                                 // 0x005ab7d4: jal 0x18fe90
    a0 = sp + 0x30;                                             // 0x005ab7d8: addiu $a0, $sp, 0x30
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x005ab7dc: lbu $v1, 0xb($s1)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x005ab7e0: sltiu $at, $v1, 8
    if (at == 0) goto label_0x5aba8c;                           // 0x005ab7e4: beqz $at, 0x5aba8c
    a0 = 0x75 << 16;                                            // 0x005ab7e8: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005ab7ec: sll $v1, $v1, 2
    a0 = 0x00751d10;  // a0 + 0x1d10                            // 0x005ab7f0: addiu $a0, $a0, 0x1d10
    v1 = v1 + a0;                                               // 0x005ab7f4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005ab7f8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ab7fc: jr $v1
    /* nop */                                                   // 0x005ab800: nop 
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab804: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x214);  // Load float            // 0x005ab808: lwc1 $f0, 0x214($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab80c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab848;                         // 0x005ab810: bc1f 0x5ab848
    /* nop */                                                   // 0x005ab814: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab818: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab81c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab848;                          // 0x005ab820: bc1t 0x5ab848
    a0 = 1;                                                     // 0x005ab824: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab828: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab82c: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab830: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab834: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab838: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab83c: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab840: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab844: addu $a1, $v0, $v1
label_0x5ab848:
    FPU_F0 = *(float*)((s0) + 0x214);  // Load float            // 0x005ab848: lwc1 $f0, 0x214($s0)
    goto label_0x5aba8c;                                        // 0x005ab84c: b 0x5aba8c
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab850: swc1 $f0, 0x74($s1)
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab854: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x214);  // Load float            // 0x005ab858: lwc1 $f0, 0x214($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab85c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ab898;                          // 0x005ab860: bc1t 0x5ab898
    /* nop */                                                   // 0x005ab864: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab868: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab86c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab898;                         // 0x005ab870: bc1f 0x5ab898
    a0 = 1;                                                     // 0x005ab874: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab878: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab87c: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab880: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab884: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab888: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab88c: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab890: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab894: addu $a1, $v0, $v1
label_0x5ab898:
    FPU_F0 = *(float*)((s0) + 0x214);  // Load float            // 0x005ab898: lwc1 $f0, 0x214($s0)
    goto label_0x5aba8c;                                        // 0x005ab89c: b 0x5aba8c
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab8a0: swc1 $f0, 0x74($s1)
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab8a4: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x005ab8a8: lwc1 $f0, 0x208($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab8ac: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab8e8;                         // 0x005ab8b0: bc1f 0x5ab8e8
    /* nop */                                                   // 0x005ab8b4: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab8b8: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab8bc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab8e8;                          // 0x005ab8c0: bc1t 0x5ab8e8
    a0 = 1;                                                     // 0x005ab8c4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab8c8: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab8cc: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab8d0: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab8d4: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab8d8: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab8dc: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab8e0: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab8e4: addu $a1, $v0, $v1
label_0x5ab8e8:
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x005ab8e8: lwc1 $f0, 0x208($s0)
    goto label_0x5aba8c;                                        // 0x005ab8ec: b 0x5aba8c
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab8f0: swc1 $f0, 0x74($s1)
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab8f4: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x005ab8f8: lwc1 $f0, 0x208($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab8fc: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ab938;                          // 0x005ab900: bc1t 0x5ab938
    /* nop */                                                   // 0x005ab904: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab908: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab90c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab938;                         // 0x005ab910: bc1f 0x5ab938
    a0 = 1;                                                     // 0x005ab914: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab918: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab91c: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab920: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab924: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab928: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab92c: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab930: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab934: addu $a1, $v0, $v1
label_0x5ab938:
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x005ab938: lwc1 $f0, 0x208($s0)
    goto label_0x5aba8c;                                        // 0x005ab93c: b 0x5aba8c
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab940: swc1 $f0, 0x74($s1)
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab944: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x20c);  // Load float            // 0x005ab948: lwc1 $f0, 0x20c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab94c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab988;                         // 0x005ab950: bc1f 0x5ab988
    /* nop */                                                   // 0x005ab954: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab958: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab95c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab988;                          // 0x005ab960: bc1t 0x5ab988
    a0 = 1;                                                     // 0x005ab964: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab968: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab96c: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab970: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab974: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab978: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab97c: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab980: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab984: addu $a1, $v0, $v1
label_0x5ab988:
    FPU_F0 = *(float*)((s0) + 0x20c);  // Load float            // 0x005ab988: lwc1 $f0, 0x20c($s0)
    goto label_0x5aba8c;                                        // 0x005ab98c: b 0x5aba8c
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab990: swc1 $f0, 0x74($s1)
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab994: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x20c);  // Load float            // 0x005ab998: lwc1 $f0, 0x20c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab99c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ab9d8;                          // 0x005ab9a0: bc1t 0x5ab9d8
    /* nop */                                                   // 0x005ab9a4: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab9a8: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab9ac: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab9d8;                         // 0x005ab9b0: bc1f 0x5ab9d8
    a0 = 1;                                                     // 0x005ab9b4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab9b8: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab9bc: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab9c0: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab9c4: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab9c8: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab9cc: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab9d0: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab9d4: addu $a1, $v0, $v1
label_0x5ab9d8:
    FPU_F0 = *(float*)((s0) + 0x20c);  // Load float            // 0x005ab9d8: lwc1 $f0, 0x20c($s0)
    goto label_0x5aba8c;                                        // 0x005ab9dc: b 0x5aba8c
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab9e0: swc1 $f0, 0x74($s1)
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab9e4: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x210);  // Load float            // 0x005ab9e8: lwc1 $f0, 0x210($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab9ec: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5aba28;                         // 0x005ab9f0: bc1f 0x5aba28
    /* nop */                                                   // 0x005ab9f4: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab9f8: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab9fc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5aba28;                          // 0x005aba00: bc1t 0x5aba28
    a0 = 1;                                                     // 0x005aba04: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005aba08: jal 0x1ae5c0
    /* nop */                                                   // 0x005aba0c: nop 
    v1 = v0 & 0xffff;                                           // 0x005aba10: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005aba14: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005aba18: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005aba1c: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005aba20: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005aba24: addu $a1, $v0, $v1
label_0x5aba28:
    FPU_F0 = *(float*)((s0) + 0x210);  // Load float            // 0x005aba28: lwc1 $f0, 0x210($s0)
    goto label_0x5aba8c;                                        // 0x005aba2c: b 0x5aba8c
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005aba30: swc1 $f0, 0x74($s1)
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005aba34: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0x210);  // Load float            // 0x005aba38: lwc1 $f0, 0x210($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005aba3c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5aba78;                          // 0x005aba40: bc1t 0x5aba78
    /* nop */                                                   // 0x005aba44: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005aba48: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005aba4c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5aba78;                         // 0x005aba50: bc1f 0x5aba78
    a0 = 1;                                                     // 0x005aba54: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005aba58: jal 0x1ae5c0
    /* nop */                                                   // 0x005aba5c: nop 
    v1 = v0 & 0xffff;                                           // 0x005aba60: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005aba64: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005aba68: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005aba6c: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005aba70: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005aba74: addu $a1, $v0, $v1
label_0x5aba78:
    FPU_F0 = *(float*)((s0) + 0x210);  // Load float            // 0x005aba78: lwc1 $f0, 0x210($s0)
    goto label_0x5aba8c;                                        // 0x005aba7c: b 0x5aba8c
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005aba80: swc1 $f0, 0x74($s1)
label_0x5aba84:
    func_00545800();  // 545800                                 // 0x005aba84: jal 0x545800
    /* nop */                                                   // 0x005aba88: nop 
label_0x5aba8c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aba8c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aba90: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aba94: lq $s0, 0($sp)
    return;                                                     // 0x005aba98: jr $ra
    sp = sp + 0x40;                                             // 0x005aba9c: addiu $sp, $sp, 0x40
}