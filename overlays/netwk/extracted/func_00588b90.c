void func_00588b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x588e94;                                        // 0x00588b90: b 0x588e94
    t0 = 0;                                                     // 0x00588b94: move $t0, $zero
label_0x588b98:
    a3 = a0 + t1;                                               // 0x00588b98: addu $a3, $a0, $t1
    v1 = *(uint8_t*)(a3);                                       // 0x00588b9c: lbu $v1, 0($a3)
    v1 = v1 & 1;                                                // 0x00588ba0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x588cf8;                           // 0x00588ba4: beqz $v1, 0x588cf8
    v1 = a1 + t1;                                               // 0x00588ba8: addu $v1, $a1, $t1
    t1 = a1 + t1;                                               // 0x00588bac: addu $t1, $a1, $t1
    t2 = *(uint8_t*)(t1);                                       // 0x00588bb0: lbu $t2, 0($t1)
    v1 = t2 & 1;                                                // 0x00588bb4: andi $v1, $t2, 1
    if (v1 == 0) goto label_0x588c54;                           // 0x00588bb8: beqz $v1, 0x588c54
    /* nop */                                                   // 0x00588bbc: nop 
    t1 = *(uint16_t*)((t1) + 2);                                // 0x00588bc0: lhu $t1, 2($t1)
    a3 = *(uint16_t*)((a3) + 2);                                // 0x00588bc4: lhu $a3, 2($a3)
    at = (a3 < t1) ? 1 : 0;                                     // 0x00588bc8: slt $at, $a3, $t1
    if (at == 0) goto label_0x588c0c;                           // 0x00588bcc: beqz $at, 0x588c0c
    at = (t1 < a3) ? 1 : 0;                                     // 0x00588bd0: slt $at, $t1, $a3
    v1 = t1 - a3;                                               // 0x00588bd4: subu $v1, $t1, $a3
    t2 = t0;                                                    // 0x00588bd8: move $t2, $t0
    goto label_0x588bf8;                                        // 0x00588bdc: b 0x588bf8
    t1 = v1 & 0xffff;                                           // 0x00588be0: andi $t1, $v1, 0xffff
label_0x588be4:
    a3 = a0 + v1;                                               // 0x00588be4: addu $a3, $a0, $v1
    t2 = t2 + 1;                                                // 0x00588be8: addiu $t2, $t2, 1
    v1 = *(uint16_t*)((a3) + 2);                                // 0x00588bec: lhu $v1, 2($a3)
    v1 = v1 + t1;                                               // 0x00588bf0: addu $v1, $v1, $t1
    *(uint16_t*)((a3) + 2) = v1;                                // 0x00588bf4: sh $v1, 2($a3)
label_0x588bf8:
    v1 = (t2 < a2) ? 1 : 0;                                     // 0x00588bf8: slt $v1, $t2, $a2
    if (v1 != 0) goto label_0x588be4;                           // 0x00588bfc: bnez $v1, 0x588be4
    v1 = t2 << 2;                                               // 0x00588c00: sll $v1, $t2, 2
    goto label_0x588e94;                                        // 0x00588c04: b 0x588e94
    t0 = t0 + 1;                                                // 0x00588c08: addiu $t0, $t0, 1
label_0x588c0c:
    if (at == 0) goto label_0x588e90;                           // 0x00588c0c: beqz $at, 0x588e90
    v1 = t2 & 8;                                                // 0x00588c10: andi $v1, $t2, 8
    if (v1 != 0) goto label_0x588e90;                           // 0x00588c14: bnez $v1, 0x588e90
    /* nop */                                                   // 0x00588c18: nop 
    v1 = a3 - t1;                                               // 0x00588c1c: subu $v1, $a3, $t1
    t1 = t0;                                                    // 0x00588c20: move $t1, $t0
    goto label_0x588c40;                                        // 0x00588c24: b 0x588c40
    t2 = v1 & 0xffff;                                           // 0x00588c28: andi $t2, $v1, 0xffff
