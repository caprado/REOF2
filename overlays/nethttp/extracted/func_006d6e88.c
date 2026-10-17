void func_006d6e88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d6e88: addiu $sp, $sp, -0x60
    t6 = a0;                                                    // 0x006d6e8c: move $t6, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d6e90: sd $s5, 0x50($sp)
    a0 = 0x71 << 16;                                            // 0x006d6e94: lui $a0, 0x71
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d6e98: sd $s4, 0x40($sp)
    t8 = a1;                                                    // 0x006d6e9c: move $t8, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d6ea0: sd $s3, 0x30($sp)
    t4 = 0;                                                     // 0x006d6ea4: move $t4, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d6ea8: sd $s2, 0x20($sp)
    t7 = 0;                                                     // 0x006d6eac: move $t7, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d6eb0: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d6eb4: sd $s0, 0($sp)
    v1 = g_0070b3a8;  // Global at 0x0070b3a8                   // 0x006d6eb8: lw $v1, -0x4c58($a0)
    a3 = *(int32_t*)(t6);                                       // 0x006d6ebc: lw $a3, 0($t6)
    t0 = *(int32_t*)((t6) + 4);                                 // 0x006d6ec0: lw $t0, 4($t6)
    t3 = *(int32_t*)((t6) + 8);                                 // 0x006d6ec4: lw $t3, 8($t6)
    s5 = a3;                                                    // 0x006d6ec8: move $s5, $a3
    t2 = *(int32_t*)((t6) + 0xc);                               // 0x006d6ecc: lw $t2, 0xc($t6)
    s4 = t0;                                                    // 0x006d6ed0: move $s4, $t0
    v0 = g_0070b3a8;  // Global at 0x0070b3a8                   // 0x006d6ed4: lbu $v0, -0x4c58($a0)
    s3 = t3;                                                    // 0x006d6ed8: move $s3, $t3
    if (v1 == v0) goto label_0x6d6f64;                          // 0x006d6edc: beq $v1, $v0, 0x6d6f64
    s2 = t2;                                                    // 0x006d6ee0: move $s2, $t2
    a2 = t3 ^ t2;                                               // 0x006d6ee4: xor $a2, $t3, $t2
    s1 = 0x71 << 16;                                            // 0x006d6ee8: lui $s1, 0x71
    s0 = 0 | 0xff00;                                            // 0x006d6eec: ori $s0, $zero, 0xff00
    s0 = s0 << 0x10;  // 64-bit                                 // 0x006d6ef0: dsll $s0, $s0, 0x10
    s0 = s0 | 0xff00;                                           // 0x006d6ef4: ori $s0, $s0, 0xff00
    t9 = 0xff << 16;                                            // 0x006d6ef8: lui $t9, 0xff
    t9 = 0x00ff00ff;  // t9 | 0xff                              // 0x006d6efc: ori $t9, $t9, 0xff
    t5 = 0xffff << 16;                                          // 0x006d6f00: lui $t5, 0xffff
    t5 = (uint64_t)t5 >> 0x20;                                  // 0x006d6f04: dsrl32 $t5, $t5, 0
    t1 = 0xf;                                                   // 0x006d6f08: addiu $t1, $zero, 0xf
    /* nop */                                                   // 0x006d6f0c: nop 
label_0x6d6f10:
    v0 = *(uint32_t*)(a1);                                      // 0x006d6f10: lwu $v0, 0($a1)
    t1 = t1 + -1;                                               // 0x006d6f14: addiu $t1, $t1, -1
    a0 = v0 & t9;                                               // 0x006d6f18: and $a0, $v0, $t9
    v0 = v0 & s0;                                               // 0x006d6f1c: and $v0, $v0, $s0
    a0 = a0 << 8;  // 64-bit                                    // 0x006d6f20: dsll $a0, $a0, 8
    v0 = (unsigned)v0 >> 8;  // 64-bit                          // 0x006d6f24: dsrl $v0, $v0, 8
    v0 = v0 | a0;                                               // 0x006d6f28: or $v0, $v0, $a0
    v1 = v0 & t5;                                               // 0x006d6f2c: and $v1, $v0, $t5
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006d6f30: dsll $v0, $v0, 0x10
    v1 = (unsigned)v1 >> 0x10;  // 64-bit                       // 0x006d6f34: dsrl $v1, $v1, 0x10
    v0 = v0 | v1;                                               // 0x006d6f38: or $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d6f3c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d6f40: dsra32 $v0, $v0, 0
    *(uint32_t*)(a1) = v0;                                      // 0x006d6f44: sw $v0, 0($a1)
    if (t1 >= 0) goto label_0x6d6f10;                           // 0x006d6f48: bgez $t1, 0x6d6f10
    a1 = a1 + 4;                                                // 0x006d6f4c: addiu $a1, $a1, 4
    s5 = *(int32_t*)(t6);                                       // 0x006d6f50: lw $s5, 0($t6)
    s4 = *(int32_t*)((t6) + 4);                                 // 0x006d6f54: lw $s4, 4($t6)
    s3 = *(int32_t*)((t6) + 8);                                 // 0x006d6f58: lw $s3, 8($t6)
    goto label_0x6d6f6c;                                        // 0x006d6f5c: b 0x6d6f6c
    s2 = *(int32_t*)((t6) + 0xc);                               // 0x006d6f60: lw $s2, 0xc($t6)
