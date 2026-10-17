void func_006f4d48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f4d48: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f4d4c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f4d50: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f4d54: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f4d58: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006f4d5c: move $s1, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006f4d60: sd $ra, 0x50($sp)
    s0 = a1;                                                    // 0x006f4d64: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f4d68: sd $s4, 0x40($sp)
    if (s1 == 0) goto label_0x6f52ec;                           // 0x006f4d6c: beqz $s1, 0x6f52ec
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f4d70: sd $s3, 0x30($sp)
    v0 = *(int64_t*)((s2) + 0x28);                              // 0x006f4d74: ld $v0, 0x28($s2)
    v1 = s1 << 3;  // 64-bit                                    // 0x006f4d78: dsll $v1, $s1, 3
    a0 = 0xffff << 16;                                          // 0x006f4d7c: lui $a0, 0xffff
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x006f4d80: dsrl32 $a0, $a0, 0
    v1 = v0 + v1;  // 64-bit                                    // 0x006f4d84: daddu $v1, $v0, $v1
    a1 = v1 & a0;                                               // 0x006f4d88: and $a1, $v1, $a0
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x006f4d8c: sltu $v0, $a1, $v0
    if (v0 == 0) goto label_0x6f4da4;                           // 0x006f4d90: beqz $v0, 0x6f4da4
    v0 = *(int64_t*)((s2) + 0x30);                              // 0x006f4d94: ld $v0, 0x30($s2)
    v0 = v0 + 1;                                                // 0x006f4d98: daddiu $v0, $v0, 1
    *(uint64_t*)((s2) + 0x30) = v0;                             // 0x006f4d9c: sd $v0, 0x30($s2)
    v0 = *(int64_t*)((s2) + 0x30);                              // 0x006f4da0: ld $v0, 0x30($s2)
label_0x6f4da4:
    v1 = (unsigned)s1 >> 0x1d;  // 64-bit                       // 0x006f4da4: dsrl $v1, $s1, 0x1d
    a0 = *(int32_t*)((s2) + 0xb8);                              // 0x006f4da8: lw $a0, 0xb8($s2)
    v0 = v0 + v1;  // 64-bit                                    // 0x006f4dac: daddu $v0, $v0, $v1
    *(uint64_t*)((s2) + 0x28) = a1;                             // 0x006f4db0: sd $a1, 0x28($s2)
    if (a0 == 0) goto label_0x6f50f8;                           // 0x006f4db4: beqz $a0, 0x6f50f8
    *(uint64_t*)((s2) + 0x30) = v0;                             // 0x006f4db8: sd $v0, 0x30($s2)
    v0 = a0;                                                    // 0x006f4dbc: move $v0, $a0
    s4 = s2 + 0x38;                                             // 0x006f4dc0: addiu $s4, $s2, 0x38
    v0 = v0 + s1;  // 64-bit                                    // 0x006f4dc4: daddu $v0, $v0, $s1
    s3 = s4;                                                    // 0x006f4dc8: move $s3, $s4
    t1 = a0 >> 2;                                               // 0x006f4dcc: sra $t1, $a0, 2
    v0 = ((unsigned)v0 < (unsigned)0x40) ? 1 : 0;               // 0x006f4dd0: sltiu $v0, $v0, 0x40
    if (v0 != 0) goto label_0x6f4ef4;                           // 0x006f4dd4: bnez $v0, 0x6f4ef4
    a3 = a0 & 3;                                                // 0x006f4dd8: andi $a3, $a0, 3
    a0 = t1 << 3;                                               // 0x006f4ddc: sll $a0, $t1, 3
    v1 = 1;                                                     // 0x006f4de0: addiu $v1, $zero, 1
    v0 = a0 + s4;                                               // 0x006f4de4: addu $v0, $a0, $s4
    if (a3 == v1) goto label_0x6f4e30;                          // 0x006f4de8: beq $a3, $v1, 0x6f4e30
    a1 = *(int64_t*)(v0);                                       // 0x006f4dec: ld $a1, 0($v0)
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x006f4df0: slti $v0, $a3, 2
    if (v0 == 0) goto label_0x6f4e0c;                           // 0x006f4df4: beqz $v0, 0x6f4e0c
    v0 = 2;                                                     // 0x006f4df8: addiu $v0, $zero, 2
    if (a3 == 0) goto label_0x6f4e24;                           // 0x006f4dfc: beqz $a3, 0x6f4e24
    v1 = a0 + s3;                                               // 0x006f4e00: addu $v1, $a0, $s3
    goto label_0x6f4e64;                                        // 0x006f4e04: b 0x6f4e64
    t1 = t1 + 1;                                                // 0x006f4e08: addiu $t1, $t1, 1
