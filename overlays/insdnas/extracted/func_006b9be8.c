void func_006b9be8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b9be8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b9bec: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x006b9bf0: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b9bf4: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x006b9bf8: move $s4, $a1
    a2 = 0x1a;                                                  // 0x006b9bfc: addiu $a2, $zero, 0x1a
    a1 = 0;                                                     // 0x006b9c00: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006b9c04: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b9c08: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b9c0c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b9c10: sd $ra, 0x28($sp)
    func_006c8d20();  // 6c8d20                                 // 0x006b9c14: jal 0x6c8d20
    s0 = a0;                                                    // 0x006b9c18: move $s0, $a0
    func_006ba460();  // 6ba460                                 // 0x006b9c1c: jal 0x6ba460
    a0 = s1;                                                    // 0x006b9c20: move $a0, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b9edc; } // 0x006b9c24: bnezl $v0, 0x6b9edc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9c28: ld $s0, 0($sp)
    v0 = *(uint16_t*)(s1);                                      // 0x006b9c2c: lhu $v0, 0($s1)
    t9 = 0x3e8;                                                 // 0x006b9c30: addiu $t9, $zero, 0x3e8
    s2 = 0x64;                                                  // 0x006b9c34: addiu $s2, $zero, 0x64
    v1 = 0x3e8;                                                 // 0x006b9c38: addiu $v1, $zero, 0x3e8
    lo = (unsigned)v0 / (unsigned)t9; hi = (unsigned)v0 % (unsigned)t9;  // 0x006b9c3c: divu $zero, $v0, $t9
    if (t9 == 0) { /* break (trap) */ goto label_0x6b9c48; }    // 0x006b9c40: beqzl $t9, 0x6b9c48
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9c44: break 0, 7
label_0x6b9c48:
    t8 = 0xa;                                                   // 0x006b9c48: addiu $t8, $zero, 0xa
    a0 = 0x64;                                                  // 0x006b9c4c: addiu $a0, $zero, 0x64
    a1 = 0xa;                                                   // 0x006b9c50: addiu $a1, $zero, 0xa
    a2 = 0xa;                                                   // 0x006b9c54: addiu $a2, $zero, 0xa
    a3 = 0xa;                                                   // 0x006b9c58: addiu $a3, $zero, 0xa
    t0 = 0xa;                                                   // 0x006b9c5c: addiu $t0, $zero, 0xa
    t1 = 0xa;                                                   // 0x006b9c60: addiu $t1, $zero, 0xa
    t2 = 0xa;                                                   // 0x006b9c64: addiu $t2, $zero, 0xa
    t3 = 0xa;                                                   // 0x006b9c68: addiu $t3, $zero, 0xa
    t4 = 0xa;                                                   // 0x006b9c6c: addiu $t4, $zero, 0xa
    t5 = 0xa;                                                   // 0x006b9c70: addiu $t5, $zero, 0xa
    t6 = 0xa;                                                   // 0x006b9c74: addiu $t6, $zero, 0xa
    t7 = 0xa;                                                   // 0x006b9c78: addiu $t7, $zero, 0xa
    s3 = 0xe;                                                   // 0x006b9c7c: addiu $s3, $zero, 0xe
    v0 = lo;                                                    // 0x006b9c80: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9c84: addiu $v0, $v0, 0x30
    *(uint8_t*)(s0) = v0;                                       // 0x006b9c88: sb $v0, 0($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x006b9c8c: lhu $v1, 0($s1)
    lo = (unsigned)v1 / (unsigned)t9; hi = (unsigned)v1 % (unsigned)t9;  // 0x006b9c90: divu $zero, $v1, $t9
    v0 = hi;                                                    // 0x006b9c94: mfhi $v0
    lo = (unsigned)v0 / (unsigned)s2; hi = (unsigned)v0 % (unsigned)s2;  // 0x006b9c98: divu $zero, $v0, $s2
    v0 = lo;                                                    // 0x006b9c9c: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9ca0: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006b9ca4: sb $v0, 1($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x006b9ca8: lhu $v1, 0($s1)
    lo = (unsigned)v1 / (unsigned)s2; hi = (unsigned)v1 % (unsigned)s2;  // 0x006b9cac: divu $zero, $v1, $s2
    v0 = hi;                                                    // 0x006b9cb0: mfhi $v0
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x006b9cb4: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x006b9cb8: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9cbc: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x006b9cc0: sb $v0, 2($s0)
    v1 = *(uint16_t*)(s1);                                      // 0x006b9cc4: lhu $v1, 0($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x006b9cc8: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x006b9ccc: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x006b9cd0: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x006b9cd4: sb $v0, 3($s0)
    v0 = *(uint16_t*)((s1) + 2);                                // 0x006b9cd8: lhu $v0, 2($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x006b9cdc: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x006b9ce0: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9ce4: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006b9ce8: sb $v0, 4($s0)
    v1 = *(uint16_t*)((s1) + 2);                                // 0x006b9cec: lhu $v1, 2($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x006b9cf0: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x006b9cf4: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x006b9cf8: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 5) = v0;                                 // 0x006b9cfc: sb $v0, 5($s0)
    v0 = *(uint16_t*)((s1) + 4);                                // 0x006b9d00: lhu $v0, 4($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x006b9d04: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x006b9d08: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9d0c: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 6) = v0;                                 // 0x006b9d10: sb $v0, 6($s0)
    v1 = *(uint16_t*)((s1) + 4);                                // 0x006b9d14: lhu $v1, 4($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x006b9d18: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x006b9d1c: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x006b9d20: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x006b9d24: sb $v0, 7($s0)
    v0 = *(uint16_t*)((s1) + 6);                                // 0x006b9d28: lhu $v0, 6($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x006b9d2c: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x006b9d30: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9d34: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006b9d38: sb $v0, 8($s0)
    v1 = *(uint16_t*)((s1) + 6);                                // 0x006b9d3c: lhu $v1, 6($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x006b9d40: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x006b9d44: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x006b9d48: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006b9d4c: sb $v0, 9($s0)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x006b9d50: lhu $v0, 8($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x006b9d54: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x006b9d58: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9d5c: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006b9d60: sb $v0, 0xa($s0)
    v1 = *(uint16_t*)((s1) + 8);                                // 0x006b9d64: lhu $v1, 8($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x006b9d68: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x006b9d6c: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x006b9d70: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x006b9d74: sb $v0, 0xb($s0)
    v0 = *(uint16_t*)((s1) + 0xa);                              // 0x006b9d78: lhu $v0, 0xa($s1)
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x006b9d7c: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x006b9d80: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9d84: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xc) = v0;                               // 0x006b9d88: sb $v0, 0xc($s0)
    v1 = *(uint16_t*)((s1) + 0xa);                              // 0x006b9d8c: lhu $v1, 0xa($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x006b9d90: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x006b9d94: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x006b9d98: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xd) = v0;                               // 0x006b9d9c: sb $v0, 0xd($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b9da0: lw $v1, 0xc($s1)
    if (v1 == 0) goto label_0x6b9eb8;                           // 0x006b9da4: beqz $v1, 0x6b9eb8
    a0 = 1 << 16;                                               // 0x006b9da8: lui $a0, 1
    v0 = 0x2e;                                                  // 0x006b9dac: addiu $v0, $zero, 0x2e
    a0 = 0x000186a0;  // a0 | 0x86a0                            // 0x006b9db0: ori $a0, $a0, 0x86a0
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x006b9db4: sb $v0, 0xe($s0)
    if (a0 == 0) { /* break (trap) */ goto label_0x6b9dc0; }    // 0x006b9db8: beqzl $a0, 0x6b9dc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9dbc: break 0, 7
