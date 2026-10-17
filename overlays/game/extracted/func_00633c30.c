void func_00633c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00633c30: addiu $sp, $sp, -0x60
    at = 0x31 << 16;                                            // 0x00633c34: lui $at, 0x31
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00633c38: sd $ra, 0x50($sp)
    a1 = 0xa;                                                   // 0x00633c3c: addiu $a1, $zero, 0xa
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00633c40: sq $s4, 0x40($sp)
    v1 = 0x1e;                                                  // 0x00633c44: addiu $v1, $zero, 0x1e
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00633c48: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00633c4c: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00633c50: sq $s2, 0x20($sp)
    a0 = 0x14;                                                  // 0x00633c54: addiu $a0, $zero, 0x14
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00633c58: sq $s1, 0x10($sp)
    v0 = 0x3c;                                                  // 0x00633c5c: addiu $v0, $zero, 0x3c
    *(vec128_t*)(sp) = s0;                                      // 0x00633c60: sq $s0, 0($sp)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00633c64: lbu $a2, 0x37ac($at)
    if (a2 == 0) a1 = a0;                                       // 0x00633c68: movz $a1, $a0, $a2
    if (a2 == 0) v1 = v0;                                       // 0x00633c6c: movz $v1, $v0, $a2
    s3 = a1 & 0xffff;                                           // 0x00633c70: andi $s3, $a1, 0xffff
    if (a2 == 0) goto label_0x633cb8;                           // 0x00633c74: beqz $a2, 0x633cb8
    s2 = v1 & 0xffff;                                           // 0x00633c78: andi $s2, $v1, 0xffff
    func_001ae5c0();  // 1ae5c0                                 // 0x00633c7c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00633c80: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x00633c84: andi $a0, $v0, 0xffff
    v1 = 0x19c8;                                                // 0x00633c88: addiu $v1, $zero, 0x19c8
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00633c8c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00633c90: nop 
    /* nop */                                                   // 0x00633c94: nop 
    v1 = hi;                                                    // 0x00633c98: mfhi $v1
    v1 = v1 + 0x960;                                            // 0x00633c9c: addiu $v1, $v1, 0x960
    if (v1 >= 0) goto label_0x633cdc;                           // 0x00633ca0: bgez $v1, 0x633cdc
    a0 = v1 >> 1;                                               // 0x00633ca4: sra $a0, $v1, 1
    v1 = v1 + 1;                                                // 0x00633ca8: addiu $v1, $v1, 1
    a0 = v1 >> 1;                                               // 0x00633cac: sra $a0, $v1, 1
    goto label_0x633cdc;                                        // 0x00633cb0: b 0x633cdc
    /* nop */                                                   // 0x00633cb4: nop 
label_0x633cb8:
    func_001ae5c0();  // 1ae5c0                                 // 0x00633cb8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00633cbc: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x00633cc0: andi $a0, $v0, 0xffff
    v1 = 0x19c8;                                                // 0x00633cc4: addiu $v1, $zero, 0x19c8
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00633cc8: div $zero, $a0, $v1
    /* nop */                                                   // 0x00633ccc: nop 
    /* nop */                                                   // 0x00633cd0: nop 
    v1 = hi;                                                    // 0x00633cd4: mfhi $v1
    a0 = v1 + 0x960;                                            // 0x00633cd8: addiu $a0, $v1, 0x960
label_0x633cdc:
    at = 0x31 << 16;                                            // 0x00633cdc: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00633ce0: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x633d24;                           // 0x00633ce4: beqz $v1, 0x633d24
    s1 = a0 & 0xffff;                                           // 0x00633ce8: andi $s1, $a0, 0xffff
    at = 0x31 << 16;                                            // 0x00633cec: lui $at, 0x31
    v1 = 0xf;                                                   // 0x00633cf0: addiu $v1, $zero, 0xf
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x00633cf4: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x633d0c;                          // 0x00633cf8: bne $a0, $v1, 0x633d0c
    a0 = 0xc;                                                   // 0x00633cfc: addiu $a0, $zero, 0xc
    goto label_0x633d0c;                                        // 0x00633d00: b 0x633d0c
    a0 = 6;                                                     // 0x00633d04: addiu $a0, $zero, 6
    a0 = 0xc;                                                   // 0x00633d08: addiu $a0, $zero, 0xc
