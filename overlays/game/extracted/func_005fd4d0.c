void func_005fd4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005fd4d0: addiu $sp, $sp, -0x80
    v1 = 0xc;                                                   // 0x005fd4d4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005fd4d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005fd4dc: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005fd4e0: move $s1, $a0
    a0 = sp + 0x30;                                             // 0x005fd4e4: addiu $a0, $sp, 0x30
    if (a0 == 0) goto label_0x5fd50c;                           // 0x005fd4e8: beqz $a0, 0x5fd50c
    *(vec128_t*)(sp) = s0;                                      // 0x005fd4ec: sq $s0, 0($sp)
label_0x5fd4f0:
    *(uint8_t*)(a0) = 0;                                        // 0x005fd4f0: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005fd4f4: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005fd4f8: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005fd4fc: nop 
    /* nop */                                                   // 0x005fd500: nop 
    if (v1 != 0) goto label_0x5fd4f0;                           // 0x005fd504: bnez $v1, 0x5fd4f0
    /* nop */                                                   // 0x005fd508: nop 
label_0x5fd50c:
    v1 = *(uint8_t*)((s1) + 0xc56);                             // 0x005fd50c: lbu $v1, 0xc56($s1)
    v1 = v1 & 1;                                                // 0x005fd510: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x5fd874;                           // 0x005fd514: bnez $v1, 0x5fd874
    a0 = s1 + 0xc0;                                             // 0x005fd518: addiu $a0, $s1, 0xc0
    func_00191a70();  // 191a70                                 // 0x005fd51c: jal 0x191a70
    /* nop */                                                   // 0x005fd520: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005fd524: mtc1 $zero, $f1
    /* nop */                                                   // 0x005fd528: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005fd52c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5fd874;                          // 0x005fd530: bc1t 0x5fd874
    /* nop */                                                   // 0x005fd534: nop 
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005fd538: lh $v1, 0x520($s1)
    v0 = 0xa;                                                   // 0x005fd53c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x5fd558;                          // 0x005fd540: beq $v1, $v0, 0x5fd558
    v0 = 0x4270 << 16;                                          // 0x005fd544: lui $v0, 0x4270
    v0 = 0xb;                                                   // 0x005fd548: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x5fd580;                          // 0x005fd54c: bne $v1, $v0, 0x5fd580
    v0 = 0x42c8 << 16;                                          // 0x005fd550: lui $v0, 0x42c8
    v0 = 0x4270 << 16;                                          // 0x005fd554: lui $v0, 0x4270
label_0x5fd558:
    a0 = sp + 0x40;                                             // 0x005fd558: addiu $a0, $sp, 0x40
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fd55c: mtc1 $v0, $f1
    a1 = s1 + 0xc0;                                             // 0x005fd560: addiu $a1, $s1, 0xc0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005fd564: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005fd568: nop 
    /* nop */                                                   // 0x005fd56c: nop 
    func_003435d0();  // 3435d0                                 // 0x005fd570: jal 0x3435d0
    /* nop */                                                   // 0x005fd574: nop 
    goto label_0x5fd5a4;                                        // 0x005fd578: b 0x5fd5a4
    a0 = sp + 0x50;                                             // 0x005fd57c: addiu $a0, $sp, 0x50
label_0x5fd580:
    a0 = sp + 0x40;                                             // 0x005fd580: addiu $a0, $sp, 0x40
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fd584: mtc1 $v0, $f1
    a1 = s1 + 0xc0;                                             // 0x005fd588: addiu $a1, $s1, 0xc0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005fd58c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005fd590: nop 
    /* nop */                                                   // 0x005fd594: nop 
    func_003435d0();  // 3435d0                                 // 0x005fd598: jal 0x3435d0
    /* nop */                                                   // 0x005fd59c: nop 
    a0 = sp + 0x50;                                             // 0x005fd5a0: addiu $a0, $sp, 0x50
