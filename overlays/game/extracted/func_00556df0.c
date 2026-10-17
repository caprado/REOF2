void func_00556df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0 | 0xffff;                                            // 0x00556df0: ori $v1, $zero, 0xffff
    t1 = a1 & 0xff;                                             // 0x00556df4: andi $t1, $a1, 0xff
    t3 = v1 & 0xffff;                                           // 0x00556df8: andi $t3, $v1, 0xffff
    v1 = 1;                                                     // 0x00556dfc: addiu $v1, $zero, 1
    if (t1 == v1) goto label_0x556e18;                          // 0x00556e00: beq $t1, $v1, 0x556e18
    v0 = 0xff;                                                  // 0x00556e04: daddiu $v0, $zero, 0xff
    if (t1 == 0) goto label_0x556e20;                           // 0x00556e08: beqz $t1, 0x556e20
    t2 = a2 & 0xffff;                                           // 0x00556e0c: andi $t2, $a2, 0xffff
    goto label_0x556e1c;                                        // 0x00556e10: b 0x556e1c
    /* nop */                                                   // 0x00556e14: nop 
label_0x556e18:
    t3 = 0;                                                     // 0x00556e18: move $t3, $zero
label_0x556e1c:
    t2 = a2 & 0xffff;                                           // 0x00556e1c: andi $t2, $a2, 0xffff
label_0x556e20:
    t4 = 0;                                                     // 0x00556e20: move $t4, $zero
    a3 = 0x39 << 16;                                            // 0x00556e24: lui $a3, 0x39
    a2 = 1;                                                     // 0x00556e28: addiu $a2, $zero, 1
    a3 = 0x00397b40;  // a3 + 0x7b40                            // 0x00556e2c: addiu $a3, $a3, 0x7b40
    t0 = t4 & 0xff;                                             // 0x00556e30: andi $t0, $t4, 0xff
label_0x556e34:
    v1 = a0 + t0;                                               // 0x00556e34: addu $v1, $a0, $t0
    a1 = *(uint8_t*)((v1) + 0xc94);                             // 0x00556e38: lbu $a1, 0xc94($v1)
    if (a1 == 0) goto label_0x556ec8;                           // 0x00556e3c: beqz $a1, 0x556ec8
    v1 = t4 + 1;                                                // 0x00556e40: addiu $v1, $t4, 1
    v1 = a1 << 4;                                               // 0x00556e44: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x00556e48: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00556e4c: sll $v1, $v1, 2
    a1 = a3 + v1;                                               // 0x00556e50: addu $a1, $a3, $v1
    v1 = *(uint16_t*)((a1) + 6);                                // 0x00556e54: lhu $v1, 6($a1)
    if (t2 != v1) goto label_0x556ec4;                          // 0x00556e58: bne $t2, $v1, 0x556ec4
    /* nop */                                                   // 0x00556e5c: nop 
    if (t1 == a2) goto label_0x556ea0;                          // 0x00556e60: beq $t1, $a2, 0x556ea0
    /* nop */                                                   // 0x00556e64: nop 
    if (t1 == 0) goto label_0x556e78;                           // 0x00556e68: beqz $t1, 0x556e78
    /* nop */                                                   // 0x00556e6c: nop 
    goto label_0x556ec4;                                        // 0x00556e70: b 0x556ec4
    /* nop */                                                   // 0x00556e74: nop 
label_0x556e78:
    a1 = *(uint16_t*)((a1) + 0x24);                             // 0x00556e78: lhu $a1, 0x24($a1)
    v1 = t3 & 0xffff;                                           // 0x00556e7c: andi $v1, $t3, 0xffff
    at = (v1 < a1) ? 1 : 0;                                     // 0x00556e80: slt $at, $v1, $a1
    if (at != 0) goto label_0x556ec4;                           // 0x00556e84: bnez $at, 0x556ec4
    /* nop */                                                   // 0x00556e88: nop 
    if (a1 == 0) goto label_0x556ec4;                           // 0x00556e8c: beqz $a1, 0x556ec4
    /* nop */                                                   // 0x00556e90: nop 
    t3 = a1;                                                    // 0x00556e94: move $t3, $a1
    goto label_0x556ec4;                                        // 0x00556e98: b 0x556ec4
    v0 = t0;                                                    // 0x00556e9c: move $v0, $t0
label_0x556ea0:
    a1 = *(uint16_t*)((a1) + 0x24);                             // 0x00556ea0: lhu $a1, 0x24($a1)
    v1 = t3 & 0xffff;                                           // 0x00556ea4: andi $v1, $t3, 0xffff
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x00556ea8: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x556ec4;                           // 0x00556eac: bnez $v1, 0x556ec4
    /* nop */                                                   // 0x00556eb0: nop 
    if (a1 == 0) goto label_0x556ec4;                           // 0x00556eb4: beqz $a1, 0x556ec4
    /* nop */                                                   // 0x00556eb8: nop 
    t3 = a1;                                                    // 0x00556ebc: move $t3, $a1
    v0 = t0;                                                    // 0x00556ec0: move $v0, $t0
label_0x556ec4:
    v1 = t4 + 1;                                                // 0x00556ec4: addiu $v1, $t4, 1
label_0x556ec8:
    t4 = v1 & 0xff;                                             // 0x00556ec8: andi $t4, $v1, 0xff
    v1 = (t4 < 4) ? 1 : 0;                                      // 0x00556ecc: slti $v1, $t4, 4
    if (v1 != 0) goto label_0x556e34;                           // 0x00556ed0: bnez $v1, 0x556e34
    t0 = t4 & 0xff;                                             // 0x00556ed4: andi $t0, $t4, 0xff
    return;                                                     // 0x00556ed8: jr $ra
}