label_0x6d6f64:
    a2 = t3 ^ t2;                                               // 0x006d6f64: xor $a2, $t3, $t2
    s1 = 0x71 << 16;                                            // 0x006d6f68: lui $s1, 0x71
label_0x6d6f6c:
    t1 = 0;                                                     // 0x006d6f6c: move $t1, $zero
label_0x6d6f70:
    v0 = t1 & 3;                                                // 0x006d6f70: andi $v0, $t1, 3
    if (v0 != 0) goto label_0x6d6f80;                           // 0x006d6f74: bnez $v0, 0x6d6f80
    t4 = t4 + 5;                                                // 0x006d6f78: addiu $t4, $t4, 5
    t4 = 7;                                                     // 0x006d6f7c: addiu $t4, $zero, 7
label_0x6d6f80:
    v0 = t1 << 2;                                               // 0x006d6f80: sll $v0, $t1, 2
    t5 = s1 + -0x4d88;                                          // 0x006d6f84: addiu $t5, $s1, -0x4d88
    a1 = v0 + t5;                                               // 0x006d6f88: addu $a1, $v0, $t5
    v1 = a2 & t0;                                               // 0x006d6f8c: and $v1, $a2, $t0
    v0 = v0 + t8;                                               // 0x006d6f90: addu $v0, $v0, $t8
    a2 = *(int32_t*)(a1);                                       // 0x006d6f94: lw $a2, 0($a1)
    a0 = *(int32_t*)(v0);                                       // 0x006d6f98: lw $a0, 0($v0)
    v1 = v1 ^ t2;                                               // 0x006d6f9c: xor $v1, $v1, $t2
    v1 = v1 + a2;                                               // 0x006d6fa0: addu $v1, $v1, $a2
    a1 = -t4;                                                   // 0x006d6fa4: negu $a1, $t4
    a0 = a3 + a0;                                               // 0x006d6fa8: addu $a0, $a3, $a0
    t1 = t1 + 1;                                                // 0x006d6fac: addiu $t1, $t1, 1
    a3 = a0 + v1;                                               // 0x006d6fb0: addu $a3, $a0, $v1
    a2 = (t1 < 0x10) ? 1 : 0;                                   // 0x006d6fb4: slti $a2, $t1, 0x10
    v0 = a3 << t4;                                              // 0x006d6fb8: sllv $v0, $a3, $t4
    a1 = (unsigned)a3 >> a1;                                    // 0x006d6fbc: srlv $a1, $a3, $a1
    a3 = v0 | a1;                                               // 0x006d6fc0: or $a3, $v0, $a1
    a3 = a3 + t0;                                               // 0x006d6fc4: addu $a3, $a3, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d6fc8: dsll32 $v0, $a3, 0
    a3 = t2;                                                    // 0x006d6fcc: move $a3, $t2
    t2 = t3;                                                    // 0x006d6fd0: move $t2, $t3
    t3 = t0;                                                    // 0x006d6fd4: move $t3, $t0
    t0 = (int64_t)v0 >> 0x20;                                   // 0x006d6fd8: dsra32 $t0, $v0, 0
    if (a2 != 0) goto label_0x6d6f70;                           // 0x006d6fdc: bnez $a2, 0x6d6f70
    a2 = t3 ^ t2;                                               // 0x006d6fe0: xor $a2, $t3, $t2
    v0 = 0x71 << 16;                                            // 0x006d6fe4: lui $v0, 0x71
    t5 = t5 + 0x40;                                             // 0x006d6fe8: addiu $t5, $t5, 0x40
    t9 = 0x0070b368;  // v0 + -0x4c98                           // 0x006d6fec: addiu $t9, $v0, -0x4c98
    t1 = 0x10;                                                  // 0x006d6ff0: addiu $t1, $zero, 0x10
    s0 = 0x20;                                                  // 0x006d6ff4: addiu $s0, $zero, 0x20
