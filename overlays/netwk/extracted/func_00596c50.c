void func_00596c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00596c50: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00596c54: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00596c58: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00596c5c: sq $s7, 0x70($sp)
    fp = 1;                                                     // 0x00596c60: addiu $fp, $zero, 1
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00596c64: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00596c68: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00596c6c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00596c70: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00596c74: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00596c78: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00596c7c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00596c80: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00596c84: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00596c88: sq $s0, 0($sp)
    *(uint16_t*)((a2) + 6) = 0;                                 // 0x00596c8c: sh $zero, 6($a2)
    *(uint16_t*)((a2) + 4) = 0;                                 // 0x00596c90: sh $zero, 4($a2)
    func_00598d40();  // 598d40                                 // 0x00596c94: jal 0x598d40
    *(uint32_t*)((sp) + 0xb8) = 0;                              // 0x00596c98: sw $zero, 0xb8($sp)
    s1 = v0;                                                    // 0x00596c9c: move $s1, $v0
    a1 = s5;                                                    // 0x00596ca0: move $a1, $s5
    func_00598e10();  // 598e10                                 // 0x00596ca4: jal 0x598e10
    a0 = s1;                                                    // 0x00596ca8: move $a0, $s1
    if (v0 != 0) goto label_0x596cbc;                           // 0x00596cac: bnez $v0, 0x596cbc
    s7 = 0;                                                     // 0x00596cb0: move $s7, $zero
    goto label_0x596e5c;                                        // 0x00596cb4: b 0x596e5c
    v0 = 2;                                                     // 0x00596cb8: addiu $v0, $zero, 2
label_0x596cbc:
    func_00599020();  // 599020                                 // 0x00596cbc: jal 0x599020
    a0 = s1;                                                    // 0x00596cc0: move $a0, $s1
    *(uint32_t*)((sp) + 0xbc) = v0;                             // 0x00596cc4: sw $v0, 0xbc($sp)
    s0 = v0;                                                    // 0x00596cc8: move $s0, $v0
    a0 = s1;                                                    // 0x00596ccc: move $a0, $s1
    func_00598e60();  // 598e60                                 // 0x00596cd0: jal 0x598e60
    a1 = s5;                                                    // 0x00596cd4: move $a1, $s5
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x00596cd8: sh $v0, 0xc0($sp)
    s6 = 0;                                                     // 0x00596cdc: move $s6, $zero
    v0 = (int64_t)s4 << 0x30;                                   // 0x00596ce0: dsll32 $v0, $s4, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00596ce4: dsra32 $v0, $v0, 0x10
    goto label_0x596dc0;                                        // 0x00596ce8: b 0x596dc0
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x00596cec: sw $v0, 0xa0($sp)
label_0x596cf0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00596cf0: lbu $v0, 2($s0)
    a0 = s0 + 3;                                                // 0x00596cf4: addiu $a0, $s0, 3
    a1 = s5;                                                    // 0x00596cf8: move $a1, $s5
    s2 = (int64_t)v0 << 0x30;                                   // 0x00596cfc: dsll32 $s2, $v0, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x00596d00: dsra32 $s2, $s2, 0x10
    func_00598ed0();  // 598ed0                                 // 0x00596d04: jal 0x598ed0
    a2 = s2;                                                    // 0x00596d08: move $a2, $s2
    v1 = (int64_t)v0 << 0x30;                                   // 0x00596d0c: dsll32 $v1, $v0, 0x10
    v0 = (int64_t)s7 << 0x30;                                   // 0x00596d10: dsll32 $v0, $s7, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00596d14: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00596d18: dsra32 $v0, $v0, 0x10
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00596d1c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x596d34;                           // 0x00596d20: bnez $v0, 0x596d34
    a0 = s0 + 3;                                                // 0x00596d24: addiu $a0, $s0, 3
    v0 = v1 + 1;                                                // 0x00596d28: addiu $v0, $v1, 1
    s7 = (int64_t)v0 << 0x30;                                   // 0x00596d2c: dsll32 $s7, $v0, 0x10
    s7 = (int64_t)s7 >> 0x30;                                   // 0x00596d30: dsra32 $s7, $s7, 0x10
label_0x596d34:
    a1 = s5;                                                    // 0x00596d34: move $a1, $s5
    func_005987a0();  // 5987a0                                 // 0x00596d38: jal 0x5987a0
    a2 = s2;                                                    // 0x00596d3c: move $a2, $s2
    if (v0 != 0) goto label_0x596d78;                           // 0x00596d40: bnez $v0, 0x596d78
    /* nop */                                                   // 0x00596d44: nop 
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x00596d48: lw $v0, 0xa0($sp)
    v1 = (int64_t)s2 << 0x30;                                   // 0x00596d4c: dsll32 $v1, $s2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00596d50: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x596d6c;                          // 0x00596d54: bne $v1, $v0, 0x596d6c
    s6 = (int64_t)s2 << 0x30;                                   // 0x00596d58: dsll32 $s6, $s2, 0x10
    if (fp == 0) goto label_0x596d6c;                           // 0x00596d5c: beqz $fp, 0x596d6c
    v0 = 2;                                                     // 0x00596d60: addiu $v0, $zero, 2
    goto label_0x596e60;                                        // 0x00596d64: b 0x596e60
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00596d68: ld $ra, 0x90($sp)
label_0x596d6c:
    *(uint32_t*)((sp) + 0xb8) = s0;                             // 0x00596d6c: sw $s0, 0xb8($sp)
    goto label_0x596da8;                                        // 0x00596d70: b 0x596da8
    s6 = (int64_t)s6 >> 0x30;                                   // 0x00596d74: dsra32 $s6, $s6, 0x10