label_0x5fd5a4:
    a1 = sp + 0x40;                                             // 0x005fd5a4: addiu $a1, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x005fd5a8: jal 0x3434f0
    a2 = s1 + 0x38;                                             // 0x005fd5ac: addiu $a2, $s1, 0x38
    a0 = s1 + 0x38;                                             // 0x005fd5b0: addiu $a0, $s1, 0x38
    a1 = sp + 0x50;                                             // 0x005fd5b4: addiu $a1, $sp, 0x50
    a2 = sp + 0x70;                                             // 0x005fd5b8: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x005fd5bc: addiu $a3, $sp, 0x60
    t0 = -1;                                                    // 0x005fd5c0: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005fd5c4: move $t1, $zero
    func_00549660();  // 549660                                 // 0x005fd5c8: jal 0x549660
    t2 = sp + 0x7c;                                             // 0x005fd5cc: addiu $t2, $sp, 0x7c
    if (v0 == 0) goto label_0x5fd874;                           // 0x005fd5d0: beqz $v0, 0x5fd874
    /* nop */                                                   // 0x005fd5d4: nop 
    a0 = *(int32_t*)((sp) + 0x7c);                              // 0x005fd5d8: lw $a0, 0x7c($sp)
    v1 = a0 & 1;                                                // 0x005fd5dc: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5fd874;                           // 0x005fd5e0: beqz $v1, 0x5fd874
    v1 = 0x10 << 16;                                            // 0x005fd5e4: lui $v1, 0x10
    v1 = a0 & v1;                                               // 0x005fd5e8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5fd874;                           // 0x005fd5ec: beqz $v1, 0x5fd874
    /* nop */                                                   // 0x005fd5f0: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005fd5f4: lbu $v1, 8($s1)
    v0 = 0xc;                                                   // 0x005fd5f8: addiu $v0, $zero, 0xc
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x005fd5fc: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005fd600: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x005fd604: sb $v1, 0xbfd($s1)
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005fd608: lh $v1, 0x520($s1)
    *(uint16_t*)((s1) + 0xd48) = v1;                            // 0x005fd60c: sh $v1, 0xd48($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005fd610: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x005fd614: sb $v1, 0xb($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005fd618: sb $v0, 9($s1)
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x005fd61c: lbu $v0, 0xbbb($s1)
    if (v0 != 0) goto label_0x5fd634;                           // 0x005fd620: bnez $v0, 0x5fd634
    s0 = 0;                                                     // 0x005fd624: move $s0, $zero
    v0 = 2;                                                     // 0x005fd628: addiu $v0, $zero, 2
    goto label_0x5fd63c;                                        // 0x005fd62c: b 0x5fd63c
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005fd630: sb $v0, 0xa($s1)
label_0x5fd634:
    v0 = 3;                                                     // 0x005fd634: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005fd638: sb $v0, 0xa($s1)
label_0x5fd63c:
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x005fd63c: lbu $v1, 0xbbb($s1)
    v0 = 2;                                                     // 0x005fd640: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5fd73c;                          // 0x005fd644: bne $v1, $v0, 0x5fd73c
    a0 = s1 + 0xd18;                                            // 0x005fd648: addiu $a0, $s1, 0xd18
    func_00191ba0();  // 191ba0                                 // 0x005fd64c: jal 0x191ba0
    a1 = sp + 0x60;                                             // 0x005fd650: addiu $a1, $sp, 0x60
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005fd654: mtc1 $zero, $f1
    /* nop */                                                   // 0x005fd658: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005fd65c: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5fd6d4;                         // 0x005fd660: bc1f 0x5fd6d4
    /* nop */                                                   // 0x005fd664: nop 
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005fd668: lh $v1, 0x520($s1)
    v0 = 0xa;                                                   // 0x005fd66c: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x5fd698;                          // 0x005fd670: bne $v1, $v0, 0x5fd698
    v0 = 0xb;                                                   // 0x005fd674: addiu $v0, $zero, 0xb
    a0 = sp + 0x60;                                             // 0x005fd678: addiu $a0, $sp, 0x60
    func_00349ed0();  // 349ed0                                 // 0x005fd67c: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x005fd680: addiu $a1, $sp, 0x30
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fd684: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fd688: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x005fd68c: addiu $v0, $v0, 0x4000
    goto label_0x5fd6cc;                                        // 0x005fd690: b 0x5fd6cc
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fd694: sh $v0, 0x92($s1)
label_0x5fd698:
    if (v1 != v0) goto label_0x5fd6c0;                          // 0x005fd698: bne $v1, $v0, 0x5fd6c0
    a0 = sp + 0x60;                                             // 0x005fd69c: addiu $a0, $sp, 0x60
    a0 = sp + 0x60;                                             // 0x005fd6a0: addiu $a0, $sp, 0x60
    func_00349ed0();  // 349ed0                                 // 0x005fd6a4: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x005fd6a8: addiu $a1, $sp, 0x30
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fd6ac: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fd6b0: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x005fd6b4: addiu $v0, $v0, -0x4000
    goto label_0x5fd6cc;                                        // 0x005fd6b8: b 0x5fd6cc
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fd6bc: sh $v0, 0x92($s1)
label_0x5fd6c0:
    func_00349ed0();  // 349ed0                                 // 0x005fd6c0: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x005fd6c4: addiu $a1, $sp, 0x30
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fd6c8: sh $v0, 0x92($s1)
label_0x5fd6cc:
    goto label_0x5fd7a0;                                        // 0x005fd6cc: b 0x5fd7a0
    s0 = 1;                                                     // 0x005fd6d0: addiu $s0, $zero, 1
