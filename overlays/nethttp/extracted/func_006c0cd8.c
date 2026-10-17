void func_006c0cd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006c0cd8: addiu $sp, $sp, -0x90
    a3 = (int64_t)a3 << 0x20;                                   // 0x006c0cdc: dsll32 $a3, $a3, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006c0ce0: dsra32 $a3, $a3, 0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c0ce4: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x006c0ce8: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c0cec: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c0cf0: sd $s6, 0x60($sp)
    s7 = 0 | 0x9000;                                            // 0x006c0cf4: ori $s7, $zero, 0x9000
    s7 = s7 << 0x16;  // 64-bit                                 // 0x006c0cf8: dsll $s7, $s7, 0x16
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c0cfc: sd $s5, 0x50($sp)
    s6 = a2;                                                    // 0x006c0d00: move $s6, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c0d04: sd $s4, 0x40($sp)
    s5 = s2;                                                    // 0x006c0d08: move $s5, $s2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c0d0c: sd $s3, 0x30($sp)
    s4 = s2 + a3;                                               // 0x006c0d10: addu $s4, $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c0d14: sd $s1, 0x10($sp)
    s3 = 0;                                                     // 0x006c0d18: move $s3, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c0d1c: sd $ra, 0x80($sp)
    s1 = a0;                                                    // 0x006c0d20: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c0d24: sd $s0, 0($sp)
label_0x6c0d28:
    if (s3 != 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6c0dfc; }  // 0x006c0d28: bnezl $s3, 0x6c0dfc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0d2c: lw $v0, 0x1c($s1)
    a0 = *(uint8_t*)((s1) + 0x16);                              // 0x006c0d30: lbu $a0, 0x16($s1)
    v0 = a0 & 8;                                                // 0x006c0d34: andi $v0, $a0, 8
    if (v0 != 0) goto label_0x6c0e24;                           // 0x006c0d38: bnez $v0, 0x6c0e24
    v0 = 0xc;                                                   // 0x006c0d3c: addiu $v0, $zero, 0xc
    v0 = *(int32_t*)(s1);                                       // 0x006c0d40: lw $v0, 0($s1)
    v1 = *(uint8_t*)((s1) + 0x15);                              // 0x006c0d44: lbu $v1, 0x15($s1)
    v0 = s2 + v0;                                               // 0x006c0d48: addu $v0, $s2, $v0
    v0 = v0 + v1;                                               // 0x006c0d4c: addu $v0, $v0, $v1
    v0 = ((unsigned)s4 < (unsigned)v0) ? 1 : 0;                 // 0x006c0d50: sltu $v0, $s4, $v0
    if (v0 != 0) goto label_0x6c0e24;                           // 0x006c0d54: bnez $v0, 0x6c0e24
    v0 = 2;                                                     // 0x006c0d58: addiu $v0, $zero, 2
    v0 = *(uint8_t*)((s1) + 0x14);                              // 0x006c0d5c: lbu $v0, 0x14($s1)
    v0 = v0 & 8;                                                // 0x006c0d60: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6c0d84;                           // 0x006c0d64: bnez $v0, 0x6c0d84
    v0 = a0 & 4;                                                // 0x006c0d68: andi $v0, $a0, 4
    a0 = s2;                                                    // 0x006c0d6c: move $a0, $s2
    func_006c0e50();  // 6c0e50                                 // 0x006c0d70: jal 0x6c0e50
    a1 = s1;                                                    // 0x006c0d74: move $a1, $s1
    a0 = *(uint8_t*)((s1) + 0x16);                              // 0x006c0d78: lbu $a0, 0x16($s1)
    s2 = s2 + v0;                                               // 0x006c0d7c: addu $s2, $s2, $v0
    v0 = a0 & 4;                                                // 0x006c0d80: andi $v0, $a0, 4
