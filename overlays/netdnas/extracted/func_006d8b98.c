void func_006d8b98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d8b98: addiu $sp, $sp, -0x90
    v0 = a2 & 0x80;                                             // 0x006d8b9c: andi $v0, $a2, 0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d8ba0: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d8ba4: sd $s0, 0x10($sp)
    s5 = a1;                                                    // 0x006d8ba8: move $s5, $a1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006d8bac: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006d8bb0: move $s0, $a0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006d8bb4: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d8bb8: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d8bbc: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d8bc0: sd $s2, 0x30($sp)
    if (v0 == 0) goto label_0x6d8be0;                           // 0x006d8bc4: beqz $v0, 0x6d8be0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d8bc8: sd $s1, 0x20($sp)
    v0 = a2 & 0xf;                                              // 0x006d8bcc: andi $v0, $a2, 0xf
    v0 = v0 << 3;                                               // 0x006d8bd0: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x006d8bd4: addu $v0, $v0, $s0
    goto label_0x6d8be4;                                        // 0x006d8bd8: b 0x6d8be4
    s2 = *(int64_t*)((v0) + 0x48);                              // 0x006d8bdc: ld $s2, 0x48($v0)
label_0x6d8be0:
    s2 = a2;                                                    // 0x006d8be0: move $s2, $a2
label_0x6d8be4:
    v0 = a3 & 0x80;                                             // 0x006d8be4: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d8c00;                           // 0x006d8be8: beqz $v0, 0x6d8c00
    v0 = a3 & 0xf;                                              // 0x006d8bec: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d8bf0: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x006d8bf4: addu $v0, $v0, $s0
    goto label_0x6d8c04;                                        // 0x006d8bf8: b 0x6d8c04
    s4 = *(int64_t*)((v0) + 0x48);                              // 0x006d8bfc: ld $s4, 0x48($v0)
label_0x6d8c00:
    s4 = a3;                                                    // 0x006d8c00: move $s4, $a3
label_0x6d8c04:
    v0 = t0 & 0x80;                                             // 0x006d8c04: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d8c20;                           // 0x006d8c08: beqz $v0, 0x6d8c20
    v0 = t0 & 0xf;                                              // 0x006d8c0c: andi $v0, $t0, 0xf
    v0 = v0 << 3;                                               // 0x006d8c10: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x006d8c14: addu $v0, $v0, $s0
    goto label_0x6d8c24;                                        // 0x006d8c18: b 0x6d8c24
    s3 = *(int64_t*)((v0) + 0x48);                              // 0x006d8c1c: ld $s3, 0x48($v0)
label_0x6d8c20:
    s3 = t0;                                                    // 0x006d8c20: move $s3, $t0