label_0x6d6ff8:
    v0 = t1 & 3;                                                // 0x006d6ff8: andi $v0, $t1, 3
    if (v0 != 0) goto label_0x6d7010;                           // 0x006d6ffc: bnez $v0, 0x6d7010
    t4 = t4 + t7;                                               // 0x006d7000: addu $t4, $t4, $t7
    t4 = 5;                                                     // 0x006d7004: addiu $t4, $zero, 5
    goto label_0x6d7014;                                        // 0x006d7008: b 0x6d7014
    t7 = 4;                                                     // 0x006d700c: addiu $t7, $zero, 4
label_0x6d7010:
    t7 = t7 + 1;                                                // 0x006d7010: addiu $t7, $t7, 1
label_0x6d7014:
    v0 = t1 + t9;                                               // 0x006d7014: addu $v0, $t1, $t9
    v1 = t0 ^ t3;                                               // 0x006d7018: xor $v1, $t0, $t3
    a0 = *(uint8_t*)(v0);                                       // 0x006d701c: lbu $a0, 0($v0)
    v1 = v1 & t2;                                               // 0x006d7020: and $v1, $v1, $t2
    a2 = *(int32_t*)(t5);                                       // 0x006d7024: lw $a2, 0($t5)
    v1 = v1 ^ t3;                                               // 0x006d7028: xor $v1, $v1, $t3
    a0 = a0 << 2;                                               // 0x006d702c: sll $a0, $a0, 2
    a1 = s0 - t4;                                               // 0x006d7030: subu $a1, $s0, $t4
    a0 = a0 + t8;                                               // 0x006d7034: addu $a0, $a0, $t8
    v1 = v1 + a2;                                               // 0x006d7038: addu $v1, $v1, $a2
    v0 = *(int32_t*)(a0);                                       // 0x006d703c: lw $v0, 0($a0)
    t1 = t1 + 1;                                                // 0x006d7040: addiu $t1, $t1, 1
    a0 = (t1 < 0x20) ? 1 : 0;                                   // 0x006d7044: slti $a0, $t1, 0x20
    v0 = a3 + v0;                                               // 0x006d7048: addu $v0, $a3, $v0
    a3 = v0 + v1;                                               // 0x006d704c: addu $a3, $v0, $v1
    v0 = a3 << t4;                                              // 0x006d7050: sllv $v0, $a3, $t4
    a1 = (unsigned)a3 >> a1;                                    // 0x006d7054: srlv $a1, $a3, $a1
    a3 = v0 | a1;                                               // 0x006d7058: or $a3, $v0, $a1
    a3 = a3 + t0;                                               // 0x006d705c: addu $a3, $a3, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d7060: dsll32 $v0, $a3, 0
    a3 = t2;                                                    // 0x006d7064: move $a3, $t2
    t2 = t3;                                                    // 0x006d7068: move $t2, $t3
    t3 = t0;                                                    // 0x006d706c: move $t3, $t0
    t0 = (int64_t)v0 >> 0x20;                                   // 0x006d7070: dsra32 $t0, $v0, 0
    if (a0 != 0) goto label_0x6d6ff8;                           // 0x006d7074: bnez $a0, 0x6d6ff8
    t5 = t5 + 4;                                                // 0x006d7078: addiu $t5, $t5, 4
    v0 = 0x71 << 16;                                            // 0x006d707c: lui $v0, 0x71
    v1 = 0x71 << 16;                                            // 0x006d7080: lui $v1, 0x71
    v0 = 0x0070b278;  // v0 + -0x4d88                           // 0x006d7084: addiu $v0, $v0, -0x4d88
    t9 = 0x0070b368;  // v1 + -0x4c98                           // 0x006d7088: addiu $t9, $v1, -0x4c98
    t5 = 0x0070b2f8;  // v0 + 0x80                              // 0x006d708c: addiu $t5, $v0, 0x80
    t1 = 0x20;                                                  // 0x006d7090: addiu $t1, $zero, 0x20
    s0 = 0x20;                                                  // 0x006d7094: addiu $s0, $zero, 0x20
