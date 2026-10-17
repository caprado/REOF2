void func_005fd890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x005fd890: addiu $sp, $sp, -0x140
    v1 = 0xc;                                                   // 0x005fd894: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005fd898: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005fd89c: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005fd8a0: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x005fd8a4: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005fd8a8: sq $s2, 0x30($sp)
    a0 = sp + 0xc0;                                             // 0x005fd8ac: addiu $a0, $sp, 0xc0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005fd8b0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005fd8b4: sq $s0, 0x10($sp)
    if (a0 == 0) goto label_0x5fd8dc;                           // 0x005fd8b8: beqz $a0, 0x5fd8dc
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005fd8bc: swc1 $f20, 0($sp)
label_0x5fd8c0:
    *(uint8_t*)(a0) = 0;                                        // 0x005fd8c0: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005fd8c4: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005fd8c8: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005fd8cc: nop 
    /* nop */                                                   // 0x005fd8d0: nop 
    if (v1 != 0) goto label_0x5fd8c0;                           // 0x005fd8d4: bnez $v1, 0x5fd8c0
    /* nop */                                                   // 0x005fd8d8: nop 
label_0x5fd8dc:
    v1 = *(uint8_t*)((s4) + 0xc56);                             // 0x005fd8dc: lbu $v1, 0xc56($s4)
    v1 = v1 & 1;                                                // 0x005fd8e0: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x5fe064;                           // 0x005fd8e4: bnez $v1, 0x5fe064
    a0 = s4 + 0xc0;                                             // 0x005fd8e8: addiu $a0, $s4, 0xc0
    func_00191a70();  // 191a70                                 // 0x005fd8ec: jal 0x191a70
    /* nop */                                                   // 0x005fd8f0: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005fd8f4: mtc1 $zero, $f1
    /* nop */                                                   // 0x005fd8f8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005fd8fc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5fe064;                          // 0x005fd900: bc1t 0x5fe064
    /* nop */                                                   // 0x005fd904: nop 
    FPU_F3 = *(float*)((s4) + 0xc0);  // Load float             // 0x005fd908: lwc1 $f3, 0xc0($s4)
    a1 = sp + 0x110;                                            // 0x005fd90c: addiu $a1, $sp, 0x110
    FPU_F2 = *(float*)((s4) + 0xc4);  // Load float             // 0x005fd910: lwc1 $f2, 0xc4($s4)
    v0 = 0xa;                                                   // 0x005fd914: addiu $v0, $zero, 0xa
    FPU_F1 = *(float*)((s4) + 0xc8);  // Load float             // 0x005fd918: lwc1 $f1, 0xc8($s4)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005fd91c: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005fd920: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005fd924: swc1 $f1, 8($a1)
    v1 = *(int16_t*)((s4) + 0x520);                             // 0x005fd928: lh $v1, 0x520($s4)
    if (v1 == v0) goto label_0x5fd944;                          // 0x005fd92c: beq $v1, $v0, 0x5fd944
    v0 = 0x4270 << 16;                                          // 0x005fd930: lui $v0, 0x4270
    v0 = 0xb;                                                   // 0x005fd934: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x5fd974;                          // 0x005fd938: bne $v1, $v0, 0x5fd974
    v0 = 0x42c8 << 16;                                          // 0x005fd93c: lui $v0, 0x42c8
    v0 = 0x4270 << 16;                                          // 0x005fd940: lui $v0, 0x4270
label_0x5fd944:
    a0 = sp + 0xd0;                                             // 0x005fd944: addiu $a0, $sp, 0xd0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fd948: mtc1 $v0, $f1
    a1 = sp + 0x110;                                            // 0x005fd94c: addiu $a1, $sp, 0x110
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005fd950: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005fd954: nop 
    /* nop */                                                   // 0x005fd958: nop 
    func_003435d0();  // 3435d0                                 // 0x005fd95c: jal 0x3435d0
    /* nop */                                                   // 0x005fd960: nop 
    v0 = 0x424c << 16;                                          // 0x005fd964: lui $v0, 0x424c
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005fd968: mtc1 $v0, $f20
    goto label_0x5fd9a0;                                        // 0x005fd96c: b 0x5fd9a0
    FPU_F4 = *(float*)((s4) + 0x38);  // Load float             // 0x005fd970: lwc1 $f4, 0x38($s4)
label_0x5fd974:
    a0 = sp + 0xd0;                                             // 0x005fd974: addiu $a0, $sp, 0xd0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fd978: mtc1 $v0, $f1
    /* nop */                                                   // 0x005fd97c: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005fd980: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005fd984: nop 
    /* nop */                                                   // 0x005fd988: nop 
    func_003435d0();  // 3435d0                                 // 0x005fd98c: jal 0x3435d0
    /* nop */                                                   // 0x005fd990: nop 
    v0 = 0x42ca << 16;                                          // 0x005fd994: lui $v0, 0x42ca
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005fd998: mtc1 $v0, $f20
    FPU_F4 = *(float*)((s4) + 0x38);  // Load float             // 0x005fd99c: lwc1 $f4, 0x38($s4)
