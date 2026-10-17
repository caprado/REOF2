void func_007e6d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e6d30: addiu $sp, $sp, -0x30
    a1 = a0 & 0xff;                                             // 0x007e6d34: andi $a1, $a0, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e6d38: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e6d3c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e6d40: sq $s0, 0($sp)
    if (a1 != 0) goto label_0x7e6d54;                           // 0x007e6d44: bnez $a1, 0x7e6d54
    s1 = 0;                                                     // 0x007e6d48: move $s1, $zero
    goto label_0x7e6e70;                                        // 0x007e6d4c: b 0x7e6e70
    v0 = 5;                                                     // 0x007e6d50: addiu $v0, $zero, 5
label_0x7e6d54:
    v1 = a1 << 4;                                               // 0x007e6d54: sll $v1, $a1, 4
    v0 = 0x39 << 16;                                            // 0x007e6d58: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x007e6d5c: subu $v1, $v1, $a1
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e6d60: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e6d64: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x007e6d68: addu $s0, $v0, $v1
    if (s0 == 0) goto label_0x7e6d84;                           // 0x007e6d6c: beqz $s0, 0x7e6d84
    v0 = 0;                                                     // 0x007e6d70: move $v0, $zero
    v0 = *(int8_t*)(s0);                                        // 0x007e6d74: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x7e6d8c;                           // 0x007e6d78: bnez $v0, 0x7e6d8c
    a1 = 0 | 0xf000;                                            // 0x007e6d7c: ori $a1, $zero, 0xf000
    v0 = 0;                                                     // 0x007e6d80: move $v0, $zero
label_0x7e6d84:
    goto label_0x7e6e74;                                        // 0x007e6d84: b 0x7e6e74
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e6d88: ld $ra, 0x20($sp)
label_0x7e6d8c:
    func_00588d30();  // 588d30                                 // 0x007e6d8c: jal 0x588d30
    /* nop */                                                   // 0x007e6d90: nop 
    v1 = 0 | 0x8000;                                            // 0x007e6d94: ori $v1, $zero, 0x8000
    if (v0 == v1) goto label_0x7e6de4;                          // 0x007e6d98: beq $v0, $v1, 0x7e6de4
    a3 = 0x7f << 16;                                            // 0x007e6d9c: lui $a3, 0x7f
    v1 = 0x4000;                                                // 0x007e6da0: addiu $v1, $zero, 0x4000
    if (v0 == v1) goto label_0x7e6ddc;                          // 0x007e6da4: beq $v0, $v1, 0x7e6ddc
    a3 = 0x7f << 16;                                            // 0x007e6da8: lui $a3, 0x7f
    v1 = 0x2000;                                                // 0x007e6dac: addiu $v1, $zero, 0x2000
    if (v0 == v1) goto label_0x7e6dd4;                          // 0x007e6db0: beq $v0, $v1, 0x7e6dd4
    a3 = 0x7f << 16;                                            // 0x007e6db4: lui $a3, 0x7f
    v1 = 0x1000;                                                // 0x007e6db8: addiu $v1, $zero, 0x1000
    if (v0 == v1) goto label_0x7e6dcc;                          // 0x007e6dbc: beq $v0, $v1, 0x7e6dcc
    a3 = 0x7f << 16;                                            // 0x007e6dc0: lui $a3, 0x7f
    goto label_0x7e6dec;                                        // 0x007e6dc4: b 0x7e6dec
    v0 = 0;                                                     // 0x007e6dc8: move $v0, $zero
label_0x7e6dcc:
    goto label_0x7e6df4;                                        // 0x007e6dcc: b 0x7e6df4
    a3 = 0x007efa70;  // a3 + -0x590                            // 0x007e6dd0: addiu $a3, $a3, -0x590
label_0x7e6dd4:
    goto label_0x7e6df4;                                        // 0x007e6dd4: b 0x7e6df4
    a3 = 0x007efb10;  // a3 + -0x4f0                            // 0x007e6dd8: addiu $a3, $a3, -0x4f0