label_0x633d0c:
    if (a0 >= 0) goto label_0x633d44;                           // 0x00633d0c: bgez $a0, 0x633d44
    v1 = a0 >> 1;                                               // 0x00633d10: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x00633d14: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00633d18: sra $v1, $v1, 1
    goto label_0x633d48;                                        // 0x00633d1c: b 0x633d48
    s0 = v1 & 0xffff;                                           // 0x00633d20: andi $s0, $v1, 0xffff
label_0x633d24:
    at = 0x31 << 16;                                            // 0x00633d24: lui $at, 0x31
    v1 = 0xf;                                                   // 0x00633d28: addiu $v1, $zero, 0xf
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x00633d2c: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x633d44;                          // 0x00633d30: bne $a0, $v1, 0x633d44
    v1 = 0xc;                                                   // 0x00633d34: addiu $v1, $zero, 0xc
    goto label_0x633d44;                                        // 0x00633d38: b 0x633d44
    v1 = 6;                                                     // 0x00633d3c: addiu $v1, $zero, 6
    v1 = 0xc;                                                   // 0x00633d40: addiu $v1, $zero, 0xc
label_0x633d44:
    s0 = v1 & 0xffff;                                           // 0x00633d44: andi $s0, $v1, 0xffff
label_0x633d48:
    at = 0x49 << 16;                                            // 0x00633d48: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00633d4c: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x6340b8;                           // 0x00633d50: bnez $v1, 0x6340b8
    /* nop */                                                   // 0x00633d54: nop 
    a1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00633d58: lw $a1, 0xbb8($s4)
    v1 = a1 & 8;                                                // 0x00633d5c: andi $v1, $a1, 8
    if (v1 == 0) goto label_0x633d88;                           // 0x00633d60: beqz $v1, 0x633d88
    /* nop */                                                   // 0x00633d64: nop 
    v1 = *(int16_t*)((s4) + 0x540);                             // 0x00633d68: lh $v1, 0x540($s4)
    if (v1 == 0) goto label_0x633d88;                           // 0x00633d6c: beqz $v1, 0x633d88
    /* nop */                                                   // 0x00633d70: nop 
    v0 = -9;                                                    // 0x00633d74: addiu $v0, $zero, -9
    a0 = s4;                                                    // 0x00633d78: move $a0, $s4
    v0 = a1 & v0;                                               // 0x00633d7c: and $v0, $a1, $v0
    func_006332c0();  // 6332c0                                 // 0x00633d80: jal 0x6332c0
    *(uint32_t*)((s4) + 0xbb8) = v0;                            // 0x00633d84: sw $v0, 0xbb8($s4)
label_0x633d88:
    a1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00633d88: lw $a1, 0xbb8($s4)
    a0 = -5;                                                    // 0x00633d8c: addiu $a0, $zero, -5
    v1 = 0x1000 << 16;                                          // 0x00633d90: lui $v1, 0x1000
    a0 = a1 & a0;                                               // 0x00633d94: and $a0, $a1, $a0
    *(uint32_t*)((s4) + 0xbb8) = a0;                            // 0x00633d98: sw $a0, 0xbb8($s4)
    a0 = *(int32_t*)((s4) + 0xbb8);                             // 0x00633d9c: lw $a0, 0xbb8($s4)
    v1 = a0 & v1;                                               // 0x00633da0: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6340b8;                           // 0x00633da4: bnez $v1, 0x6340b8
    /* nop */                                                   // 0x00633da8: nop 
    at = 0x31 << 16;                                            // 0x00633dac: lui $at, 0x31
    v1 = 0xa;                                                   // 0x00633db0: addiu $v1, $zero, 0xa
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x00633db4: lhu $a0, 0x37ba($at)
    if (a0 == v1) goto label_0x633e34;                          // 0x00633db8: beq $a0, $v1, 0x633e34
    /* nop */                                                   // 0x00633dbc: nop 
    v1 = 0xf;                                                   // 0x00633dc0: addiu $v1, $zero, 0xf
    if (a0 == v1) goto label_0x633dd4;                          // 0x00633dc4: beq $a0, $v1, 0x633dd4
    /* nop */                                                   // 0x00633dc8: nop 
    goto label_0x633e70;                                        // 0x00633dcc: b 0x633e70
    v1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00633dd0: lw $v1, 0xbb8($s4)