label_0x6f4e0c:
    if (a3 == v0) goto label_0x6f4e40;                          // 0x006f4e0c: beq $a3, $v0, 0x6f4e40
    v0 = 3;                                                     // 0x006f4e10: addiu $v0, $zero, 3
    if (a3 == v0) goto label_0x6f4e50;                          // 0x006f4e14: beq $a3, $v0, 0x6f4e50
    v1 = a0 + s3;                                               // 0x006f4e18: addu $v1, $a0, $s3
    goto label_0x6f4e64;                                        // 0x006f4e1c: b 0x6f4e64
    t1 = t1 + 1;                                                // 0x006f4e20: addiu $t1, $t1, 1
label_0x6f4e24:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4e24: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f4e28: addiu $s0, $s0, 1
    a1 = v0 << 0x18;  // 64-bit                                 // 0x006f4e2c: dsll $a1, $v0, 0x18
label_0x6f4e30:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4e30: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f4e34: addiu $s0, $s0, 1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4e38: dsll $v0, $v0, 0x10
    a1 = a1 | v0;                                               // 0x006f4e3c: or $a1, $a1, $v0
label_0x6f4e40:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4e40: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f4e44: addiu $s0, $s0, 1
    v0 = v0 << 8;  // 64-bit                                    // 0x006f4e48: dsll $v0, $v0, 8
    a1 = a1 | v0;                                               // 0x006f4e4c: or $a1, $a1, $v0
label_0x6f4e50:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4e50: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f4e54: addiu $s0, $s0, 1
    a1 = a1 | v0;                                               // 0x006f4e58: or $a1, $a1, $v0
    v1 = a0 + s3;                                               // 0x006f4e5c: addu $v1, $a0, $s3
    t1 = t1 + 1;                                                // 0x006f4e60: addiu $t1, $t1, 1
label_0x6f4e64:
    v0 = (t1 < 0x10) ? 1 : 0;                                   // 0x006f4e64: slti $v0, $t1, 0x10
    if (v0 == 0) goto label_0x6f4ec8;                           // 0x006f4e68: beqz $v0, 0x6f4ec8
    *(uint64_t*)(v1) = a1;                                      // 0x006f4e6c: sd $a1, 0($v1)
    v0 = t1 << 3;                                               // 0x006f4e70: sll $v0, $t1, 3
    v1 = s0 + 1;                                                // 0x006f4e74: addiu $v1, $s0, 1
    a3 = v0 + s3;                                               // 0x006f4e78: addu $a3, $v0, $s3
    a2 = v1;                                                    // 0x006f4e7c: move $a2, $v1
label_0x6f4e80:
    a0 = *(uint8_t*)((a2) + -1);                                // 0x006f4e80: lbu $a0, -1($a2)
    t1 = t1 + 1;                                                // 0x006f4e84: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(v1);                                       // 0x006f4e88: lbu $v0, 0($v1)
    s0 = s0 + 4;                                                // 0x006f4e8c: addiu $s0, $s0, 4
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006f4e90: lbu $v1, 1($v1)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f4e94: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4e98: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x006f4e9c: lbu $a0, 2($a2)
    a1 = a1 | v0;                                               // 0x006f4ea0: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f4ea4: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f4ea8: or $a1, $a1, $v1
    a2 = a2 + 4;                                                // 0x006f4eac: addiu $a2, $a2, 4
    a1 = a1 | a0;                                               // 0x006f4eb0: or $a1, $a1, $a0
    v1 = a2;                                                    // 0x006f4eb4: move $v1, $a2
    *(uint64_t*)(a3) = a1;                                      // 0x006f4eb8: sd $a1, 0($a3)
    v0 = (t1 < 0x10) ? 1 : 0;                                   // 0x006f4ebc: slti $v0, $t1, 0x10
    if (v0 != 0) goto label_0x6f4e80;                           // 0x006f4ec0: bnez $v0, 0x6f4e80
    a3 = a3 + 8;                                                // 0x006f4ec4: addiu $a3, $a3, 8
