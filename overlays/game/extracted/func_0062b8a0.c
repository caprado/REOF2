void func_0062b8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0062b8a0: addiu $sp, $sp, -0x40
    v1 = 0xc;                                                   // 0x0062b8a4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062b8a8: sd $ra, 0x10($sp)
    a2 = sp + 0x38;                                             // 0x0062b8ac: addiu $a2, $sp, 0x38
    *(vec128_t*)(sp) = s0;                                      // 0x0062b8b0: sq $s0, 0($sp)
    a1 = g_00249cd8;  // Global at 0x00249cd8 (gp-0x7418)       // 0x0062b8b4: ld $a1, -0x7418($gp)
    s0 = a0;                                                    // 0x0062b8b8: move $s0, $a0
    a0 = sp + 0x28;                                             // 0x0062b8bc: addiu $a0, $sp, 0x28
    if (a0 == 0) goto label_0x62b8e4;                           // 0x0062b8c0: beqz $a0, 0x62b8e4
    *(uint64_t*)(a2) = a1;                                      // 0x0062b8c4: sd $a1, 0($a2)
label_0x62b8c8:
    *(uint8_t*)(a0) = 0;                                        // 0x0062b8c8: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x0062b8cc: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x0062b8d0: addiu $a0, $a0, 1
    /* nop */                                                   // 0x0062b8d4: nop 
    /* nop */                                                   // 0x0062b8d8: nop 
    if (v1 != 0) goto label_0x62b8c8;                           // 0x0062b8dc: bnez $v1, 0x62b8c8
    /* nop */                                                   // 0x0062b8e0: nop 
label_0x62b8e4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0062b8e4: lbu $a0, 0xa($s0)
    v1 = 4;                                                     // 0x0062b8e8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x62bd68;                          // 0x0062b8ec: beq $a0, $v1, 0x62bd68
    v1 = 3;                                                     // 0x0062b8f0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x62bd28;                          // 0x0062b8f4: beq $a0, $v1, 0x62bd28
    /* nop */                                                   // 0x0062b8f8: nop 
    v1 = 2;                                                     // 0x0062b8fc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x62ba90;                          // 0x0062b900: beq $a0, $v1, 0x62ba90
    a2 = 1;                                                     // 0x0062b904: addiu $a2, $zero, 1
    v1 = 1;                                                     // 0x0062b908: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x62b948;                          // 0x0062b90c: beq $a0, $v1, 0x62b948
    /* nop */                                                   // 0x0062b910: nop 
    if (a0 == 0) goto label_0x62b924;                           // 0x0062b914: beqz $a0, 0x62b924
    /* nop */                                                   // 0x0062b918: nop 
    goto label_0x62bdc4;                                        // 0x0062b91c: b 0x62bdc4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062b920: ld $ra, 0x10($sp)
label_0x62b924:
    v0 = a0 + 1;                                                // 0x0062b924: addiu $v0, $a0, 1
    a1 = 0x13;                                                  // 0x0062b928: addiu $a1, $zero, 0x13
    a0 = s0;                                                    // 0x0062b92c: move $a0, $s0
    func_00630a40();  // 630a40                                 // 0x0062b930: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b934: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062b938: jal 0x55efb0
    a0 = s0;                                                    // 0x0062b93c: move $a0, $s0
    goto label_0x62bdc0;                                        // 0x0062b940: b 0x62bdc0
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0062b944: sb $zero, 0xb36($s0)
label_0x62b948:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062b948: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062b94c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062b950: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062b954: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062b958: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62ba7c;                           // 0x0062b95c: bgez $v0, 0x62ba7c
    v0 = 0x3f80 << 16;                                          // 0x0062b960: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0062b964: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0062b968: move $a0, $s0
    a1 = 0x14;                                                  // 0x0062b96c: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x0062b970: addiu $v0, $v0, 1
    func_00630a40();  // 630a40                                 // 0x0062b974: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b978: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0062b97c: lbu $v1, 0xb($s0)
    v0 = 0x4200 << 16;                                          // 0x0062b980: lui $v0, 0x4200
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062b984: mtc1 $v0, $f1
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062b988: lbu $v0, -0x5f20($gp)
    v1 = v1 << 2;                                               // 0x0062b98c: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x0062b990: addu $v1, $v1, $sp
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x0062b994: lwc1 $f0, 0x38($v1)
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0062b998: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x0062b99c: nop 
    /* nop */                                                   // 0x0062b9a0: nop 
    if (v0 < 0) goto label_0x62b9b8;                            // 0x0062b9a4: bltz $v0, 0x62b9b8
    /* nop */                                                   // 0x0062b9a8: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062b9ac: mtc1 $v0, $f0
    goto label_0x62b9d4;                                        // 0x0062b9b0: b 0x62b9d4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062b9b4: cvt.s.w $f0, $f0