label_0x6d7098:
    v0 = t1 & 3;                                                // 0x006d7098: andi $v0, $t1, 3
    if (v0 != 0) goto label_0x6d70ac;                           // 0x006d709c: bnez $v0, 0x6d70ac
    t4 = t4 + 7;                                                // 0x006d70a0: addiu $t4, $t4, 7
    goto label_0x6d70b8;                                        // 0x006d70a4: b 0x6d70b8
    t4 = 4;                                                     // 0x006d70a8: addiu $t4, $zero, 4
label_0x6d70ac:
    v1 = t1 & 1;                                                // 0x006d70ac: andi $v1, $t1, 1
    v0 = t4 + -2;                                               // 0x006d70b0: addiu $v0, $t4, -2
    if (v1 == 0) t4 = v0;                                       // 0x006d70b4: movz $t4, $v0, $v1
label_0x6d70b8:
    v0 = t1 + t9;                                               // 0x006d70b8: addu $v0, $t1, $t9
    a0 = t0 ^ t3;                                               // 0x006d70bc: xor $a0, $t0, $t3
    v1 = *(uint8_t*)(v0);                                       // 0x006d70c0: lbu $v1, 0($v0)
    a0 = a0 ^ t2;                                               // 0x006d70c4: xor $a0, $a0, $t2
    a2 = *(int32_t*)(t5);                                       // 0x006d70c8: lw $a2, 0($t5)
    a1 = s0 - t4;                                               // 0x006d70cc: subu $a1, $s0, $t4
    v1 = v1 << 2;                                               // 0x006d70d0: sll $v1, $v1, 2
    t1 = t1 + 1;                                                // 0x006d70d4: addiu $t1, $t1, 1
    v1 = v1 + t8;                                               // 0x006d70d8: addu $v1, $v1, $t8
    a0 = a0 + a2;                                               // 0x006d70dc: addu $a0, $a0, $a2
    v0 = *(int32_t*)(v1);                                       // 0x006d70e0: lw $v0, 0($v1)
    v1 = (t1 < 0x30) ? 1 : 0;                                   // 0x006d70e4: slti $v1, $t1, 0x30
    v0 = a3 + v0;                                               // 0x006d70e8: addu $v0, $a3, $v0
    a3 = v0 + a0;                                               // 0x006d70ec: addu $a3, $v0, $a0
    v0 = a3 << t4;                                              // 0x006d70f0: sllv $v0, $a3, $t4
    a1 = (unsigned)a3 >> a1;                                    // 0x006d70f4: srlv $a1, $a3, $a1
    a3 = v0 | a1;                                               // 0x006d70f8: or $a3, $v0, $a1
    a3 = a3 + t0;                                               // 0x006d70fc: addu $a3, $a3, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d7100: dsll32 $v0, $a3, 0
    a3 = t2;                                                    // 0x006d7104: move $a3, $t2
    t2 = t3;                                                    // 0x006d7108: move $t2, $t3
    t3 = t0;                                                    // 0x006d710c: move $t3, $t0
    t0 = (int64_t)v0 >> 0x20;                                   // 0x006d7110: dsra32 $t0, $v0, 0
    if (v1 != 0) goto label_0x6d7098;                           // 0x006d7114: bnez $v1, 0x6d7098
    t5 = t5 + 4;                                                // 0x006d7118: addiu $t5, $t5, 4
    v0 = 0x71 << 16;                                            // 0x006d711c: lui $v0, 0x71
    v1 = 0x71 << 16;                                            // 0x006d7120: lui $v1, 0x71
    v0 = 0x0070b278;  // v0 + -0x4d88                           // 0x006d7124: addiu $v0, $v0, -0x4d88
    t9 = 0x0070b368;  // v1 + -0x4c98                           // 0x006d7128: addiu $t9, $v1, -0x4c98
    t5 = 0x0070b338;  // v0 + 0xc0                              // 0x006d712c: addiu $t5, $v0, 0xc0
    t1 = 0x30;                                                  // 0x006d7130: addiu $t1, $zero, 0x30
    s0 = 0x20;                                                  // 0x006d7134: addiu $s0, $zero, 0x20