label_0x6f4ec8:
    v0 = *(int32_t*)((s2) + 0xb8);                              // 0x006f4ec8: lw $v0, 0xb8($s2)
    v1 = 0x40;                                                  // 0x006f4ecc: addiu $v1, $zero, 0x40
    a3 = *(int32_t*)((s2) + 0xbc);                              // 0x006f4ed0: lw $a3, 0xbc($s2)
    a1 = s3;                                                    // 0x006f4ed4: move $a1, $s3
    v1 = v1 - v0;                                               // 0x006f4ed8: subu $v1, $v1, $v0
    a0 = s2;                                                    // 0x006f4edc: move $a0, $s2
    s1 = s1 - v1;  // 64-bit                                    // 0x006f4ee0: dsubu $s1, $s1, $v1
    /* call function at address in a3 */                        // 0x006f4ee4: jalr $a3
    a2 = 0x40;                                                  // 0x006f4ee8: addiu $a2, $zero, 0x40
    goto label_0x6f51fc;                                        // 0x006f4eec: b 0x6f51fc
    *(uint32_t*)((s2) + 0xb8) = 0;                              // 0x006f4ef0: sw $zero, 0xb8($s2)
label_0x6f4ef4:
    v1 = (int64_t)s1 << 0x20;                                   // 0x006f4ef4: dsll32 $v1, $s1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006f4ef8: dsra32 $v1, $v1, 0
    v0 = a3 + s1;  // 64-bit                                    // 0x006f4efc: daddu $v0, $a3, $s1
    t0 = a0 + v1;                                               // 0x006f4f00: addu $t0, $a0, $v1
    v0 = ((unsigned)v0 < (unsigned)4) ? 1 : 0;                  // 0x006f4f04: sltiu $v0, $v0, 4
    if (v0 == 0) goto label_0x6f4f90;                           // 0x006f4f08: beqz $v0, 0x6f4f90
    *(uint32_t*)((s2) + 0xb8) = t0;                             // 0x006f4f0c: sw $t0, 0xb8($s2)
    a0 = t1 << 3;                                               // 0x006f4f10: sll $a0, $t1, 3
    v1 = 1;                                                     // 0x006f4f14: addiu $v1, $zero, 1
    v0 = a0 + s4;                                               // 0x006f4f18: addu $v0, $a0, $s4
    if (a3 == v1) goto label_0x6f4f64;                          // 0x006f4f1c: beq $a3, $v1, 0x6f4f64
    a1 = *(int64_t*)(v0);                                       // 0x006f4f20: ld $a1, 0($v0)
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x006f4f24: slti $v0, $a3, 2
    if (v0 == 0) goto label_0x6f4f40;                           // 0x006f4f28: beqz $v0, 0x6f4f40
    v0 = 2;                                                     // 0x006f4f2c: addiu $v0, $zero, 2
    if (a3 == 0) goto label_0x6f4f50;                           // 0x006f4f30: beqz $a3, 0x6f4f50
    v0 = a0 + s3;                                               // 0x006f4f34: addu $v0, $a0, $s3
    goto label_0x6f52ec;                                        // 0x006f4f38: b 0x6f52ec
    *(uint64_t*)(v0) = a1;                                      // 0x006f4f3c: sd $a1, 0($v0)
label_0x6f4f40:
    if (a3 == v0) { v0 = *(uint8_t*)(s0); goto label_0x6f4f80; }  // 0x006f4f40: beql $a3, $v0, 0x6f4f80
    /* (delay slot executed only when the branch above is taken) */  // 0x006f4f44: lbu $v0, 0($s0)
    goto label_0x6f52e8;                                        // 0x006f4f48: b 0x6f52e8
    v0 = a0 + s3;                                               // 0x006f4f4c: addu $v0, $a0, $s3
label_0x6f4f50:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4f50: lbu $v0, 0($s0)
    s1 = s1 + -1;                                               // 0x006f4f54: daddiu $s1, $s1, -1
    s0 = s0 + 1;                                                // 0x006f4f58: addiu $s0, $s0, 1
    if (s1 == 0) goto label_0x6f4f88;                           // 0x006f4f5c: beqz $s1, 0x6f4f88
    a1 = v0 << 0x18;  // 64-bit                                 // 0x006f4f60: dsll $a1, $v0, 0x18