label_0x588c2c:
    a3 = a1 + v1;                                               // 0x00588c2c: addu $a3, $a1, $v1
    t1 = t1 + 1;                                                // 0x00588c30: addiu $t1, $t1, 1
    v1 = *(uint16_t*)((a3) + 2);                                // 0x00588c34: lhu $v1, 2($a3)
    v1 = v1 + t2;                                               // 0x00588c38: addu $v1, $v1, $t2
    *(uint16_t*)((a3) + 2) = v1;                                // 0x00588c3c: sh $v1, 2($a3)
label_0x588c40:
    v1 = (t1 < a2) ? 1 : 0;                                     // 0x00588c40: slt $v1, $t1, $a2
    if (v1 != 0) goto label_0x588c2c;                           // 0x00588c44: bnez $v1, 0x588c2c
    v1 = t1 << 2;                                               // 0x00588c48: sll $v1, $t1, 2
    goto label_0x588e90;                                        // 0x00588c4c: b 0x588e90
    /* nop */                                                   // 0x00588c50: nop 
label_0x588c54:
    t1 = *(uint16_t*)((t1) + 2);                                // 0x00588c54: lhu $t1, 2($t1)
    a3 = *(uint16_t*)((a3) + 2);                                // 0x00588c58: lhu $a3, 2($a3)
    at = (a3 < t1) ? 1 : 0;                                     // 0x00588c5c: slt $at, $a3, $t1
    if (at == 0) goto label_0x588cb0;                           // 0x00588c60: beqz $at, 0x588cb0
    at = (t1 < a3) ? 1 : 0;                                     // 0x00588c64: slt $at, $t1, $a3
    v1 = t1 - a3;                                               // 0x00588c68: subu $v1, $t1, $a3
    a3 = t0;                                                    // 0x00588c6c: move $a3, $t0
    goto label_0x588c9c;                                        // 0x00588c70: b 0x588c9c
    t1 = v1 & 0xffff;                                           // 0x00588c74: andi $t1, $v1, 0xffff
label_0x588c78:
    t2 = a1 + v1;                                               // 0x00588c78: addu $t2, $a1, $v1
    v1 = *(uint8_t*)(t2);                                       // 0x00588c7c: lbu $v1, 0($t2)
    v1 = v1 & 1;                                                // 0x00588c80: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x588e90;                           // 0x00588c84: bnez $v1, 0x588e90
    /* nop */                                                   // 0x00588c88: nop 
    v1 = *(uint16_t*)((t2) + 2);                                // 0x00588c8c: lhu $v1, 2($t2)
    a3 = a3 + 1;                                                // 0x00588c90: addiu $a3, $a3, 1
    v1 = v1 - t1;                                               // 0x00588c94: subu $v1, $v1, $t1
    *(uint16_t*)((t2) + 2) = v1;                                // 0x00588c98: sh $v1, 2($t2)
label_0x588c9c:
    v1 = (a3 < a2) ? 1 : 0;                                     // 0x00588c9c: slt $v1, $a3, $a2
    if (v1 != 0) goto label_0x588c78;                           // 0x00588ca0: bnez $v1, 0x588c78
    v1 = a3 << 2;                                               // 0x00588ca4: sll $v1, $a3, 2
    goto label_0x588e90;                                        // 0x00588ca8: b 0x588e90
    /* nop */                                                   // 0x00588cac: nop 
label_0x588cb0:
    if (at == 0) goto label_0x588e90;                           // 0x00588cb0: beqz $at, 0x588e90
    v1 = t2 & 8;                                                // 0x00588cb4: andi $v1, $t2, 8
    if (v1 != 0) goto label_0x588e90;                           // 0x00588cb8: bnez $v1, 0x588e90
    /* nop */                                                   // 0x00588cbc: nop 
    v1 = a3 - t1;                                               // 0x00588cc0: subu $v1, $a3, $t1
    t1 = t0;                                                    // 0x00588cc4: move $t1, $t0
    goto label_0x588ce4;                                        // 0x00588cc8: b 0x588ce4
    t2 = v1 & 0xffff;                                           // 0x00588ccc: andi $t2, $v1, 0xffff