label_0x5fd6d4:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005fd6d4: lh $v1, 0x520($s1)
    v0 = 0xa;                                                   // 0x005fd6d8: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x5fd704;                          // 0x005fd6dc: bne $v1, $v0, 0x5fd704
    v0 = 0xb;                                                   // 0x005fd6e0: addiu $v0, $zero, 0xb
    a0 = sp + 0x30;                                             // 0x005fd6e4: addiu $a0, $sp, 0x30
    func_00349ed0();  // 349ed0                                 // 0x005fd6e8: jal 0x349ed0
    a1 = sp + 0x60;                                             // 0x005fd6ec: addiu $a1, $sp, 0x60
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fd6f0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fd6f4: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x005fd6f8: addiu $v0, $v0, 0x4000
    goto label_0x5fd7a0;                                        // 0x005fd6fc: b 0x5fd7a0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fd700: sh $v0, 0x92($s1)
label_0x5fd704:
    if (v1 != v0) goto label_0x5fd72c;                          // 0x005fd704: bne $v1, $v0, 0x5fd72c
    a0 = sp + 0x30;                                             // 0x005fd708: addiu $a0, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x005fd70c: addiu $a0, $sp, 0x30
    func_00349ed0();  // 349ed0                                 // 0x005fd710: jal 0x349ed0
    a1 = sp + 0x60;                                             // 0x005fd714: addiu $a1, $sp, 0x60
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fd718: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fd71c: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x005fd720: addiu $v0, $v0, -0x4000
    goto label_0x5fd7a0;                                        // 0x005fd724: b 0x5fd7a0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fd728: sh $v0, 0x92($s1)
label_0x5fd72c:
    func_00349ed0();  // 349ed0                                 // 0x005fd72c: jal 0x349ed0
    a1 = sp + 0x60;                                             // 0x005fd730: addiu $a1, $sp, 0x60
    goto label_0x5fd7a0;                                        // 0x005fd734: b 0x5fd7a0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fd738: sh $v0, 0x92($s1)
label_0x5fd73c:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005fd73c: lh $v1, 0x520($s1)
    v0 = 0xa;                                                   // 0x005fd740: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x5fd76c;                          // 0x005fd744: bne $v1, $v0, 0x5fd76c
    v0 = 0xb;                                                   // 0x005fd748: addiu $v0, $zero, 0xb
    a0 = sp + 0x60;                                             // 0x005fd74c: addiu $a0, $sp, 0x60
    func_00349ed0();  // 349ed0                                 // 0x005fd750: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x005fd754: addiu $a1, $sp, 0x30
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fd758: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fd75c: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x005fd760: addiu $v0, $v0, 0x4000
    goto label_0x5fd7a0;                                        // 0x005fd764: b 0x5fd7a0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fd768: sh $v0, 0x92($s1)
label_0x5fd76c:
    if (v1 != v0) goto label_0x5fd794;                          // 0x005fd76c: bne $v1, $v0, 0x5fd794
    a0 = sp + 0x60;                                             // 0x005fd770: addiu $a0, $sp, 0x60
    a0 = sp + 0x60;                                             // 0x005fd774: addiu $a0, $sp, 0x60
    func_00349ed0();  // 349ed0                                 // 0x005fd778: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x005fd77c: addiu $a1, $sp, 0x30
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fd780: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fd784: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x005fd788: addiu $v0, $v0, -0x4000
    goto label_0x5fd7a0;                                        // 0x005fd78c: b 0x5fd7a0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fd790: sh $v0, 0x92($s1)
