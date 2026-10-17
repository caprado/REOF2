void func_00660a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x00660a10: addiu $v0, $zero, -1
    if (a3 != v0) goto label_0x660a24;                          // 0x00660a14: bne $a3, $v0, 0x660a24
    v0 = a3 & 0xff;                                             // 0x00660a18: andi $v0, $a3, 0xff
    goto label_0x660a2c;                                        // 0x00660a1c: b 0x660a2c
    v0 = 0xff;                                                  // 0x00660a20: addiu $v0, $zero, 0xff
label_0x660a24:
    v0 = v0 + 1;                                                // 0x00660a24: addiu $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x00660a28: andi $v0, $v0, 0xff
label_0x660a2c:
    a3 = v0 & 0xff;                                             // 0x00660a2c: andi $a3, $v0, 0xff
    goto label_0x660a78;                                        // 0x00660a30: b 0x660a78
    v0 = 0;                                                     // 0x00660a34: move $v0, $zero
label_0x660a38:
    v1 = *(uint8_t*)(a0);                                       // 0x00660a38: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x660a70;                           // 0x00660a3c: beqz $v1, 0x660a70
    /* nop */                                                   // 0x00660a40: nop 
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x00660a44: lbu $v1, 1($a0)
    if (v1 != a1) goto label_0x660a70;                          // 0x00660a48: bne $v1, $a1, 0x660a70
    /* nop */                                                   // 0x00660a4c: nop 
    v1 = *(int16_t*)((a0) + 4);                                 // 0x00660a50: lh $v1, 4($a0)
    if (v1 != a2) goto label_0x660a70;                          // 0x00660a54: bne $v1, $a2, 0x660a70
    /* nop */                                                   // 0x00660a58: nop 
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x00660a5c: lbu $v1, 3($a0)
    if (v1 != a3) goto label_0x660a70;                          // 0x00660a60: bne $v1, $a3, 0x660a70
    /* nop */                                                   // 0x00660a64: nop 
    goto label_0x660a88;                                        // 0x00660a68: b 0x660a88
    /* nop */                                                   // 0x00660a6c: nop 
label_0x660a70:
    v0 = v0 + 1;                                                // 0x00660a70: addiu $v0, $v0, 1
    a0 = a0 + 0x1c;                                             // 0x00660a74: addiu $a0, $a0, 0x1c
label_0x660a78:
    v1 = (v0 < 0x40) ? 1 : 0;                                   // 0x00660a78: slti $v1, $v0, 0x40
    if (v1 != 0) goto label_0x660a38;                           // 0x00660a7c: bnez $v1, 0x660a38
    /* nop */                                                   // 0x00660a80: nop 
    v0 = -1;                                                    // 0x00660a84: addiu $v0, $zero, -1
label_0x660a88:
    return;                                                     // 0x00660a88: jr $ra
}