label_0x62b9b8:
    v1 = (unsigned)v0 >> 1;                                     // 0x0062b9b8: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0062b9bc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0062b9c0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062b9c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062b9c8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062b9cc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0062b9d0: add.s $f0, $f0, $f0
label_0x62b9d4:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0062b9d4: mul.s $f0, $f0, $f1
    v0 = 0x4780 << 16;                                          // 0x0062b9d8: lui $v0, 0x4780
    a0 = sp + 0x28;                                             // 0x0062b9dc: addiu $a0, $sp, 0x28
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x0062b9e0: swc1 $f0, 0x30($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062b9e4: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0062b9e8: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0062b9ec: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062b9f0: mtc1 $v0, $f2
    /* nop */                                                   // 0x0062b9f4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062b9f8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062b9fc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062ba00: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062ba04: nop 
    /* nop */                                                   // 0x0062ba08: nop 
    func_00191970();  // 191970                                 // 0x0062ba0c: jal 0x191970
    /* nop */                                                   // 0x0062ba10: nop 
    v0 = sp + 0x28;                                             // 0x0062ba14: addiu $v0, $sp, 0x28
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0062ba18: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0062ba1c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0062ba20: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xa8) = FPU_F2;  // Store float            // 0x0062ba24: swc1 $f2, 0xa8($s0)
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x0062ba28: swc1 $f1, 0xac($s0)
    *(float*)((s0) + 0xb0) = FPU_F0;  // Store float            // 0x0062ba2c: swc1 $f0, 0xb0($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0062ba30: lbu $v0, 0xb($s0)
    if (v0 != 0) goto label_0x62ba4c;                           // 0x0062ba34: bnez $v0, 0x62ba4c
    v0 = 0x3f80 << 16;                                          // 0x0062ba38: lui $v0, 0x3f80
    v0 = 0x3fc0 << 16;                                          // 0x0062ba3c: lui $v0, 0x3fc0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062ba40: mtc1 $v0, $f0
    goto label_0x62ba54;                                        // 0x0062ba44: b 0x62ba54
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0062ba48: swc1 $f0, 0xc5c($s0)
label_0x62ba4c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062ba4c: mtc1 $v0, $f0
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0062ba50: swc1 $f0, 0xc5c($s0)
label_0x62ba54:
    a0 = s0;                                                    // 0x0062ba54: move $a0, $s0
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0062ba58: sh $zero, 0xc($s0)
    a1 = 0x18;                                                  // 0x0062ba5c: addiu $a1, $zero, 0x18
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0062ba60: lbu $v0, 0x115($s0)
    a2 = 1;                                                     // 0x0062ba64: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0062ba68: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0062ba6c: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0062ba70: sb $v0, 0x115($s0)
    goto label_0x62bdc0;                                        // 0x0062ba74: b 0x62bdc0
    /* nop */                                                   // 0x0062ba78: nop 
label_0x62ba7c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062ba7c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062ba80: jal 0x55eb00
    a0 = s0;                                                    // 0x0062ba84: move $a0, $s0
    goto label_0x62bdc0;                                        // 0x0062ba88: b 0x62bdc0
    /* nop */                                                   // 0x0062ba8c: nop 