label_0x6f4f64:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4f64: lbu $v0, 0($s0)
    s1 = s1 + -1;                                               // 0x006f4f68: daddiu $s1, $s1, -1
    s0 = s0 + 1;                                                // 0x006f4f6c: addiu $s0, $s0, 1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4f70: dsll $v0, $v0, 0x10
    if (s1 == 0) goto label_0x6f4f88;                           // 0x006f4f74: beqz $s1, 0x6f4f88
    a1 = a1 | v0;                                               // 0x006f4f78: or $a1, $a1, $v0
    v0 = *(uint8_t*)(s0);                                       // 0x006f4f7c: lbu $v0, 0($s0)
label_0x6f4f80:
    v0 = v0 << 8;  // 64-bit                                    // 0x006f4f80: dsll $v0, $v0, 8
    a1 = a1 | v0;                                               // 0x006f4f84: or $a1, $a1, $v0
label_0x6f4f88:
    goto label_0x6f52e8;                                        // 0x006f4f88: b 0x6f52e8
    v0 = a0 + s3;                                               // 0x006f4f8c: addu $v0, $a0, $s3
label_0x6f4f90:
    a0 = t1 << 3;                                               // 0x006f4f90: sll $a0, $t1, 3
    a2 = t0 & 3;                                                // 0x006f4f94: andi $a2, $t0, 3
    v1 = a0 + s4;                                               // 0x006f4f98: addu $v1, $a0, $s4
    t2 = t0 >> 2;                                               // 0x006f4f9c: sra $t2, $t0, 2
    v0 = 1;                                                     // 0x006f4fa0: addiu $v0, $zero, 1
    if (a3 == v0) goto label_0x6f4fec;                          // 0x006f4fa4: beq $a3, $v0, 0x6f4fec
    a1 = *(int64_t*)(v1);                                       // 0x006f4fa8: ld $a1, 0($v1)
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x006f4fac: slti $v0, $a3, 2
    if (v0 == 0) goto label_0x6f4fc8;                           // 0x006f4fb0: beqz $v0, 0x6f4fc8
    v0 = 2;                                                     // 0x006f4fb4: addiu $v0, $zero, 2
    if (a3 == 0) goto label_0x6f4fe0;                           // 0x006f4fb8: beqz $a3, 0x6f4fe0
    v1 = a0 + s3;                                               // 0x006f4fbc: addu $v1, $a0, $s3
    goto label_0x6f5020;                                        // 0x006f4fc0: b 0x6f5020
    t1 = t1 + 1;                                                // 0x006f4fc4: addiu $t1, $t1, 1
label_0x6f4fc8:
    if (a3 == v0) goto label_0x6f4ffc;                          // 0x006f4fc8: beq $a3, $v0, 0x6f4ffc
    v0 = 3;                                                     // 0x006f4fcc: addiu $v0, $zero, 3
    if (a3 == v0) goto label_0x6f500c;                          // 0x006f4fd0: beq $a3, $v0, 0x6f500c
    v1 = a0 + s3;                                               // 0x006f4fd4: addu $v1, $a0, $s3
    goto label_0x6f5020;                                        // 0x006f4fd8: b 0x6f5020
    t1 = t1 + 1;                                                // 0x006f4fdc: addiu $t1, $t1, 1
label_0x6f4fe0:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4fe0: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f4fe4: addiu $s0, $s0, 1
    a1 = v0 << 0x18;  // 64-bit                                 // 0x006f4fe8: dsll $a1, $v0, 0x18
label_0x6f4fec:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4fec: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f4ff0: addiu $s0, $s0, 1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4ff4: dsll $v0, $v0, 0x10
    a1 = a1 | v0;                                               // 0x006f4ff8: or $a1, $a1, $v0
label_0x6f4ffc:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4ffc: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f5000: addiu $s0, $s0, 1
    v0 = v0 << 8;  // 64-bit                                    // 0x006f5004: dsll $v0, $v0, 8
    a1 = a1 | v0;                                               // 0x006f5008: or $a1, $a1, $v0
