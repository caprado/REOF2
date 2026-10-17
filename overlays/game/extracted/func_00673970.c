void func_00673970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)(a0);                                       // 0x00673970: lbu $a2, 0($a0)
    t2 = *(int16_t*)((a0) + 8);                                 // 0x00673974: lh $t2, 8($a0)
    t0 = *(int32_t*)((a0) + 0xc);                               // 0x00673978: lw $t0, 0xc($a0)
    if (a2 <= 0) goto label_0x673994;                           // 0x0067397c: blez $a2, 0x673994
    t1 = *(int32_t*)((a0) + 4);                                 // 0x00673980: lw $t1, 4($a0)
    v0 = (int64_t)t2 << 0x30;                                   // 0x00673984: dsll32 $v0, $t2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00673988: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x67399c;                            // 0x0067398c: bgtz $v0, 0x67399c
    a1 = 0x76 << 16;                                            // 0x00673990: lui $a1, 0x76
label_0x673994:
    goto label_0x673a58;                                        // 0x00673994: b 0x673a58
    v0 = 0;                                                     // 0x00673998: move $v0, $zero
label_0x67399c:
    a3 = 0;                                                     // 0x0067399c: move $a3, $zero
    a1 = 0x00760630;  // a1 + 0x630                             // 0x006739a0: addiu $a1, $a1, 0x630
    v1 = 1;                                                     // 0x006739a4: addiu $v1, $zero, 1
    a0 = 0x35;                                                  // 0x006739a8: addiu $a0, $zero, 0x35
label_0x6739ac:
    v0 = *(uint8_t*)((a1) + 0x2a);                              // 0x006739ac: lbu $v0, 0x2a($a1)
    if (v0 != a2) goto label_0x6739e0;                          // 0x006739b0: bne $v0, $a2, 0x6739e0
    /* nop */                                                   // 0x006739b4: nop 
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x006739b8: lbu $v0, 2($a1)
    if (v0 != a0) goto label_0x6739e0;                          // 0x006739bc: bne $v0, $a0, 0x6739e0
    /* nop */                                                   // 0x006739c0: nop 
    v0 = *(uint8_t*)((a1) + 0x2f);                              // 0x006739c4: lbu $v0, 0x2f($a1)
    if (v0 != 0) goto label_0x6739e0;                           // 0x006739c8: bnez $v0, 0x6739e0
    /* nop */                                                   // 0x006739cc: nop 
    *(uint16_t*)((a1) + 0x1c) = t2;                             // 0x006739d0: sh $t2, 0x1c($a1)
    *(uint8_t*)((a1) + 0x2f) = v1;                              // 0x006739d4: sb $v1, 0x2f($a1)
    *(uint8_t*)((a1) + 0x30) = t0;                              // 0x006739d8: sb $t0, 0x30($a1)
    *(uint8_t*)((a1) + 0x31) = t1;                              // 0x006739dc: sb $t1, 0x31($a1)
label_0x6739e0:
    a3 = a3 + 1;                                                // 0x006739e0: addiu $a3, $a3, 1
    v0 = (a3 < 0x100) ? 1 : 0;                                  // 0x006739e4: slti $v0, $a3, 0x100
    if (v0 != 0) goto label_0x6739ac;                           // 0x006739e8: bnez $v0, 0x6739ac
    a1 = a1 + 0x60;                                             // 0x006739ec: addiu $a1, $a1, 0x60
    a3 = 0x40 << 16;                                            // 0x006739f0: lui $a3, 0x40
    a1 = 0;                                                     // 0x006739f4: move $a1, $zero
    a3 = 0x00403db0;  // a3 + 0x3db0                            // 0x006739f8: addiu $a3, $a3, 0x3db0
    v1 = 1;                                                     // 0x006739fc: addiu $v1, $zero, 1
    a0 = 0x35;                                                  // 0x00673a00: addiu $a0, $zero, 0x35
label_0x673a04:
    v0 = *(int8_t*)(a3);                                        // 0x00673a04: lb $v0, 0($a3)
    if (v0 == 0) goto label_0x673a44;                           // 0x00673a08: beqz $v0, 0x673a44
    /* nop */                                                   // 0x00673a0c: nop 
    v0 = *(uint8_t*)((a3) + 0xc48);                             // 0x00673a10: lbu $v0, 0xc48($a3)
    if (v0 != a2) goto label_0x673a44;                          // 0x00673a14: bne $v0, $a2, 0x673a44
    /* nop */                                                   // 0x00673a18: nop 
    v0 = *(uint8_t*)((a3) + 3);                                 // 0x00673a1c: lbu $v0, 3($a3)
    if (v0 != a0) goto label_0x673a44;                          // 0x00673a20: bne $v0, $a0, 0x673a44
    /* nop */                                                   // 0x00673a24: nop 
    v0 = *(uint8_t*)((a3) + 0xbc4);                             // 0x00673a28: lbu $v0, 0xbc4($a3)
    if (v0 != 0) goto label_0x673a44;                           // 0x00673a2c: bnez $v0, 0x673a44
    /* nop */                                                   // 0x00673a30: nop 
    *(uint16_t*)((a3) + 0x540) = t2;                            // 0x00673a34: sh $t2, 0x540($a3)
    *(uint8_t*)((a3) + 0xbc4) = v1;                             // 0x00673a38: sb $v1, 0xbc4($a3)
    *(uint8_t*)((a3) + 0xbc5) = t0;                             // 0x00673a3c: sb $t0, 0xbc5($a3)
    *(uint8_t*)((a3) + 0xbc6) = t1;                             // 0x00673a40: sb $t1, 0xbc6($a3)
label_0x673a44:
    a1 = a1 + 1;                                                // 0x00673a44: addiu $a1, $a1, 1
    v0 = (a1 < 0x32) ? 1 : 0;                                   // 0x00673a48: slti $v0, $a1, 0x32
    if (v0 != 0) goto label_0x673a04;                           // 0x00673a4c: bnez $v0, 0x673a04
    a3 = a3 + 0xdb0;                                            // 0x00673a50: addiu $a3, $a3, 0xdb0
    v0 = 0;                                                     // 0x00673a54: move $v0, $zero
label_0x673a58:
    return;                                                     // 0x00673a58: jr $ra
}