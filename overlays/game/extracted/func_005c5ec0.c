void func_005c5ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xff;                                             // 0x005c5ec0: andi $a1, $a1, 0xff
    if (a1 != 0) goto label_0x5c5ed4;                           // 0x005c5ec4: bnez $a1, 0x5c5ed4
    v1 = 0;                                                     // 0x005c5ec8: move $v1, $zero
    goto label_0x5c5f30;                                        // 0x005c5ecc: b 0x5c5f30
    v0 = 0xff;                                                  // 0x005c5ed0: addiu $v0, $zero, 0xff
label_0x5c5ed4:
    goto label_0x5c5ef8;                                        // 0x005c5ed4: b 0x5c5ef8
    v0 = ((unsigned)v1 < (unsigned)4) ? 1 : 0;                  // 0x005c5ed8: sltiu $v0, $v1, 4
label_0x5c5edc:
    v0 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c5edc: lbu $v0, 0xc94($v0)
    if (v0 != a1) goto label_0x5c5ef0;                          // 0x005c5ee0: bne $v0, $a1, 0x5c5ef0
    v0 = v1 & 0xff;                                             // 0x005c5ee4: andi $v0, $v1, 0xff
    goto label_0x5c5f30;                                        // 0x005c5ee8: b 0x5c5f30
    /* nop */                                                   // 0x005c5eec: nop 
label_0x5c5ef0:
    v1 = v1 + 1;                                                // 0x005c5ef0: addiu $v1, $v1, 1
    v0 = ((unsigned)v1 < (unsigned)4) ? 1 : 0;                  // 0x005c5ef4: sltiu $v0, $v1, 4
label_0x5c5ef8:
    if (v0 != 0) goto label_0x5c5edc;                           // 0x005c5ef8: bnez $v0, 0x5c5edc
    v0 = a0 + v1;                                               // 0x005c5efc: addu $v0, $a0, $v1
    goto label_0x5c5f20;                                        // 0x005c5f00: b 0x5c5f20
    v1 = 0;                                                     // 0x005c5f04: move $v1, $zero
label_0x5c5f08:
    v0 = *(uint8_t*)((v0) + 0xc98);                             // 0x005c5f08: lbu $v0, 0xc98($v0)
    if (v0 != a1) goto label_0x5c5f1c;                          // 0x005c5f0c: bne $v0, $a1, 0x5c5f1c
    v0 = v1 | 0x80;                                             // 0x005c5f10: ori $v0, $v1, 0x80
    goto label_0x5c5f30;                                        // 0x005c5f14: b 0x5c5f30
    v0 = v0 & 0xff;                                             // 0x005c5f18: andi $v0, $v0, 0xff
label_0x5c5f1c:
    v1 = v1 + 1;                                                // 0x005c5f1c: addiu $v1, $v1, 1
label_0x5c5f20:
    v0 = ((unsigned)v1 < (unsigned)0x20) ? 1 : 0;               // 0x005c5f20: sltiu $v0, $v1, 0x20
    if (v0 != 0) goto label_0x5c5f08;                           // 0x005c5f24: bnez $v0, 0x5c5f08
    v0 = a0 + v1;                                               // 0x005c5f28: addu $v0, $a0, $v1
    v0 = 0xff;                                                  // 0x005c5f2c: addiu $v0, $zero, 0xff
label_0x5c5f30:
    return;                                                     // 0x005c5f30: jr $ra
}