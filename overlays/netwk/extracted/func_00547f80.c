void func_00547f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00547f80: addiu $sp, $sp, -0x60
    v0 = 1 << 16;                                               // 0x00547f84: lui $v0, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00547f88: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00547f8c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00547f90: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00547f94: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00547f98: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00547f9c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547fa0: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00547fa4: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00547fa8: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x00547fac: move $s1, $a3
    s0 = t0;                                                    // 0x00547fb0: move $s0, $t0
    func_00548290();  // 548290                                 // 0x00547fb4: jal 0x548290
    a0 = 0x00010001;  // v0 | 1                                 // 0x00547fb8: ori $a0, $v0, 1
    if (v0 == 0) goto label_0x547fd0;                           // 0x00547fbc: beqz $v0, 0x547fd0
    /* nop */                                                   // 0x00547fc0: nop 
    v0 = 0x14;                                                  // 0x00547fc4: addiu $v0, $zero, 0x14
    goto label_0x548050;                                        // 0x00547fc8: b 0x548050
    g_0024b304 = v0;  // Global at 0x0024b304 (gp-0x5dec)       // 0x00547fcc: sh $v0, -0x5dec($gp)
label_0x547fd0:
    v0 = 2 << 16;                                               // 0x00547fd0: lui $v0, 2
    func_00548290();  // 548290                                 // 0x00547fd4: jal 0x548290
    a0 = 0x00020002;  // v0 | 2                                 // 0x00547fd8: ori $a0, $v0, 2
    if (v0 == 0) goto label_0x547ff0;                           // 0x00547fdc: beqz $v0, 0x547ff0
    /* nop */                                                   // 0x00547fe0: nop 
    v0 = 0x14;                                                  // 0x00547fe4: addiu $v0, $zero, 0x14
    goto label_0x54810c;                                        // 0x00547fe8: b 0x54810c
    g_0024b304 = v0;  // Global at 0x0024b304 (gp-0x5dec)       // 0x00547fec: sh $v0, -0x5dec($gp)
label_0x547ff0:
    v0 = g_0024b304;  // Global at 0x0024b304 (gp-0x5dec)       // 0x00547ff0: lhu $v0, -0x5dec($gp)
    if (v0 == 0) goto label_0x548008;                           // 0x00547ff4: beqz $v0, 0x548008
    v1 = v0 + -1;                                               // 0x00547ff8: addiu $v1, $v0, -1
    v0 = 0;                                                     // 0x00547ffc: move $v0, $zero
    goto label_0x5481d4;                                        // 0x00548000: b 0x5481d4
    g_0024b304 = v1;  // Global at 0x0024b304 (gp-0x5dec)       // 0x00548004: sh $v1, -0x5dec($gp)
label_0x548008:
    v0 = 1 << 16;                                               // 0x00548008: lui $v0, 1
    func_005484a0();  // 5484a0                                 // 0x0054800c: jal 0x5484a0
    a0 = 0x00010001;  // v0 | 1                                 // 0x00548010: ori $a0, $v0, 1
    if (v0 == 0) goto label_0x548028;                           // 0x00548014: beqz $v0, 0x548028
    /* nop */                                                   // 0x00548018: nop 
    v0 = 5;                                                     // 0x0054801c: addiu $v0, $zero, 5
    goto label_0x548050;                                        // 0x00548020: b 0x548050
    g_0024b304 = v0;  // Global at 0x0024b304 (gp-0x5dec)       // 0x00548024: sh $v0, -0x5dec($gp)
label_0x548028:
    v0 = 2 << 16;                                               // 0x00548028: lui $v0, 2
    func_005484a0();  // 5484a0                                 // 0x0054802c: jal 0x5484a0
    a0 = 0x00020002;  // v0 | 2                                 // 0x00548030: ori $a0, $v0, 2
    if (v0 == 0) goto label_0x548048;                           // 0x00548034: beqz $v0, 0x548048
    /* nop */                                                   // 0x00548038: nop 
    v0 = 5;                                                     // 0x0054803c: addiu $v0, $zero, 5
    goto label_0x54810c;                                        // 0x00548040: b 0x54810c
    g_0024b304 = v0;  // Global at 0x0024b304 (gp-0x5dec)       // 0x00548044: sh $v0, -0x5dec($gp)
label_0x548048:
    goto label_0x5481d4;                                        // 0x00548048: b 0x5481d4
    v0 = 0;                                                     // 0x0054804c: move $v0, $zero