label_0x7e6ddc:
    goto label_0x7e6df4;                                        // 0x007e6ddc: b 0x7e6df4
    a3 = 0x007efbf0;  // a3 + -0x410                            // 0x007e6de0: addiu $a3, $a3, -0x410
label_0x7e6de4:
    goto label_0x7e6df4;                                        // 0x007e6de4: b 0x7e6df4
    a3 = 0x007efcb0;  // a3 + -0x350                            // 0x007e6de8: addiu $a3, $a3, -0x350
label_0x7e6dec:
    goto label_0x7e6e70;                                        // 0x007e6dec: b 0x7e6e70
    /* nop */                                                   // 0x007e6df0: nop 
label_0x7e6df4:
    t0 = 0;                                                     // 0x007e6df4: move $t0, $zero
    goto label_0x7e6e50;                                        // 0x007e6df8: b 0x7e6e50
    v0 = 0 | 0xffff;                                            // 0x007e6dfc: ori $v0, $zero, 0xffff
label_0x7e6e00:
    v1 = *(uint16_t*)((s0) + 6);                                // 0x007e6e00: lhu $v1, 6($s0)
    if (v1 != a0) goto label_0x7e6e4c;                          // 0x007e6e04: bne $v1, $a0, 0x7e6e4c
    /* nop */                                                   // 0x007e6e08: nop 
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x007e6e0c: lbu $v1, 2($a1)
    a0 = *(int16_t*)((s0) + 0x24);                              // 0x007e6e10: lh $a0, 0x24($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x007e6e14: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e6e18: dsra32 $v1, $v1, 0x10
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x007e6e1c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x7e6e4c;                           // 0x007e6e20: bnez $v1, 0x7e6e4c
    /* nop */                                                   // 0x007e6e24: nop 
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x007e6e28: lbu $v1, 3($a1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x007e6e2c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e6e30: dsra32 $v1, $v1, 0x10
    at = (v1 < a0) ? 1 : 0;                                     // 0x007e6e34: slt $at, $v1, $a0
    if (at != 0) goto label_0x7e6e4c;                           // 0x007e6e38: bnez $at, 0x7e6e4c
    /* nop */                                                   // 0x007e6e3c: nop 
    v0 = a2 + a3;                                               // 0x007e6e40: addu $v0, $a2, $a3
    goto label_0x7e6e6c;                                        // 0x007e6e44: b 0x7e6e6c
    s1 = *(int8_t*)((v0) + 5);                                  // 0x007e6e48: lb $s1, 5($v0)
label_0x7e6e4c:
    t0 = t0 + 1;                                                // 0x007e6e4c: addiu $t0, $t0, 1
label_0x7e6e50:
    v1 = t0 << 1;                                               // 0x007e6e50: sll $v1, $t0, 1
    v1 = v1 + t0;                                               // 0x007e6e54: addu $v1, $v1, $t0
    a2 = v1 << 1;                                               // 0x007e6e58: sll $a2, $v1, 1
    a1 = a3 + a2;                                               // 0x007e6e5c: addu $a1, $a3, $a2
    a0 = *(uint16_t*)(a1);                                      // 0x007e6e60: lhu $a0, 0($a1)
    if (a0 != v0) goto label_0x7e6e00;                          // 0x007e6e64: bne $a0, $v0, 0x7e6e00
    /* nop */                                                   // 0x007e6e68: nop 
label_0x7e6e6c:
    v0 = s1;                                                    // 0x007e6e6c: move $v0, $s1
label_0x7e6e70:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e6e70: ld $ra, 0x20($sp)
label_0x7e6e74:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e6e74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e6e78: lq $s0, 0($sp)
    return;                                                     // 0x007e6e7c: jr $ra
    sp = sp + 0x30;                                             // 0x007e6e80: addiu $sp, $sp, 0x30
}