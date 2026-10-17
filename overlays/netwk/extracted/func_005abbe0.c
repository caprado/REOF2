void func_005abbe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int8_t*)((a0) + 3);                                  // 0x005abbe0: lb $a2, 3($a0)
    a1 = 0x3a8;                                                 // 0x005abbe4: addiu $a1, $zero, 0x3a8
    v1 = 0x63 << 16;                                            // 0x005abbe8: lui $v1, 0x63
    v1 = 0x00630c5c;  // v1 + 0xc5c                             // 0x005abbec: addiu $v1, $v1, 0xc5c
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x005abbf0: mult $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x005abbf4: addu $v1, $v1, $a1
    v1 = *(int8_t*)(v1);                                        // 0x005abbf8: lb $v1, 0($v1)
    if (v1 != 0) goto label_0x5abc0c;                           // 0x005abbfc: bnez $v1, 0x5abc0c
    v1 = 1;                                                     // 0x005abc00: addiu $v1, $zero, 1
    goto label_0x5abc10;                                        // 0x005abc04: b 0x5abc10
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005abc08: sb $zero, 1($a0)
label_0x5abc0c:
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005abc0c: sb $v1, 1($a0)
label_0x5abc10:
    a2 = *(int8_t*)((a0) + 3);                                  // 0x005abc10: lb $a2, 3($a0)
    a1 = 0x3a8;                                                 // 0x005abc14: addiu $a1, $zero, 0x3a8
    v1 = 0x63 << 16;                                            // 0x005abc18: lui $v1, 0x63
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x005abc1c: addiu $v1, $v1, -0x2210
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x005abc20: mult $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x005abc24: addu $v1, $v1, $a1
    a1 = v1 + 0x2e88;                                           // 0x005abc28: addiu $a1, $v1, 0x2e88
    v1 = *(int16_t*)((v1) + 0x2f52);                            // 0x005abc2c: lh $v1, 0x2f52($v1)
    if (v1 == 0) goto label_0x5abc40;                           // 0x005abc30: beqz $v1, 0x5abc40
    v1 = 0xd6;                                                  // 0x005abc34: addiu $v1, $zero, 0xd6
    goto label_0x5abc4c;                                        // 0x005abc38: b 0x5abc4c
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005abc3c: sh $v1, 0x22($a0)
label_0x5abc40:
    v1 = *(int16_t*)((a1) + 0xc8);                              // 0x005abc40: lh $v1, 0xc8($a1)
    v1 = v1 + 0xce;                                             // 0x005abc44: addiu $v1, $v1, 0xce
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005abc48: sh $v1, 0x22($a0)
label_0x5abc4c:
    return;                                                     // 0x005abc4c: jr $ra
}