label_0x548050:
    v0 = *(uint8_t*)(s3);                                       // 0x00548050: lbu $v0, 0($s3)
    v0 = v0 + -1;                                               // 0x00548054: addiu $v0, $v0, -1
    *(uint8_t*)(s3) = v0;                                       // 0x00548058: sb $v0, 0($s3)
    v0 = *(int8_t*)(s3);                                        // 0x0054805c: lb $v0, 0($s3)
    if (v0 >= 0) goto label_0x5480f8;                           // 0x00548060: bgez $v0, 0x5480f8
    a0 = 0;                                                     // 0x00548064: move $a0, $zero
    v0 = *(int8_t*)(s4);                                        // 0x00548068: lb $v0, 0($s4)
    if (v0 != 0) goto label_0x5480dc;                           // 0x0054806c: bnez $v0, 0x5480dc
    /* nop */                                                   // 0x00548070: nop 
    v0 = s0 & 0xff;                                             // 0x00548074: andi $v0, $s0, 0xff
    at = (v0 < 2) ? 1 : 0;                                      // 0x00548078: slti $at, $v0, 2
    if (at == 0) goto label_0x5480d4;                           // 0x0054807c: beqz $at, 0x5480d4
    v1 = s2 & 0xff;                                             // 0x00548080: andi $v1, $s2, 0xff
    a0 = s1 & 0xff;                                             // 0x00548084: andi $a0, $s1, 0xff
    v0 = (v1 < a0) ? 1 : 0;                                     // 0x00548088: slt $v0, $v1, $a0
    if (v0 != 0) goto label_0x5480a8;                           // 0x0054808c: bnez $v0, 0x5480a8
    /* nop */                                                   // 0x00548090: nop 
    v1 = v1 - a0;                                               // 0x00548094: subu $v1, $v1, $a0
    v0 = a0 + -1;                                               // 0x00548098: addiu $v0, $a0, -1
    *(uint8_t*)(s4) = v1;                                       // 0x0054809c: sb $v1, 0($s4)
    goto label_0x5480c4;                                        // 0x005480a0: b 0x5480c4
    *(uint8_t*)(s3) = v0;                                       // 0x005480a4: sb $v0, 0($s3)
label_0x5480a8:
    *(uint8_t*)(s4) = 0;                                        // 0x005480a8: sb $zero, 0($s4)
    v0 = v1 + -1;                                               // 0x005480ac: addiu $v0, $v1, -1
    at = (v1 < 2) ? 1 : 0;                                      // 0x005480b0: slti $at, $v1, 2
    if (at == 0) goto label_0x5480c4;                           // 0x005480b4: beqz $at, 0x5480c4
    *(uint8_t*)(s3) = v0;                                       // 0x005480b8: sb $v0, 0($s3)
    goto label_0x5481d4;                                        // 0x005480bc: b 0x5481d4
    v0 = 1;                                                     // 0x005480c0: addiu $v0, $zero, 1
label_0x5480c4:
    func_001b8010();  // 1b8010                                 // 0x005480c4: jal 0x1b8010
    a0 = 0;                                                     // 0x005480c8: move $a0, $zero
    goto label_0x548104;                                        // 0x005480cc: b 0x548104
    v0 = 1;                                                     // 0x005480d0: addiu $v0, $zero, 1
label_0x5480d4:
    goto label_0x548100;                                        // 0x005480d4: b 0x548100
    *(uint8_t*)(s3) = 0;                                        // 0x005480d8: sb $zero, 0($s3)
label_0x5480dc:
    v0 = v0 + -1;                                               // 0x005480dc: addiu $v0, $v0, -1
    a0 = 0;                                                     // 0x005480e0: move $a0, $zero
    *(uint8_t*)(s4) = v0;                                       // 0x005480e4: sb $v0, 0($s4)
    func_001b8010();  // 1b8010                                 // 0x005480e8: jal 0x1b8010
    *(uint8_t*)(s3) = 0;                                        // 0x005480ec: sb $zero, 0($s3)
    goto label_0x548100;                                        // 0x005480f0: b 0x548100
    /* nop */                                                   // 0x005480f4: nop 
label_0x5480f8:
    func_001b8010();  // 1b8010                                 // 0x005480f8: jal 0x1b8010
    /* nop */                                                   // 0x005480fc: nop 
label_0x548100:
    v0 = 1;                                                     // 0x00548100: addiu $v0, $zero, 1
label_0x548104:
    goto label_0x5481d8;                                        // 0x00548104: b 0x5481d8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00548108: ld $ra, 0x50($sp)
