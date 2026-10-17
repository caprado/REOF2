void func_00592d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00592d00: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x00592d04: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00592d08: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00592d0c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00592d10: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x00592d14: lbu $a1, 0xfd4($a0)
    s0 = *(uint8_t*)((a0) + 9);                                 // 0x00592d18: lbu $s0, 9($a0)
    if (a1 == v1) goto label_0x592e7c;                          // 0x00592d1c: beq $a1, $v1, 0x592e7c
    s1 = a0;                                                    // 0x00592d20: move $s1, $a0
    v1 = 3;                                                     // 0x00592d24: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x592e44;                          // 0x00592d28: beq $a1, $v1, 0x592e44
    v1 = 2;                                                     // 0x00592d2c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x592e00;                          // 0x00592d30: beq $a1, $v1, 0x592e00
    /* nop */                                                   // 0x00592d34: nop 
    v1 = 1;                                                     // 0x00592d38: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x592d5c;                          // 0x00592d3c: beq $a1, $v1, 0x592d5c
    /* nop */                                                   // 0x00592d40: nop 
    if (a1 == 0) goto label_0x592d54;                           // 0x00592d44: beqz $a1, 0x592d54
    /* nop */                                                   // 0x00592d48: nop 
    goto label_0x592eb4;                                        // 0x00592d4c: b 0x592eb4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00592d50: ld $ra, 0x20($sp)
label_0x592d54:
    v0 = a1 + 1;                                                // 0x00592d54: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0xfd4) = v0;                             // 0x00592d58: sb $v0, 0xfd4($s1)
label_0x592d5c:
    v1 = *(uint8_t*)((s1) + 0xfd4);                             // 0x00592d5c: lbu $v1, 0xfd4($s1)
    v0 = 1;                                                     // 0x00592d60: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00592d64: move $a0, $s1
    a1 = s1 + 0xffc;                                            // 0x00592d68: addiu $a1, $s1, 0xffc
    a2 = 0x600;                                                 // 0x00592d6c: addiu $a2, $zero, 0x600
    v1 = v1 + 1;                                                // 0x00592d70: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00592d74: sb $v1, 0xfd4($s1)
    func_00594260();  // 594260                                 // 0x00592d78: jal 0x594260
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00592d7c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00592d80: sb $v0, 9($s1)
    v1 = 0x15;                                                  // 0x00592d84: addiu $v1, $zero, 0x15
    a1 = *(uint8_t*)((s1) + 9);                                 // 0x00592d88: lbu $a1, 9($s1)
    if (a1 == v1) goto label_0x592dd4;                          // 0x00592d8c: beq $a1, $v1, 0x592dd4
    v1 = 3;                                                     // 0x00592d90: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00592d94: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x592dcc;                          // 0x00592d98: beq $a1, $a0, 0x592dcc
    v1 = 1;                                                     // 0x00592d9c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x592dc4;                          // 0x00592da0: beq $a1, $v1, 0x592dc4
    /* nop */                                                   // 0x00592da4: nop 
    v1 = 3;                                                     // 0x00592da8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x592dbc;                          // 0x00592dac: beq $a1, $v1, 0x592dbc
    v1 = 4;                                                     // 0x00592db0: addiu $v1, $zero, 4
    goto label_0x592ddc;                                        // 0x00592db4: b 0x592ddc
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00592db8: lbu $a0, 9($s1)
label_0x592dbc:
    goto label_0x592dd8;                                        // 0x00592dbc: b 0x592dd8
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00592dc0: sb $v1, 0xfd4($s1)
label_0x592dc4:
    goto label_0x592dd8;                                        // 0x00592dc4: b 0x592dd8
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00592dc8: sb $a0, 0xfd4($s1)
label_0x592dcc:
    goto label_0x592dd8;                                        // 0x00592dcc: b 0x592dd8
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00592dd0: sb $a0, 0xfd4($s1)
label_0x592dd4:
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00592dd4: sb $v1, 0xfd4($s1)
label_0x592dd8:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00592dd8: lbu $a0, 9($s1)
label_0x592ddc:
    v1 = s0 & 0xff;                                             // 0x00592ddc: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x592eb0;                          // 0x00592de0: beq $a0, $v1, 0x592eb0
    /* nop */                                                   // 0x00592de4: nop 
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00592de8: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00592dec: move $a0, $s1
    func_00640870();  // 640870                                 // 0x00592df0: jal 0x640870
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00592df4: sb $zero, 0xa($s1)
    goto label_0x592eb0;                                        // 0x00592df8: b 0x592eb0
    /* nop */                                                   // 0x00592dfc: nop 