label_0x633dd4:
    a0 = *(uint16_t*)((s4) + 0x1e2);                            // 0x00633dd4: lhu $a0, 0x1e2($s4)
    v1 = 0x49 << 16;                                            // 0x00633dd8: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x00633ddc: addiu $v1, $v1, -0x190
    a1 = 1;                                                     // 0x00633de0: addiu $a1, $zero, 1
    a0 = a0 + 0x60;                                             // 0x00633de4: addiu $a0, $a0, 0x60
    a2 = a0 & 0x1f;                                             // 0x00633de8: andi $a2, $a0, 0x1f
    a0 = a0 >> 5;                                               // 0x00633dec: sra $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x00633df0: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x00633df4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00633df8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00633dfc: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x00633e00: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x633e6c;                           // 0x00633e04: beqz $v1, 0x633e6c
    /* nop */                                                   // 0x00633e08: nop 
    a0 = *(int32_t*)((s4) + 0xbbc);                             // 0x00633e0c: lw $a0, 0xbbc($s4)
    v1 = 1 << 16;                                               // 0x00633e10: lui $v1, 1
    v1 = a0 & v1;                                               // 0x00633e14: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x633e6c;                           // 0x00633e18: bnez $v1, 0x633e6c
    /* nop */                                                   // 0x00633e1c: nop 
    a0 = s4;                                                    // 0x00633e20: move $a0, $s4
    func_00634220();  // 634220                                 // 0x00633e24: jal 0x634220
    a1 = 4;                                                     // 0x00633e28: addiu $a1, $zero, 4
    goto label_0x633e6c;                                        // 0x00633e2c: b 0x633e6c
    /* nop */                                                   // 0x00633e30: nop 
label_0x633e34:
    a1 = *(uint16_t*)((s4) + 0x1e2);                            // 0x00633e34: lhu $a1, 0x1e2($s4)
    v1 = 0x1f;                                                  // 0x00633e38: addiu $v1, $zero, 0x1f
    if (a1 != v1) goto label_0x633e6c;                          // 0x00633e3c: bne $a1, $v1, 0x633e6c
    /* nop */                                                   // 0x00633e40: nop 
    a0 = 0x49 << 16;                                            // 0x00633e44: lui $a0, 0x49
    v1 = 1;                                                     // 0x00633e48: addiu $v1, $zero, 1
    a0 = 0x00490110;  // a0 + 0x110                             // 0x00633e4c: addiu $a0, $a0, 0x110
    a0 = a0 + a1;                                               // 0x00633e50: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00633e54: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x633e6c;                          // 0x00633e58: bne $a0, $v1, 0x633e6c
    /* nop */                                                   // 0x00633e5c: nop 
    a0 = s4;                                                    // 0x00633e60: move $a0, $s4
    func_00634220();  // 634220                                 // 0x00633e64: jal 0x634220
    a1 = 4;                                                     // 0x00633e68: addiu $a1, $zero, 4
label_0x633e6c:
    v1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00633e6c: lw $v1, 0xbb8($s4)
label_0x633e70:
    v1 = v1 & 4;                                                // 0x00633e70: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x633f00;                           // 0x00633e74: beqz $v1, 0x633f00
    /* nop */                                                   // 0x00633e78: nop 
    at = 0x31 << 16;                                            // 0x00633e7c: lui $at, 0x31
    a1 = 0x78;                                                  // 0x00633e80: addiu $a1, $zero, 0x78
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00633e84: lbu $a2, 0x37ac($at)
    a0 = 0xf0;                                                  // 0x00633e88: addiu $a0, $zero, 0xf0
    at = 0x49 << 16;                                            // 0x00633e8c: lui $at, 0x49
    if (a2 == 0) a1 = a0;                                       // 0x00633e90: movz $a1, $a0, $a2
    v1 = g_004912b8;  // Global at 0x004912b8                   // 0x00633e94: lw $v1, 0x12b8($at)
    lo = v1 / a1; hi = v1 % a1;                                 // 0x00633e98: div $zero, $v1, $a1
    /* nop */                                                   // 0x00633e9c: nop 
    /* nop */                                                   // 0x00633ea0: nop 
    v1 = hi;                                                    // 0x00633ea4: mfhi $v1
    if (v1 != 0) goto label_0x633ebc;                           // 0x00633ea8: bnez $v1, 0x633ebc
    /* nop */                                                   // 0x00633eac: nop 
    a0 = s4;                                                    // 0x00633eb0: move $a0, $s4
    func_006399e0();  // 6399e0                                 // 0x00633eb4: jal 0x6399e0
    a1 = 6;                                                     // 0x00633eb8: addiu $a1, $zero, 6