label_0x6f500c:
    v0 = *(uint8_t*)(s0);                                       // 0x006f500c: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f5010: addiu $s0, $s0, 1
    a1 = a1 | v0;                                               // 0x006f5014: or $a1, $a1, $v0
    v1 = a0 + s3;                                               // 0x006f5018: addu $v1, $a0, $s3
    t1 = t1 + 1;                                                // 0x006f501c: addiu $t1, $t1, 1
label_0x6f5020:
    v0 = (t1 < t2) ? 1 : 0;                                     // 0x006f5020: slt $v0, $t1, $t2
    if (v0 == 0) goto label_0x6f5088;                           // 0x006f5024: beqz $v0, 0x6f5088
    *(uint64_t*)(v1) = a1;                                      // 0x006f5028: sd $a1, 0($v1)
    v0 = t1 << 3;                                               // 0x006f502c: sll $v0, $t1, 3
    v1 = s0 + 1;                                                // 0x006f5030: addiu $v1, $s0, 1
    t0 = v0 + s3;                                               // 0x006f5034: addu $t0, $v0, $s3
    t1 = t2 - t1;                                               // 0x006f5038: subu $t1, $t2, $t1
    a3 = v1;                                                    // 0x006f503c: move $a3, $v1
label_0x6f5040:
    a0 = *(uint8_t*)((a3) + -1);                                // 0x006f5040: lbu $a0, -1($a3)
    s0 = s0 + 4;                                                // 0x006f5044: addiu $s0, $s0, 4
    v0 = *(uint8_t*)(v1);                                       // 0x006f5048: lbu $v0, 0($v1)
    t1 = t1 + -1;                                               // 0x006f504c: addiu $t1, $t1, -1
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006f5050: lbu $v1, 1($v1)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f5054: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f5058: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x006f505c: lbu $a0, 2($a3)
    v1 = v1 << 8;  // 64-bit                                    // 0x006f5060: dsll $v1, $v1, 8
    a1 = a1 | v0;                                               // 0x006f5064: or $a1, $a1, $v0
    a1 = a1 | v1;                                               // 0x006f5068: or $a1, $a1, $v1
    a3 = a3 + 4;                                                // 0x006f506c: addiu $a3, $a3, 4
    a1 = a1 | a0;                                               // 0x006f5070: or $a1, $a1, $a0
    v1 = a3;                                                    // 0x006f5074: move $v1, $a3
    *(uint64_t*)(t0) = a1;                                      // 0x006f5078: sd $a1, 0($t0)
    if (t1 != 0) goto label_0x6f5040;                           // 0x006f507c: bnez $t1, 0x6f5040
    t0 = t0 + 8;                                                // 0x006f5080: addiu $t0, $t0, 8
    t1 = t2;                                                    // 0x006f5084: move $t1, $t2
label_0x6f5088:
    if (a2 == 0) goto label_0x6f52ec;                           // 0x006f5088: beqz $a2, 0x6f52ec
    a1 = 0;                                                     // 0x006f508c: move $a1, $zero
    v0 = 2;                                                     // 0x006f5090: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6f50d0;                          // 0x006f5094: beq $a2, $v0, 0x6f50d0
    s0 = s0 + a2;                                               // 0x006f5098: addu $s0, $s0, $a2
    v0 = (a2 < 3) ? 1 : 0;                                      // 0x006f509c: slti $v0, $a2, 3
    if (v0 == 0) goto label_0x6f50b8;                           // 0x006f50a0: beqz $v0, 0x6f50b8
    v0 = 1;                                                     // 0x006f50a4: addiu $v0, $zero, 1
    if (a2 == v0) { v0 = *(uint8_t*)((s0) + -1); goto label_0x6f50e4; }  // 0x006f50a8: beql $a2, $v0, 0x6f50e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f50ac: lbu $v0, -1($s0)
    goto label_0x6f50f0;                                        // 0x006f50b0: b 0x6f50f0
    v0 = t1 << 3;                                               // 0x006f50b4: sll $v0, $t1, 3
label_0x6f50b8:
    v0 = 3;                                                     // 0x006f50b8: addiu $v0, $zero, 3
    if (a2 != v0) { v0 = t1 << 3; goto label_0x6f50f0; }        // 0x006f50bc: bnel $a2, $v0, 0x6f50f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f50c0: sll $v0, $t1, 3
    s0 = s0 + -1;                                               // 0x006f50c4: addiu $s0, $s0, -1
    v0 = *(uint8_t*)(s0);                                       // 0x006f50c8: lbu $v0, 0($s0)
    a1 = v0 << 8;  // 64-bit                                    // 0x006f50cc: dsll $a1, $v0, 8