label_0x588cd0:
    a3 = a1 + v1;                                               // 0x00588cd0: addu $a3, $a1, $v1
    t1 = t1 + 1;                                                // 0x00588cd4: addiu $t1, $t1, 1
    v1 = *(uint16_t*)((a3) + 2);                                // 0x00588cd8: lhu $v1, 2($a3)
    v1 = v1 + t2;                                               // 0x00588cdc: addu $v1, $v1, $t2
    *(uint16_t*)((a3) + 2) = v1;                                // 0x00588ce0: sh $v1, 2($a3)
label_0x588ce4:
    v1 = (t1 < a2) ? 1 : 0;                                     // 0x00588ce4: slt $v1, $t1, $a2
    if (v1 != 0) goto label_0x588cd0;                           // 0x00588ce8: bnez $v1, 0x588cd0
    v1 = t1 << 2;                                               // 0x00588cec: sll $v1, $t1, 2
    goto label_0x588e90;                                        // 0x00588cf0: b 0x588e90
    /* nop */                                                   // 0x00588cf4: nop 
label_0x588cf8:
    t2 = *(uint8_t*)(v1);                                       // 0x00588cf8: lbu $t2, 0($v1)
    t1 = t2 & 1;                                                // 0x00588cfc: andi $t1, $t2, 1
    if (t1 == 0) goto label_0x588e04;                           // 0x00588d00: beqz $t1, 0x588e04
    /* nop */                                                   // 0x00588d04: nop 
    t1 = *(uint16_t*)((v1) + 2);                                // 0x00588d08: lhu $t1, 2($v1)
    t2 = *(uint16_t*)((a3) + 2);                                // 0x00588d0c: lhu $t2, 2($a3)
    at = (t2 < t1) ? 1 : 0;                                     // 0x00588d10: slt $at, $t2, $t1
    if (at == 0) goto label_0x588db0;                           // 0x00588d14: beqz $at, 0x588db0
    at = (t1 < t2) ? 1 : 0;                                     // 0x00588d18: slt $at, $t1, $t2
    t1 = t1 - t2;                                               // 0x00588d1c: subu $t1, $t1, $t2
    t4 = t0 + 1;                                                // 0x00588d20: addiu $t4, $t0, 1
    t1 = t1 & 0xffff;                                           // 0x00588d24: andi $t1, $t1, 0xffff
    t1 = t2 + t1;                                               // 0x00588d28: addu $t1, $t2, $t1
    goto label_0x588d98;                                        // 0x00588d2c: b 0x588d98
    *(uint16_t*)((a3) + 2) = t1;                                // 0x00588d30: sh $t1, 2($a3)
label_0x588d34:
    t1 = a0 + t1;                                               // 0x00588d34: addu $t1, $a0, $t1
    t3 = *(uint16_t*)((t1) + -2);                               // 0x00588d38: lhu $t3, -2($t1)
    t2 = *(uint16_t*)((t1) + 2);                                // 0x00588d3c: lhu $t2, 2($t1)
    at = (t2 < t3) ? 1 : 0;                                     // 0x00588d40: slt $at, $t2, $t3
    if (at == 0) goto label_0x588da4;                           // 0x00588d44: beqz $at, 0x588da4
    t5 = t1 + 2;                                                // 0x00588d48: addiu $t5, $t1, 2
    t1 = *(uint8_t*)(t1);                                       // 0x00588d4c: lbu $t1, 0($t1)
    t1 = t1 & 1;                                                // 0x00588d50: andi $t1, $t1, 1
    if (t1 == 0) goto label_0x588d90;                           // 0x00588d54: beqz $t1, 0x588d90
    /* nop */                                                   // 0x00588d58: nop 
    t1 = t3 - t2;                                               // 0x00588d5c: subu $t1, $t3, $t2
    goto label_0x588d7c;                                        // 0x00588d60: b 0x588d7c
    t3 = t1 & 0xffff;                                           // 0x00588d64: andi $t3, $t1, 0xffff