label_0x6d8c24:
    s6 = s5 & 8;                                                // 0x006d8c24: andi $s6, $s5, 8
    if (s6 != 0) { a2 = *(int32_t*)((s0) + 0xd0); goto label_0x6d8c5c; }  // 0x006d8c28: bnezl $s6, 0x6d8c5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8c2c: lw $a2, 0xd0($s0)
    a0 = s0 + 8;                                                // 0x006d8c30: addiu $a0, $s0, 8
    func_006c1290();  // 6c1290                                 // 0x006d8c34: jal 0x6c1290
    a1 = sp;                                                    // 0x006d8c38: move $a1, $sp
    if (v0 != 0) goto label_0x6d8e48;                           // 0x006d8c3c: bnez $v0, 0x6d8e48
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006d8c40: ld $ra, 0x80($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006d8c44: lw $v0, 0($sp)
    v1 = 0x28;                                                  // 0x006d8c48: addiu $v1, $zero, 0x28
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006d8c4c: lw $a0, 0x10($s0)
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006d8c50: mult $v0, $v0, $v1
    goto label_0x6d8c74;                                        // 0x006d8c54: b 0x6d8c74
    s1 = a0 + v0;                                               // 0x006d8c58: addu $s1, $a0, $v0
label_0x6d8c5c:
    if (a2 < 0) goto label_0x6d8e44;                            // 0x006d8c5c: bltz $a2, 0x6d8e44
    v0 = 2;                                                     // 0x006d8c60: addiu $v0, $zero, 2
    v0 = 0x28;                                                  // 0x006d8c64: addiu $v0, $zero, 0x28
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006d8c68: lw $v1, 0x10($s0)
    v0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x006d8c6c: mult $v0, $a2, $v0
    s1 = v1 + v0;                                               // 0x006d8c70: addu $s1, $v1, $v0
label_0x6d8c74:
    v0 = ((unsigned)s5 < (unsigned)0xa) ? 1 : 0;                // 0x006d8c74: sltiu $v0, $s5, 0xa
    if (v0 == 0) goto label_0x6d8dec;                           // 0x006d8c78: beqz $v0, 0x6d8dec
    v0 = 0x75 << 16;                                            // 0x006d8c7c: lui $v0, 0x75
    v1 = s5 << 2;                                               // 0x006d8c80: sll $v1, $s5, 2
    v0 = 0x0074d370;  // v0 + -0x2c90                           // 0x006d8c84: addiu $v0, $v0, -0x2c90
    v1 = v1 + v0;                                               // 0x006d8c88: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d8c8c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006d8c90: jr $a0
    /* nop */                                                   // 0x006d8c94: nop 
label_0x6d8c98:
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006d8c98: lw $v0, 0xc8($s0)
    if (v0 == 0) goto label_0x6d8cd4;                           // 0x006d8c9c: beqz $v0, 0x6d8cd4
    *(uint32_t*)((s0) + 0xd8) = s1;                             // 0x006d8ca0: sw $s1, 0xd8($s0)
    a1 = *(int32_t*)((s0) + 0xcc);                              // 0x006d8ca4: lw $a1, 0xcc($s0)
    a3 = s2;                                                    // 0x006d8ca8: move $a3, $s2
    t0 = s4;                                                    // 0x006d8cac: move $t0, $s4
    t1 = s3;                                                    // 0x006d8cb0: move $t1, $s3
    a0 = s0;                                                    // 0x006d8cb4: move $a0, $s0
    /* call function at address in v0 */                        // 0x006d8cb8: jalr $v0
    a2 = s0 + 0x48;                                             // 0x006d8cbc: addiu $a2, $s0, 0x48
    goto label_0x6d8df4;                                        // 0x006d8cc0: b 0x6d8df4
    /* nop */                                                   // 0x006d8cc4: nop 
label_0x6d8cc8:
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006d8cc8: lw $v0, 0xc8($s0)
    if (v0 != 0) goto label_0x6d8cdc;                           // 0x006d8ccc: bnez $v0, 0x6d8cdc
    *(uint32_t*)((s0) + 0xd8) = s1;                             // 0x006d8cd0: sw $s1, 0xd8($s0)
label_0x6d8cd4:
    goto label_0x6d8e44;                                        // 0x006d8cd4: b 0x6d8e44
    v0 = 4;                                                     // 0x006d8cd8: addiu $v0, $zero, 4
label_0x6d8cdc:
    a1 = *(int32_t*)((s0) + 0xcc);                              // 0x006d8cdc: lw $a1, 0xcc($s0)
    t0 = s2;                                                    // 0x006d8ce0: move $t0, $s2
    t1 = s4;                                                    // 0x006d8ce4: move $t1, $s4
    a0 = s0;                                                    // 0x006d8ce8: move $a0, $s0
    a2 = s0 + 0x48;                                             // 0x006d8cec: addiu $a2, $s0, 0x48
    /* call function at address in v0 */                        // 0x006d8cf0: jalr $v0
    a3 = 2;                                                     // 0x006d8cf4: addiu $a3, $zero, 2
    v1 = *(int64_t*)(s1);                                       // 0x006d8cf8: ld $v1, 0($s1)
    if (v1 == 0) goto label_0x6d8df4;                           // 0x006d8cfc: beqz $v1, 0x6d8df4
    /* nop */                                                   // 0x006d8d00: nop 
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006d8d04: lw $v1, 8($s1)
    v0 = *(uint8_t*)(v1);                                       // 0x006d8d08: lbu $v0, 0($v1)
    v0 = v0 & 0x80;                                             // 0x006d8d0c: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6d8df4;                           // 0x006d8d10: beqz $v0, 0x6d8df4
    a0 = s1;                                                    // 0x006d8d14: move $a0, $s1
    func_006c1748();  // 6c1748                                 // 0x006d8d18: jal 0x6c1748
    a1 = 0;                                                     // 0x006d8d1c: move $a1, $zero
    goto label_0x6d8df4;                                        // 0x006d8d20: b 0x6d8df4
    /* nop */                                                   // 0x006d8d24: nop 
label_0x6d8d28:
    a1 = (int64_t)s2 << 0x20;                                   // 0x006d8d28: dsll32 $a1, $s2, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8d2c: dsra32 $a1, $a1, 0
    a2 = (int64_t)s4 << 0x20;                                   // 0x006d8d30: dsll32 $a2, $s4, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8d34: dsra32 $a2, $a2, 0
    t1 = (int64_t)s3 << 0x20;                                   // 0x006d8d38: dsll32 $t1, $s3, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006d8d3c: dsra32 $t1, $t1, 0
    a0 = s1;                                                    // 0x006d8d40: move $a0, $s1
    a3 = 0;                                                     // 0x006d8d44: move $a3, $zero
    t0 = 0;                                                     // 0x006d8d48: move $t0, $zero
    func_006c16a0();  // 6c16a0                                 // 0x006d8d4c: jal 0x6c16a0
    t2 = 0;                                                     // 0x006d8d50: move $t2, $zero
    goto label_0x6d8df4;                                        // 0x006d8d54: b 0x6d8df4
    /* nop */                                                   // 0x006d8d58: nop 
label_0x6d8d5c:
    a1 = s2;                                                    // 0x006d8d5c: move $a1, $s2
    a0 = s1;                                                    // 0x006d8d60: move $a0, $s1
    func_006c1d90();  // 6c1d90                                 // 0x006d8d64: jal 0x6c1d90
    a2 = 0;                                                     // 0x006d8d68: move $a2, $zero
    goto label_0x6d8df4;                                        // 0x006d8d6c: b 0x6d8df4
    /* nop */                                                   // 0x006d8d70: nop 
label_0x6d8d74:
    if (s2 == 0) goto label_0x6d8d84;                           // 0x006d8d74: beqz $s2, 0x6d8d84
    v0 = 0x75 << 16;                                            // 0x006d8d78: lui $v0, 0x75
    goto label_0x6d8d8c;                                        // 0x006d8d7c: b 0x6d8d8c
    a3 = 0x0074d360;  // v0 + -0x2ca0                           // 0x006d8d80: addiu $a3, $v0, -0x2ca0
label_0x6d8d84:
    v0 = 0x75 << 16;                                            // 0x006d8d84: lui $v0, 0x75
    a3 = 0x0074d368;  // v0 + -0x2c98                           // 0x006d8d88: addiu $a3, $v0, -0x2c98
label_0x6d8d8c:
    a0 = s1;                                                    // 0x006d8d8c: move $a0, $s1
    a1 = 0;                                                     // 0x006d8d90: move $a1, $zero
    a2 = 1;                                                     // 0x006d8d94: addiu $a2, $zero, 1
    t0 = 1;                                                     // 0x006d8d98: addiu $t0, $zero, 1
    t1 = 0;                                                     // 0x006d8d9c: move $t1, $zero
    func_006c16a0();  // 6c16a0                                 // 0x006d8da0: jal 0x6c16a0
    t2 = 0;                                                     // 0x006d8da4: move $t2, $zero
    goto label_0x6d8e44;                                        // 0x006d8da8: b 0x6d8e44
    v0 = 0;                                                     // 0x006d8dac: move $v0, $zero
label_0x6d8db0:
    v0 = s4 & 0xc0;                                             // 0x006d8db0: andi $v0, $s4, 0xc0
    v1 = s3 & 0x2f;                                             // 0x006d8db4: andi $v1, $s3, 0x2f
    v0 = v0 | v1;                                               // 0x006d8db8: or $v0, $v0, $v1
    a0 = (int64_t)s2 << 0x20;                                   // 0x006d8dbc: dsll32 $a0, $s2, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006d8dc0: dsra32 $a0, $a0, 0
    v0 = v0 & 0xff;                                             // 0x006d8dc4: andi $v0, $v0, 0xff
    *(uint32_t*)((s1) + 0x10) = a0;                             // 0x006d8dc8: sw $a0, 0x10($s1)
    goto label_0x6d8e40;                                        // 0x006d8dcc: b 0x6d8e40
    *(uint8_t*)((s1) + 0x14) = v0;                              // 0x006d8dd0: sb $v0, 0x14($s1)
label_0x6d8dd4:
    a1 = (int64_t)s2 << 0x20;                                   // 0x006d8dd4: dsll32 $a1, $s2, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8dd8: dsra32 $a1, $a1, 0
    func_006c1748();  // 6c1748                                 // 0x006d8ddc: jal 0x6c1748
    a0 = s1;                                                    // 0x006d8de0: move $a0, $s1
    goto label_0x6d8e44;                                        // 0x006d8de4: b 0x6d8e44
    v0 = 0;                                                     // 0x006d8de8: move $v0, $zero
label_0x6d8dec:
    goto label_0x6d8e44;                                        // 0x006d8dec: b 0x6d8e44
    v0 = 3;                                                     // 0x006d8df0: addiu $v0, $zero, 3
label_0x6d8df4:
    if (s6 != 0) goto label_0x6d8e44;                           // 0x006d8df4: bnez $s6, 0x6d8e44
    v0 = 0;                                                     // 0x006d8df8: move $v0, $zero
    v1 = *(int32_t*)((s0) + 0xd0);                              // 0x006d8dfc: lw $v1, 0xd0($s0)
    if (v1 < 0) goto label_0x6d8e34;                            // 0x006d8e00: bltz $v1, 0x6d8e34
    v0 = 0x28;                                                  // 0x006d8e04: addiu $v0, $zero, 0x28
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006d8e08: lw $a0, 0x10($s0)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006d8e0c: mult $v0, $v1, $v0
    v1 = *(int32_t*)((s0) + 0xd4);                              // 0x006d8e10: lw $v1, 0xd4($s0)
    if (v1 == 0) goto label_0x6d8e2c;                           // 0x006d8e14: beqz $v1, 0x6d8e2c
    a0 = a0 + v0;                                               // 0x006d8e18: addu $a0, $a0, $v0
    func_006c1340();  // 6c1340                                 // 0x006d8e1c: jal 0x6c1340
    a1 = s1;                                                    // 0x006d8e20: move $a1, $s1
    goto label_0x6d8e38;                                        // 0x006d8e24: b 0x6d8e38
    v0 = *(int32_t*)(sp);                                       // 0x006d8e28: lw $v0, 0($sp)
label_0x6d8e2c:
    func_006c1318();  // 6c1318                                 // 0x006d8e2c: jal 0x6c1318
    a1 = s1;                                                    // 0x006d8e30: move $a1, $s1
label_0x6d8e34:
    v0 = *(int32_t*)(sp);                                       // 0x006d8e34: lw $v0, 0($sp)
label_0x6d8e38:
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006d8e38: sw $zero, 0xd4($s0)
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006d8e3c: sw $v0, 0xd0($s0)
label_0x6d8e40:
    v0 = 0;                                                     // 0x006d8e40: move $v0, $zero
label_0x6d8e44:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006d8e44: ld $ra, 0x80($sp)
label_0x6d8e48:
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006d8e48: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d8e4c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d8e50: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d8e54: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d8e58: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d8e5c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d8e60: ld $s0, 0x10($sp)
    return;                                                     // 0x006d8e64: jr $ra
    sp = sp + 0x90;                                             // 0x006d8e68: addiu $sp, $sp, 0x90
}