label_0x6b9dc0:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006b9dc0: lw $v0, 0xc($s1)
    a1 = 0x2710;                                                // 0x006b9dc4: addiu $a1, $zero, 0x2710
    v1 = a0;                                                    // 0x006b9dc8: move $v1, $a0
    lo = (unsigned)v0 / (unsigned)a0; hi = (unsigned)v0 % (unsigned)a0;  // 0x006b9dcc: divu $zero, $v0, $a0
    a3 = 0x2710;                                                // 0x006b9dd0: addiu $a3, $zero, 0x2710
    a2 = 0x3e8;                                                 // 0x006b9dd4: addiu $a2, $zero, 0x3e8
    t0 = 0x3e8;                                                 // 0x006b9dd8: addiu $t0, $zero, 0x3e8
    t1 = 0x64;                                                  // 0x006b9ddc: addiu $t1, $zero, 0x64
    t2 = 0x64;                                                  // 0x006b9de0: addiu $t2, $zero, 0x64
    t5 = 0x30;                                                  // 0x006b9de4: addiu $t5, $zero, 0x30
    s3 = 0x15;                                                  // 0x006b9de8: addiu $s3, $zero, 0x15
    v0 = lo;                                                    // 0x006b9dec: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9df0: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x006b9df4: sb $v0, 0xf($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b9df8: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)a0; hi = (unsigned)v1 % (unsigned)a0;  // 0x006b9dfc: divu $zero, $v1, $a0
    v0 = hi;                                                    // 0x006b9e00: mfhi $v0
    lo = (unsigned)v0 / (unsigned)a1; hi = (unsigned)v0 % (unsigned)a1;  // 0x006b9e04: divu $zero, $v0, $a1
    v0 = lo;                                                    // 0x006b9e08: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9e0c: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x006b9e10: sb $v0, 0x10($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b9e14: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)a1; hi = (unsigned)v1 % (unsigned)a1;  // 0x006b9e18: divu $zero, $v1, $a1
    v0 = hi;                                                    // 0x006b9e1c: mfhi $v0
    lo = (unsigned)v0 / (unsigned)t9; hi = (unsigned)v0 % (unsigned)t9;  // 0x006b9e20: divu $zero, $v0, $t9
    v0 = lo;                                                    // 0x006b9e24: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9e28: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x006b9e2c: sb $v0, 0x11($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b9e30: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)t9; hi = (unsigned)v1 % (unsigned)t9;  // 0x006b9e34: divu $zero, $v1, $t9
    v0 = hi;                                                    // 0x006b9e38: mfhi $v0
    lo = (unsigned)v0 / (unsigned)s2; hi = (unsigned)v0 % (unsigned)s2;  // 0x006b9e3c: divu $zero, $v0, $s2
    v0 = lo;                                                    // 0x006b9e40: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9e44: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0x12) = v0;                              // 0x006b9e48: sb $v0, 0x12($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b9e4c: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)s2; hi = (unsigned)v1 % (unsigned)s2;  // 0x006b9e50: divu $zero, $v1, $s2
    v0 = hi;                                                    // 0x006b9e54: mfhi $v0
    lo = (unsigned)v0 / (unsigned)t8; hi = (unsigned)v0 % (unsigned)t8;  // 0x006b9e58: divu $zero, $v0, $t8
    v0 = lo;                                                    // 0x006b9e5c: mflo $v0
    v0 = v0 + 0x30;                                             // 0x006b9e60: addiu $v0, $v0, 0x30
    *(uint8_t*)((s0) + 0x13) = v0;                              // 0x006b9e64: sb $v0, 0x13($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b9e68: lw $v1, 0xc($s1)
    lo = (unsigned)v1 / (unsigned)t8; hi = (unsigned)v1 % (unsigned)t8;  // 0x006b9e6c: divu $zero, $v1, $t8
    v0 = hi;                                                    // 0x006b9e70: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x006b9e74: addiu $v0, $v0, 0x30
    v1 = v0 & 0xff;                                             // 0x006b9e78: andi $v1, $v0, 0xff
    if (v1 != t5) goto label_0x6b9ec0;                          // 0x006b9e7c: bne $v1, $t5, 0x6b9ec0
    *(uint8_t*)((s0) + 0x14) = v0;                              // 0x006b9e80: sb $v0, 0x14($s0)
    a0 = s0 + 0x15;                                             // 0x006b9e84: addiu $a0, $s0, 0x15
    a1 = 0x30;                                                  // 0x006b9e88: addiu $a1, $zero, 0x30
    /* nop */                                                   // 0x006b9e8c: nop 