label_0x596d78:
    if (v0 <= 0) goto label_0x596da8;                           // 0x00596d78: blez $v0, 0x596da8
    a2 = (int64_t)s4 << 0x30;                                   // 0x00596d7c: dsll32 $a2, $s4, 0x10
    a0 = s0 + 3;                                                // 0x00596d80: addiu $a0, $s0, 3
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00596d84: dsra32 $a2, $a2, 0x10
    func_005987a0();  // 5987a0                                 // 0x00596d88: jal 0x5987a0
    a1 = s5;                                                    // 0x00596d8c: move $a1, $s5
    if (v0 != 0) goto label_0x596ddc;                           // 0x00596d90: bnez $v0, 0x596ddc
    /* nop */                                                   // 0x00596d94: nop 
    if (fp == 0) goto label_0x596de0;                           // 0x00596d98: beqz $fp, 0x596de0
    v0 = (int64_t)s6 << 0x30;                                   // 0x00596d9c: dsll32 $v0, $s6, 0x10
    goto label_0x596e5c;                                        // 0x00596da0: b 0x596e5c
    v0 = 2;                                                     // 0x00596da4: addiu $v0, $zero, 2
label_0x596da8:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00596da8: lbu $v1, 1($s0)
    v0 = *(uint8_t*)(s0);                                       // 0x00596dac: lbu $v0, 0($s0)
    v1 = v1 << 8;                                               // 0x00596db0: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00596db4: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00596db8: andi $v0, $v0, 0xffff
    s0 = s0 + v0;                                               // 0x00596dbc: addu $s0, $s0, $v0
label_0x596dc0:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00596dc0: lbu $v1, 1($s0)
    v0 = *(uint8_t*)(s0);                                       // 0x00596dc4: lbu $v0, 0($s0)
    v1 = v1 << 8;                                               // 0x00596dc8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00596dcc: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00596dd0: andi $v0, $v0, 0xffff
    if (v0 != 0) goto label_0x596cf0;                           // 0x00596dd4: bnez $v0, 0x596cf0
    /* nop */                                                   // 0x00596dd8: nop 
label_0x596ddc:
    v0 = (int64_t)s6 << 0x30;                                   // 0x00596ddc: dsll32 $v0, $s6, 0x10
label_0x596de0:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00596de0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x596e34;                            // 0x00596de4: bgtz $v0, 0x596e34
    /* nop */                                                   // 0x00596de8: nop 
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x00596dec: lh $v0, 0xc0($sp)
    v0 = v0;                                                    // 0x00596df0: move $v0, $v0
    at = (v0 < 2) ? 1 : 0;                                      // 0x00596df4: slti $at, $v0, 2
    if (at == 0) goto label_0x596e0c;                           // 0x00596df8: beqz $at, 0x596e0c
    v1 = -1;                                                    // 0x00596dfc: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x00596e00: move $v0, $zero
    goto label_0x596e5c;                                        // 0x00596e04: b 0x596e5c
    *(uint16_t*)((s3) + 2) = v1;                                // 0x00596e08: sh $v1, 2($s3)
label_0x596e0c:
    v0 = v0 + -1;                                               // 0x00596e0c: addiu $v0, $v0, -1
    a0 = s5;                                                    // 0x00596e10: move $a0, $s5
    s4 = (int64_t)v0 << 0x30;                                   // 0x00596e14: dsll32 $s4, $v0, 0x10
    s4 = (int64_t)s4 >> 0x30;                                   // 0x00596e18: dsra32 $s4, $s4, 0x10
    v0 = s5 + s4;                                               // 0x00596e1c: addu $v0, $s5, $s4
    func_00598d40();  // 598d40                                 // 0x00596e20: jal 0x598d40
    *(uint8_t*)(v0) = 0;                                        // 0x00596e24: sb $zero, 0($v0)
    s1 = v0;                                                    // 0x00596e28: move $s1, $v0
    goto label_0x596cbc;                                        // 0x00596e2c: b 0x596cbc
    fp = 0;                                                     // 0x00596e30: move $fp, $zero
label_0x596e34:
    *(uint16_t*)(s3) = s1;                                      // 0x00596e34: sh $s1, 0($s3)
    v1 = *(int32_t*)((sp) + 0xb8);                              // 0x00596e38: lw $v1, 0xb8($sp)
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x00596e3c: lw $v0, 0xbc($sp)
    v0 = v1 - v0;                                               // 0x00596e40: subu $v0, $v1, $v0
    *(uint16_t*)((s3) + 2) = v0;                                // 0x00596e44: sh $v0, 2($s3)
    *(uint16_t*)((s3) + 4) = s6;                                // 0x00596e48: sh $s6, 4($s3)
    v0 = 1;                                                     // 0x00596e4c: addiu $v0, $zero, 1
    *(uint16_t*)((s3) + 6) = s7;                                // 0x00596e50: sh $s7, 6($s3)
    v1 = *(int32_t*)((sp) + 0xb8);                              // 0x00596e54: lw $v1, 0xb8($sp)
    *(uint32_t*)((s3) + 0xc) = v1;                              // 0x00596e58: sw $v1, 0xc($s3)
label_0x596e5c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00596e5c: ld $ra, 0x90($sp)
label_0x596e60:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00596e60: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00596e64: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00596e68: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00596e6c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00596e70: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00596e74: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00596e78: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00596e7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00596e80: lq $s0, 0($sp)
    return;                                                     // 0x00596e84: jr $ra
    sp = sp + 0xd0;                                             // 0x00596e88: addiu $sp, $sp, 0xd0
}