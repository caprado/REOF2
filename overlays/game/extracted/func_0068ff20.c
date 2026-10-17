void func_0068ff20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)((a0) + 0xc8c);                             // 0x0068ff20: lbu $a3, 0xc8c($a0)
    if (a3 == 0) goto label_0x6900b4;                           // 0x0068ff24: beqz $a3, 0x6900b4
    a2 = a3 << 4;                                               // 0x0068ff28: sll $a2, $a3, 4
    v1 = 0x39 << 16;                                            // 0x0068ff2c: lui $v1, 0x39
    a2 = a2 - a3;                                               // 0x0068ff30: subu $a2, $a2, $a3
    v1 = 0x00397b5c;  // v1 + 0x7b5c                            // 0x0068ff34: addiu $v1, $v1, 0x7b5c
    a2 = a2 << 2;                                               // 0x0068ff38: sll $a2, $a2, 2
    v1 = v1 + a2;                                               // 0x0068ff3c: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x0068ff40: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x6900b4;                           // 0x0068ff44: beqz $v1, 0x6900b4
    /* nop */                                                   // 0x0068ff48: nop 
    a2 = *(uint8_t*)((a0) + 2);                                 // 0x0068ff4c: lbu $a2, 2($a0)
    if (a2 != 0) goto label_0x68ff78;                           // 0x0068ff50: bnez $a2, 0x68ff78
    t0 = 1;                                                     // 0x0068ff54: addiu $t0, $zero, 1
    a2 = 0x76 << 16;                                            // 0x0068ff58: lui $a2, 0x76
    *(uint8_t*)((v1) + 9) = t0;                                 // 0x0068ff5c: sb $t0, 9($v1)
    a2 = 0x0075a880;  // a2 + -0x5780                           // 0x0068ff60: addiu $a2, $a2, -0x5780
    a3 = *(uint8_t*)((a0) + 3);                                 // 0x0068ff64: lbu $a3, 3($a0)
    a3 = a3 << 0xb;                                             // 0x0068ff68: sll $a3, $a3, 0xb
    t1 = a2 + a3;                                               // 0x0068ff6c: addu $t1, $a2, $a3
    goto label_0x68ff80;                                        // 0x0068ff70: b 0x68ff80
    *(uint32_t*)((v1) + 0x28) = t1;                             // 0x0068ff74: sw $t1, 0x28($v1)
label_0x68ff78:
    goto label_0x6900b4;                                        // 0x0068ff78: b 0x6900b4
    *(uint8_t*)((v1) + 9) = 0;                                  // 0x0068ff7c: sb $zero, 9($v1)