label_0x6b9e90:
    a0 = a0 + -1;                                               // 0x006b9e90: addiu $a0, $a0, -1
    v1 = a0;                                                    // 0x006b9e94: move $v1, $a0
    v0 = *(uint8_t*)((v1) + -1);                                // 0x006b9e98: lbu $v0, -1($v1)
    /* nop */                                                   // 0x006b9e9c: nop 
    /* nop */                                                   // 0x006b9ea0: nop 
    if (v0 == a1) goto label_0x6b9e90;                          // 0x006b9ea4: beq $v0, $a1, 0x6b9e90
    s3 = s3 + -1;                                               // 0x006b9ea8: addiu $s3, $s3, -1
    goto label_0x6b9ec8;                                        // 0x006b9eac: b 0x6b9ec8
    v0 = 0x5a;                                                  // 0x006b9eb0: addiu $v0, $zero, 0x5a
    /* nop */                                                   // 0x006b9eb4: nop 
label_0x6b9eb8:
    goto label_0x6b9ec4;                                        // 0x006b9eb8: b 0x6b9ec4
    v1 = s0 + 0xe;                                              // 0x006b9ebc: addiu $v1, $s0, 0xe
label_0x6b9ec0:
    v1 = s0 + 0x15;                                             // 0x006b9ec0: addiu $v1, $s0, 0x15
label_0x6b9ec4:
    v0 = 0x5a;                                                  // 0x006b9ec4: addiu $v0, $zero, 0x5a
label_0x6b9ec8:
    s3 = s3 + 1;                                                // 0x006b9ec8: addiu $s3, $s3, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006b9ecc: sb $v0, 0($v1)
    v0 = 0;                                                     // 0x006b9ed0: move $v0, $zero
    *(uint32_t*)(s4) = s3;                                      // 0x006b9ed4: sw $s3, 0($s4)
    s0 = *(int64_t*)(sp);                                       // 0x006b9ed8: ld $s0, 0($sp)
label_0x6b9edc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b9edc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b9ee0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b9ee4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b9ee8: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b9eec: ld $ra, 0x28($sp)
    return;                                                     // 0x006b9ef0: jr $ra
    sp = sp + 0x30;                                             // 0x006b9ef4: addiu $sp, $sp, 0x30
}