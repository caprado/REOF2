void func_005ab8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x005ab8c0: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005ab8c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ab8c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ab8cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ab8d0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005ab8d4: move $s1, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x005ab8d8: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x5ab938;                          // 0x005ab8dc: beq $a0, $v1, 0x5ab938
    /* nop */                                                   // 0x005ab8e0: nop 
    if (a0 == 0) goto label_0x5ab8f4;                           // 0x005ab8e4: beqz $a0, 0x5ab8f4
    /* nop */                                                   // 0x005ab8e8: nop 
    goto label_0x5abbc8;                                        // 0x005ab8ec: b 0x5abbc8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ab8f0: ld $ra, 0x20($sp)
label_0x5ab8f4:
    v0 = a0 + 1;                                                // 0x005ab8f4: addiu $v0, $a0, 1
    v1 = 0x14;                                                  // 0x005ab8f8: addiu $v1, $zero, 0x14
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x005ab8fc: sb $v0, 4($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005ab900: sb $v1, 8($s1)
    v0 = -1;                                                    // 0x005ab904: addiu $v0, $zero, -1
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005ab908: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005ab90c: sb $v0, 0xa($s1)
    *(uint16_t*)((s1) + 0x3a) = 0;                              // 0x005ab910: sh $zero, 0x3a($s1)
    *(uint32_t*)((s1) + 0x2c) = v0;                             // 0x005ab914: sw $v0, 0x2c($s1)
    v0 = *(uint16_t*)((s1) + 0x24);                             // 0x005ab918: lhu $v0, 0x24($s1)
    v0 = v0 | 0x80;                                             // 0x005ab91c: ori $v0, $v0, 0x80
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x005ab920: sh $v0, 0x24($s1)
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x005ab924: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x5ab938;                           // 0x005ab928: bnez $v0, 0x5ab938
    /* nop */                                                   // 0x005ab92c: nop 
    v0 = 0x110;                                                 // 0x005ab930: addiu $v0, $zero, 0x110
    *(uint16_t*)((s1) + 0x26) = v0;                             // 0x005ab934: sh $v0, 0x26($s1)
label_0x5ab938:
    at = 0x63 << 16;                                            // 0x005ab938: lui $at, 0x63
    v0 = g_0062e766;  // Global at 0x0062e766                   // 0x005ab93c: lb $v0, -0x189a($at)
    if (v0 == 0) goto label_0x5abab4;                           // 0x005ab940: beqz $v0, 0x5abab4
    at = 0x63 << 16;                                            // 0x005ab944: lui $at, 0x63
    at = 0x63 << 16;                                            // 0x005ab948: lui $at, 0x63
    v0 = 8;                                                     // 0x005ab94c: addiu $v0, $zero, 8
    a2 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab950: lb $a2, -0x1910($at)
    if (a2 != v0) goto label_0x5ab9bc;                          // 0x005ab954: bne $a2, $v0, 0x5ab9bc
    v0 = 9;                                                     // 0x005ab958: addiu $v0, $zero, 9
    at = 0x63 << 16;                                            // 0x005ab95c: lui $at, 0x63
    v0 = g_0062e322;  // Global at 0x0062e322                   // 0x005ab960: lh $v0, -0x1cde($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005ab964: slti $at, $v0, 2
    if (at != 0) goto label_0x5ab9b4;                           // 0x005ab968: bnez $at, 0x5ab9b4
    v0 = 1;                                                     // 0x005ab96c: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005ab970: lui $at, 0x63
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005ab974: sb $v0, 1($s1)
    func_00551ff0();  // 551ff0                                 // 0x005ab978: jal 0x551ff0
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005ab97c: lb $a0, -0x220a($at)
    if (v0 == 0) goto label_0x5ab9ac;                           // 0x005ab980: beqz $v0, 0x5ab9ac
    a0 = v0;                                                    // 0x005ab984: move $a0, $v0
    func_0010ae00();  // 10ae00                                 // 0x005ab988: jal 0x10ae00
    /* nop */                                                   // 0x005ab98c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ab990: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ab994: dsra32 $v1, $v1, 0x18
    v0 = v1 << 3;                                               // 0x005ab998: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x005ab99c: addu $v0, $v0, $v1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005ab9a0: dsll32 $s0, $v0, 0x10
    goto label_0x5aba78;                                        // 0x005ab9a4: b 0x5aba78
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005ab9a8: dsra32 $s0, $s0, 0x10
label_0x5ab9ac:
    goto label_0x5aba78;                                        // 0x005ab9ac: b 0x5aba78
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005ab9b0: sb $zero, 1($s1)
label_0x5ab9b4:
    goto label_0x5aba78;                                        // 0x005ab9b4: b 0x5aba78
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005ab9b8: sb $zero, 1($s1)
label_0x5ab9bc:
    if (a2 != v0) goto label_0x5ab9d4;                          // 0x005ab9bc: bne $a2, $v0, 0x5ab9d4
    at = ((unsigned)a2 < (unsigned)2) ? 1 : 0;                  // 0x005ab9c0: sltiu $at, $a2, 2
    v0 = 1;                                                     // 0x005ab9c4: addiu $v0, $zero, 1
    s0 = 0x6c;                                                  // 0x005ab9c8: addiu $s0, $zero, 0x6c
    goto label_0x5aba78;                                        // 0x005ab9cc: b 0x5aba78
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005ab9d0: sb $v0, 1($s1)
label_0x5ab9d4:
    if (at != 0) goto label_0x5aba10;                           // 0x005ab9d4: bnez $at, 0x5aba10
    v0 = 0xa;                                                   // 0x005ab9d8: addiu $v0, $zero, 0xa
    if (a2 == v0) goto label_0x5aba10;                          // 0x005ab9dc: beq $a2, $v0, 0x5aba10
    /* nop */                                                   // 0x005ab9e0: nop 
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x005ab9e4: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x5aba1c;                           // 0x005ab9e8: bnez $v0, 0x5aba1c
    v1 = 0x14a8;                                                // 0x005ab9ec: addiu $v1, $zero, 0x14a8
    v1 = 0x14a8;                                                // 0x005ab9f0: addiu $v1, $zero, 0x14a8
    v0 = 0x60 << 16;                                            // 0x005ab9f4: lui $v0, 0x60
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x005ab9f8: mult $v1, $a2, $v1
    v0 = 0x005fce28;  // v0 + -0x31d8                           // 0x005ab9fc: addiu $v0, $v0, -0x31d8
    v0 = v0 + v1;                                               // 0x005aba00: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005aba04: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x5aba18;                           // 0x005aba08: bnez $v0, 0x5aba18
    /* nop */                                                   // 0x005aba0c: nop 
label_0x5aba10:
    goto label_0x5aba78;                                        // 0x005aba10: b 0x5aba78
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005aba14: sb $zero, 1($s1)
label_0x5aba18:
    v1 = 0x14a8;                                                // 0x005aba18: addiu $v1, $zero, 0x14a8
label_0x5aba1c:
    a0 = 0x60 << 16;                                            // 0x005aba1c: lui $a0, 0x60
    a1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x005aba20: mult $a1, $a2, $v1
    v0 = a2 + -2;                                               // 0x005aba24: addiu $v0, $a2, -2
    a0 = 0x005fce2a;  // a0 + -0x31d6                           // 0x005aba28: addiu $a0, $a0, -0x31d6
    v1 = lo1 = (uint64_t)v0 * v1; hi1 = high32;                 // 0x005aba2c: mult1 $v1, $v0, $v1
    v0 = 0x60 << 16;                                            // 0x005aba30: lui $v0, 0x60
    v0 = 0x005ff6e0;  // v0 + -0x920                            // 0x005aba34: addiu $v0, $v0, -0x920
    v0 = v0 + v1;                                               // 0x005aba38: addu $v0, $v0, $v1
    v1 = a0 + a1;                                               // 0x005aba3c: addu $v1, $a0, $a1
    a0 = *(int8_t*)(v1);                                        // 0x005aba40: lb $a0, 0($v1)
    v1 = a0 << 6;                                               // 0x005aba44: sll $v1, $a0, 6
    v1 = v1 + a0;                                               // 0x005aba48: addu $v1, $v1, $a0
    v0 = v1 + v0;                                               // 0x005aba4c: addu $v0, $v1, $v0
    func_0010ae00();  // 10ae00                                 // 0x005aba50: jal 0x10ae00
    a0 = v0 + 0xbd;                                             // 0x005aba54: addiu $a0, $v0, 0xbd
    v1 = (int64_t)v0 << 0x38;                                   // 0x005aba58: dsll32 $v1, $v0, 0x18
    v0 = 1;                                                     // 0x005aba5c: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005aba60: dsra32 $v1, $v1, 0x18
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005aba64: sb $v0, 1($s1)
    v0 = v1 << 3;                                               // 0x005aba68: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x005aba6c: addu $v0, $v0, $v1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005aba70: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005aba74: dsra32 $s0, $s0, 0x10
label_0x5aba78:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x005aba78: lbu $v0, 2($s1)
    if (v0 == 0) goto label_0x5aba94;                           // 0x005aba7c: beqz $v0, 0x5aba94
    at = 0x63 << 16;                                            // 0x005aba80: lui $at, 0x63
    v0 = (int64_t)s0 << 0x30;                                   // 0x005aba84: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005aba88: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x140;                                            // 0x005aba8c: addiu $v0, $v0, 0x140
    *(uint16_t*)((s1) + 0x26) = v0;                             // 0x005aba90: sh $v0, 0x26($s1)
label_0x5aba94:
    v0 = 0x5f << 16;                                            // 0x005aba94: lui $v0, 0x5f
    v1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005aba98: lb $v1, -0x1910($at)
    v0 = 0x005e8500;  // v0 + -0x7b00                           // 0x005aba9c: addiu $v0, $v0, -0x7b00
    v1 = v1 << 1;                                               // 0x005abaa0: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005abaa4: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005abaa8: lh $v0, 0($v0)
    goto label_0x5abafc;                                        // 0x005abaac: b 0x5abafc
    *(uint16_t*)((s1) + 0x28) = v0;                             // 0x005abab0: sh $v0, 0x28($s1)
label_0x5abab4:
    v0 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005abab4: lb $v0, -0x190f($at)
    if (v0 != 0) goto label_0x5abac8;                           // 0x005abab8: bnez $v0, 0x5abac8
    v0 = 1;                                                     // 0x005ababc: addiu $v0, $zero, 1
    goto label_0x5abacc;                                        // 0x005abac0: b 0x5abacc
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005abac4: sb $v0, 1($s1)
label_0x5abac8:
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005abac8: sb $zero, 1($s1)
label_0x5abacc:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x005abacc: lbu $v0, 2($s1)
    if (v0 == 0) goto label_0x5abae0;                           // 0x005abad0: beqz $v0, 0x5abae0
    at = 0x63 << 16;                                            // 0x005abad4: lui $at, 0x63
    v0 = 0x1e8;                                                 // 0x005abad8: addiu $v0, $zero, 0x1e8
    *(uint16_t*)((s1) + 0x26) = v0;                             // 0x005abadc: sh $v0, 0x26($s1)
label_0x5abae0:
    v0 = 0x5f << 16;                                            // 0x005abae0: lui $v0, 0x5f
    v1 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005abae4: lb $v1, -0x190f($at)
    v0 = 0x005e8512;  // v0 + -0x7aee                           // 0x005abae8: addiu $v0, $v0, -0x7aee
    v1 = v1 << 1;                                               // 0x005abaec: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005abaf0: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005abaf4: lh $v0, 0($v0)
    *(uint16_t*)((s1) + 0x28) = v0;                             // 0x005abaf8: sh $v0, 0x28($s1)
label_0x5abafc:
    v0 = *(uint16_t*)((s1) + 0x3a);                             // 0x005abafc: lhu $v0, 0x3a($s1)
    v0 = v0 + 0x400;                                            // 0x005abb00: addiu $v0, $v0, 0x400
    *(uint16_t*)((s1) + 0x3a) = v0;                             // 0x005abb04: sh $v0, 0x3a($s1)
    v0 = *(uint16_t*)((s1) + 0x3a);                             // 0x005abb08: lhu $v0, 0x3a($s1)
    v0 = v0 & 0x7fff;                                           // 0x005abb0c: andi $v0, $v0, 0x7fff
    *(uint16_t*)((s1) + 0x3a) = v0;                             // 0x005abb10: sh $v0, 0x3a($s1)
    v0 = *(int8_t*)((s1) + 9);                                  // 0x005abb14: lb $v0, 9($s1)
    if (v0 == 0) goto label_0x5abb28;                           // 0x005abb18: beqz $v0, 0x5abb28
    v0 = 0x4000;                                                // 0x005abb1c: addiu $v0, $zero, 0x4000
    *(uint16_t*)((s1) + 0x3a) = v0;                             // 0x005abb20: sh $v0, 0x3a($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005abb24: sb $zero, 9($s1)
label_0x5abb28:
    v1 = *(uint16_t*)((s1) + 0x3a);                             // 0x005abb28: lhu $v1, 0x3a($s1)
    v0 = 0x4780 << 16;                                          // 0x005abb2c: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005abb30: lwc1 $f1, -0x7e10($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005abb34: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005abb38: mtc1 $v1, $f2
    /* nop */                                                   // 0x005abb3c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005abb40: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005abb44: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005abb48: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005abb4c: nop 
    /* nop */                                                   // 0x005abb50: nop 
    func_00191f40();  // 191f40                                 // 0x005abb54: jal 0x191f40
    /* nop */                                                   // 0x005abb58: nop 
    v1 = 0x437f << 16;                                          // 0x005abb5c: lui $v1, 0x437f
    a0 = *(int32_t*)((s1) + 0x2c);                              // 0x005abb60: lw $a0, 0x2c($s1)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005abb64: mtc1 $v1, $f2
    /* nop */                                                   // 0x005abb68: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005abb6c: mul.s $f0, $f2, $f0
    v1 = 0x4f00 << 16;                                          // 0x005abb70: lui $v1, 0x4f00
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005abb74: mtc1 $v1, $f1
    v1 = (int64_t)a0 << 0x28;                                   // 0x005abb78: dsll32 $v1, $a0, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x005abb7c: dsrl32 $v1, $v1, 8
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005abb80: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5abb9c;                          // 0x005abb84: bc1t 0x5abb9c
    *(uint32_t*)((s1) + 0x2c) = v1;                             // 0x005abb88: sw $v1, 0x2c($s1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005abb8c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005abb90: mfc1 $a0, $f0
    goto label_0x5abbb8;                                        // 0x005abb94: b 0x5abbb8
    v1 = *(int32_t*)((s1) + 0x2c);                              // 0x005abb98: lw $v1, 0x2c($s1)
label_0x5abb9c:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005abb9c: sub.s $f0, $f0, $f1
    v1 = 0x8000 << 16;                                          // 0x005abba0: lui $v1, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005abba4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005abba8: mfc1 $a0, $f0
    /* nop */                                                   // 0x005abbac: nop 
    a0 = a0 | v1;                                               // 0x005abbb0: or $a0, $a0, $v1
    v1 = *(int32_t*)((s1) + 0x2c);                              // 0x005abbb4: lw $v1, 0x2c($s1)
label_0x5abbb8:
    a0 = a0 << 0x18;                                            // 0x005abbb8: sll $a0, $a0, 0x18
    v1 = v1 | a0;                                               // 0x005abbbc: or $v1, $v1, $a0
    *(uint32_t*)((s1) + 0x2c) = v1;                             // 0x005abbc0: sw $v1, 0x2c($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005abbc4: ld $ra, 0x20($sp)
label_0x5abbc8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005abbc8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005abbcc: lq $s0, 0($sp)
    return;                                                     // 0x005abbd0: jr $ra
    sp = sp + 0x30;                                             // 0x005abbd4: addiu $sp, $sp, 0x30
}