label_0x5fd9a0:
    s3 = sp + 0x114;                                            // 0x005fd9a0: addiu $s3, $sp, 0x114
    FPU_F3 = *(float*)((s4) + 0xd18);  // Load float            // 0x005fd9a4: lwc1 $f3, 0xd18($s4)
    s2 = sp + 0x118;                                            // 0x005fd9a8: addiu $s2, $sp, 0x118
    FPU_F2 = *(float*)((sp) + 0xd0);  // Load float             // 0x005fd9ac: lwc1 $f2, 0xd0($sp)
    FPU_F0 = *(float*)((sp) + 0x110);  // Load float            // 0x005fd9b0: lwc1 $f0, 0x110($sp)
    FPU_F1 = *(float*)((sp) + 0xd4);  // Load float             // 0x005fd9b4: lwc1 $f1, 0xd4($sp)
    FPU_F3 = FPU_F4 + FPU_F3;                                   // 0x005fd9b8: add.s $f3, $f4, $f3
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x005fd9bc: add.s $f2, $f2, $f3
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005fd9c0: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x110) = FPU_F0;  // Store float           // 0x005fd9c4: swc1 $f0, 0x110($sp)
    FPU_F3 = *(float*)((s4) + 0x3c);  // Load float             // 0x005fd9c8: lwc1 $f3, 0x3c($s4)
    FPU_F2 = *(float*)((s4) + 0xd1c);  // Load float            // 0x005fd9cc: lwc1 $f2, 0xd1c($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x005fd9d0: lwc1 $f0, 0($s3)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x005fd9d4: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005fd9d8: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005fd9dc: add.s $f0, $f0, $f1
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005fd9e0: swc1 $f0, 0($s3)
    FPU_F3 = *(float*)((s4) + 0x40);  // Load float             // 0x005fd9e4: lwc1 $f3, 0x40($s4)
    FPU_F2 = *(float*)((s4) + 0xd20);  // Load float            // 0x005fd9e8: lwc1 $f2, 0xd20($s4)
    FPU_F1 = *(float*)((sp) + 0xd8);  // Load float             // 0x005fd9ec: lwc1 $f1, 0xd8($sp)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005fd9f0: lwc1 $f0, 0($s2)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x005fd9f4: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005fd9f8: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005fd9fc: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005fda00: swc1 $f0, 0($s2)
    FPU_F3 = *(float*)(s3);  // Load float                      // 0x005fda04: lwc1 $f3, 0($s3)
    FPU_F0 = *(float*)((s4) + 0xd44);  // Load float            // 0x005fda08: lwc1 $f0, 0xd44($s4)
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x005fda0c: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x5fdacc;                         // 0x005fda10: bc1f 0x5fdacc
    /* nop */                                                   // 0x005fda14: nop 
    a1 = *(uint8_t*)((s4) + 8);                                 // 0x005fda18: lbu $a1, 8($s4)
    a0 = 0xc;                                                   // 0x005fda1c: addiu $a0, $zero, 0xc
    v1 = 2;                                                     // 0x005fda20: addiu $v1, $zero, 2
    v0 = 0xa;                                                   // 0x005fda24: addiu $v0, $zero, 0xa
    *(uint8_t*)((s4) + 0xbfc) = a1;                             // 0x005fda28: sb $a1, 0xbfc($s4)
    a1 = *(uint8_t*)((s4) + 9);                                 // 0x005fda2c: lbu $a1, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = a1;                             // 0x005fda30: sb $a1, 0xbfd($s4)
    a1 = *(int16_t*)((s4) + 0x520);                             // 0x005fda34: lh $a1, 0x520($s4)
    *(uint16_t*)((s4) + 0xd48) = a1;                            // 0x005fda38: sh $a1, 0xd48($s4)
    a1 = *(uint8_t*)((s4) + 9);                                 // 0x005fda3c: lbu $a1, 9($s4)
    *(uint8_t*)((s4) + 0xb) = a1;                               // 0x005fda40: sb $a1, 0xb($s4)
    *(uint8_t*)((s4) + 9) = a0;                                 // 0x005fda44: sb $a0, 9($s4)
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x005fda48: sb $v1, 0xa($s4)
    v1 = *(int16_t*)((s4) + 0x520);                             // 0x005fda4c: lh $v1, 0x520($s4)
    if (v1 != v0) goto label_0x5fda78;                          // 0x005fda50: bne $v1, $v0, 0x5fda78
    v0 = 0xb;                                                   // 0x005fda54: addiu $v0, $zero, 0xb
    a0 = sp + 0xc0;                                             // 0x005fda58: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x005fda5c: jal 0x349ed0
    a1 = s4 + 0xd18;                                            // 0x005fda60: addiu $a1, $s4, 0xd18
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fda64: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fda68: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x005fda6c: addiu $v0, $v0, 0x4000
    goto label_0x5fdaac;                                        // 0x005fda70: b 0x5fdaac
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fda74: sh $v0, 0x92($s4)
label_0x5fda78:
    if (v1 != v0) goto label_0x5fdaa0;                          // 0x005fda78: bne $v1, $v0, 0x5fdaa0
    a0 = sp + 0xc0;                                             // 0x005fda7c: addiu $a0, $sp, 0xc0
    a0 = sp + 0xc0;                                             // 0x005fda80: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x005fda84: jal 0x349ed0
    a1 = s4 + 0xd18;                                            // 0x005fda88: addiu $a1, $s4, 0xd18
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fda8c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fda90: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x005fda94: addiu $v0, $v0, -0x4000
    goto label_0x5fdaac;                                        // 0x005fda98: b 0x5fdaac
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fda9c: sh $v0, 0x92($s4)
label_0x5fdaa0:
    func_00349ed0();  // 349ed0                                 // 0x005fdaa0: jal 0x349ed0
    a1 = s4 + 0xd18;                                            // 0x005fdaa4: addiu $a1, $s4, 0xd18
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fdaa8: sh $v0, 0x92($s4)
label_0x5fdaac:
    FPU_F0 = *(float*)((s4) + 0xd44);  // Load float            // 0x005fdaac: lwc1 $f0, 0xd44($s4)
    a0 = s4;                                                    // 0x005fdab0: move $a0, $s4
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x005fdab4: add.s $f0, $f0, $f20
    func_005fd3d0();  // 5fd3d0                                 // 0x005fdab8: jal 0x5fd3d0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x005fdabc: swc1 $f0, 0x3c($s4)
    v1 = 7;                                                     // 0x005fdac0: addiu $v1, $zero, 7
    goto label_0x5fe064;                                        // 0x005fdac4: b 0x5fe064
    *(uint8_t*)((s4) + 0xc54) = v1;                             // 0x005fdac8: sb $v1, 0xc54($s4)