label_0x588d68:
    t2 = a0 + t1;                                               // 0x00588d68: addu $t2, $a0, $t1
    t4 = t4 + 1;                                                // 0x00588d6c: addiu $t4, $t4, 1
    t1 = *(uint16_t*)((t2) + 2);                                // 0x00588d70: lhu $t1, 2($t2)
    t1 = t1 + t3;                                               // 0x00588d74: addu $t1, $t1, $t3
    *(uint16_t*)((t2) + 2) = t1;                                // 0x00588d78: sh $t1, 2($t2)
label_0x588d7c:
    t1 = (t4 < a2) ? 1 : 0;                                     // 0x00588d7c: slt $t1, $t4, $a2
    if (t1 != 0) goto label_0x588d68;                           // 0x00588d80: bnez $t1, 0x588d68
    t1 = t4 << 2;                                               // 0x00588d84: sll $t1, $t4, 2
    goto label_0x588da8;                                        // 0x00588d88: b 0x588da8
    v1 = *(uint8_t*)(v1);                                       // 0x00588d8c: lbu $v1, 0($v1)
label_0x588d90:
    *(uint16_t*)(t5) = t3;                                      // 0x00588d90: sh $t3, 0($t5)
    t4 = t4 + 1;                                                // 0x00588d94: addiu $t4, $t4, 1
label_0x588d98:
    t1 = (t4 < a2) ? 1 : 0;                                     // 0x00588d98: slt $t1, $t4, $a2
    if (t1 != 0) goto label_0x588d34;                           // 0x00588d9c: bnez $t1, 0x588d34
    t1 = t4 << 2;                                               // 0x00588da0: sll $t1, $t4, 2
label_0x588da4:
    v1 = *(uint8_t*)(v1);                                       // 0x00588da4: lbu $v1, 0($v1)
label_0x588da8:
    goto label_0x588e90;                                        // 0x00588da8: b 0x588e90
    *(uint8_t*)(a3) = v1;                                       // 0x00588dac: sb $v1, 0($a3)
label_0x588db0:
    if (at == 0) goto label_0x588e90;                           // 0x00588db0: beqz $at, 0x588e90
    /* nop */                                                   // 0x00588db4: nop 
    t1 = t2 - t1;                                               // 0x00588db8: subu $t1, $t2, $t1
    t2 = t0;                                                    // 0x00588dbc: move $t2, $t0
    goto label_0x588dec;                                        // 0x00588dc0: b 0x588dec
    t3 = t1 & 0xffff;                                           // 0x00588dc4: andi $t3, $t1, 0xffff
label_0x588dc8:
    t4 = a0 + t1;                                               // 0x00588dc8: addu $t4, $a0, $t1
    t1 = *(uint8_t*)(t4);                                       // 0x00588dcc: lbu $t1, 0($t4)
    t1 = t1 & 1;                                                // 0x00588dd0: andi $t1, $t1, 1
    if (t1 != 0) goto label_0x588df8;                           // 0x00588dd4: bnez $t1, 0x588df8
    /* nop */                                                   // 0x00588dd8: nop 
    t1 = *(uint16_t*)((t4) + 2);                                // 0x00588ddc: lhu $t1, 2($t4)
    t2 = t2 + 1;                                                // 0x00588de0: addiu $t2, $t2, 1
    t1 = t1 - t3;                                               // 0x00588de4: subu $t1, $t1, $t3
    *(uint16_t*)((t4) + 2) = t1;                                // 0x00588de8: sh $t1, 2($t4)
label_0x588dec:
    t1 = (t2 < a2) ? 1 : 0;                                     // 0x00588dec: slt $t1, $t2, $a2
    if (t1 != 0) goto label_0x588dc8;                           // 0x00588df0: bnez $t1, 0x588dc8
    t1 = t2 << 2;                                               // 0x00588df4: sll $t1, $t2, 2
label_0x588df8:
    v1 = *(uint8_t*)(v1);                                       // 0x00588df8: lbu $v1, 0($v1)
    goto label_0x588e90;                                        // 0x00588dfc: b 0x588e90
    *(uint8_t*)(a3) = v1;                                       // 0x00588e00: sb $v1, 0($a3)
