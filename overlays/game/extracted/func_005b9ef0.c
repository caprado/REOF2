void func_005b9ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 3;                                                     // 0x005b9ef0: addiu $a2, $zero, 3
    v1 = a1 & 0xff;                                             // 0x005b9ef4: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x005b9ef8: sb $a2, 8($a0)
    a1 = 2;                                                     // 0x005b9efc: addiu $a1, $zero, 2
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005b9f00: sb $zero, 0xa($a0)
    if (v1 == a1) goto label_0x5b9f60;                          // 0x005b9f04: beq $v1, $a1, 0x5b9f60
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005b9f08: sb $zero, 0xb($a0)
    a1 = 1;                                                     // 0x005b9f0c: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5b9f44;                          // 0x005b9f10: beq $v1, $a1, 0x5b9f44
    /* nop */                                                   // 0x005b9f14: nop 
    if (v1 == 0) goto label_0x5b9f28;                           // 0x005b9f18: beqz $v1, 0x5b9f28
    /* nop */                                                   // 0x005b9f1c: nop 
    goto label_0x5b9f78;                                        // 0x005b9f20: b 0x5b9f78
    /* nop */                                                   // 0x005b9f24: nop 
label_0x5b9f28:
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x005b9f28: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x5b9f3c;                           // 0x005b9f2c: beqz $v1, 0x5b9f3c
    /* nop */                                                   // 0x005b9f30: nop 
    goto label_0x5b9f78;                                        // 0x005b9f34: b 0x5b9f78
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x005b9f38: sb $a2, 9($a0)
label_0x5b9f3c:
    goto label_0x5b9f78;                                        // 0x005b9f3c: b 0x5b9f78
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x005b9f40: sb $zero, 9($a0)
label_0x5b9f44:
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x005b9f44: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x5b9f58;                           // 0x005b9f48: beqz $v1, 0x5b9f58
    v1 = 4;                                                     // 0x005b9f4c: addiu $v1, $zero, 4
    goto label_0x5b9f78;                                        // 0x005b9f50: b 0x5b9f78
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005b9f54: sb $v1, 9($a0)
label_0x5b9f58:
    goto label_0x5b9f78;                                        // 0x005b9f58: b 0x5b9f78
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x005b9f5c: sb $a1, 9($a0)
label_0x5b9f60:
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x005b9f60: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x5b9f74;                           // 0x005b9f64: beqz $v1, 0x5b9f74
    v1 = 5;                                                     // 0x005b9f68: addiu $v1, $zero, 5
    goto label_0x5b9f78;                                        // 0x005b9f6c: b 0x5b9f78
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005b9f70: sb $v1, 9($a0)
label_0x5b9f74:
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x005b9f74: sb $a1, 9($a0)
label_0x5b9f78:
    return;                                                     // 0x005b9f78: jr $ra
}