label_0x633ebc:
    v1 = *(int16_t*)((s4) + 0x540);                             // 0x00633ebc: lh $v1, 0x540($s4)
    at = (v1 < 2) ? 1 : 0;                                      // 0x00633ec0: slti $at, $v1, 2
    if (at != 0) goto label_0x633f00;                           // 0x00633ec4: bnez $at, 0x633f00
    /* nop */                                                   // 0x00633ec8: nop 
    at = 0x49 << 16;                                            // 0x00633ecc: lui $at, 0x49
    v1 = s0 & 0xffff;                                           // 0x00633ed0: andi $v1, $s0, 0xffff
    a0 = g_004912b8;  // Global at 0x004912b8                   // 0x00633ed4: lw $a0, 0x12b8($at)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00633ed8: div $zero, $a0, $v1
    /* nop */                                                   // 0x00633edc: nop 
    /* nop */                                                   // 0x00633ee0: nop 
    v1 = hi;                                                    // 0x00633ee4: mfhi $v1
    if (v1 != 0) goto label_0x633f00;                           // 0x00633ee8: bnez $v1, 0x633f00
    /* nop */                                                   // 0x00633eec: nop 
    a0 = s4;                                                    // 0x00633ef0: move $a0, $s4
    a1 = 1;                                                     // 0x00633ef4: addiu $a1, $zero, 1
    func_00633860();  // 633860                                 // 0x00633ef8: jal 0x633860
    a2 = 0;                                                     // 0x00633efc: move $a2, $zero
label_0x633f00:
    v1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00633f00: lw $v1, 0xbb8($s4)
    v1 = v1 & 1;                                                // 0x00633f04: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x633fb4;                           // 0x00633f08: beqz $v1, 0x633fb4
    /* nop */                                                   // 0x00633f0c: nop 
    v1 = *(int16_t*)((s4) + 0x540);                             // 0x00633f10: lh $v1, 0x540($s4)
    at = (v1 < 2) ? 1 : 0;                                      // 0x00633f14: slti $at, $v1, 2
    if (at != 0) goto label_0x633fb4;                           // 0x00633f18: bnez $at, 0x633fb4
    /* nop */                                                   // 0x00633f1c: nop 
    at = 0x49 << 16;                                            // 0x00633f20: lui $at, 0x49
    a0 = g_004912d2;  // Global at 0x004912d2                   // 0x00633f24: lbu $a0, 0x12d2($at)
    if (a0 >= 0) goto label_0x633f3c;                           // 0x00633f28: bgez $a0, 0x633f3c
    v1 = a0 & 3;                                                // 0x00633f2c: andi $v1, $a0, 3
    if (v1 == 0) goto label_0x633f3c;                           // 0x00633f30: beqz $v1, 0x633f3c
    /* nop */                                                   // 0x00633f34: nop 
    v1 = v1 + -4;                                               // 0x00633f38: addiu $v1, $v1, -4
label_0x633f3c:
    if (v1 != 0) goto label_0x633f60;                           // 0x00633f3c: bnez $v1, 0x633f60
    /* nop */                                                   // 0x00633f40: nop 
    at = 0x49 << 16;                                            // 0x00633f44: lui $at, 0x49
    v1 = g_004912d3;  // Global at 0x004912d3                   // 0x00633f48: lbu $v1, 0x12d3($at)
    if (v1 != 0) goto label_0x633f60;                           // 0x00633f4c: bnez $v1, 0x633f60
    /* nop */                                                   // 0x00633f50: nop 
    a0 = s4;                                                    // 0x00633f54: move $a0, $s4
    func_006399e0();  // 6399e0                                 // 0x00633f58: jal 0x6399e0
    a1 = 6;                                                     // 0x00633f5c: addiu $a1, $zero, 6
