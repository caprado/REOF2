void func_00564ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00564ca0: addiu $sp, $sp, -0xb0
    at = 0x49 << 16;                                            // 0x00564ca4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00564ca8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00564cac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00564cb0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00564cb4: sq $s0, 0($sp)
    v1 = g_00491370;  // Global at 0x00491370                   // 0x00564cb8: lb $v1, 0x1370($at)
    if (v1 != 0) goto label_0x564e70;                           // 0x00564cbc: bnez $v1, 0x564e70
    a1 = 0x31 << 16;                                            // 0x00564cc0: lui $a1, 0x31
    a0 = sp + 0x40;                                             // 0x00564cc4: addiu $a0, $sp, 0x40
    a1 = 0x003132e8;  // a1 + 0x32e8                            // 0x00564cc8: addiu $a1, $a1, 0x32e8
    func_00107ab8();  // 107ab8                                 // 0x00564ccc: jal 0x107ab8
    a2 = 0x68;                                                  // 0x00564cd0: addiu $a2, $zero, 0x68
    s2 = g_0024af70;  // Global at 0x0024af70 (gp-0x6180)       // 0x00564cd4: lw $s2, -0x6180($gp)
    v0 = 0x3f80 << 16;                                          // 0x00564cd8: lui $v0, 0x3f80
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x00564cdc: sw $v0, 0x4c($sp)
    s1 = sp + 0x74;                                             // 0x00564ce0: addiu $s1, $sp, 0x74
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00564ce4: sw $v0, 0x48($sp)
    s0 = sp + 0x40;                                             // 0x00564ce8: addiu $s0, $sp, 0x40
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x00564cec: sw $v0, 0x44($sp)
    *(uint32_t*)((sp) + 0x6c) = v0;                             // 0x00564cf0: sw $v0, 0x6c($sp)
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x00564cf4: sw $v0, 0x68($sp)
    goto label_0x564e60;                                        // 0x00564cf8: b 0x564e60
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x00564cfc: sw $v0, 0x64($sp)
label_0x564d00:
    v0 = *(int8_t*)(s2);                                        // 0x00564d00: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x564e5c;                           // 0x00564d04: beqz $v0, 0x564e5c
    /* nop */                                                   // 0x00564d08: nop 
    v0 = *(int8_t*)((s2) + 1);                                  // 0x00564d0c: lb $v0, 1($s2)
    if (v0 == 0) goto label_0x564e5c;                           // 0x00564d10: beqz $v0, 0x564e5c
    a0 = s2;                                                    // 0x00564d14: move $a0, $s2
    func_00567020();  // 567020                                 // 0x00564d18: jal 0x567020
    a1 = 0x400 << 16;                                           // 0x00564d1c: lui $a1, 0x400
    if (v0 == 0) goto label_0x564d40;                           // 0x00564d20: beqz $v0, 0x564d40
    a0 = 0x56 << 16;                                            // 0x00564d24: lui $a0, 0x56
    a1 = s2;                                                    // 0x00564d28: move $a1, $s2
    a0 = 0x00564e90;  // a0 + 0x4e90                            // 0x00564d2c: addiu $a0, $a0, 0x4e90
    func_001b2110();  // 1b2110                                 // 0x00564d30: jal 0x1b2110
    a2 = s2 + 0x200;                                            // 0x00564d34: addiu $a2, $s2, 0x200
    goto label_0x564e60;                                        // 0x00564d38: b 0x564e60
    s2 = *(int32_t*)((s2) + 0x1c);                              // 0x00564d3c: lw $s2, 0x1c($s2)
label_0x564d40:
    v1 = *(int32_t*)((s2) + 0x23c);                             // 0x00564d40: lw $v1, 0x23c($s2)
    v0 = 2 << 16;                                               // 0x00564d44: lui $v0, 2
    v0 = v1 & v0;                                               // 0x00564d48: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x564dfc;                           // 0x00564d4c: beqz $v0, 0x564dfc
    v0 = v1 & 0x1000;                                           // 0x00564d50: andi $v0, $v1, 0x1000
    a0 = *(uint8_t*)((s2) + 0x240);                             // 0x00564d54: lbu $a0, 0x240($s2)
    v0 = 0x39 << 16;                                            // 0x00564d58: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00564d5c: addiu $v0, $v0, 0x7b40
    v1 = a0 << 4;                                               // 0x00564d60: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00564d64: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00564d68: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00564d6c: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0x28);                              // 0x00564d70: lh $v0, 0x28($v0)
    v0 = v0 + -1;                                               // 0x00564d74: addiu $v0, $v0, -1
    a0 = (int64_t)v0 << 0x30;                                   // 0x00564d78: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00564d7c: dsra32 $a0, $a0, 0x10
    if (a0 < 0) goto label_0x564e5c;                            // 0x00564d80: bltz $a0, 0x564e5c
    at = (a0 < 4) ? 1 : 0;                                      // 0x00564d84: slti $at, $a0, 4
    if (at == 0) goto label_0x564da8;                           // 0x00564d88: beqz $at, 0x564da8
    v1 = a0 << 4;                                               // 0x00564d8c: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x00564d90: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x00564d94: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00564d98: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00564d9c: sll $v1, $v1, 8
    goto label_0x564db0;                                        // 0x00564da0: b 0x564db0
    v0 = v0 + v1;                                               // 0x00564da4: addu $v0, $v0, $v1
