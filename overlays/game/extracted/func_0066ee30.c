void func_0066ee30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x0066ee30: lw $a0, 0($a0)
    v0 = ((unsigned)a0 < (unsigned)0x20) ? 1 : 0;               // 0x0066ee34: sltiu $v0, $a0, 0x20
    if (v0 != 0) goto label_0x66ee48;                           // 0x0066ee38: bnez $v0, 0x66ee48
    v1 = a0 << 1;                                               // 0x0066ee3c: sll $v1, $a0, 1
    goto label_0x66ee94;                                        // 0x0066ee40: b 0x66ee94
    v0 = 0;                                                     // 0x0066ee44: move $v0, $zero
label_0x66ee48:
    v0 = 0x39 << 16;                                            // 0x0066ee48: lui $v0, 0x39
    v1 = v1 + a0;                                               // 0x0066ee4c: addu $v1, $v1, $a0
    v0 = 0x00395890;  // v0 + 0x5890                            // 0x0066ee50: addiu $v0, $v0, 0x5890
    v1 = v1 << 2;                                               // 0x0066ee54: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0066ee58: addu $v1, $v1, $a0
    a0 = v1 << 3;                                               // 0x0066ee5c: sll $a0, $v1, 3
    v0 = v0 + a0;                                               // 0x0066ee60: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x0066ee64: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x66ee78;                           // 0x0066ee68: bnez $v0, 0x66ee78
    v0 = 0;                                                     // 0x0066ee6c: move $v0, $zero
    goto label_0x66ee94;                                        // 0x0066ee70: b 0x66ee94
    /* nop */                                                   // 0x0066ee74: nop 
label_0x66ee78:
    v1 = 0x39 << 16;                                            // 0x0066ee78: lui $v1, 0x39
    v0 = 0;                                                     // 0x0066ee7c: move $v0, $zero
    v1 = 0x00395891;  // v1 + 0x5891                            // 0x0066ee80: addiu $v1, $v1, 0x5891
    a0 = v1 + a0;                                               // 0x0066ee84: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x0066ee88: lbu $v1, 0($a0)
    v1 = v1 & 0xfe;                                             // 0x0066ee8c: andi $v1, $v1, 0xfe
    *(uint8_t*)(a0) = v1;                                       // 0x0066ee90: sb $v1, 0($a0)
label_0x66ee94:
    return;                                                     // 0x0066ee94: jr $ra
}