label_0x592e00:
    func_00640870();  // 640870                                 // 0x00592e00: jal 0x640870
    /* nop */                                                   // 0x00592e04: nop 
    v0 = 1;                                                     // 0x00592e08: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00592e0c: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00592e10: sb $v0, 8($s1)
    a1 = s1 + 0xffc;                                            // 0x00592e14: addiu $a1, $s1, 0xffc
    func_00594260();  // 594260                                 // 0x00592e18: jal 0x594260
    a2 = 0x600;                                                 // 0x00592e1c: addiu $a2, $zero, 0x600
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00592e20: sb $v0, 9($s1)
    v1 = 3;                                                     // 0x00592e24: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00592e28: lbu $a0, 9($s1)
    if (a0 != v1) goto label_0x592eb0;                          // 0x00592e2c: bne $a0, $v1, 0x592eb0
    v1 = 4;                                                     // 0x00592e30: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00592e34: sb $v1, 0xfd4($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00592e38: sb $zero, 0xb($s1)
    goto label_0x592eb0;                                        // 0x00592e3c: b 0x592eb0
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00592e40: sb $zero, 0xa($s1)
label_0x592e44:
    func_00640870();  // 640870                                 // 0x00592e44: jal 0x640870
    /* nop */                                                   // 0x00592e48: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00592e4c: lbu $a0, 9($s1)
    v1 = 0x15;                                                  // 0x00592e50: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x592eb0;                          // 0x00592e54: beq $a0, $v1, 0x592eb0
    v1 = 4;                                                     // 0x00592e58: addiu $v1, $zero, 4
    a0 = 1;                                                     // 0x00592e5c: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00592e60: sb $v1, 0xfd4($s1)
    v1 = 3;                                                     // 0x00592e64: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00592e68: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00592e6c: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00592e70: sb $zero, 0xb($s1)
    goto label_0x592eb0;                                        // 0x00592e74: b 0x592eb0
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00592e78: sb $zero, 0xa($s1)
label_0x592e7c:
    func_00639b40();  // 639b40                                 // 0x00592e7c: jal 0x639b40
    a1 = s1 + 0xffc;                                            // 0x00592e80: addiu $a1, $s1, 0xffc
    v0 = 0x41a0 << 16;                                          // 0x00592e84: lui $v0, 0x41a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00592e88: mtc1 $v0, $f1
    /* nop */                                                   // 0x00592e8c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00592e90: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x592ea0;                         // 0x00592e94: bc1f 0x592ea0
    a0 = s1;                                                    // 0x00592e98: move $a0, $s1
    *(uint8_t*)((s1) + 0xfe8) = 0;                              // 0x00592e9c: sb $zero, 0xfe8($s1)
label_0x592ea0:
    func_00592b10();  // 592b10                                 // 0x00592ea0: jal 0x592b10
    a1 = 0;                                                     // 0x00592ea4: move $a1, $zero
    func_00640870();  // 640870                                 // 0x00592ea8: jal 0x640870
    a0 = s1;                                                    // 0x00592eac: move $a0, $s1
label_0x592eb0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00592eb0: ld $ra, 0x20($sp)
label_0x592eb4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00592eb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00592eb8: lq $s0, 0($sp)
    return;                                                     // 0x00592ebc: jr $ra
    sp = sp + 0x30;                                             // 0x00592ec0: addiu $sp, $sp, 0x30
}