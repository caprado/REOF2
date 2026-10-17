void func_005ccd20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x005ccd20: lw $v1, 0x10($a0)
    a1 = *(int16_t*)((v1) + 8);                                 // 0x005ccd24: lh $a1, 8($v1)
    if (a1 == 0) goto label_0x5cce58;                           // 0x005ccd28: beqz $a1, 0x5cce58
    /* nop */                                                   // 0x005ccd2c: nop 
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005ccd30: lb $a1, 3($a0)
    a3 = 1;                                                     // 0x005ccd34: addiu $a3, $zero, 1
    if (a1 == a3) goto label_0x5ccd74;                          // 0x005ccd38: beq $a1, $a3, 0x5ccd74
    /* nop */                                                   // 0x005ccd3c: nop 
    if (a1 == 0) goto label_0x5ccd50;                           // 0x005ccd40: beqz $a1, 0x5ccd50
    /* nop */                                                   // 0x005ccd44: nop 
    goto label_0x5ccdf8;                                        // 0x005ccd48: b 0x5ccdf8
    a2 = a1 << 1;                                               // 0x005ccd4c: sll $a2, $a1, 1
label_0x5ccd50:
    a1 = *(int16_t*)((v1) + 0xa);                               // 0x005ccd50: lh $a1, 0xa($v1)
    v1 = 0x5f << 16;                                            // 0x005ccd54: lui $v1, 0x5f
    a1 = a1 << 1;                                               // 0x005ccd58: sll $a1, $a1, 1
    v1 = 0x005ebaf0;  // v1 + -0x4510                           // 0x005ccd5c: addiu $v1, $v1, -0x4510
    v1 = v1 + a1;                                               // 0x005ccd60: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005ccd64: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005ccd68: sh $v1, 0x28($a0)
    goto label_0x5cce48;                                        // 0x005ccd6c: b 0x5cce48
    *(uint8_t*)((a0) + 1) = a3;                                 // 0x005ccd70: sb $a3, 1($a0)
label_0x5ccd74:
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005ccd74: lb $a1, 4($a0)
    if (a1 != 0) goto label_0x5ccda8;                           // 0x005ccd78: bnez $a1, 0x5ccda8
    /* nop */                                                   // 0x005ccd7c: nop 
    a2 = *(uint16_t*)((a0) + 0x24);                             // 0x005ccd80: lhu $a2, 0x24($a0)
    a1 = 0xff80 << 16;                                          // 0x005ccd84: lui $a1, 0xff80
    a1 = 0xff804000;  // a1 | 0x4000                            // 0x005ccd88: ori $a1, $a1, 0x4000
    a2 = a2 | 0x400;                                            // 0x005ccd8c: ori $a2, $a2, 0x400
    *(uint16_t*)((a0) + 0x24) = a2;                             // 0x005ccd90: sh $a2, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x005ccd94: sw $a1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x3a) = a3;                             // 0x005ccd98: sh $a3, 0x3a($a0)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005ccd9c: lb $a1, 4($a0)
    a1 = a1 + 1;                                                // 0x005ccda0: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x005ccda4: sb $a1, 4($a0)
label_0x5ccda8:
    a3 = 0x40;                                                  // 0x005ccda8: addiu $a3, $zero, 0x40
    a2 = 0x5f << 16;                                            // 0x005ccdac: lui $a2, 0x5f
    *(uint16_t*)((a0) + 0x44) = a3;                             // 0x005ccdb0: sh $a3, 0x44($a0)
    a2 = 0x005ebaf0;  // a2 + -0x4510                           // 0x005ccdb4: addiu $a2, $a2, -0x4510
    *(uint16_t*)((a0) + 0x46) = a3;                             // 0x005ccdb8: sh $a3, 0x46($a0)
    a1 = 1;                                                     // 0x005ccdbc: addiu $a1, $zero, 1
    t0 = *(int16_t*)((a0) + 0x40);                              // 0x005ccdc0: lh $t0, 0x40($a0)
    a3 = *(int16_t*)((a0) + 0x3a);                              // 0x005ccdc4: lh $a3, 0x3a($a0)
    a3 = t0 - a3;                                               // 0x005ccdc8: subu $a3, $t0, $a3
    *(uint16_t*)((a0) + 0x40) = a3;                             // 0x005ccdcc: sh $a3, 0x40($a0)
    a3 = *(int16_t*)((a0) + 0x40);                              // 0x005ccdd0: lh $a3, 0x40($a0)
    a3 = a3 & 0x3f;                                             // 0x005ccdd4: andi $a3, $a3, 0x3f
    *(uint16_t*)((a0) + 0x40) = a3;                             // 0x005ccdd8: sh $a3, 0x40($a0)
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x005ccddc: lh $v1, 0xa($v1)
    v1 = v1 << 1;                                               // 0x005ccde0: sll $v1, $v1, 1
    v1 = a2 + v1;                                               // 0x005ccde4: addu $v1, $a2, $v1
    v1 = *(int16_t*)(v1);                                       // 0x005ccde8: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005ccdec: sh $v1, 0x28($a0)
    goto label_0x5cce48;                                        // 0x005ccdf0: b 0x5cce48
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005ccdf4: sb $a1, 1($a0)
label_0x5ccdf8:
    a1 = 0x5f << 16;                                            // 0x005ccdf8: lui $a1, 0x5f
    a1 = 0x005ebaec;  // a1 + -0x4514                           // 0x005ccdfc: addiu $a1, $a1, -0x4514
    a1 = a1 + a2;                                               // 0x005cce00: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x005cce04: lh $a1, 0($a1)
    *(uint16_t*)((a0) + 0x28) = a1;                             // 0x005cce08: sh $a1, 0x28($a0)
    a2 = *(int8_t*)((a0) + 3);                                  // 0x005cce0c: lb $a2, 3($a0)
    a1 = *(int16_t*)((v1) + 0xa);                               // 0x005cce10: lh $a1, 0xa($v1)
    a2 = a2 + -2;                                               // 0x005cce14: addiu $a2, $a2, -2
    if (a2 != a1) goto label_0x5cce28;                          // 0x005cce18: bne $a2, $a1, 0x5cce28
    /* nop */                                                   // 0x005cce1c: nop 
    goto label_0x5cce2c;                                        // 0x005cce20: b 0x5cce2c
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005cce24: sb $zero, 1($a0)
label_0x5cce28:
    *(uint8_t*)((a0) + 1) = a3;                                 // 0x005cce28: sb $a3, 1($a0)
label_0x5cce2c:
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005cce2c: lb $a1, 3($a0)
    v1 = *(int16_t*)((v1) + 8);                                 // 0x005cce30: lh $v1, 8($v1)
    a1 = a1 + -2;                                               // 0x005cce34: addiu $a1, $a1, -2
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x005cce38: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x5cce48;                           // 0x005cce3c: bnez $v1, 0x5cce48
    /* nop */                                                   // 0x005cce40: nop 
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005cce44: sb $zero, 1($a0)
label_0x5cce48:
    v1 = 0x28;                                                  // 0x005cce48: addiu $v1, $zero, 0x28
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005cce4c: sh $v1, 0x26($a0)
    goto label_0x5cce5c;                                        // 0x005cce50: b 0x5cce5c
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x005cce54: sh $zero, 0x42($a0)
label_0x5cce58:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005cce58: sb $zero, 1($a0)
label_0x5cce5c:
    return;                                                     // 0x005cce5c: jr $ra
}