label_0x54810c:
    v1 = *(uint8_t*)(s3);                                       // 0x0054810c: lbu $v1, 0($s3)
    v0 = s1 & 0xff;                                             // 0x00548110: andi $v0, $s1, 0xff
    a1 = v0 + -1;                                               // 0x00548114: addiu $a1, $v0, -1
    v0 = v1 + 1;                                                // 0x00548118: addiu $v0, $v1, 1
    *(uint8_t*)(s3) = v0;                                       // 0x0054811c: sb $v0, 0($s3)
    v1 = *(uint8_t*)(s3);                                       // 0x00548120: lbu $v1, 0($s3)
    at = (a1 < v1) ? 1 : 0;                                     // 0x00548124: slt $at, $a1, $v1
    if (at == 0) goto label_0x54817c;                           // 0x00548128: beqz $at, 0x54817c
    /* nop */                                                   // 0x0054812c: nop 
    a0 = *(int8_t*)(s4);                                        // 0x00548130: lb $a0, 0($s4)
    v0 = s2 & 0xff;                                             // 0x00548134: andi $v0, $s2, 0xff
    v1 = v1 + a0;                                               // 0x00548138: addu $v1, $v1, $a0
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0054813c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x548170;                           // 0x00548140: bnez $v0, 0x548170
    v0 = a0 + 1;                                                // 0x00548144: addiu $v0, $a0, 1
    v0 = s0 & 0xff;                                             // 0x00548148: andi $v0, $s0, 0xff
    at = (v0 < 2) ? 1 : 0;                                      // 0x0054814c: slti $at, $v0, 2
    if (at == 0) goto label_0x548164;                           // 0x00548150: beqz $at, 0x548164
    /* nop */                                                   // 0x00548154: nop 
    *(uint8_t*)(s4) = 0;                                        // 0x00548158: sb $zero, 0($s4)
    goto label_0x5481c8;                                        // 0x0054815c: b 0x5481c8
    *(uint8_t*)(s3) = 0;                                        // 0x00548160: sb $zero, 0($s3)
label_0x548164:
    *(uint8_t*)(s3) = a1;                                       // 0x00548164: sb $a1, 0($s3)
    goto label_0x5481d4;                                        // 0x00548168: b 0x5481d4
    v0 = 1;                                                     // 0x0054816c: addiu $v0, $zero, 1
label_0x548170:
    *(uint8_t*)(s4) = v0;                                       // 0x00548170: sb $v0, 0($s4)
    goto label_0x5481c8;                                        // 0x00548174: b 0x5481c8
    *(uint8_t*)(s3) = a1;                                       // 0x00548178: sb $a1, 0($s3)
label_0x54817c:
    v0 = *(int8_t*)(s4);                                        // 0x0054817c: lb $v0, 0($s4)
    a0 = s2 & 0xff;                                             // 0x00548180: andi $a0, $s2, 0xff
    v0 = v1 + v0;                                               // 0x00548184: addu $v0, $v1, $v0
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x00548188: slt $v0, $v0, $a0
    if (v0 != 0) goto label_0x5481c8;                           // 0x0054818c: bnez $v0, 0x5481c8
    v0 = s0 & 0xff;                                             // 0x00548190: andi $v0, $s0, 0xff
    at = (v0 < 2) ? 1 : 0;                                      // 0x00548194: slti $at, $v0, 2
    if (at == 0) goto label_0x5481b8;                           // 0x00548198: beqz $at, 0x5481b8
    /* nop */                                                   // 0x0054819c: nop 
    *(uint8_t*)(s4) = 0;                                        // 0x005481a0: sb $zero, 0($s4)
    at = (a0 < 2) ? 1 : 0;                                      // 0x005481a4: slti $at, $a0, 2
    if (at == 0) goto label_0x5481c8;                           // 0x005481a8: beqz $at, 0x5481c8
    *(uint8_t*)(s3) = 0;                                        // 0x005481ac: sb $zero, 0($s3)
    goto label_0x5481d4;                                        // 0x005481b0: b 0x5481d4
    v0 = 1;                                                     // 0x005481b4: addiu $v0, $zero, 1
label_0x5481b8:
    v1 = v1 + -1;                                               // 0x005481b8: addiu $v1, $v1, -1
    v0 = 1;                                                     // 0x005481bc: addiu $v0, $zero, 1
    goto label_0x5481d4;                                        // 0x005481c0: b 0x5481d4
    *(uint8_t*)(s3) = v1;                                       // 0x005481c4: sb $v1, 0($s3)
label_0x5481c8:
    func_001b8010();  // 1b8010                                 // 0x005481c8: jal 0x1b8010
    a0 = 0;                                                     // 0x005481cc: move $a0, $zero
    v0 = 1;                                                     // 0x005481d0: addiu $v0, $zero, 1
label_0x5481d4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005481d4: ld $ra, 0x50($sp)
label_0x5481d8:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005481d8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005481dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005481e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005481e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005481e8: lq $s0, 0($sp)
    return;                                                     // 0x005481ec: jr $ra
    sp = sp + 0x60;                                             // 0x005481f0: addiu $sp, $sp, 0x60
}