label_0x6f50d0:
    s0 = s0 + -1;                                               // 0x006f50d0: addiu $s0, $s0, -1
    v0 = *(uint8_t*)(s0);                                       // 0x006f50d4: lbu $v0, 0($s0)
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f50d8: dsll $v0, $v0, 0x10
    a1 = a1 | v0;                                               // 0x006f50dc: or $a1, $a1, $v0
    v0 = *(uint8_t*)((s0) + -1);                                // 0x006f50e0: lbu $v0, -1($s0)
label_0x6f50e4:
    v0 = v0 << 0x18;  // 64-bit                                 // 0x006f50e4: dsll $v0, $v0, 0x18
    a1 = a1 | v0;                                               // 0x006f50e8: or $a1, $a1, $v0
    v0 = t1 << 3;                                               // 0x006f50ec: sll $v0, $t1, 3
label_0x6f50f0:
    goto label_0x6f52e8;                                        // 0x006f50f0: b 0x6f52e8
    v0 = v0 + s3;                                               // 0x006f50f4: addu $v0, $v0, $s3
label_0x6f50f8:
    goto label_0x6f51fc;                                        // 0x006f50f8: b 0x6f51fc
    s4 = s2 + 0x38;                                             // 0x006f50fc: addiu $s4, $s2, 0x38
label_0x6f5100:
    s1 = s1 + -0x40;                                            // 0x006f5100: daddiu $s1, $s1, -0x40
    t1 = 4;                                                     // 0x006f5104: addiu $t1, $zero, 4
    t0 = s3 + 0x18;                                             // 0x006f5108: addiu $t0, $s3, 0x18
    t2 = s3 + 8;                                                // 0x006f510c: addiu $t2, $s3, 8
    a3 = s0 + 0xc;                                              // 0x006f5110: addiu $a3, $s0, 0xc
    a2 = s0 + 1;                                                // 0x006f5114: addiu $a2, $s0, 1