label_0x5fdacc:
    FPU_F0 = *(float*)((s4) + 0xd40);  // Load float            // 0x005fdacc: lwc1 $f0, 0xd40($s4)
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x005fdad0: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x5fdb90;                          // 0x005fdad4: bc1t 0x5fdb90
    /* nop */                                                   // 0x005fdad8: nop 
    a1 = *(uint8_t*)((s4) + 8);                                 // 0x005fdadc: lbu $a1, 8($s4)
    a0 = 0xc;                                                   // 0x005fdae0: addiu $a0, $zero, 0xc
    v1 = 3;                                                     // 0x005fdae4: addiu $v1, $zero, 3
    v0 = 0xa;                                                   // 0x005fdae8: addiu $v0, $zero, 0xa
    *(uint8_t*)((s4) + 0xbfc) = a1;                             // 0x005fdaec: sb $a1, 0xbfc($s4)
    a1 = *(uint8_t*)((s4) + 9);                                 // 0x005fdaf0: lbu $a1, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = a1;                             // 0x005fdaf4: sb $a1, 0xbfd($s4)
    a1 = *(int16_t*)((s4) + 0x520);                             // 0x005fdaf8: lh $a1, 0x520($s4)
    *(uint16_t*)((s4) + 0xd48) = a1;                            // 0x005fdafc: sh $a1, 0xd48($s4)
    a1 = *(uint8_t*)((s4) + 9);                                 // 0x005fdb00: lbu $a1, 9($s4)
    *(uint8_t*)((s4) + 0xb) = a1;                               // 0x005fdb04: sb $a1, 0xb($s4)
    *(uint8_t*)((s4) + 9) = a0;                                 // 0x005fdb08: sb $a0, 9($s4)
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x005fdb0c: sb $v1, 0xa($s4)
    v1 = *(int16_t*)((s4) + 0x520);                             // 0x005fdb10: lh $v1, 0x520($s4)
    if (v1 != v0) goto label_0x5fdb3c;                          // 0x005fdb14: bne $v1, $v0, 0x5fdb3c
    v0 = 0xb;                                                   // 0x005fdb18: addiu $v0, $zero, 0xb
    a0 = s4 + 0xd18;                                            // 0x005fdb1c: addiu $a0, $s4, 0xd18
    func_00349ed0();  // 349ed0                                 // 0x005fdb20: jal 0x349ed0
    a1 = sp + 0xc0;                                             // 0x005fdb24: addiu $a1, $sp, 0xc0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fdb28: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fdb2c: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x005fdb30: addiu $v0, $v0, 0x4000
    goto label_0x5fdb70;                                        // 0x005fdb34: b 0x5fdb70
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fdb38: sh $v0, 0x92($s4)
label_0x5fdb3c:
    if (v1 != v0) goto label_0x5fdb64;                          // 0x005fdb3c: bne $v1, $v0, 0x5fdb64
    a0 = s4 + 0xd18;                                            // 0x005fdb40: addiu $a0, $s4, 0xd18
    a0 = s4 + 0xd18;                                            // 0x005fdb44: addiu $a0, $s4, 0xd18
    func_00349ed0();  // 349ed0                                 // 0x005fdb48: jal 0x349ed0
    a1 = sp + 0xc0;                                             // 0x005fdb4c: addiu $a1, $sp, 0xc0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fdb50: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fdb54: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x005fdb58: addiu $v0, $v0, -0x4000
    goto label_0x5fdb70;                                        // 0x005fdb5c: b 0x5fdb70
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fdb60: sh $v0, 0x92($s4)
label_0x5fdb64:
    func_00349ed0();  // 349ed0                                 // 0x005fdb64: jal 0x349ed0
    a1 = sp + 0xc0;                                             // 0x005fdb68: addiu $a1, $sp, 0xc0
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fdb6c: sh $v0, 0x92($s4)
label_0x5fdb70:
    FPU_F0 = *(float*)((s4) + 0xd40);  // Load float            // 0x005fdb70: lwc1 $f0, 0xd40($s4)
    a0 = s4;                                                    // 0x005fdb74: move $a0, $s4
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x005fdb78: sub.s $f0, $f0, $f20
    func_005fd3d0();  // 5fd3d0                                 // 0x005fdb7c: jal 0x5fd3d0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x005fdb80: swc1 $f0, 0x3c($s4)
    v1 = 7;                                                     // 0x005fdb84: addiu $v1, $zero, 7
    goto label_0x5fe064;                                        // 0x005fdb88: b 0x5fe064
    *(uint8_t*)((s4) + 0xc54) = v1;                             // 0x005fdb8c: sb $v1, 0xc54($s4)
