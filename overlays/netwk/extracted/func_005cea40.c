void func_005cea40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cea40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cea44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cea48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cea4c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cea50: move $s1, $a0
    a2 = *(uint8_t*)((a1) + 1);                                 // 0x005cea54: lbu $a2, 1($a1)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x005cea58: sltiu $at, $a2, 6
    if (at == 0) goto label_0x5cecb4;                           // 0x005cea5c: beqz $at, 0x5cecb4
    s0 = a1;                                                    // 0x005cea60: move $s0, $a1
    v1 = 0x60 << 16;                                            // 0x005cea64: lui $v1, 0x60
    v0 = a2 << 2;                                               // 0x005cea68: sll $v0, $a2, 2
    v1 = 0x005fd150;  // v1 + -0x2eb0                           // 0x005cea6c: addiu $v1, $v1, -0x2eb0
    v0 = v0 + v1;                                               // 0x005cea70: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cea74: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cea78: jr $v0
    /* nop */                                                   // 0x005cea7c: nop 
label_0x5cea80:
    v0 = a2 + 1;                                                // 0x005cea80: addiu $v0, $a2, 1
    v1 = 1;                                                     // 0x005cea84: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cea88: sb $v0, 1($s0)
    a0 = -0x7a;                                                 // 0x005cea8c: addiu $a0, $zero, -0x7a
    *(uint8_t*)((s1) + 0x43c) = v1;                             // 0x005cea90: sb $v1, 0x43c($s1)
    v0 = 0x10;                                                  // 0x005cea94: addiu $v0, $zero, 0x10
    *(uint8_t*)((s1) + 0x43f) = 0;                              // 0x005cea98: sb $zero, 0x43f($s1)
    a1 = s1 + 0x43c;                                            // 0x005cea9c: addiu $a1, $s1, 0x43c
    func_00550230();  // 550230                                 // 0x005ceaa0: jal 0x550230
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005ceaa4: sh $v0, 4($s0)
    goto label_0x5cecb8;                                        // 0x005ceaa8: b 0x5cecb8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ceaac: ld $ra, 0x20($sp)
label_0x5ceab0:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005ceab0: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005ceab4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005ceab8: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ceabc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ceac0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cecb4;                            // 0x005ceac4: bgtz $v0, 0x5cecb4
    /* nop */                                                   // 0x005ceac8: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005ceacc: lbu $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cead0: addiu $v0, $v0, 1
    goto label_0x5cecb4;                                        // 0x005cead4: b 0x5cecb4
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cead8: sb $v0, 1($s0)
label_0x5ceadc:
    v0 = 4 << 16;                                               // 0x005ceadc: lui $v0, 4
    func_00548290();  // 548290                                 // 0x005ceae0: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005ceae4: ori $a0, $v0, 4
    if (v0 != 0) goto label_0x5ceb18;                           // 0x005ceae8: bnez $v0, 0x5ceb18
    at = 0x63 << 16;                                            // 0x005ceaec: lui $at, 0x63
    v0 = 0x50;                                                  // 0x005ceaf0: addiu $v0, $zero, 0x50
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005ceaf4: lbu $v1, -0x2756($at)
    if (v1 == v0) goto label_0x5ceb18;                          // 0x005ceaf8: beq $v1, $v0, 0x5ceb18
    v0 = 0x2b;                                                  // 0x005ceafc: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x5ceb34;                          // 0x005ceb00: bne $v1, $v0, 0x5ceb34
    at = 0x63 << 16;                                            // 0x005ceb04: lui $at, 0x63
    v0 = g_0062d8ab;  // Global at 0x0062d8ab                   // 0x005ceb08: lbu $v0, -0x2755($at)
    v0 = v0 & 0x22;                                             // 0x005ceb0c: andi $v0, $v0, 0x22
    if (v0 == 0) goto label_0x5ceb38;                           // 0x005ceb10: beqz $v0, 0x5ceb38
    v0 = 8 << 16;                                               // 0x005ceb14: lui $v0, 8
label_0x5ceb18:
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005ceb18: lb $v0, 0x43c($s1)
    if (v0 == 0) goto label_0x5ceb2c;                           // 0x005ceb1c: beqz $v0, 0x5ceb2c
    a0 = 0;                                                     // 0x005ceb20: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005ceb24: jal 0x1b8010
    /* nop */                                                   // 0x005ceb28: nop 
label_0x5ceb2c:
    goto label_0x5cecb4;                                        // 0x005ceb2c: b 0x5cecb4
    *(uint8_t*)((s1) + 0x43c) = 0;                              // 0x005ceb30: sb $zero, 0x43c($s1)
label_0x5ceb34:
    v0 = 8 << 16;                                               // 0x005ceb34: lui $v0, 8
label_0x5ceb38:
    func_00548290();  // 548290                                 // 0x005ceb38: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005ceb3c: ori $a0, $v0, 8
    if (v0 != 0) goto label_0x5ceb60;                           // 0x005ceb40: bnez $v0, 0x5ceb60
    at = 0x63 << 16;                                            // 0x005ceb44: lui $at, 0x63
    v0 = 0x4f;                                                  // 0x005ceb48: addiu $v0, $zero, 0x4f
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005ceb4c: lbu $v1, -0x2756($at)
    if (v1 == v0) goto label_0x5ceb60;                          // 0x005ceb50: beq $v1, $v0, 0x5ceb60
    v0 = 0x2b;                                                  // 0x005ceb54: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x5ceb80;                          // 0x005ceb58: bne $v1, $v0, 0x5ceb80
    /* nop */                                                   // 0x005ceb5c: nop 
