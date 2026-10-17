void func_006c1d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c1d90: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1d94: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1d98: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c1d9c: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c1da0: sd $ra, 0x50($sp)
    s1 = a2;                                                    // 0x006c1da4: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c1da8: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c1dac: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c1db0: sd $s0, 0($sp)
    v0 = *(uint8_t*)((s2) + 0x16);                              // 0x006c1db4: lbu $v0, 0x16($s2)
    v0 = v0 & 0xfb;                                             // 0x006c1db8: andi $v0, $v0, 0xfb
    if (a1 != 0) goto label_0x6c1de4;                           // 0x006c1dbc: bnez $a1, 0x6c1de4
    *(uint8_t*)((s2) + 0x16) = v0;                              // 0x006c1dc0: sb $v0, 0x16($s2)
    a3 = 0x75 << 16;                                            // 0x006c1dc4: lui $a3, 0x75
    a3 = 0x0074b790;  // a3 + -0x4870                           // 0x006c1dc8: addiu $a3, $a3, -0x4870
    a1 = 0;                                                     // 0x006c1dcc: move $a1, $zero
    a2 = 2;                                                     // 0x006c1dd0: addiu $a2, $zero, 2
    t0 = 1;                                                     // 0x006c1dd4: addiu $t0, $zero, 1
    t1 = 0;                                                     // 0x006c1dd8: move $t1, $zero
    goto label_0x6c1ec0;                                        // 0x006c1ddc: b 0x6c1ec0
    t2 = 0;                                                     // 0x006c1de0: move $t2, $zero
label_0x6c1de4:
    if (a1 >= 0) goto label_0x6c1e00;                           // 0x006c1de4: bgez $a1, 0x6c1e00
    s4 = 0;                                                     // 0x006c1de8: move $s4, $zero
    v0 = (int64_t)a1 << 0x20;                                   // 0x006c1dec: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c1df0: dsra32 $v0, $v0, 0
    s4 = 1;                                                     // 0x006c1df4: addiu $s4, $zero, 1
    goto label_0x6c1e08;                                        // 0x006c1df8: b 0x6c1e08
    s0 = -v0;                                                   // 0x006c1dfc: negu $s0, $v0
label_0x6c1e00:
    s0 = (int64_t)a1 << 0x20;                                   // 0x006c1e00: dsll32 $s0, $a1, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006c1e04: dsra32 $s0, $s0, 0
label_0x6c1e08:
    if (s1 != 0) goto label_0x6c1e2c;                           // 0x006c1e08: bnez $s1, 0x6c1e2c
    s3 = 0;                                                     // 0x006c1e0c: move $s3, $zero
    func_006e0128();  // 6e0128                                 // 0x006c1e10: jal 0x6e0128
    a0 = 8;                                                     // 0x006c1e14: addiu $a0, $zero, 8
    s1 = v0;                                                    // 0x006c1e18: move $s1, $v0
    if (s1 != 0) goto label_0x6c1e2c;                           // 0x006c1e1c: bnez $s1, 0x6c1e2c
    s3 = 1;                                                     // 0x006c1e20: addiu $s3, $zero, 1
    goto label_0x6c1ecc;                                        // 0x006c1e24: b 0x6c1ecc
    v0 = 2;                                                     // 0x006c1e28: addiu $v0, $zero, 2
label_0x6c1e2c:
    a0 = s1;                                                    // 0x006c1e2c: move $a0, $s1
    a1 = 0;                                                     // 0x006c1e30: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006c1e34: jal 0x107c70
    a2 = 8;                                                     // 0x006c1e38: addiu $a2, $zero, 8
    t0 = 1;                                                     // 0x006c1e3c: addiu $t0, $zero, 1
    a2 = s1 + 6;                                                // 0x006c1e40: addiu $a2, $s1, 6
    v0 = ((unsigned)s0 < (unsigned)0x80) ? 1 : 0;               // 0x006c1e44: sltiu $v0, $s0, 0x80
    if (v0 != 0) goto label_0x6c1e6c;                           // 0x006c1e48: bnez $v0, 0x6c1e6c
    *(uint8_t*)((s1) + 6) = s0;                                 // 0x006c1e4c: sb $s0, 6($s1)
label_0x6c1e50:
    s0 = (unsigned)s0 >> 8;                                     // 0x006c1e50: srl $s0, $s0, 8
    a2 = a2 + -1;                                               // 0x006c1e54: addiu $a2, $a2, -1
    t0 = t0 + 1;                                                // 0x006c1e58: addiu $t0, $t0, 1
    *(uint8_t*)(a2) = s0;                                       // 0x006c1e5c: sb $s0, 0($a2)
    v0 = ((unsigned)s0 < (unsigned)0x80) ? 1 : 0;               // 0x006c1e60: sltiu $v0, $s0, 0x80
    if (v0 == 0) goto label_0x6c1e50;                           // 0x006c1e64: beqz $v0, 0x6c1e50
    /* nop */                                                   // 0x006c1e68: nop 
label_0x6c1e6c:
    if (t0 <= 0) goto label_0x6c1e98;                           // 0x006c1e6c: blez $t0, 0x6c1e98
    a1 = 0;                                                     // 0x006c1e70: move $a1, $zero
    /* nop */                                                   // 0x006c1e74: nop 
label_0x6c1e78:
    v0 = a2 + a1;                                               // 0x006c1e78: addu $v0, $a2, $a1
    a0 = s1 + a1;                                               // 0x006c1e7c: addu $a0, $s1, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006c1e80: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006c1e84: addiu $a1, $a1, 1
    v0 = (a1 < t0) ? 1 : 0;                                     // 0x006c1e88: slt $v0, $a1, $t0
    *(uint8_t*)(a0) = v1;                                       // 0x006c1e8c: sb $v1, 0($a0)
    if (v0 != 0) goto label_0x6c1e78;                           // 0x006c1e90: bnez $v0, 0x6c1e78
    /* nop */                                                   // 0x006c1e94: nop 
label_0x6c1e98:
    if (s4 == 0) goto label_0x6c1eac;                           // 0x006c1e98: beqz $s4, 0x6c1eac
    a0 = s2;                                                    // 0x006c1e9c: move $a0, $s2
    v0 = *(uint8_t*)(s1);                                       // 0x006c1ea0: lbu $v0, 0($s1)
    v0 = v0 | 0x80;                                             // 0x006c1ea4: ori $v0, $v0, 0x80
    *(uint8_t*)(s1) = v0;                                       // 0x006c1ea8: sb $v0, 0($s1)
label_0x6c1eac:
    a3 = s1;                                                    // 0x006c1eac: move $a3, $s1
    t2 = s3;                                                    // 0x006c1eb0: move $t2, $s3
    a1 = 0;                                                     // 0x006c1eb4: move $a1, $zero
    a2 = 2;                                                     // 0x006c1eb8: addiu $a2, $zero, 2
    t1 = 0;                                                     // 0x006c1ebc: move $t1, $zero
label_0x6c1ec0:
    func_006c16a0();  // 6c16a0                                 // 0x006c1ec0: jal 0x6c16a0
    /* nop */                                                   // 0x006c1ec4: nop 
    v0 = 0;                                                     // 0x006c1ec8: move $v0, $zero
label_0x6c1ecc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c1ecc: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c1ed0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c1ed4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1ed8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1edc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1ee0: ld $s0, 0($sp)
    return;                                                     // 0x006c1ee4: jr $ra
    sp = sp + 0x60;                                             // 0x006c1ee8: addiu $sp, $sp, 0x60
}