label_0x633f60:
    a0 = *(uint16_t*)((s4) + 0xc70);                            // 0x00633f60: lhu $a0, 0xc70($s4)
    v1 = s3 & 0xffff;                                           // 0x00633f64: andi $v1, $s3, 0xffff
    at = (v1 < a0) ? 1 : 0;                                     // 0x00633f68: slt $at, $v1, $a0
    if (at == 0) goto label_0x633f78;                           // 0x00633f6c: beqz $at, 0x633f78
    /* nop */                                                   // 0x00633f70: nop 
    *(uint16_t*)((s4) + 0xc70) = s3;                            // 0x00633f74: sh $s3, 0xc70($s4)
label_0x633f78:
    v1 = *(uint16_t*)((s4) + 0xc70);                            // 0x00633f78: lhu $v1, 0xc70($s4)
    if (v1 == 0) goto label_0x633fb0;                           // 0x00633f7c: beqz $v1, 0x633fb0
    /* nop */                                                   // 0x00633f80: nop 
    v1 = v1 + -1;                                               // 0x00633f84: addiu $v1, $v1, -1
    *(uint16_t*)((s4) + 0xc70) = v1;                            // 0x00633f88: sh $v1, 0xc70($s4)
    v1 = v1 & 0xffff;                                           // 0x00633f8c: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x633fb4;                           // 0x00633f90: bnez $v1, 0x633fb4
    /* nop */                                                   // 0x00633f94: nop 
    a0 = s4;                                                    // 0x00633f98: move $a0, $s4
    a1 = 1;                                                     // 0x00633f9c: addiu $a1, $zero, 1
    func_00633860();  // 633860                                 // 0x00633fa0: jal 0x633860
    a2 = 0;                                                     // 0x00633fa4: move $a2, $zero
    goto label_0x633fb8;                                        // 0x00633fa8: b 0x633fb8
    v1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00633fac: lw $v1, 0xbb8($s4)
label_0x633fb0:
    *(uint16_t*)((s4) + 0xc70) = s3;                            // 0x00633fb0: sh $s3, 0xc70($s4)
label_0x633fb4:
    v1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00633fb4: lw $v1, 0xbb8($s4)
label_0x633fb8:
    v1 = v1 & 2;                                                // 0x00633fb8: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x6340b8;                           // 0x00633fbc: beqz $v1, 0x6340b8
    /* nop */                                                   // 0x00633fc0: nop 
    a0 = *(uint16_t*)((s4) + 0xc6a);                            // 0x00633fc4: lhu $a0, 0xc6a($s4)
    v1 = s1 & 0xffff;                                           // 0x00633fc8: andi $v1, $s1, 0xffff
    at = (v1 < a0) ? 1 : 0;                                     // 0x00633fcc: slt $at, $v1, $a0
    if (at == 0) goto label_0x633fdc;                           // 0x00633fd0: beqz $at, 0x633fdc
    /* nop */                                                   // 0x00633fd4: nop 
    *(uint16_t*)((s4) + 0xc6a) = s1;                            // 0x00633fd8: sh $s1, 0xc6a($s4)
label_0x633fdc:
    v1 = *(uint16_t*)((s4) + 0xc6a);                            // 0x00633fdc: lhu $v1, 0xc6a($s4)
    if (v1 == 0) goto label_0x6340b8;                           // 0x00633fe0: beqz $v1, 0x6340b8
    /* nop */                                                   // 0x00633fe4: nop 
    v1 = *(int16_t*)((s4) + 0x540);                             // 0x00633fe8: lh $v1, 0x540($s4)
    at = (v1 < 2) ? 1 : 0;                                      // 0x00633fec: slti $at, $v1, 2
    if (at != 0) goto label_0x63407c;                           // 0x00633ff0: bnez $at, 0x63407c
    /* nop */                                                   // 0x00633ff4: nop 
    a0 = *(uint16_t*)((s4) + 0xc68);                            // 0x00633ff8: lhu $a0, 0xc68($s4)
    v1 = s2 & 0xffff;                                           // 0x00633ffc: andi $v1, $s2, 0xffff
    at = (v1 < a0) ? 1 : 0;                                     // 0x00634000: slt $at, $v1, $a0
    if (at == 0) goto label_0x634010;                           // 0x00634004: beqz $at, 0x634010
    /* nop */                                                   // 0x00634008: nop 
    *(uint16_t*)((s4) + 0xc68) = s2;                            // 0x0063400c: sh $s2, 0xc68($s4)