label_0x5ceb60:
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005ceb60: lb $v0, 0x43c($s1)
    if (v0 != 0) goto label_0x5ceb78;                           // 0x005ceb64: bnez $v0, 0x5ceb78
    v0 = 1;                                                     // 0x005ceb68: addiu $v0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005ceb6c: jal 0x1b8010
    a0 = 0;                                                     // 0x005ceb70: move $a0, $zero
    v0 = 1;                                                     // 0x005ceb74: addiu $v0, $zero, 1
label_0x5ceb78:
    goto label_0x5cecb4;                                        // 0x005ceb78: b 0x5cecb4
    *(uint8_t*)((s1) + 0x43c) = v0;                             // 0x005ceb7c: sb $v0, 0x43c($s1)
label_0x5ceb80:
    func_00548200();  // 548200                                 // 0x005ceb80: jal 0x548200
    /* nop */                                                   // 0x005ceb84: nop 
    if (v0 == 0) goto label_0x5cebb8;                           // 0x005ceb88: beqz $v0, 0x5cebb8
    /* nop */                                                   // 0x005ceb8c: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005ceb90: lbu $v1, 1($s0)
    a0 = 1;                                                     // 0x005ceb94: addiu $a0, $zero, 1
    v0 = 8;                                                     // 0x005ceb98: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x005ceb9c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005ceba0: sb $v1, 1($s0)
    *(uint8_t*)((s1) + 0x43f) = a0;                             // 0x005ceba4: sb $a0, 0x43f($s1)
    func_001b8010();  // 1b8010                                 // 0x005ceba8: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cebac: sh $v0, 4($s0)
    goto label_0x5cecb4;                                        // 0x005cebb0: b 0x5cecb4
    /* nop */                                                   // 0x005cebb4: nop 
label_0x5cebb8:
    func_00548240();  // 548240                                 // 0x005cebb8: jal 0x548240
    /* nop */                                                   // 0x005cebbc: nop 
    if (v0 == 0) goto label_0x5cecb4;                           // 0x005cebc0: beqz $v0, 0x5cecb4
    /* nop */                                                   // 0x005cebc4: nop 
    v0 = 1;                                                     // 0x005cebc8: addiu $v0, $zero, 1
    a0 = 2;                                                     // 0x005cebcc: addiu $a0, $zero, 2
    *(uint8_t*)(s0) = v0;                                       // 0x005cebd0: sb $v0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005cebd4: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cebd8: sb $zero, 1($s0)
    func_00550570();  // 550570                                 // 0x005cebdc: jal 0x550570
    a0 = 0x4c;                                                  // 0x005cebe0: addiu $a0, $zero, 0x4c
    goto label_0x5cecb4;                                        // 0x005cebe4: b 0x5cecb4
    /* nop */                                                   // 0x005cebe8: nop 
label_0x5cebec:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cebec: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cebf0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cebf4: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cebf8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cebfc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5cecb4;                           // 0x005cec00: bgez $v0, 0x5cecb4
    /* nop */                                                   // 0x005cec04: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cec08: lbu $v1, 1($s0)
    v0 = 6;                                                     // 0x005cec0c: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x005cec10: addiu $a0, $zero, 0x4c
    v1 = v1 + 1;                                                // 0x005cec14: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cec18: sb $v1, 1($s0)
    *(uint8_t*)((s1) + 0x43f) = 0;                              // 0x005cec1c: sb $zero, 0x43f($s1)
    func_00550570();  // 550570                                 // 0x005cec20: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cec24: sh $v0, 4($s0)
    goto label_0x5cecb4;                                        // 0x005cec28: b 0x5cecb4
    /* nop */                                                   // 0x005cec2c: nop 
label_0x5cec30:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cec30: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cec34: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cec38: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cec3c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cec40: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5cecb4;                           // 0x005cec44: bgez $v0, 0x5cecb4
    /* nop */                                                   // 0x005cec48: nop 
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005cec4c: lb $v0, 0x43c($s1)
    if (v0 == 0) goto label_0x5cec68;                           // 0x005cec50: beqz $v0, 0x5cec68
    v0 = 1;                                                     // 0x005cec54: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cec58: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cec5c: sb $zero, 1($s0)
    goto label_0x5cecb4;                                        // 0x005cec60: b 0x5cecb4
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cec64: sb $zero, 2($s0)
label_0x5cec68:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cec68: lbu $v1, 1($s0)
    v0 = 0x10;                                                  // 0x005cec6c: addiu $v0, $zero, 0x10
    a0 = 0x5c;                                                  // 0x005cec70: addiu $a0, $zero, 0x5c
    v1 = v1 + 1;                                                // 0x005cec74: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cec78: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cec7c: sb $zero, 2($s0)
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x005cec80: sh $zero, 6($s0)
    func_00550180();  // 550180                                 // 0x005cec84: jal 0x550180
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cec88: sh $v0, 4($s0)
    goto label_0x5cecb4;                                        // 0x005cec8c: b 0x5cecb4
    /* nop */                                                   // 0x005cec90: nop 
label_0x5cec94:
    func_005cecd0();  // 5cecd0                                 // 0x005cec94: jal 0x5cecd0
    /* nop */                                                   // 0x005cec98: nop 
    if (v0 == 0) goto label_0x5cecb4;                           // 0x005cec9c: beqz $v0, 0x5cecb4
    /* nop */                                                   // 0x005ceca0: nop 
    v0 = 1;                                                     // 0x005ceca4: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005ceca8: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cecac: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cecb0: sb $zero, 2($s0)
label_0x5cecb4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cecb4: ld $ra, 0x20($sp)
label_0x5cecb8:
    v0 = 0;                                                     // 0x005cecb8: move $v0, $zero
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cecbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cecc0: lq $s0, 0($sp)
    return;                                                     // 0x005cecc4: jr $ra
    sp = sp + 0x30;                                             // 0x005cecc8: addiu $sp, $sp, 0x30
}