label_0x62ba90:
    v0 = 0x4180 << 16;                                          // 0x0062ba90: lui $v0, 0x4180
    *(uint8_t*)((s0) + 0xbbd) = a2;                             // 0x0062ba94: sb $a2, 0xbbd($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062ba98: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0xa8);  // Load float             // 0x0062ba9c: lwc1 $f2, 0xa8($s0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0062baa0: lwc1 $f1, 0x38($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0062baa4: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x38) = FPU_F1;  // Store float            // 0x0062baa8: swc1 $f1, 0x38($s0)
    FPU_F2 = *(float*)((s0) + 0xb0);  // Load float             // 0x0062baac: lwc1 $f2, 0xb0($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0062bab0: lwc1 $f1, 0x40($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0062bab4: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x40) = FPU_F1;  // Store float            // 0x0062bab8: swc1 $f1, 0x40($s0)
    FPU_F3 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0062babc: lwc1 $f3, 0x1e4($s0)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062bac0: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x0062bac4: lwc1 $f1, 0x170($s0)
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x0062bac8: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x62bb30;                         // 0x0062bacc: bc1f 0x62bb30
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0062bad0: sub.s $f1, $f2, $f1
    FPU_F0 = *(float*)((gp) + -0x7e24);  // Load float          // 0x0062bad4: lwc1 $f0, -0x7e24($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062bad8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x62bb34;                          // 0x0062badc: bc1t 0x62bb34
    v0 = 0x4180 << 16;                                          // 0x0062bae0: lui $v0, 0x4180
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0062bae4: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x62bb04;                           // 0x0062bae8: bnez $v0, 0x62bb04
    /* nop */                                                   // 0x0062baec: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0062baf0: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0062baf4: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0062baf8: sb $v0, 0x115($s0)
    goto label_0x62bbac;                                        // 0x0062bafc: b 0x62bbac
    *(uint16_t*)((s0) + 0xc) = a2;                              // 0x0062bb00: sh $a2, 0xc($s0)
label_0x62bb04:
    if (v0 != a2) goto label_0x62bbac;                          // 0x0062bb04: bne $v0, $a2, 0x62bbac
    /* nop */                                                   // 0x0062bb08: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0062bb0c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0062bb10: move $a0, $s0
    a1 = 0x19;                                                  // 0x0062bb14: addiu $a1, $zero, 0x19
    v0 = v0 & 0xfe;                                             // 0x0062bb18: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0062bb1c: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0062bb20: sb $v0, 0x115($s0)
    v0 = 2;                                                     // 0x0062bb24: addiu $v0, $zero, 2
    goto label_0x62bbac;                                        // 0x0062bb28: b 0x62bbac
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062bb2c: sh $v0, 0xc($s0)
label_0x62bb30:
    v0 = 0x4180 << 16;                                          // 0x0062bb30: lui $v0, 0x4180