label_0x588e04:
    t1 = *(uint16_t*)((v1) + 2);                                // 0x00588e04: lhu $t1, 2($v1)
    a3 = *(uint16_t*)((a3) + 2);                                // 0x00588e08: lhu $a3, 2($a3)
    at = (a3 < t1) ? 1 : 0;                                     // 0x00588e0c: slt $at, $a3, $t1
    if (at == 0) goto label_0x588e50;                           // 0x00588e10: beqz $at, 0x588e50
    at = (t1 < a3) ? 1 : 0;                                     // 0x00588e14: slt $at, $t1, $a3
    v1 = t1 - a3;                                               // 0x00588e18: subu $v1, $t1, $a3
    t1 = t0;                                                    // 0x00588e1c: move $t1, $t0
    goto label_0x588e3c;                                        // 0x00588e20: b 0x588e3c
    t2 = v1 & 0xffff;                                           // 0x00588e24: andi $t2, $v1, 0xffff
label_0x588e28:
    a3 = a0 + v1;                                               // 0x00588e28: addu $a3, $a0, $v1
    t1 = t1 + 1;                                                // 0x00588e2c: addiu $t1, $t1, 1
    v1 = *(uint16_t*)((a3) + 2);                                // 0x00588e30: lhu $v1, 2($a3)
    v1 = v1 + t2;                                               // 0x00588e34: addu $v1, $v1, $t2
    *(uint16_t*)((a3) + 2) = v1;                                // 0x00588e38: sh $v1, 2($a3)
label_0x588e3c:
    v1 = (t1 < a2) ? 1 : 0;                                     // 0x00588e3c: slt $v1, $t1, $a2
    if (v1 != 0) goto label_0x588e28;                           // 0x00588e40: bnez $v1, 0x588e28
    v1 = t1 << 2;                                               // 0x00588e44: sll $v1, $t1, 2
    goto label_0x588e90;                                        // 0x00588e48: b 0x588e90
    /* nop */                                                   // 0x00588e4c: nop 
label_0x588e50:
    if (at == 0) goto label_0x588e90;                           // 0x00588e50: beqz $at, 0x588e90
    v1 = t2 & 8;                                                // 0x00588e54: andi $v1, $t2, 8
    if (v1 != 0) goto label_0x588e90;                           // 0x00588e58: bnez $v1, 0x588e90
    /* nop */                                                   // 0x00588e5c: nop 
    v1 = a3 - t1;                                               // 0x00588e60: subu $v1, $a3, $t1
    t1 = t0;                                                    // 0x00588e64: move $t1, $t0
    goto label_0x588e84;                                        // 0x00588e68: b 0x588e84
    t2 = v1 & 0xffff;                                           // 0x00588e6c: andi $t2, $v1, 0xffff
label_0x588e70:
    a3 = a1 + v1;                                               // 0x00588e70: addu $a3, $a1, $v1
    t1 = t1 + 1;                                                // 0x00588e74: addiu $t1, $t1, 1
    v1 = *(uint16_t*)((a3) + 2);                                // 0x00588e78: lhu $v1, 2($a3)
    v1 = v1 + t2;                                               // 0x00588e7c: addu $v1, $v1, $t2
    *(uint16_t*)((a3) + 2) = v1;                                // 0x00588e80: sh $v1, 2($a3)
label_0x588e84:
    v1 = (t1 < a2) ? 1 : 0;                                     // 0x00588e84: slt $v1, $t1, $a2
    if (v1 != 0) goto label_0x588e70;                           // 0x00588e88: bnez $v1, 0x588e70
    v1 = t1 << 2;                                               // 0x00588e8c: sll $v1, $t1, 2
label_0x588e90:
    t0 = t0 + 1;                                                // 0x00588e90: addiu $t0, $t0, 1
label_0x588e94:
    v1 = (t0 < a2) ? 1 : 0;                                     // 0x00588e94: slt $v1, $t0, $a2
    if (v1 != 0) goto label_0x588b98;                           // 0x00588e98: bnez $v1, 0x588b98
    t1 = t0 << 2;                                               // 0x00588e9c: sll $t1, $t0, 2
    return;                                                     // 0x00588ea0: jr $ra
}