label_0x5fd794:
    func_00349ed0();  // 349ed0                                 // 0x005fd794: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x005fd798: addiu $a1, $sp, 0x30
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fd79c: sh $v0, 0x92($s1)
label_0x5fd7a0:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005fd7a0: lh $v1, 0x520($s1)
    v0 = 0xa;                                                   // 0x005fd7a4: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x5fd7c0;                          // 0x005fd7a8: beq $v1, $v0, 0x5fd7c0
    v0 = 0x424c << 16;                                          // 0x005fd7ac: lui $v0, 0x424c
    v0 = 0xb;                                                   // 0x005fd7b0: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x5fd7cc;                          // 0x005fd7b4: bne $v1, $v0, 0x5fd7cc
    v0 = 0x42ca << 16;                                          // 0x005fd7b8: lui $v0, 0x42ca
    v0 = 0x424c << 16;                                          // 0x005fd7bc: lui $v0, 0x424c
label_0x5fd7c0:
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005fd7c0: mtc1 $v0, $f2
    goto label_0x5fd7d4;                                        // 0x005fd7c4: b 0x5fd7d4
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x005fd7c8: lhu $v0, 0x546($s1)
label_0x5fd7cc:
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005fd7cc: mtc1 $v0, $f2
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x005fd7d0: lhu $v0, 0x546($s1)
label_0x5fd7d4:
    a0 = s1;                                                    // 0x005fd7d4: move $a0, $s1
    v0 = v0 | 1;                                                // 0x005fd7d8: ori $v0, $v0, 1
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x005fd7dc: sh $v0, 0x546($s1)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x005fd7e0: lwc1 $f0, 0x60($sp)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x005fd7e4: lwc1 $f1, 0x70($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005fd7e8: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fd7ec: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x005fd7f0: swc1 $f0, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x64);  // Load float             // 0x005fd7f4: lwc1 $f0, 0x64($sp)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x005fd7f8: lwc1 $f1, 0x74($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005fd7fc: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fd800: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005fd804: swc1 $f0, 0x3c($s1)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x005fd808: lwc1 $f0, 0x68($sp)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x005fd80c: lwc1 $f1, 0x78($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005fd810: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fd814: add.s $f0, $f1, $f0
    func_005fd3d0();  // 5fd3d0                                 // 0x005fd818: jal 0x5fd3d0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005fd81c: swc1 $f0, 0x40($s1)
    if (s0 == 0) goto label_0x5fd838;                           // 0x005fd820: beqz $s0, 0x5fd838
    v1 = 7;                                                     // 0x005fd824: addiu $v1, $zero, 7
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005fd828: lh $v1, 0x92($s1)
    v1 = v1 + -0x8000;                                          // 0x005fd82c: addiu $v1, $v1, -0x8000
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x005fd830: sh $v1, 0x92($s1)
    v1 = 7;                                                     // 0x005fd834: addiu $v1, $zero, 7
label_0x5fd838:
    a0 = sp + 0x70;                                             // 0x005fd838: addiu $a0, $sp, 0x70
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x005fd83c: sb $v1, 0xc54($s1)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005fd840: lwc1 $f2, 0($a0)
    v1 = sp + 0x60;                                             // 0x005fd844: addiu $v1, $sp, 0x60
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005fd848: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005fd84c: lwc1 $f0, 8($a0)
    *(float*)((s1) + 0xd24) = FPU_F2;  // Store float           // 0x005fd850: swc1 $f2, 0xd24($s1)
    *(float*)((s1) + 0xd28) = FPU_F1;  // Store float           // 0x005fd854: swc1 $f1, 0xd28($s1)
    *(float*)((s1) + 0xd2c) = FPU_F0;  // Store float           // 0x005fd858: swc1 $f0, 0xd2c($s1)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005fd85c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005fd860: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005fd864: lwc1 $f0, 8($v1)
    *(float*)((s1) + 0xd18) = FPU_F2;  // Store float           // 0x005fd868: swc1 $f2, 0xd18($s1)
    *(float*)((s1) + 0xd1c) = FPU_F1;  // Store float           // 0x005fd86c: swc1 $f1, 0xd1c($s1)
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x005fd870: swc1 $f0, 0xd20($s1)
label_0x5fd874:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fd874: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005fd878: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fd87c: lq $s0, 0($sp)
    return;                                                     // 0x005fd880: jr $ra
    sp = sp + 0x80;                                             // 0x005fd884: addiu $sp, $sp, 0x80
}