label_0x5fdb90:
    FPU_F1 = *(float*)((s4) + 0xd18);  // Load float            // 0x005fdb90: lwc1 $f1, 0xd18($s4)
    v0 = 0x41a0 << 16;                                          // 0x005fdb94: lui $v0, 0x41a0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005fdb98: mtc1 $v0, $f2
    s1 = sp + 0x104;                                            // 0x005fdb9c: addiu $s1, $sp, 0x104
    FPU_F0 = *(float*)((sp) + 0x110);  // Load float            // 0x005fdba0: lwc1 $f0, 0x110($sp)
    s0 = sp + 0x108;                                            // 0x005fdba4: addiu $s0, $sp, 0x108
    a0 = sp + 0xf0;                                             // 0x005fdba8: addiu $a0, $sp, 0xf0
    a1 = s4 + 0x44;                                             // 0x005fdbac: addiu $a1, $s4, 0x44
    a2 = s4 + 0xd18;                                            // 0x005fdbb0: addiu $a2, $s4, 0xd18
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005fdbb4: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005fdbb8: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0x100) = FPU_F0;  // Store float           // 0x005fdbbc: swc1 $f0, 0x100($sp)
    FPU_F0 = *(float*)((s4) + 0xd1c);  // Load float            // 0x005fdbc0: lwc1 $f0, 0xd1c($s4)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005fdbc4: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x005fdbc8: sub.s $f0, $f3, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005fdbcc: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 0xd20);  // Load float            // 0x005fdbd0: lwc1 $f1, 0xd20($s4)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005fdbd4: lwc1 $f0, 0($s2)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005fdbd8: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005fdbdc: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005fdbe0: jal 0x3434f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005fdbe4: swc1 $f0, 0($s0)
    FPU_F3 = *(float*)((s4) + 0xd18);  // Load float            // 0x005fdbe8: lwc1 $f3, 0xd18($s4)
    v0 = 0x41a0 << 16;                                          // 0x005fdbec: lui $v0, 0x41a0
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x005fdbf0: mtc1 $v0, $f4
    a0 = sp + 0xf0;                                             // 0x005fdbf4: addiu $a0, $sp, 0xf0
    FPU_F2 = *(float*)((sp) + 0xf0);  // Load float             // 0x005fdbf8: lwc1 $f2, 0xf0($sp)
    a1 = sp + 0x110;                                            // 0x005fdbfc: addiu $a1, $sp, 0x110
    FPU_F1 = *(float*)((sp) + 0xf4);  // Load float             // 0x005fdc00: lwc1 $f1, 0xf4($sp)
    a2 = sp + 0x130;                                            // 0x005fdc04: addiu $a2, $sp, 0x130
    FPU_F0 = *(float*)((sp) + 0xf8);  // Load float             // 0x005fdc08: lwc1 $f0, 0xf8($sp)
    a3 = sp + 0x120;                                            // 0x005fdc0c: addiu $a3, $sp, 0x120
    t0 = -1;                                                    // 0x005fdc10: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005fdc14: move $t1, $zero
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x005fdc18: mul.s $f3, $f3, $f4
    t2 = sp + 0x13c;                                            // 0x005fdc1c: addiu $t2, $sp, 0x13c
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x005fdc20: sub.s $f2, $f2, $f3
    *(float*)((sp) + 0xe0) = FPU_F2;  // Store float            // 0x005fdc24: swc1 $f2, 0xe0($sp)
    FPU_F2 = *(float*)((s4) + 0xd1c);  // Load float            // 0x005fdc28: lwc1 $f2, 0xd1c($s4)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x005fdc2c: mul.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005fdc30: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0xe4) = FPU_F1;  // Store float            // 0x005fdc34: swc1 $f1, 0xe4($sp)
    FPU_F1 = *(float*)((s4) + 0xd20);  // Load float            // 0x005fdc38: lwc1 $f1, 0xd20($s4)
    FPU_F1 = FPU_F1 * FPU_F4;                                   // 0x005fdc3c: mul.s $f1, $f1, $f4
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005fdc40: sub.s $f0, $f0, $f1
    func_00549660();  // 549660                                 // 0x005fdc44: jal 0x549660
    *(float*)((sp) + 0xe8) = FPU_F0;  // Store float            // 0x005fdc48: swc1 $f0, 0xe8($sp)
    if (v0 == 0) goto label_0x5fdca8;                           // 0x005fdc4c: beqz $v0, 0x5fdca8
    a0 = sp + 0x110;                                            // 0x005fdc50: addiu $a0, $sp, 0x110
    v1 = *(int32_t*)((sp) + 0x13c);                             // 0x005fdc54: lw $v1, 0x13c($sp)
    v0 = v1 & 1;                                                // 0x005fdc58: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5fdca4;                           // 0x005fdc5c: beqz $v0, 0x5fdca4
    v0 = 0x10 << 16;                                            // 0x005fdc60: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x005fdc64: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5fdca4;                           // 0x005fdc68: beqz $v0, 0x5fdca4
    /* nop */                                                   // 0x005fdc6c: nop 
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x005fdc70: lbu $v1, 8($s4)
    v0 = 0xc;                                                   // 0x005fdc74: addiu $v0, $zero, 0xc
    a1 = 2;                                                     // 0x005fdc78: daddiu $a1, $zero, 2
    *(uint8_t*)((s4) + 0xbfc) = v1;                             // 0x005fdc7c: sb $v1, 0xbfc($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005fdc80: lbu $v1, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = v1;                             // 0x005fdc84: sb $v1, 0xbfd($s4)
    v1 = *(int16_t*)((s4) + 0x520);                             // 0x005fdc88: lh $v1, 0x520($s4)
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x005fdc8c: sh $v1, 0xd48($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005fdc90: lbu $v1, 9($s4)
    *(uint8_t*)((s4) + 0xb) = v1;                               // 0x005fdc94: sb $v1, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005fdc98: sb $v0, 9($s4)
    goto label_0x5fddac;                                        // 0x005fdc9c: b 0x5fddac
    *(uint8_t*)((s4) + 0xa) = 0;                                // 0x005fdca0: sb $zero, 0xa($s4)
label_0x5fdca4:
    a0 = sp + 0x110;                                            // 0x005fdca4: addiu $a0, $sp, 0x110
label_0x5fdca8:
    a1 = sp + 0x100;                                            // 0x005fdca8: addiu $a1, $sp, 0x100
    a2 = sp + 0x130;                                            // 0x005fdcac: addiu $a2, $sp, 0x130
    a3 = sp + 0x120;                                            // 0x005fdcb0: addiu $a3, $sp, 0x120
    t0 = -1;                                                    // 0x005fdcb4: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005fdcb8: move $t1, $zero
    func_00549660();  // 549660                                 // 0x005fdcbc: jal 0x549660
    t2 = sp + 0x13c;                                            // 0x005fdcc0: addiu $t2, $sp, 0x13c
    if (v0 == 0) goto label_0x5fdcf4;                           // 0x005fdcc4: beqz $v0, 0x5fdcf4
    a0 = sp + 0x100;                                            // 0x005fdcc8: addiu $a0, $sp, 0x100
    v1 = *(int32_t*)((sp) + 0x13c);                             // 0x005fdccc: lw $v1, 0x13c($sp)
    v0 = v1 & 1;                                                // 0x005fdcd0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5fdcf0;                           // 0x005fdcd4: beqz $v0, 0x5fdcf0
    v0 = 0x10 << 16;                                            // 0x005fdcd8: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x005fdcdc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5fdcf0;                           // 0x005fdce0: beqz $v0, 0x5fdcf0
    a1 = 1;                                                     // 0x005fdce4: daddiu $a1, $zero, 1
    goto label_0x5fddb0;                                        // 0x005fdce8: b 0x5fddb0
    v1 = a1 & 0xff;                                             // 0x005fdcec: andi $v1, $a1, 0xff
label_0x5fdcf0:
    a0 = sp + 0x100;                                            // 0x005fdcf0: addiu $a0, $sp, 0x100
label_0x5fdcf4:
    a1 = sp + 0xe0;                                             // 0x005fdcf4: addiu $a1, $sp, 0xe0
    a2 = sp + 0x130;                                            // 0x005fdcf8: addiu $a2, $sp, 0x130
    a3 = sp + 0x120;                                            // 0x005fdcfc: addiu $a3, $sp, 0x120
    t0 = -1;                                                    // 0x005fdd00: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005fdd04: move $t1, $zero
    func_00549660();  // 549660                                 // 0x005fdd08: jal 0x549660
    t2 = sp + 0x13c;                                            // 0x005fdd0c: addiu $t2, $sp, 0x13c
    if (v0 == 0) goto label_0x5fdd6c;                           // 0x005fdd10: beqz $v0, 0x5fdd6c
    /* nop */                                                   // 0x005fdd14: nop 
    v1 = *(int32_t*)((sp) + 0x13c);                             // 0x005fdd18: lw $v1, 0x13c($sp)
    v0 = v1 & 1;                                                // 0x005fdd1c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5fdd6c;                           // 0x005fdd20: beqz $v0, 0x5fdd6c
    v0 = 0x10 << 16;                                            // 0x005fdd24: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x005fdd28: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5fdd6c;                           // 0x005fdd2c: beqz $v0, 0x5fdd6c
    /* nop */                                                   // 0x005fdd30: nop 
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x005fdd34: lbu $a0, 8($s4)
    v1 = 0xc;                                                   // 0x005fdd38: addiu $v1, $zero, 0xc
    v0 = 1;                                                     // 0x005fdd3c: addiu $v0, $zero, 1
    a1 = 3;                                                     // 0x005fdd40: daddiu $a1, $zero, 3
    *(uint8_t*)((s4) + 0xbfc) = a0;                             // 0x005fdd44: sb $a0, 0xbfc($s4)
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x005fdd48: lbu $a0, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = a0;                             // 0x005fdd4c: sb $a0, 0xbfd($s4)
    a0 = *(int16_t*)((s4) + 0x520);                             // 0x005fdd50: lh $a0, 0x520($s4)
    *(uint16_t*)((s4) + 0xd48) = a0;                            // 0x005fdd54: sh $a0, 0xd48($s4)
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x005fdd58: lbu $a0, 9($s4)
    *(uint8_t*)((s4) + 0xb) = a0;                               // 0x005fdd5c: sb $a0, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v1;                                 // 0x005fdd60: sb $v1, 9($s4)
    goto label_0x5fddac;                                        // 0x005fdd64: b 0x5fddac
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x005fdd68: sb $v0, 0xa($s4)
label_0x5fdd6c:
    FPU_F2 = *(float*)((s4) + 0x44);  // Load float             // 0x005fdd6c: lwc1 $f2, 0x44($s4)
    a0 = s4;                                                    // 0x005fdd70: move $a0, $s4
    FPU_F1 = *(float*)((s4) + 0x48);  // Load float             // 0x005fdd74: lwc1 $f1, 0x48($s4)
    FPU_F0 = *(float*)((s4) + 0x4c);  // Load float             // 0x005fdd78: lwc1 $f0, 0x4c($s4)
    *(float*)((s4) + 0x38) = FPU_F2;  // Store float            // 0x005fdd7c: swc1 $f2, 0x38($s4)
    *(float*)((s4) + 0x3c) = FPU_F1;  // Store float            // 0x005fdd80: swc1 $f1, 0x3c($s4)
    func_00613780();  // 613780                                 // 0x005fdd84: jal 0x613780
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x005fdd88: swc1 $f0, 0x40($s4)
    func_005fe5f0();  // 5fe5f0                                 // 0x005fdd8c: jal 0x5fe5f0
    a0 = s4;                                                    // 0x005fdd90: move $a0, $s4
    a0 = s4;                                                    // 0x005fdd94: move $a0, $s4
    a1 = 1;                                                     // 0x005fdd98: addiu $a1, $zero, 1
    func_005fc950();  // 5fc950                                 // 0x005fdd9c: jal 0x5fc950
    a2 = 0;                                                     // 0x005fdda0: move $a2, $zero
    goto label_0x5fe068;                                        // 0x005fdda4: b 0x5fe068
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005fdda8: ld $ra, 0x60($sp)
label_0x5fddac:
    v1 = a1 & 0xff;                                             // 0x005fddac: andi $v1, $a1, 0xff
label_0x5fddb0:
    v0 = 1;                                                     // 0x005fddb0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5fde00;                          // 0x005fddb4: bne $v1, $v0, 0x5fde00
    v0 = 2;                                                     // 0x005fddb8: addiu $v0, $zero, 2
    a0 = s4 + 0xd24;                                            // 0x005fddbc: addiu $a0, $s4, 0xd24
    a1 = sp + 0x130;                                            // 0x005fddc0: addiu $a1, $sp, 0x130
    func_00343560();  // 343560                                 // 0x005fddc4: jal 0x343560
    a2 = sp + 0xd0;                                             // 0x005fddc8: addiu $a2, $sp, 0xd0
    v0 = sp + 0x120;                                            // 0x005fddcc: addiu $v0, $sp, 0x120
    a1 = s4 + 0xd18;                                            // 0x005fddd0: addiu $a1, $s4, 0xd18
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005fddd4: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005fddd8: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005fdddc: lwc1 $f0, 8($v0)
    *(float*)((s4) + 0xd18) = FPU_F2;  // Store float           // 0x005fdde0: swc1 $f2, 0xd18($s4)
    *(float*)((s4) + 0xd1c) = FPU_F1;  // Store float           // 0x005fdde4: swc1 $f1, 0xd1c($s4)
    *(float*)((s4) + 0xd20) = FPU_F0;  // Store float           // 0x005fdde8: swc1 $f0, 0xd20($s4)
    a2 = *(int8_t*)((s4) + 0xbbb);                              // 0x005fddec: lb $a2, 0xbbb($s4)
    func_0057c820();  // 57c820                                 // 0x005fddf0: jal 0x57c820
    a0 = s4 + 0xd30;                                            // 0x005fddf4: addiu $a0, $s4, 0xd30
    goto label_0x5fe064;                                        // 0x005fddf8: b 0x5fe064
    /* nop */                                                   // 0x005fddfc: nop 
label_0x5fde00:
    if (v1 != v0) goto label_0x5fdeac;                          // 0x005fde00: bne $v1, $v0, 0x5fdeac
    /* nop */                                                   // 0x005fde04: nop 
    v1 = *(int16_t*)((s4) + 0x520);                             // 0x005fde08: lh $v1, 0x520($s4)
    v0 = 0xa;                                                   // 0x005fde0c: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x5fde38;                          // 0x005fde10: bne $v1, $v0, 0x5fde38
    v0 = 0xb;                                                   // 0x005fde14: addiu $v0, $zero, 0xb
    a0 = sp + 0x120;                                            // 0x005fde18: addiu $a0, $sp, 0x120
    func_00349ed0();  // 349ed0                                 // 0x005fde1c: jal 0x349ed0
    a1 = sp + 0xc0;                                             // 0x005fde20: addiu $a1, $sp, 0xc0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fde24: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fde28: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x005fde2c: addiu $v0, $v0, 0x4000
    goto label_0x5fde6c;                                        // 0x005fde30: b 0x5fde6c
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fde34: sh $v0, 0x92($s4)
label_0x5fde38:
    if (v1 != v0) goto label_0x5fde60;                          // 0x005fde38: bne $v1, $v0, 0x5fde60
    a0 = sp + 0x120;                                            // 0x005fde3c: addiu $a0, $sp, 0x120
    a0 = sp + 0x120;                                            // 0x005fde40: addiu $a0, $sp, 0x120
    func_00349ed0();  // 349ed0                                 // 0x005fde44: jal 0x349ed0
    a1 = sp + 0xc0;                                             // 0x005fde48: addiu $a1, $sp, 0xc0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fde4c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fde50: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x005fde54: addiu $v0, $v0, -0x4000
    goto label_0x5fde6c;                                        // 0x005fde58: b 0x5fde6c
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fde5c: sh $v0, 0x92($s4)
label_0x5fde60:
    func_00349ed0();  // 349ed0                                 // 0x005fde60: jal 0x349ed0
    a1 = sp + 0xc0;                                             // 0x005fde64: addiu $a1, $sp, 0xc0
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fde68: sh $v0, 0x92($s4)
label_0x5fde6c:
    FPU_F0 = *(float*)((sp) + 0x120);  // Load float            // 0x005fde6c: lwc1 $f0, 0x120($sp)
    FPU_F1 = *(float*)((sp) + 0x130);  // Load float            // 0x005fde70: lwc1 $f1, 0x130($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x005fde74: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fde78: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x005fde7c: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)((sp) + 0x124);  // Load float            // 0x005fde80: lwc1 $f0, 0x124($sp)
    FPU_F1 = *(float*)((sp) + 0x134);  // Load float            // 0x005fde84: lwc1 $f1, 0x134($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x005fde88: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fde8c: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x005fde90: swc1 $f0, 0x3c($s4)
    FPU_F0 = *(float*)((sp) + 0x128);  // Load float            // 0x005fde94: lwc1 $f0, 0x128($sp)
    FPU_F1 = *(float*)((sp) + 0x138);  // Load float            // 0x005fde98: lwc1 $f1, 0x138($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x005fde9c: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fdea0: add.s $f0, $f1, $f0
    goto label_0x5fdf7c;                                        // 0x005fdea4: b 0x5fdf7c
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x005fdea8: swc1 $f0, 0x40($s4)
label_0x5fdeac:
    v0 = 3;                                                     // 0x005fdeac: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5fdf80;                          // 0x005fdeb0: bne $v1, $v0, 0x5fdf80
    a0 = s4;                                                    // 0x005fdeb4: move $a0, $s4
    v1 = *(int16_t*)((s4) + 0x520);                             // 0x005fdeb8: lh $v1, 0x520($s4)
    v0 = 0xa;                                                   // 0x005fdebc: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x5fdee8;                          // 0x005fdec0: bne $v1, $v0, 0x5fdee8
    v0 = 0xb;                                                   // 0x005fdec4: addiu $v0, $zero, 0xb
    a0 = sp + 0xc0;                                             // 0x005fdec8: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x005fdecc: jal 0x349ed0
    a1 = sp + 0x120;                                            // 0x005fded0: addiu $a1, $sp, 0x120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fded4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fded8: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x005fdedc: addiu $v0, $v0, 0x4000
    goto label_0x5fdf1c;                                        // 0x005fdee0: b 0x5fdf1c
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fdee4: sh $v0, 0x92($s4)
label_0x5fdee8:
    if (v1 != v0) goto label_0x5fdf10;                          // 0x005fdee8: bne $v1, $v0, 0x5fdf10
    a0 = sp + 0xc0;                                             // 0x005fdeec: addiu $a0, $sp, 0xc0
    a0 = sp + 0xc0;                                             // 0x005fdef0: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x005fdef4: jal 0x349ed0
    a1 = sp + 0x120;                                            // 0x005fdef8: addiu $a1, $sp, 0x120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fdefc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fdf00: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x005fdf04: addiu $v0, $v0, -0x4000
    goto label_0x5fdf1c;                                        // 0x005fdf08: b 0x5fdf1c
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fdf0c: sh $v0, 0x92($s4)
label_0x5fdf10:
    func_00349ed0();  // 349ed0                                 // 0x005fdf10: jal 0x349ed0
    a1 = sp + 0x120;                                            // 0x005fdf14: addiu $a1, $sp, 0x120
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x005fdf18: sh $v0, 0x92($s4)
label_0x5fdf1c:
    FPU_F2 = *(float*)((sp) + 0x100);  // Load float            // 0x005fdf1c: lwc1 $f2, 0x100($sp)
    FPU_F1 = *(float*)((sp) + 0x110);  // Load float            // 0x005fdf20: lwc1 $f1, 0x110($sp)
    FPU_F3 = *(float*)((sp) + 0x130);  // Load float            // 0x005fdf24: lwc1 $f3, 0x130($sp)
    FPU_F0 = *(float*)((sp) + 0x120);  // Load float            // 0x005fdf28: lwc1 $f0, 0x120($sp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005fdf2c: sub.s $f1, $f2, $f1
    FPU_ACC = FPU_F3 - FPU_F1;                                  // 0x005fdf30: suba.s $f3, $f1
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x005fdf34: msub.s $f0, $f0, $f20
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x005fdf38: swc1 $f0, 0x38($s4)
    FPU_F3 = *(float*)(s1);  // Load float                      // 0x005fdf3c: lwc1 $f3, 0($s1)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x005fdf40: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((sp) + 0x134);  // Load float            // 0x005fdf44: lwc1 $f1, 0x134($sp)
    FPU_F0 = *(float*)((sp) + 0x124);  // Load float            // 0x005fdf48: lwc1 $f0, 0x124($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005fdf4c: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F1 - FPU_F2;                                  // 0x005fdf50: suba.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x005fdf54: msub.s $f0, $f0, $f20
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x005fdf58: swc1 $f0, 0x3c($s4)
    FPU_F3 = *(float*)(s0);  // Load float                      // 0x005fdf5c: lwc1 $f3, 0($s0)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005fdf60: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((sp) + 0x138);  // Load float            // 0x005fdf64: lwc1 $f1, 0x138($sp)
    FPU_F0 = *(float*)((sp) + 0x128);  // Load float            // 0x005fdf68: lwc1 $f0, 0x128($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005fdf6c: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F1 - FPU_F2;                                  // 0x005fdf70: suba.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x005fdf74: msub.s $f0, $f0, $f20
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x005fdf78: swc1 $f0, 0x40($s4)
label_0x5fdf7c:
    a0 = s4;                                                    // 0x005fdf7c: move $a0, $s4
label_0x5fdf80:
    func_005fd3d0();  // 5fd3d0                                 // 0x005fdf80: jal 0x5fd3d0
    /* nop */                                                   // 0x005fdf84: nop 
    a0 = s4 + 0xd18;                                            // 0x005fdf88: addiu $a0, $s4, 0xd18
    a1 = sp + 0x120;                                            // 0x005fdf8c: addiu $a1, $sp, 0x120
    func_0057c7a0();  // 57c7a0                                 // 0x005fdf90: jal 0x57c7a0
    a2 = sp + 0x70;                                             // 0x005fdf94: addiu $a2, $sp, 0x70
    a0 = sp + 0x70;                                             // 0x005fdf98: addiu $a0, $sp, 0x70
    func_00192000();  // 192000                                 // 0x005fdf9c: jal 0x192000
    a1 = sp + 0x80;                                             // 0x005fdfa0: addiu $a1, $sp, 0x80
    v1 = sp + 0xa0;                                             // 0x005fdfa4: addiu $v1, $sp, 0xa0
    v0 = 0x3f80 << 16;                                          // 0x005fdfa8: lui $v0, 0x3f80
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x005fdfac: lwc1 $f0, 0($v1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fdfb0: mtc1 $v0, $f1
    /* nop */                                                   // 0x005fdfb4: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005fdfb8: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5fdfcc;                         // 0x005fdfbc: bc1f 0x5fdfcc
    /* nop */                                                   // 0x005fdfc0: nop 
    FPU_F0 = *(float*)((gp) + -0x7e18);  // Load float          // 0x005fdfc4: lwc1 $f0, -0x7e18($gp)
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005fdfc8: swc1 $f0, 0($v1)
label_0x5fdfcc:
    func_00191ec0();  // 191ec0                                 // 0x005fdfcc: jal 0x191ec0
    FPU_F12 = *(float*)(v1);  // Load float                     // 0x005fdfd0: lwc1 $f12, 0($v1)
    v1 = 0x4780 << 16;                                          // 0x005fdfd4: lui $v1, 0x4780
    a2 = *(int16_t*)((s4) + 0x92);                              // 0x005fdfd8: lh $a2, 0x92($s4)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005fdfdc: mtc1 $v1, $f3
    a1 = sp + 0x130;                                            // 0x005fdfe0: addiu $a1, $sp, 0x130
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005fdfe4: lwc1 $f2, -0x7e10($gp)
    a0 = sp + 0x120;                                            // 0x005fdfe8: addiu $a0, $sp, 0x120
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005fdfec: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x005fdff0: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005fdff4: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005fdff8: mtc1 $v1, $f1
    /* nop */                                                   // 0x005fdffc: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fe000: add.s $f0, $f1, $f0
    v1 = 7;                                                     // 0x005fe004: addiu $v1, $zero, 7
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005fe008: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005fe00c: mfc1 $a3, $f0
    /* nop */                                                   // 0x005fe010: nop 
    a3 = (int64_t)a3 << 0x30;                                   // 0x005fe014: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005fe018: dsra32 $a3, $a3, 0x10
    a3 = a3 & 0xffff;                                           // 0x005fe01c: andi $a3, $a3, 0xffff
    a3 = (int64_t)a3 << 0x30;                                   // 0x005fe020: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005fe024: dsra32 $a3, $a3, 0x10
    a2 = a2 + a3;                                               // 0x005fe028: addu $a2, $a2, $a3
    *(uint16_t*)((s4) + 0x92) = a2;                             // 0x005fe02c: sh $a2, 0x92($s4)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x005fe030: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x005fe034: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005fe038: lwc1 $f0, 8($a1)
    *(float*)((s4) + 0xd24) = FPU_F2;  // Store float           // 0x005fe03c: swc1 $f2, 0xd24($s4)
    *(float*)((s4) + 0xd28) = FPU_F1;  // Store float           // 0x005fe040: swc1 $f1, 0xd28($s4)
    *(float*)((s4) + 0xd2c) = FPU_F0;  // Store float           // 0x005fe044: swc1 $f0, 0xd2c($s4)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005fe048: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005fe04c: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005fe050: lwc1 $f0, 8($a0)
    *(float*)((s4) + 0xd18) = FPU_F2;  // Store float           // 0x005fe054: swc1 $f2, 0xd18($s4)
    *(float*)((s4) + 0xd1c) = FPU_F1;  // Store float           // 0x005fe058: swc1 $f1, 0xd1c($s4)
    *(float*)((s4) + 0xd20) = FPU_F0;  // Store float           // 0x005fe05c: swc1 $f0, 0xd20($s4)
    *(uint8_t*)((s4) + 0xc54) = v1;                             // 0x005fe060: sb $v1, 0xc54($s4)
label_0x5fe064:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005fe064: ld $ra, 0x60($sp)
label_0x5fe068:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005fe068: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005fe06c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005fe070: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005fe074: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005fe078: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005fe07c: lq $s0, 0x10($sp)
    return;                                                     // 0x005fe080: jr $ra
    sp = sp + 0x140;                                            // 0x005fe084: addiu $sp, $sp, 0x140
}