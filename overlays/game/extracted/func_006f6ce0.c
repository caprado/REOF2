void func_006f6ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f6ce0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f6ce4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f6ce8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f6cec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f6cf0: move $s1, $a0
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006f6cf4: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x006f6cf8: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006f6cfc: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x006f6d00: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f6d04: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f6d08: sb $zero, 0xb($a0)
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x006f6d0c: lbu $a0, 9($a0)
    at = (a0 < 7) ? 1 : 0;                                      // 0x006f6d10: slti $at, $a0, 7
    if (at == 0) goto label_0x6f6e0c;                           // 0x006f6d14: beqz $at, 0x6f6e0c
    v0 = 9;                                                     // 0x006f6d18: addiu $v0, $zero, 9
    v1 = *(uint8_t*)((s1) + 0xbb7);                             // 0x006f6d1c: lbu $v1, 0xbb7($s1)
    v0 = 3;                                                     // 0x006f6d20: addiu $v0, $zero, 3
    v1 = v1 & 3;                                                // 0x006f6d24: andi $v1, $v1, 3
    if (v1 == v0) goto label_0x6f6d58;                          // 0x006f6d28: beq $v1, $v0, 0x6f6d58
    v0 = v1 << 1;                                               // 0x006f6d2c: sll $v0, $v1, 1
    v0 = 2;                                                     // 0x006f6d30: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6f6d54;                          // 0x006f6d34: beq $v1, $v0, 0x6f6d54
    v0 = 1;                                                     // 0x006f6d38: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6f6d54;                          // 0x006f6d3c: beq $v1, $v0, 0x6f6d54
    /* nop */                                                   // 0x006f6d40: nop 
    if (v1 == 0) goto label_0x6f6d54;                           // 0x006f6d44: beqz $v1, 0x6f6d54
    /* nop */                                                   // 0x006f6d48: nop 
    goto label_0x6f6e14;                                        // 0x006f6d4c: b 0x6f6e14
    v0 = 1;                                                     // 0x006f6d50: addiu $v0, $zero, 1
label_0x6f6d54:
    v0 = v1 << 1;                                               // 0x006f6d54: sll $v0, $v1, 1
label_0x6f6d58:
    s0 = 0;                                                     // 0x006f6d58: move $s0, $zero
    v1 = v0 + v1;                                               // 0x006f6d5c: addu $v1, $v0, $v1
    v0 = 0x75 << 16;                                            // 0x006f6d60: lui $v0, 0x75
    v0 = 0x0074ece0;  // v0 + -0x1320                           // 0x006f6d64: addiu $v0, $v0, -0x1320
    goto label_0x6f6d88;                                        // 0x006f6d68: b 0x6f6d88
    v1 = v0 + v1;                                               // 0x006f6d6c: addu $v1, $v0, $v1
label_0x6f6d70:
    v0 = *(int8_t*)(v0);                                        // 0x006f6d70: lb $v0, 0($v0)
    if (a0 == v0) goto label_0x6f6da0;                          // 0x006f6d74: beq $a0, $v0, 0x6f6da0
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x006f6d78: slti $v0, $a1, 3
    v0 = s0 + 1;                                                // 0x006f6d7c: addiu $v0, $s0, 1
    s0 = (int64_t)v0 << 0x38;                                   // 0x006f6d80: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006f6d84: dsra32 $s0, $s0, 0x18
label_0x6f6d88:
    a1 = (int64_t)s0 << 0x38;                                   // 0x006f6d88: dsll32 $a1, $s0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006f6d8c: dsra32 $a1, $a1, 0x18
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x006f6d90: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x6f6d70;                           // 0x006f6d94: bnez $v0, 0x6f6d70
    v0 = a1 + v1;                                               // 0x006f6d98: addu $v0, $a1, $v1
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x006f6d9c: slti $v0, $a1, 3
label_0x6f6da0:
    if (v0 != 0) goto label_0x6f6dac;                           // 0x006f6da0: bnez $v0, 0x6f6dac
    a0 = 1;                                                     // 0x006f6da4: addiu $a0, $zero, 1
    s0 = 2;                                                     // 0x006f6da8: addiu $s0, $zero, 2
label_0x6f6dac:
    func_001ae5c0();  // 1ae5c0                                 // 0x006f6dac: jal 0x1ae5c0
    /* nop */                                                   // 0x006f6db0: nop 
    v1 = v0 & 0xffff;                                           // 0x006f6db4: andi $v1, $v0, 0xffff
    a0 = 3;                                                     // 0x006f6db8: addiu $a0, $zero, 3
    v0 = (int64_t)s0 << 0x38;                                   // 0x006f6dbc: dsll32 $v0, $s0, 0x18
    v1 = v1 & 1;                                                // 0x006f6dc0: andi $v1, $v1, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006f6dc4: dsra32 $v0, $v0, 0x18
    v0 = v0 + v1;                                               // 0x006f6dc8: addu $v0, $v0, $v1
    a1 = v0 + 1;                                                // 0x006f6dcc: addiu $a1, $v0, 1
    v1 = *(uint8_t*)((s1) + 0xbb7);                             // 0x006f6dd0: lbu $v1, 0xbb7($s1)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006f6dd4: div $zero, $a1, $a0
    v0 = 0x75 << 16;                                            // 0x006f6dd8: lui $v0, 0x75
    v0 = 0x0074ece0;  // v0 + -0x1320                           // 0x006f6ddc: addiu $v0, $v0, -0x1320
    a0 = v1 & 3;                                                // 0x006f6de0: andi $a0, $v1, 3
    v1 = a0 << 1;                                               // 0x006f6de4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006f6de8: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x006f6dec: addu $v0, $v0, $v1
    v1 = hi;                                                    // 0x006f6df0: mfhi $v1
    v1 = (int64_t)v1 << 0x38;                                   // 0x006f6df4: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f6df8: dsra32 $v1, $v1, 0x18
    v0 = v1 + v0;                                               // 0x006f6dfc: addu $v0, $v1, $v0
    v0 = *(int8_t*)(v0);                                        // 0x006f6e00: lb $v0, 0($v0)
    goto label_0x6f6e10;                                        // 0x006f6e04: b 0x6f6e10
    *(uint8_t*)((s1) + 0xbb8) = v0;                             // 0x006f6e08: sb $v0, 0xbb8($s1)
label_0x6f6e0c:
    *(uint8_t*)((s1) + 0xbb8) = v0;                             // 0x006f6e0c: sb $v0, 0xbb8($s1)
label_0x6f6e10:
    v0 = 1;                                                     // 0x006f6e10: addiu $v0, $zero, 1
label_0x6f6e14:
    a0 = s1;                                                    // 0x006f6e14: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006f6e18: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0xbb8);                             // 0x006f6e1c: lbu $v0, 0xbb8($s1)
    func_006f70d0();  // 6f70d0                                 // 0x006f6e20: jal 0x6f70d0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006f6e24: sb $v0, 9($s1)
    v1 = 1;                                                     // 0x006f6e28: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x006f6e2c: sb $v1, 0xc54($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f6e30: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f6e34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f6e38: lq $s0, 0($sp)
    return;                                                     // 0x006f6e3c: jr $ra
    sp = sp + 0x30;                                             // 0x006f6e40: addiu $sp, $sp, 0x30
}