label_0x68ff80:
    if (a1 != 0) goto label_0x68fff8;                           // 0x0068ff80: bnez $a1, 0x68fff8
    /* nop */                                                   // 0x0068ff84: nop 
    a3 = *(uint8_t*)((a0) + 0xc8c);                             // 0x0068ff88: lbu $a3, 0xc8c($a0)
    a1 = 0x39 << 16;                                            // 0x0068ff8c: lui $a1, 0x39
    a1 = 0x00397b64;  // a1 + 0x7b64                            // 0x0068ff90: addiu $a1, $a1, 0x7b64
    a2 = a3 << 4;                                               // 0x0068ff94: sll $a2, $a3, 4
    a2 = a2 - a3;                                               // 0x0068ff98: subu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x0068ff9c: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x0068ffa0: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x0068ffa4: lh $a1, 0($a1)
    if (a1 == 0) goto label_0x68ffd4;                           // 0x0068ffa8: beqz $a1, 0x68ffd4
    /* nop */                                                   // 0x0068ffac: nop 
    a0 = *(uint8_t*)((a0) + 0xbb1);                             // 0x0068ffb0: lbu $a0, 0xbb1($a0)
    if (a0 != 0) goto label_0x68ffc8;                           // 0x0068ffb4: bnez $a0, 0x68ffc8
    /* nop */                                                   // 0x0068ffb8: nop 
    a0 = *(int32_t*)(t1);                                       // 0x0068ffbc: lw $a0, 0($t1)
    goto label_0x690070;                                        // 0x0068ffc0: b 0x690070
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x0068ffc4: sw $a0, 0x24($v1)
label_0x68ffc8:
    a0 = *(int32_t*)((t1) + 4);                                 // 0x0068ffc8: lw $a0, 4($t1)
    goto label_0x690070;                                        // 0x0068ffcc: b 0x690070
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x0068ffd0: sw $a0, 0x24($v1)
label_0x68ffd4:
    a0 = *(uint8_t*)((a0) + 0xbb1);                             // 0x0068ffd4: lbu $a0, 0xbb1($a0)
    if (a0 != 0) goto label_0x68ffec;                           // 0x0068ffd8: bnez $a0, 0x68ffec
    /* nop */                                                   // 0x0068ffdc: nop 
    a0 = *(int32_t*)((t1) + 0x20);                              // 0x0068ffe0: lw $a0, 0x20($t1)
    goto label_0x690070;                                        // 0x0068ffe4: b 0x690070
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x0068ffe8: sw $a0, 0x24($v1)
label_0x68ffec:
    a0 = *(int32_t*)((t1) + 0x24);                              // 0x0068ffec: lw $a0, 0x24($t1)
    goto label_0x690070;                                        // 0x0068fff0: b 0x690070
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x0068fff4: sw $a0, 0x24($v1)
label_0x68fff8:
    if (a1 != t0) goto label_0x690024;                          // 0x0068fff8: bne $a1, $t0, 0x690024
    a2 = 2;                                                     // 0x0068fffc: addiu $a2, $zero, 2
    a0 = *(uint8_t*)((a0) + 0xbb1);                             // 0x00690000: lbu $a0, 0xbb1($a0)
    if (a0 != 0) goto label_0x690018;                           // 0x00690004: bnez $a0, 0x690018
    /* nop */                                                   // 0x00690008: nop 
    a0 = *(int32_t*)((t1) + 8);                                 // 0x0069000c: lw $a0, 8($t1)
    goto label_0x690070;                                        // 0x00690010: b 0x690070
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x00690014: sw $a0, 0x24($v1)
label_0x690018:
    a0 = *(int32_t*)((t1) + 0xc);                               // 0x00690018: lw $a0, 0xc($t1)
    goto label_0x690070;                                        // 0x0069001c: b 0x690070
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x00690020: sw $a0, 0x24($v1)
label_0x690024:
    if (a1 != a2) goto label_0x690050;                          // 0x00690024: bne $a1, $a2, 0x690050
    /* nop */                                                   // 0x00690028: nop 
    a0 = *(uint8_t*)((a0) + 0xbb1);                             // 0x0069002c: lbu $a0, 0xbb1($a0)
    if (a0 != 0) goto label_0x690044;                           // 0x00690030: bnez $a0, 0x690044
    /* nop */                                                   // 0x00690034: nop 
    a0 = *(int32_t*)((t1) + 0x10);                              // 0x00690038: lw $a0, 0x10($t1)
    goto label_0x690070;                                        // 0x0069003c: b 0x690070
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x00690040: sw $a0, 0x24($v1)
label_0x690044:
    a0 = *(int32_t*)((t1) + 0x14);                              // 0x00690044: lw $a0, 0x14($t1)
    goto label_0x690070;                                        // 0x00690048: b 0x690070
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x0069004c: sw $a0, 0x24($v1)
label_0x690050:
    a0 = *(uint8_t*)((a0) + 0xbb1);                             // 0x00690050: lbu $a0, 0xbb1($a0)
    if (a0 != 0) goto label_0x690068;                           // 0x00690054: bnez $a0, 0x690068
    /* nop */                                                   // 0x00690058: nop 
    a0 = *(int32_t*)((t1) + 0x18);                              // 0x0069005c: lw $a0, 0x18($t1)
    goto label_0x690070;                                        // 0x00690060: b 0x690070
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x00690064: sw $a0, 0x24($v1)
label_0x690068:
    a0 = *(int32_t*)((t1) + 0x1c);                              // 0x00690068: lw $a0, 0x1c($t1)
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x0069006c: sw $a0, 0x24($v1)
label_0x690070:
    a0 = *(int32_t*)((v1) + 0x24);                              // 0x00690070: lw $a0, 0x24($v1)
    if (a0 != 0) goto label_0x690084;                           // 0x00690074: bnez $a0, 0x690084
    /* nop */                                                   // 0x00690078: nop 
    goto label_0x6900b4;                                        // 0x0069007c: b 0x6900b4
    *(uint8_t*)((v1) + 9) = 0;                                  // 0x00690080: sb $zero, 9($v1)
label_0x690084:
    *(uint16_t*)((v1) + 0x10) = 0;                              // 0x00690084: sh $zero, 0x10($v1)
    *(uint8_t*)((v1) + 0x38) = 0;                               // 0x00690088: sb $zero, 0x38($v1)
    *(uint8_t*)((v1) + 0x39) = 0;                               // 0x0069008c: sb $zero, 0x39($v1)
    *(uint8_t*)((v1) + 0x3a) = 0;                               // 0x00690090: sb $zero, 0x3a($v1)
    *(uint8_t*)((v1) + 0x3b) = 0;                               // 0x00690094: sb $zero, 0x3b($v1)
    *(uint8_t*)((v1) + 0x3c) = 0;                               // 0x00690098: sb $zero, 0x3c($v1)
    *(uint8_t*)((v1) + 0x3d) = 0;                               // 0x0069009c: sb $zero, 0x3d($v1)
    *(uint8_t*)((v1) + 0x3e) = 0;                               // 0x006900a0: sb $zero, 0x3e($v1)
    a1 = *(int32_t*)((v1) + 0x24);                              // 0x006900a4: lw $a1, 0x24($v1)
    a0 = *(int32_t*)((v1) + 0x28);                              // 0x006900a8: lw $a0, 0x28($v1)
    a0 = a1 + a0;                                               // 0x006900ac: addu $a0, $a1, $a0
    *(uint32_t*)((v1) + 0x24) = a0;                             // 0x006900b0: sw $a0, 0x24($v1)
label_0x6900b4:
    return;                                                     // 0x006900b4: jr $ra
}