label_0x564da8:
    func_00662190();  // 662190                                 // 0x00564da8: jal 0x662190
    a0 = a0 + -4;                                               // 0x00564dac: addiu $a0, $a0, -4
label_0x564db0:
    if (v0 == 0) goto label_0x564e5c;                           // 0x00564db0: beqz $v0, 0x564e5c
    /* nop */                                                   // 0x00564db4: nop 
    v1 = *(int8_t*)(v0);                                        // 0x00564db8: lb $v1, 0($v0)
    if (v1 == 0) goto label_0x564e5c;                           // 0x00564dbc: beqz $v1, 0x564e5c
    /* nop */                                                   // 0x00564dc0: nop 
    v1 = *(uint8_t*)((v0) + 0x198);                             // 0x00564dc4: lbu $v1, 0x198($v0)
    if (v1 == 0) goto label_0x564e5c;                           // 0x00564dc8: beqz $v1, 0x564e5c
    /* nop */                                                   // 0x00564dcc: nop 
    a1 = *(int32_t*)((v0) + 0xcf0);                             // 0x00564dd0: lw $a1, 0xcf0($v0)
    func_001aefd0();  // 1aefd0                                 // 0x00564dd4: jal 0x1aefd0
    a0 = 0x67;                                                  // 0x00564dd8: addiu $a0, $zero, 0x67
    v0 = *(int32_t*)((s2) + 0x18);                              // 0x00564ddc: lw $v0, 0x18($s2)
    /* call function at address in v0 */                        // 0x00564de0: jalr $v0
    a0 = s2;                                                    // 0x00564de4: move $a0, $s2
    a0 = 0x67;                                                  // 0x00564de8: addiu $a0, $zero, 0x67
    func_001aefd0();  // 1aefd0                                 // 0x00564dec: jal 0x1aefd0
    a1 = -1;                                                    // 0x00564df0: addiu $a1, $zero, -1
    goto label_0x564e5c;                                        // 0x00564df4: b 0x564e5c
    /* nop */                                                   // 0x00564df8: nop 
label_0x564dfc:
    if (v0 == 0) goto label_0x564e38;                           // 0x00564dfc: beqz $v0, 0x564e38
    /* nop */                                                   // 0x00564e00: nop 
    a1 = *(int16_t*)((s2) + 0xe);                               // 0x00564e04: lh $a1, 0xe($s2)
    v0 = 0x71 << 16;                                            // 0x00564e08: lui $v0, 0x71
    v0 = 0x00717d00;  // v0 + 0x7d00                            // 0x00564e0c: addiu $v0, $v0, 0x7d00
    a0 = s1;                                                    // 0x00564e10: move $a0, $s1
    a2 = 0xc;                                                   // 0x00564e14: addiu $a2, $zero, 0xc
    v1 = a1 << 1;                                               // 0x00564e18: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00564e1c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00564e20: sll $v1, $v1, 2
    func_00107ab8();  // 107ab8                                 // 0x00564e24: jal 0x107ab8
    a1 = v0 + v1;                                               // 0x00564e28: addu $a1, $v0, $v1
    a0 = 0x5a;                                                  // 0x00564e2c: addiu $a0, $zero, 0x5a
    func_001aefd0();  // 1aefd0                                 // 0x00564e30: jal 0x1aefd0
    a1 = s0;                                                    // 0x00564e34: move $a1, $s0
label_0x564e38:
    v0 = *(int32_t*)((s2) + 0x18);                              // 0x00564e38: lw $v0, 0x18($s2)
    /* call function at address in v0 */                        // 0x00564e3c: jalr $v0
    a0 = s2;                                                    // 0x00564e40: move $a0, $s2
    v0 = *(int32_t*)((s2) + 0x23c);                             // 0x00564e44: lw $v0, 0x23c($s2)
    v0 = v0 & 0x1000;                                           // 0x00564e48: andi $v0, $v0, 0x1000
    if (v0 == 0) goto label_0x564e5c;                           // 0x00564e4c: beqz $v0, 0x564e5c
    /* nop */                                                   // 0x00564e50: nop 
    func_0068f0a0();  // 68f0a0                                 // 0x00564e54: jal 0x68f0a0
    /* nop */                                                   // 0x00564e58: nop 
label_0x564e5c:
    s2 = *(int32_t*)((s2) + 0x1c);                              // 0x00564e5c: lw $s2, 0x1c($s2)
label_0x564e60:
    if (s2 != 0) goto label_0x564d00;                           // 0x00564e60: bnez $s2, 0x564d00
    /* nop */                                                   // 0x00564e64: nop 
    func_0068f0a0();  // 68f0a0                                 // 0x00564e68: jal 0x68f0a0
    /* nop */                                                   // 0x00564e6c: nop 
label_0x564e70:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00564e70: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00564e74: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00564e78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00564e7c: lq $s0, 0($sp)
    return;                                                     // 0x00564e80: jr $ra
    sp = sp + 0xb0;                                             // 0x00564e84: addiu $sp, $sp, 0xb0
}