label_0x6c0d84:
    if (v0 == 0) goto label_0x6c0da4;                           // 0x006c0d84: beqz $v0, 0x6c0da4
    s0 = *(int64_t*)(s1);                                       // 0x006c0d88: ld $s0, 0($s1)
    if (s0 == 0) { v0 = *(uint8_t*)((s1) + 0x14); goto label_0x6c0da8; }  // 0x006c0d8c: beqzl $s0, 0x6c0da8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0d90: lbu $v0, 0x14($s1)
    v0 = *(uint8_t*)((s1) + 0x17);                              // 0x006c0d94: lbu $v0, 0x17($s1)
    s0 = s0 + -1;                                               // 0x006c0d98: daddiu $s0, $s0, -1
    *(uint8_t*)(s2) = v0;                                       // 0x006c0d9c: sb $v0, 0($s2)
    s2 = s2 + 1;                                                // 0x006c0da0: addiu $s2, $s2, 1
label_0x6c0da4:
    v0 = *(uint8_t*)((s1) + 0x14);                              // 0x006c0da4: lbu $v0, 0x14($s1)
label_0x6c0da8:
    v0 = v0 & 8;                                                // 0x006c0da8: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6c0dd8;                           // 0x006c0dac: bnez $v0, 0x6c0dd8
    /* nop */                                                   // 0x006c0db0: nop 
    v0 = *(int64_t*)((s1) + 0x10);                              // 0x006c0db4: ld $v0, 0x10($s1)
    v0 = v0 & s7;                                               // 0x006c0db8: and $v0, $v0, $s7
    if (v0 == 0) goto label_0x6c0dd8;                           // 0x006c0dbc: beqz $v0, 0x6c0dd8
    /* nop */                                                   // 0x006c0dc0: nop 
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006c0dc4: lw $v0, 0x20($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6c0dfc; }  // 0x006c0dc8: beqzl $v0, 0x6c0dfc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0dcc: lw $v0, 0x1c($s1)
    goto label_0x6c0d28;                                        // 0x006c0dd0: b 0x6c0d28
    s1 = v0;                                                    // 0x006c0dd4: move $s1, $v0
label_0x6c0dd8:
    if (s0 == 0) goto label_0x6c0df8;                           // 0x006c0dd8: beqz $s0, 0x6c0df8
    a0 = s2;                                                    // 0x006c0ddc: move $a0, $s2
    s0 = (int64_t)s0 << 0x20;                                   // 0x006c0de0: dsll32 $s0, $s0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006c0de4: dsra32 $s0, $s0, 0
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c0de8: lw $a1, 8($s1)
    func_00107ab8();  // 107ab8                                 // 0x006c0dec: jal 0x107ab8
    a2 = s0;                                                    // 0x006c0df0: move $a2, $s0
    s2 = s2 + s0;                                               // 0x006c0df4: addu $s2, $s2, $s0
label_0x6c0df8:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006c0df8: lw $v0, 0x1c($s1)
label_0x6c0dfc:
    if (v0 == 0) goto label_0x6c0e0c;                           // 0x006c0dfc: beqz $v0, 0x6c0e0c
    s3 = 0;                                                     // 0x006c0e00: move $s3, $zero
    goto label_0x6c0e14;                                        // 0x006c0e04: b 0x6c0e14
    s1 = v0;                                                    // 0x006c0e08: move $s1, $v0
label_0x6c0e0c:
    s1 = *(int32_t*)((s1) + 0x18);                              // 0x006c0e0c: lw $s1, 0x18($s1)
    s3 = 1;                                                     // 0x006c0e10: addiu $s3, $zero, 1
label_0x6c0e14:
    if (s1 != 0) goto label_0x6c0d28;                           // 0x006c0e14: bnez $s1, 0x6c0d28
    v1 = s2 - s5;                                               // 0x006c0e18: subu $v1, $s2, $s5
    v0 = 0;                                                     // 0x006c0e1c: move $v0, $zero
    *(uint64_t*)(s6) = v1;                                      // 0x006c0e20: sd $v1, 0($s6)
label_0x6c0e24:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c0e24: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c0e28: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c0e2c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c0e30: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c0e34: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c0e38: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c0e3c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c0e40: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c0e44: ld $s0, 0($sp)
    return;                                                     // 0x006c0e48: jr $ra
    sp = sp + 0x90;                                             // 0x006c0e4c: addiu $sp, $sp, 0x90
}