label_0x6d7138:
    v0 = t1 & 3;                                                // 0x006d7138: andi $v0, $t1, 3
    if (v0 != 0) goto label_0x6d7150;                           // 0x006d713c: bnez $v0, 0x6d7150
    t4 = t4 + t7;                                               // 0x006d7140: addu $t4, $t4, $t7
    t4 = 6;                                                     // 0x006d7144: addiu $t4, $zero, 6
    goto label_0x6d7154;                                        // 0x006d7148: b 0x6d7154
    t7 = 4;                                                     // 0x006d714c: addiu $t7, $zero, 4
label_0x6d7150:
    t7 = t7 + 1;                                                // 0x006d7150: addiu $t7, $t7, 1
label_0x6d7154:
    v0 = t1 + t9;                                               // 0x006d7154: addu $v0, $t1, $t9
    v1 = ~t2;                                                   // 0x006d7158: not $v1, $t2
    a0 = *(uint8_t*)(v0);                                       // 0x006d715c: lbu $a0, 0($v0)
    v1 = v1 | t0;                                               // 0x006d7160: or $v1, $v1, $t0
    a2 = *(int32_t*)(t5);                                       // 0x006d7164: lw $a2, 0($t5)
    v1 = v1 ^ t3;                                               // 0x006d7168: xor $v1, $v1, $t3
    a0 = a0 << 2;                                               // 0x006d716c: sll $a0, $a0, 2
    a1 = s0 - t4;                                               // 0x006d7170: subu $a1, $s0, $t4
    a0 = a0 + t8;                                               // 0x006d7174: addu $a0, $a0, $t8
    v1 = v1 + a2;                                               // 0x006d7178: addu $v1, $v1, $a2
    v0 = *(int32_t*)(a0);                                       // 0x006d717c: lw $v0, 0($a0)
    t1 = t1 + 1;                                                // 0x006d7180: addiu $t1, $t1, 1
    a0 = (t1 < 0x40) ? 1 : 0;                                   // 0x006d7184: slti $a0, $t1, 0x40
    v0 = a3 + v0;                                               // 0x006d7188: addu $v0, $a3, $v0
    a3 = v0 + v1;                                               // 0x006d718c: addu $a3, $v0, $v1
    v0 = a3 << t4;                                              // 0x006d7190: sllv $v0, $a3, $t4
    a1 = (unsigned)a3 >> a1;                                    // 0x006d7194: srlv $a1, $a3, $a1
    a3 = v0 | a1;                                               // 0x006d7198: or $a3, $v0, $a1
    a3 = a3 + t0;                                               // 0x006d719c: addu $a3, $a3, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d71a0: dsll32 $v0, $a3, 0
    a3 = t2;                                                    // 0x006d71a4: move $a3, $t2
    t2 = t3;                                                    // 0x006d71a8: move $t2, $t3
    t3 = t0;                                                    // 0x006d71ac: move $t3, $t0
    t0 = (int64_t)v0 >> 0x20;                                   // 0x006d71b0: dsra32 $t0, $v0, 0
    if (a0 != 0) goto label_0x6d7138;                           // 0x006d71b4: bnez $a0, 0x6d7138
    t5 = t5 + 4;                                                // 0x006d71b8: addiu $t5, $t5, 4
    a3 = a3 + s5;                                               // 0x006d71bc: addu $a3, $a3, $s5
    t0 = t0 + s4;                                               // 0x006d71c0: addu $t0, $t0, $s4
    t3 = t3 + s3;                                               // 0x006d71c4: addu $t3, $t3, $s3
    t2 = t2 + s2;                                               // 0x006d71c8: addu $t2, $t2, $s2
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d71cc: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d71d0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d71d4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d71d8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d71dc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d71e0: ld $s0, 0($sp)
    *(uint32_t*)((t6) + 0xc) = t2;                              // 0x006d71e4: sw $t2, 0xc($t6)
    *(uint32_t*)(t6) = a3;                                      // 0x006d71e8: sw $a3, 0($t6)
    *(uint32_t*)((t6) + 4) = t0;                                // 0x006d71ec: sw $t0, 4($t6)
    *(uint32_t*)((t6) + 8) = t3;                                // 0x006d71f0: sw $t3, 8($t6)
    return;                                                     // 0x006d71f4: jr $ra
    sp = sp + 0x60;                                             // 0x006d71f8: addiu $sp, $sp, 0x60
}