label_0x6f5118:
    a0 = *(uint8_t*)((a3) + -0xc);                              // 0x006f5118: lbu $a0, -0xc($a3)
    s0 = s0 + 0x10;                                             // 0x006f511c: addiu $s0, $s0, 0x10
    v0 = *(uint8_t*)(a2);                                       // 0x006f5120: lbu $v0, 0($a2)
    s3 = s3 + 0x20;                                             // 0x006f5124: addiu $s3, $s3, 0x20
    v1 = *(uint8_t*)((a2) + 1);                                 // 0x006f5128: lbu $v1, 1($a2)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f512c: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f5130: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x006f5134: lbu $a0, 2($a2)
    a1 = a1 | v0;                                               // 0x006f5138: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f513c: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f5140: or $a1, $a1, $v1
    t1 = t1 + -1;                                               // 0x006f5144: addiu $t1, $t1, -1
    a1 = a1 | a0;                                               // 0x006f5148: or $a1, $a1, $a0
    *(uint64_t*)((t0) + -0x18) = a1;                            // 0x006f514c: sd $a1, -0x18($t0)
    a0 = *(uint8_t*)((a2) + 3);                                 // 0x006f5150: lbu $a0, 3($a2)
    v0 = *(uint8_t*)((a2) + 4);                                 // 0x006f5154: lbu $v0, 4($a2)
    v1 = *(uint8_t*)((a2) + 5);                                 // 0x006f5158: lbu $v1, 5($a2)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f515c: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f5160: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 6);                                 // 0x006f5164: lbu $a0, 6($a2)
    a1 = a1 | v0;                                               // 0x006f5168: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f516c: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f5170: or $a1, $a1, $v1
    a1 = a1 | a0;                                               // 0x006f5174: or $a1, $a1, $a0
    *(uint64_t*)(t2) = a1;                                      // 0x006f5178: sd $a1, 0($t2)
    a0 = *(uint8_t*)((a2) + 7);                                 // 0x006f517c: lbu $a0, 7($a2)
    v0 = *(uint8_t*)((a2) + 8);                                 // 0x006f5180: lbu $v0, 8($a2)
    v1 = *(uint8_t*)((a2) + 9);                                 // 0x006f5184: lbu $v1, 9($a2)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f5188: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f518c: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 0xa);                               // 0x006f5190: lbu $a0, 0xa($a2)
    a1 = a1 | v0;                                               // 0x006f5194: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f5198: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f519c: or $a1, $a1, $v1
    a1 = a1 | a0;                                               // 0x006f51a0: or $a1, $a1, $a0
    *(uint64_t*)((t2) + 8) = a1;                                // 0x006f51a4: sd $a1, 8($t2)
    t2 = s3 + 8;                                                // 0x006f51a8: addiu $t2, $s3, 8
    a0 = *(uint8_t*)(a3);                                       // 0x006f51ac: lbu $a0, 0($a3)
    v0 = *(uint8_t*)((a2) + 0xc);                               // 0x006f51b0: lbu $v0, 0xc($a2)
    a3 = a3 + 0x10;                                             // 0x006f51b4: addiu $a3, $a3, 0x10
    v1 = *(uint8_t*)((a2) + 0xd);                               // 0x006f51b8: lbu $v1, 0xd($a2)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f51bc: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f51c0: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 0xe);                               // 0x006f51c4: lbu $a0, 0xe($a2)
    a1 = a1 | v0;                                               // 0x006f51c8: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f51cc: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f51d0: or $a1, $a1, $v1
    a2 = s0 + 1;                                                // 0x006f51d4: addiu $a2, $s0, 1
    a1 = a1 | a0;                                               // 0x006f51d8: or $a1, $a1, $a0
    *(uint64_t*)(t0) = a1;                                      // 0x006f51dc: sd $a1, 0($t0)
    if (t1 != 0) goto label_0x6f5118;                           // 0x006f51e0: bnez $t1, 0x6f5118
    t0 = t0 + 0x20;                                             // 0x006f51e4: addiu $t0, $t0, 0x20
    v0 = *(int32_t*)((s2) + 0xbc);                              // 0x006f51e8: lw $v0, 0xbc($s2)
    a0 = s2;                                                    // 0x006f51ec: move $a0, $s2
    a1 = s4;                                                    // 0x006f51f0: move $a1, $s4
    /* call function at address in v0 */                        // 0x006f51f4: jalr $v0
    a2 = 0x40;                                                  // 0x006f51f8: addiu $a2, $zero, 0x40
label_0x6f51fc:
    v0 = ((unsigned)s1 < (unsigned)0x40) ? 1 : 0;               // 0x006f51fc: sltiu $v0, $s1, 0x40
    if (v0 == 0) goto label_0x6f5100;                           // 0x006f5200: beqz $v0, 0x6f5100
    s3 = s4;                                                    // 0x006f5204: move $s3, $s4
    a2 = (int64_t)s1 << 0x20;                                   // 0x006f5208: dsll32 $a2, $s1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006f520c: dsra32 $a2, $a2, 0
    t1 = 0;                                                     // 0x006f5210: move $t1, $zero
    *(uint32_t*)((s2) + 0xb8) = a2;                             // 0x006f5214: sw $a2, 0xb8($s2)
    t2 = a2 >> 2;                                               // 0x006f5218: sra $t2, $a2, 2
    if (t2 <= 0) goto label_0x6f5280;                           // 0x006f521c: blez $t2, 0x6f5280
    a2 = a2 & 3;                                                // 0x006f5220: andi $a2, $a2, 3
    v1 = s0 + 1;                                                // 0x006f5224: addiu $v1, $s0, 1
    t0 = s4;                                                    // 0x006f5228: move $t0, $s4
    t1 = t2;                                                    // 0x006f522c: move $t1, $t2
    a3 = v1;                                                    // 0x006f5230: move $a3, $v1
    /* nop */                                                   // 0x006f5234: nop 
