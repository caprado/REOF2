void func_0059dd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 3;                                               // 0x0059dd00: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0059dd04: subu $v1, $v1, $a0
    a0 = 0x68 << 16;                                            // 0x0059dd08: lui $a0, 0x68
    a1 = v1 << 2;                                               // 0x0059dd0c: sll $a1, $v1, 2
    a0 = 0x006827c0;  // a0 + 0x27c0                            // 0x0059dd10: addiu $a0, $a0, 0x27c0
    v1 = 0xa;                                                   // 0x0059dd14: addiu $v1, $zero, 0xa
    a0 = a0 + a1;                                               // 0x0059dd18: addu $a0, $a0, $a1
    a3 = *(int32_t*)((a0) + 8);                                 // 0x0059dd1c: lw $a3, 8($a0)
    goto label_0x59dd58;                                        // 0x0059dd20: b 0x59dd58
    a1 = 0x19;                                                  // 0x0059dd24: addiu $a1, $zero, 0x19
label_0x59dd28:
    *(uint16_t*)((a3) + 0xa) = 0;                               // 0x0059dd28: sh $zero, 0xa($a3)
    a2 = *(int32_t*)((a3) + 4);                                 // 0x0059dd2c: lw $a2, 4($a3)
    if (a2 == 0) goto label_0x59dd54;                           // 0x0059dd30: beqz $a2, 0x59dd54
    /* nop */                                                   // 0x0059dd34: nop 
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x0059dd38: lbu $a0, 2($a2)
    if (a0 != a1) goto label_0x59dd54;                          // 0x0059dd3c: bne $a0, $a1, 0x59dd54
    /* nop */                                                   // 0x0059dd40: nop 
    a0 = *(int16_t*)(a2);                                       // 0x0059dd44: lh $a0, 0($a2)
    if (a0 != 0) goto label_0x59dd54;                           // 0x0059dd48: bnez $a0, 0x59dd54
    /* nop */                                                   // 0x0059dd4c: nop 
    *(uint16_t*)((a3) + 0xa) = v1;                              // 0x0059dd50: sh $v1, 0xa($a3)
label_0x59dd54:
    a3 = *(int32_t*)((a3) + 0xc);                               // 0x0059dd54: lw $a3, 0xc($a3)
label_0x59dd58:
    if (a3 != 0) goto label_0x59dd28;                           // 0x0059dd58: bnez $a3, 0x59dd28
    /* nop */                                                   // 0x0059dd5c: nop 
    return;                                                     // 0x0059dd60: jr $ra
}