label_0x62bb34:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062bb34: mtc1 $v0, $f0
    /* nop */                                                   // 0x0062bb38: nop 
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0062bb3c: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x62bbac;                          // 0x0062bb40: bc1t 0x62bbac
    /* nop */                                                   // 0x0062bb44: nop 
    FPU_F0 = *(float*)((gp) + -0x7e24);  // Load float          // 0x0062bb48: lwc1 $f0, -0x7e24($gp)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062bb4c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x62bbac;                         // 0x0062bb50: bc1f 0x62bbac
    /* nop */                                                   // 0x0062bb54: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0062bb58: lh $v1, 0xc($s0)
    v0 = 2;                                                     // 0x0062bb5c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x62bb80;                          // 0x0062bb60: bne $v1, $v0, 0x62bb80
    v0 = 3;                                                     // 0x0062bb64: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0062bb68: lbu $v1, 0x115($s0)
    v0 = 3;                                                     // 0x0062bb6c: addiu $v0, $zero, 3
    v1 = v1 | 1;                                                // 0x0062bb70: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0062bb74: sb $v1, 0x115($s0)
    goto label_0x62bbac;                                        // 0x0062bb78: b 0x62bbac
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062bb7c: sh $v0, 0xc($s0)
label_0x62bb80:
    if (v1 != v0) goto label_0x62bbac;                          // 0x0062bb80: bne $v1, $v0, 0x62bbac
    /* nop */                                                   // 0x0062bb84: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0062bb88: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0062bb8c: move $a0, $s0
    a1 = 0x18;                                                  // 0x0062bb90: addiu $a1, $zero, 0x18
    a2 = 1;                                                     // 0x0062bb94: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0062bb98: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0062bb9c: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0062bba0: sb $v0, 0x115($s0)
    v0 = 4;                                                     // 0x0062bba4: addiu $v0, $zero, 4
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062bba8: sh $v0, 0xc($s0)
label_0x62bbac:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0062bbac: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4180 << 16;                                          // 0x0062bbb0: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062bbb4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0062bbb8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062bbbc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x62bc94;                         // 0x0062bbc0: bc1f 0x62bc94
    /* nop */                                                   // 0x0062bbc4: nop 
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0062bbc8: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x0062bbcc: jal 0x6115b0
    a1 = 0x71c;                                                 // 0x0062bbd0: addiu $a1, $zero, 0x71c
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x0062bbd4: lh $a0, 0x92($s0)
    v1 = 0x4200 << 16;                                          // 0x0062bbd8: lui $v1, 0x4200
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0062bbdc: mtc1 $v1, $f1
    v0 = a0 + v0;                                               // 0x0062bbe0: addu $v0, $a0, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062bbe4: sh $v0, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0062bbe8: lbu $v1, 0xb($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062bbec: lbu $v0, -0x5f20($gp)
    v1 = v1 << 2;                                               // 0x0062bbf0: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x0062bbf4: addu $v1, $v1, $sp
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x0062bbf8: lwc1 $f0, 0x38($v1)
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0062bbfc: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x0062bc00: nop 
    /* nop */                                                   // 0x0062bc04: nop 
    if (v0 < 0) goto label_0x62bc1c;                            // 0x0062bc08: bltz $v0, 0x62bc1c
    /* nop */                                                   // 0x0062bc0c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062bc10: mtc1 $v0, $f0
    goto label_0x62bc38;                                        // 0x0062bc14: b 0x62bc38
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062bc18: cvt.s.w $f0, $f0
label_0x62bc1c:
    v1 = (unsigned)v0 >> 1;                                     // 0x0062bc1c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0062bc20: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0062bc24: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062bc28: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062bc2c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062bc30: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0062bc34: add.s $f0, $f0, $f0
label_0x62bc38:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0062bc38: mul.s $f0, $f0, $f1
    v0 = 0x4780 << 16;                                          // 0x0062bc3c: lui $v0, 0x4780
    a0 = sp + 0x28;                                             // 0x0062bc40: addiu $a0, $sp, 0x28
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x0062bc44: swc1 $f0, 0x30($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062bc48: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0062bc4c: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0062bc50: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062bc54: mtc1 $v0, $f2
    /* nop */                                                   // 0x0062bc58: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062bc5c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062bc60: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062bc64: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062bc68: nop 
    /* nop */                                                   // 0x0062bc6c: nop 
    func_00191970();  // 191970                                 // 0x0062bc70: jal 0x191970
    /* nop */                                                   // 0x0062bc74: nop 
    v0 = sp + 0x28;                                             // 0x0062bc78: addiu $v0, $sp, 0x28
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0062bc7c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0062bc80: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0062bc84: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xa8) = FPU_F2;  // Store float            // 0x0062bc88: swc1 $f2, 0xa8($s0)
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x0062bc8c: swc1 $f1, 0xac($s0)
    *(float*)((s0) + 0xb0) = FPU_F0;  // Store float            // 0x0062bc90: swc1 $f0, 0xb0($s0)