label_0x6f5238:
    a0 = *(uint8_t*)((a3) + -1);                                // 0x006f5238: lbu $a0, -1($a3)
    s0 = s0 + 4;                                                // 0x006f523c: addiu $s0, $s0, 4
    v0 = *(uint8_t*)(v1);                                       // 0x006f5240: lbu $v0, 0($v1)
    t1 = t1 + -1;                                               // 0x006f5244: addiu $t1, $t1, -1
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006f5248: lbu $v1, 1($v1)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f524c: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f5250: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x006f5254: lbu $a0, 2($a3)
    v1 = v1 << 8;  // 64-bit                                    // 0x006f5258: dsll $v1, $v1, 8
    a1 = a1 | v0;                                               // 0x006f525c: or $a1, $a1, $v0
    a1 = a1 | v1;                                               // 0x006f5260: or $a1, $a1, $v1
    a3 = a3 + 4;                                                // 0x006f5264: addiu $a3, $a3, 4
    a1 = a1 | a0;                                               // 0x006f5268: or $a1, $a1, $a0
    v1 = a3;                                                    // 0x006f526c: move $v1, $a3
    *(uint64_t*)(t0) = a1;                                      // 0x006f5270: sd $a1, 0($t0)
    if (t1 != 0) goto label_0x6f5238;                           // 0x006f5274: bnez $t1, 0x6f5238
    t0 = t0 + 8;                                                // 0x006f5278: addiu $t0, $t0, 8
    t1 = t2;                                                    // 0x006f527c: move $t1, $t2
label_0x6f5280:
    a1 = 0;                                                     // 0x006f5280: move $a1, $zero
    v0 = 2;                                                     // 0x006f5284: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6f52c4;                          // 0x006f5288: beq $a2, $v0, 0x6f52c4
    s0 = s0 + a2;                                               // 0x006f528c: addu $s0, $s0, $a2
    v0 = (a2 < 3) ? 1 : 0;                                      // 0x006f5290: slti $v0, $a2, 3
    if (v0 == 0) goto label_0x6f52ac;                           // 0x006f5294: beqz $v0, 0x6f52ac
    v0 = 1;                                                     // 0x006f5298: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x6f52d4;                          // 0x006f529c: beq $a2, $v0, 0x6f52d4
    v0 = t1 << 3;                                               // 0x006f52a0: sll $v0, $t1, 3
    goto label_0x6f52e8;                                        // 0x006f52a4: b 0x6f52e8
    v0 = v0 + s4;                                               // 0x006f52a8: addu $v0, $v0, $s4
label_0x6f52ac:
    v0 = 3;                                                     // 0x006f52ac: addiu $v0, $zero, 3
    if (a2 != v0) goto label_0x6f52e4;                          // 0x006f52b0: bne $a2, $v0, 0x6f52e4
    v0 = t1 << 3;                                               // 0x006f52b4: sll $v0, $t1, 3
    s0 = s0 + -1;                                               // 0x006f52b8: addiu $s0, $s0, -1
    v0 = *(uint8_t*)(s0);                                       // 0x006f52bc: lbu $v0, 0($s0)
    a1 = v0 << 8;  // 64-bit                                    // 0x006f52c0: dsll $a1, $v0, 8
label_0x6f52c4:
    s0 = s0 + -1;                                               // 0x006f52c4: addiu $s0, $s0, -1
    v0 = *(uint8_t*)(s0);                                       // 0x006f52c8: lbu $v0, 0($s0)
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f52cc: dsll $v0, $v0, 0x10
    a1 = a1 | v0;                                               // 0x006f52d0: or $a1, $a1, $v0
label_0x6f52d4:
    v0 = *(uint8_t*)((s0) + -1);                                // 0x006f52d4: lbu $v0, -1($s0)
    v0 = v0 << 0x18;  // 64-bit                                 // 0x006f52d8: dsll $v0, $v0, 0x18
    a1 = a1 | v0;                                               // 0x006f52dc: or $a1, $a1, $v0
    v0 = t1 << 3;                                               // 0x006f52e0: sll $v0, $t1, 3
label_0x6f52e4:
    v0 = v0 + s4;                                               // 0x006f52e4: addu $v0, $v0, $s4
label_0x6f52e8:
    *(uint64_t*)(v0) = a1;                                      // 0x006f52e8: sd $a1, 0($v0)
label_0x6f52ec:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006f52ec: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f52f0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f52f4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f52f8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f52fc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f5300: ld $s0, 0($sp)
    return;                                                     // 0x006f5304: jr $ra
    sp = sp + 0x60;                                             // 0x006f5308: addiu $sp, $sp, 0x60
}