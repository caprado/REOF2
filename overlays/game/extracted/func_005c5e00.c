void func_005c5e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a1 & 0xffff;                                           // 0x005c5e00: andi $t0, $a1, 0xffff
    a3 = 0;                                                     // 0x005c5e04: move $a3, $zero
    a1 = 0x39 << 16;                                            // 0x005c5e08: lui $a1, 0x39
    goto label_0x5c5e50;                                        // 0x005c5e0c: b 0x5c5e50
    a1 = 0x00397b40;  // a1 + 0x7b40                            // 0x005c5e10: addiu $a1, $a1, 0x7b40
label_0x5c5e14:
    v0 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c5e14: lbu $v0, 0xc94($v0)
    if (v0 == 0) goto label_0x5c5e4c;                           // 0x005c5e18: beqz $v0, 0x5c5e4c
    v1 = v0 << 4;                                               // 0x005c5e1c: sll $v1, $v0, 4
    v1 = v1 - v0;                                               // 0x005c5e20: subu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x005c5e24: sll $v1, $v1, 2
    a2 = a1 + v1;                                               // 0x005c5e28: addu $a2, $a1, $v1
    v1 = *(int8_t*)(a2);                                        // 0x005c5e2c: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x5c5e4c;                           // 0x005c5e30: beqz $v1, 0x5c5e4c
    /* nop */                                                   // 0x005c5e34: nop 
    v1 = *(uint16_t*)((a2) + 6);                                // 0x005c5e38: lhu $v1, 6($a2)
    if (t0 != v1) goto label_0x5c5e4c;                          // 0x005c5e3c: bne $t0, $v1, 0x5c5e4c
    /* nop */                                                   // 0x005c5e40: nop 
    goto label_0x5c5eb8;                                        // 0x005c5e44: b 0x5c5eb8
    /* nop */                                                   // 0x005c5e48: nop 
label_0x5c5e4c:
    a3 = a3 + 1;                                                // 0x005c5e4c: addiu $a3, $a3, 1
label_0x5c5e50:
    v0 = ((unsigned)a3 < (unsigned)4) ? 1 : 0;                  // 0x005c5e50: sltiu $v0, $a3, 4
    if (v0 != 0) goto label_0x5c5e14;                           // 0x005c5e54: bnez $v0, 0x5c5e14
    v0 = a0 + a3;                                               // 0x005c5e58: addu $v0, $a0, $a3
    a1 = 0x39 << 16;                                            // 0x005c5e5c: lui $a1, 0x39
    a2 = 0;                                                     // 0x005c5e60: move $a2, $zero
    goto label_0x5c5ea8;                                        // 0x005c5e64: b 0x5c5ea8
    a1 = 0x00397b40;  // a1 + 0x7b40                            // 0x005c5e68: addiu $a1, $a1, 0x7b40
label_0x5c5e6c:
    v0 = *(uint8_t*)((v0) + 0xc98);                             // 0x005c5e6c: lbu $v0, 0xc98($v0)
    if (v0 == 0) goto label_0x5c5ea4;                           // 0x005c5e70: beqz $v0, 0x5c5ea4
    v1 = v0 << 4;                                               // 0x005c5e74: sll $v1, $v0, 4
    v1 = v1 - v0;                                               // 0x005c5e78: subu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x005c5e7c: sll $v1, $v1, 2
    a3 = a1 + v1;                                               // 0x005c5e80: addu $a3, $a1, $v1
    v1 = *(int8_t*)(a3);                                        // 0x005c5e84: lb $v1, 0($a3)
    if (v1 == 0) goto label_0x5c5ea4;                           // 0x005c5e88: beqz $v1, 0x5c5ea4
    /* nop */                                                   // 0x005c5e8c: nop 
    v1 = *(uint16_t*)((a3) + 6);                                // 0x005c5e90: lhu $v1, 6($a3)
    if (t0 != v1) goto label_0x5c5ea4;                          // 0x005c5e94: bne $t0, $v1, 0x5c5ea4
    /* nop */                                                   // 0x005c5e98: nop 
    goto label_0x5c5eb8;                                        // 0x005c5e9c: b 0x5c5eb8
    /* nop */                                                   // 0x005c5ea0: nop 
label_0x5c5ea4:
    a2 = a2 + 1;                                                // 0x005c5ea4: addiu $a2, $a2, 1
label_0x5c5ea8:
    v0 = ((unsigned)a2 < (unsigned)0x20) ? 1 : 0;               // 0x005c5ea8: sltiu $v0, $a2, 0x20
    if (v0 != 0) goto label_0x5c5e6c;                           // 0x005c5eac: bnez $v0, 0x5c5e6c
    v0 = a0 + a2;                                               // 0x005c5eb0: addu $v0, $a0, $a2
    v0 = 0;                                                     // 0x005c5eb4: move $v0, $zero
label_0x5c5eb8:
    return;                                                     // 0x005c5eb8: jr $ra
}