label_0x62bc94:
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x0062bc94: lbu $v1, 0xb36($s0)
    v0 = 1;                                                     // 0x0062bc98: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x62bcf0;                          // 0x0062bc9c: bne $v1, $v0, 0x62bcf0
    v0 = 0x3f80 << 16;                                          // 0x0062bca0: lui $v0, 0x3f80
    func_0057e600();  // 57e600                                 // 0x0062bca4: jal 0x57e600
    a0 = s0;                                                    // 0x0062bca8: move $a0, $s0
    if (v0 == 0) goto label_0x62bcec;                           // 0x0062bcac: beqz $v0, 0x62bcec
    /* nop */                                                   // 0x0062bcb0: nop 
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x0062bcb4: lw $a1, 0x24($s0)
    a0 = s0;                                                    // 0x0062bcb8: move $a0, $s0
    func_00632c30();  // 632c30                                 // 0x0062bcbc: jal 0x632c30
    a2 = 0;                                                     // 0x0062bcc0: move $a2, $zero
    *(uint8_t*)((s0) + 0xb37) = v0;                             // 0x0062bcc4: sb $v0, 0xb37($s0)
    a0 = s0;                                                    // 0x0062bcc8: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0062bccc: lw $v0, 0xcb0($s0)
    a1 = 2;                                                     // 0x0062bcd0: addiu $a1, $zero, 2
    a2 = 3;                                                     // 0x0062bcd4: addiu $a2, $zero, 3
    v0 = v0 | 0x2000;                                           // 0x0062bcd8: ori $v0, $v0, 0x2000
    func_0062e320();  // 62e320                                 // 0x0062bcdc: jal 0x62e320
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0062bce0: sw $v0, 0xcb0($s0)
    goto label_0x62bdc0;                                        // 0x0062bce4: b 0x62bdc0
    /* nop */                                                   // 0x0062bce8: nop 
label_0x62bcec:
    v0 = 0x3f80 << 16;                                          // 0x0062bcec: lui $v0, 0x3f80
label_0x62bcf0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062bcf0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062bcf4: jal 0x55eb00
    a0 = s0;                                                    // 0x0062bcf8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062bcfc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062bd00: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62bdc0;                           // 0x0062bd04: blez $v1, 0x62bdc0
    /* nop */                                                   // 0x0062bd08: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062bd0c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0062bd10: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062bd14: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0062bd18: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0062bd1c: ori $v1, $v1, 1
    goto label_0x62bdc0;                                        // 0x0062bd20: b 0x62bdc0
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0062bd24: sb $v1, 0x115($s0)
label_0x62bd28:
    v0 = a0 + 1;                                                // 0x0062bd28: addiu $v0, $a0, 1
    a1 = 0x15;                                                  // 0x0062bd2c: addiu $a1, $zero, 0x15
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062bd30: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0062bd34: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0062bd38: lwc1 $f0, 0x170($s0)
    func_00630a40();  // 630a40                                 // 0x0062bd3c: jal 0x630a40
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062bd40: swc1 $f0, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0062bd44: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0062bd48: move $a0, $s0
    a1 = 0x18;                                                  // 0x0062bd4c: addiu $a1, $zero, 0x18
    a2 = 1;                                                     // 0x0062bd50: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0062bd54: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0062bd58: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0062bd5c: sb $v0, 0x115($s0)
    goto label_0x62bdc0;                                        // 0x0062bd60: b 0x62bdc0
    /* nop */                                                   // 0x0062bd64: nop 
label_0x62bd68:
    v0 = 0x3f80 << 16;                                          // 0x0062bd68: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062bd6c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062bd70: jal 0x55eb00
    a0 = s0;                                                    // 0x0062bd74: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062bd78: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062bd7c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62bd98;                           // 0x0062bd80: blez $v1, 0x62bd98
    a0 = s0;                                                    // 0x0062bd84: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062bd88: jal 0x62dbe0
    /* nop */                                                   // 0x0062bd8c: nop 
    goto label_0x62bdc0;                                        // 0x0062bd90: b 0x62bdc0
    /* nop */                                                   // 0x0062bd94: nop 
label_0x62bd98:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0062bd98: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4080 << 16;                                          // 0x0062bd9c: lui $v1, 0x4080
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062bda0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062bda4: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0062bda8: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x62bdc0;                         // 0x0062bdac: bc1f 0x62bdc0
    /* nop */                                                   // 0x0062bdb0: nop 
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0062bdb4: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0062bdb8: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0062bdbc: sb $v1, 0x115($s0)
label_0x62bdc0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062bdc0: ld $ra, 0x10($sp)
label_0x62bdc4:
    s0 = *(vec128_t*)(sp);                                      // 0x0062bdc4: lq $s0, 0($sp)
    return;                                                     // 0x0062bdc8: jr $ra
    sp = sp + 0x40;                                             // 0x0062bdcc: addiu $sp, $sp, 0x40
}