label_0x634010:
    v1 = *(uint16_t*)((s4) + 0xc68);                            // 0x00634010: lhu $v1, 0xc68($s4)
    if (v1 == 0) goto label_0x634078;                           // 0x00634014: beqz $v1, 0x634078
    /* nop */                                                   // 0x00634018: nop 
    v1 = v1 + -1;                                               // 0x0063401c: addiu $v1, $v1, -1
    *(uint16_t*)((s4) + 0xc68) = v1;                            // 0x00634020: sh $v1, 0xc68($s4)
    v1 = v1 & 0xffff;                                           // 0x00634024: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x63407c;                           // 0x00634028: bnez $v1, 0x63407c
    /* nop */                                                   // 0x0063402c: nop 
    func_00633b30();  // 633b30                                 // 0x00634030: jal 0x633b30
    a0 = s4;                                                    // 0x00634034: move $a0, $s4
    if (v0 == 0) goto label_0x63407c;                           // 0x00634038: beqz $v0, 0x63407c
    /* nop */                                                   // 0x0063403c: nop 
    a0 = s4;                                                    // 0x00634040: move $a0, $s4
    a1 = 5;                                                     // 0x00634044: addiu $a1, $zero, 5
    func_00633860();  // 633860                                 // 0x00634048: jal 0x633860
    a2 = 0;                                                     // 0x0063404c: move $a2, $zero
    v0 = *(int16_t*)((s4) + 0x540);                             // 0x00634050: lh $v0, 0x540($s4)
    if (v0 != 0) goto label_0x634068;                           // 0x00634054: bnez $v0, 0x634068
    a0 = s4;                                                    // 0x00634058: move $a0, $s4
    v0 = 1;                                                     // 0x0063405c: addiu $v0, $zero, 1
    *(uint16_t*)((s4) + 0x540) = v0;                            // 0x00634060: sh $v0, 0x540($s4)
    a0 = s4;                                                    // 0x00634064: move $a0, $s4
label_0x634068:
    func_006399e0();  // 6399e0                                 // 0x00634068: jal 0x6399e0
    a1 = 6;                                                     // 0x0063406c: addiu $a1, $zero, 6
    goto label_0x634080;                                        // 0x00634070: b 0x634080
    v1 = *(uint16_t*)((s4) + 0xc6a);                            // 0x00634074: lhu $v1, 0xc6a($s4)
label_0x634078:
    *(uint16_t*)((s4) + 0xc68) = s2;                            // 0x00634078: sh $s2, 0xc68($s4)
label_0x63407c:
    v1 = *(uint16_t*)((s4) + 0xc6a);                            // 0x0063407c: lhu $v1, 0xc6a($s4)
label_0x634080:
    v1 = v1 + -1;                                               // 0x00634080: addiu $v1, $v1, -1
    *(uint16_t*)((s4) + 0xc6a) = v1;                            // 0x00634084: sh $v1, 0xc6a($s4)
    v1 = v1 & 0xffff;                                           // 0x00634088: andi $v1, $v1, 0xffff
    if (v1 == 0) goto label_0x6340a4;                           // 0x0063408c: beqz $v1, 0x6340a4
    /* nop */                                                   // 0x00634090: nop 
    v1 = *(int16_t*)((s4) + 0x540);                             // 0x00634094: lh $v1, 0x540($s4)
    at = (v1 < 2) ? 1 : 0;                                      // 0x00634098: slti $at, $v1, 2
    if (at == 0) goto label_0x6340b8;                           // 0x0063409c: beqz $at, 0x6340b8
    /* nop */                                                   // 0x006340a0: nop 
label_0x6340a4:
    *(uint16_t*)((s4) + 0xc6a) = 0;                             // 0x006340a4: sh $zero, 0xc6a($s4)
    a0 = s4;                                                    // 0x006340a8: move $a0, $s4
    a1 = 3;                                                     // 0x006340ac: addiu $a1, $zero, 3
    func_006340e0();  // 6340e0                                 // 0x006340b0: jal 0x6340e0
    *(uint16_t*)((s4) + 0xc68) = 0;                             // 0x006340b4: sh $zero, 0xc68($s4)
label_0x6340b8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006340b8: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006340bc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006340c0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006340c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006340c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006340cc: lq $s0, 0($sp)
    return;                                                     // 0x006340d0: jr $ra
    sp = sp + 0x60;                                             // 0x006340d4: addiu $sp, $sp, 0x60
}