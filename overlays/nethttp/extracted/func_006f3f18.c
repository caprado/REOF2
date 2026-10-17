void func_006f3f18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f3f18: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f3f1c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f3f20: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f3f24: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f3f28: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006f3f2c: move $s1, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006f3f30: sd $ra, 0x50($sp)
    s0 = a1;                                                    // 0x006f3f34: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f3f38: sd $s4, 0x40($sp)
    if (s1 == 0) goto label_0x6f44bc;                           // 0x006f3f3c: beqz $s1, 0x6f44bc
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f3f40: sd $s3, 0x30($sp)
    v0 = *(int64_t*)((s2) + 0x28);                              // 0x006f3f44: ld $v0, 0x28($s2)
    v1 = s1 << 3;  // 64-bit                                    // 0x006f3f48: dsll $v1, $s1, 3
    a0 = 0xffff << 16;                                          // 0x006f3f4c: lui $a0, 0xffff
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x006f3f50: dsrl32 $a0, $a0, 0
    v1 = v0 + v1;  // 64-bit                                    // 0x006f3f54: daddu $v1, $v0, $v1
    a1 = v1 & a0;                                               // 0x006f3f58: and $a1, $v1, $a0
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x006f3f5c: sltu $v0, $a1, $v0
    if (v0 == 0) goto label_0x6f3f74;                           // 0x006f3f60: beqz $v0, 0x6f3f74
    v0 = *(int64_t*)((s2) + 0x30);                              // 0x006f3f64: ld $v0, 0x30($s2)
    v0 = v0 + 1;                                                // 0x006f3f68: daddiu $v0, $v0, 1
    *(uint64_t*)((s2) + 0x30) = v0;                             // 0x006f3f6c: sd $v0, 0x30($s2)
    v0 = *(int64_t*)((s2) + 0x30);                              // 0x006f3f70: ld $v0, 0x30($s2)
label_0x6f3f74:
    v1 = (unsigned)s1 >> 0x1d;  // 64-bit                       // 0x006f3f74: dsrl $v1, $s1, 0x1d
    a0 = *(int32_t*)((s2) + 0xb8);                              // 0x006f3f78: lw $a0, 0xb8($s2)
    v0 = v0 + v1;  // 64-bit                                    // 0x006f3f7c: daddu $v0, $v0, $v1
    *(uint64_t*)((s2) + 0x28) = a1;                             // 0x006f3f80: sd $a1, 0x28($s2)
    if (a0 == 0) goto label_0x6f42c8;                           // 0x006f3f84: beqz $a0, 0x6f42c8
    *(uint64_t*)((s2) + 0x30) = v0;                             // 0x006f3f88: sd $v0, 0x30($s2)
    v0 = a0;                                                    // 0x006f3f8c: move $v0, $a0
    s4 = s2 + 0x38;                                             // 0x006f3f90: addiu $s4, $s2, 0x38
    v0 = v0 + s1;  // 64-bit                                    // 0x006f3f94: daddu $v0, $v0, $s1
    s3 = s4;                                                    // 0x006f3f98: move $s3, $s4
    t1 = a0 >> 2;                                               // 0x006f3f9c: sra $t1, $a0, 2
    v0 = ((unsigned)v0 < (unsigned)0x40) ? 1 : 0;               // 0x006f3fa0: sltiu $v0, $v0, 0x40
    if (v0 != 0) goto label_0x6f40c4;                           // 0x006f3fa4: bnez $v0, 0x6f40c4
    a3 = a0 & 3;                                                // 0x006f3fa8: andi $a3, $a0, 3
    a0 = t1 << 3;                                               // 0x006f3fac: sll $a0, $t1, 3
    v1 = 1;                                                     // 0x006f3fb0: addiu $v1, $zero, 1
    v0 = a0 + s4;                                               // 0x006f3fb4: addu $v0, $a0, $s4
    if (a3 == v1) goto label_0x6f4000;                          // 0x006f3fb8: beq $a3, $v1, 0x6f4000
    a1 = *(int64_t*)(v0);                                       // 0x006f3fbc: ld $a1, 0($v0)
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x006f3fc0: slti $v0, $a3, 2
    if (v0 == 0) goto label_0x6f3fdc;                           // 0x006f3fc4: beqz $v0, 0x6f3fdc
    v0 = 2;                                                     // 0x006f3fc8: addiu $v0, $zero, 2
    if (a3 == 0) goto label_0x6f3ff4;                           // 0x006f3fcc: beqz $a3, 0x6f3ff4
    v1 = a0 + s3;                                               // 0x006f3fd0: addu $v1, $a0, $s3
    goto label_0x6f4034;                                        // 0x006f3fd4: b 0x6f4034
    t1 = t1 + 1;                                                // 0x006f3fd8: addiu $t1, $t1, 1
label_0x6f3fdc:
    if (a3 == v0) goto label_0x6f4010;                          // 0x006f3fdc: beq $a3, $v0, 0x6f4010
    v0 = 3;                                                     // 0x006f3fe0: addiu $v0, $zero, 3
    if (a3 == v0) goto label_0x6f4020;                          // 0x006f3fe4: beq $a3, $v0, 0x6f4020
    v1 = a0 + s3;                                               // 0x006f3fe8: addu $v1, $a0, $s3
    goto label_0x6f4034;                                        // 0x006f3fec: b 0x6f4034
    t1 = t1 + 1;                                                // 0x006f3ff0: addiu $t1, $t1, 1
label_0x6f3ff4:
    v0 = *(uint8_t*)(s0);                                       // 0x006f3ff4: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f3ff8: addiu $s0, $s0, 1
    a1 = v0 << 0x18;  // 64-bit                                 // 0x006f3ffc: dsll $a1, $v0, 0x18
label_0x6f4000:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4000: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f4004: addiu $s0, $s0, 1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4008: dsll $v0, $v0, 0x10
    a1 = a1 | v0;                                               // 0x006f400c: or $a1, $a1, $v0
label_0x6f4010:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4010: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f4014: addiu $s0, $s0, 1
    v0 = v0 << 8;  // 64-bit                                    // 0x006f4018: dsll $v0, $v0, 8
    a1 = a1 | v0;                                               // 0x006f401c: or $a1, $a1, $v0
label_0x6f4020:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4020: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f4024: addiu $s0, $s0, 1
    a1 = a1 | v0;                                               // 0x006f4028: or $a1, $a1, $v0
    v1 = a0 + s3;                                               // 0x006f402c: addu $v1, $a0, $s3
    t1 = t1 + 1;                                                // 0x006f4030: addiu $t1, $t1, 1
label_0x6f4034:
    v0 = (t1 < 0x10) ? 1 : 0;                                   // 0x006f4034: slti $v0, $t1, 0x10
    if (v0 == 0) goto label_0x6f4098;                           // 0x006f4038: beqz $v0, 0x6f4098
    *(uint64_t*)(v1) = a1;                                      // 0x006f403c: sd $a1, 0($v1)
    v0 = t1 << 3;                                               // 0x006f4040: sll $v0, $t1, 3
    v1 = s0 + 1;                                                // 0x006f4044: addiu $v1, $s0, 1
    a3 = v0 + s3;                                               // 0x006f4048: addu $a3, $v0, $s3
    a2 = v1;                                                    // 0x006f404c: move $a2, $v1
label_0x6f4050:
    a0 = *(uint8_t*)((a2) + -1);                                // 0x006f4050: lbu $a0, -1($a2)
    t1 = t1 + 1;                                                // 0x006f4054: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(v1);                                       // 0x006f4058: lbu $v0, 0($v1)
    s0 = s0 + 4;                                                // 0x006f405c: addiu $s0, $s0, 4
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006f4060: lbu $v1, 1($v1)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f4064: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4068: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x006f406c: lbu $a0, 2($a2)
    a1 = a1 | v0;                                               // 0x006f4070: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f4074: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f4078: or $a1, $a1, $v1
    a2 = a2 + 4;                                                // 0x006f407c: addiu $a2, $a2, 4
    a1 = a1 | a0;                                               // 0x006f4080: or $a1, $a1, $a0
    v1 = a2;                                                    // 0x006f4084: move $v1, $a2
    *(uint64_t*)(a3) = a1;                                      // 0x006f4088: sd $a1, 0($a3)
    v0 = (t1 < 0x10) ? 1 : 0;                                   // 0x006f408c: slti $v0, $t1, 0x10
    if (v0 != 0) goto label_0x6f4050;                           // 0x006f4090: bnez $v0, 0x6f4050
    a3 = a3 + 8;                                                // 0x006f4094: addiu $a3, $a3, 8
label_0x6f4098:
    v0 = *(int32_t*)((s2) + 0xb8);                              // 0x006f4098: lw $v0, 0xb8($s2)
    v1 = 0x40;                                                  // 0x006f409c: addiu $v1, $zero, 0x40
    a3 = *(int32_t*)((s2) + 0xbc);                              // 0x006f40a0: lw $a3, 0xbc($s2)
    a1 = s3;                                                    // 0x006f40a4: move $a1, $s3
    v1 = v1 - v0;                                               // 0x006f40a8: subu $v1, $v1, $v0
    a0 = s2;                                                    // 0x006f40ac: move $a0, $s2
    s1 = s1 - v1;  // 64-bit                                    // 0x006f40b0: dsubu $s1, $s1, $v1
    /* call function at address in a3 */                        // 0x006f40b4: jalr $a3
    a2 = 0x40;                                                  // 0x006f40b8: addiu $a2, $zero, 0x40
    goto label_0x6f43cc;                                        // 0x006f40bc: b 0x6f43cc
    *(uint32_t*)((s2) + 0xb8) = 0;                              // 0x006f40c0: sw $zero, 0xb8($s2)
label_0x6f40c4:
    v1 = (int64_t)s1 << 0x20;                                   // 0x006f40c4: dsll32 $v1, $s1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006f40c8: dsra32 $v1, $v1, 0
    v0 = a3 + s1;  // 64-bit                                    // 0x006f40cc: daddu $v0, $a3, $s1
    t0 = a0 + v1;                                               // 0x006f40d0: addu $t0, $a0, $v1
    v0 = ((unsigned)v0 < (unsigned)4) ? 1 : 0;                  // 0x006f40d4: sltiu $v0, $v0, 4
    if (v0 == 0) goto label_0x6f4160;                           // 0x006f40d8: beqz $v0, 0x6f4160
    *(uint32_t*)((s2) + 0xb8) = t0;                             // 0x006f40dc: sw $t0, 0xb8($s2)
    a0 = t1 << 3;                                               // 0x006f40e0: sll $a0, $t1, 3
    v1 = 1;                                                     // 0x006f40e4: addiu $v1, $zero, 1
    v0 = a0 + s4;                                               // 0x006f40e8: addu $v0, $a0, $s4
    if (a3 == v1) goto label_0x6f4134;                          // 0x006f40ec: beq $a3, $v1, 0x6f4134
    a1 = *(int64_t*)(v0);                                       // 0x006f40f0: ld $a1, 0($v0)
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x006f40f4: slti $v0, $a3, 2
    if (v0 == 0) goto label_0x6f4110;                           // 0x006f40f8: beqz $v0, 0x6f4110
    v0 = 2;                                                     // 0x006f40fc: addiu $v0, $zero, 2
    if (a3 == 0) goto label_0x6f4120;                           // 0x006f4100: beqz $a3, 0x6f4120
    v0 = a0 + s3;                                               // 0x006f4104: addu $v0, $a0, $s3
    goto label_0x6f44bc;                                        // 0x006f4108: b 0x6f44bc
    *(uint64_t*)(v0) = a1;                                      // 0x006f410c: sd $a1, 0($v0)
label_0x6f4110:
    if (a3 == v0) { v0 = *(uint8_t*)(s0); goto label_0x6f4150; }  // 0x006f4110: beql $a3, $v0, 0x6f4150
    /* (delay slot executed only when the branch above is taken) */  // 0x006f4114: lbu $v0, 0($s0)
    goto label_0x6f44b8;                                        // 0x006f4118: b 0x6f44b8
    v0 = a0 + s3;                                               // 0x006f411c: addu $v0, $a0, $s3
label_0x6f4120:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4120: lbu $v0, 0($s0)
    s1 = s1 + -1;                                               // 0x006f4124: daddiu $s1, $s1, -1
    s0 = s0 + 1;                                                // 0x006f4128: addiu $s0, $s0, 1
    if (s1 == 0) goto label_0x6f4158;                           // 0x006f412c: beqz $s1, 0x6f4158
    a1 = v0 << 0x18;  // 64-bit                                 // 0x006f4130: dsll $a1, $v0, 0x18
label_0x6f4134:
    v0 = *(uint8_t*)(s0);                                       // 0x006f4134: lbu $v0, 0($s0)
    s1 = s1 + -1;                                               // 0x006f4138: daddiu $s1, $s1, -1
    s0 = s0 + 1;                                                // 0x006f413c: addiu $s0, $s0, 1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4140: dsll $v0, $v0, 0x10
    if (s1 == 0) goto label_0x6f4158;                           // 0x006f4144: beqz $s1, 0x6f4158
    a1 = a1 | v0;                                               // 0x006f4148: or $a1, $a1, $v0
    v0 = *(uint8_t*)(s0);                                       // 0x006f414c: lbu $v0, 0($s0)
label_0x6f4150:
    v0 = v0 << 8;  // 64-bit                                    // 0x006f4150: dsll $v0, $v0, 8
    a1 = a1 | v0;                                               // 0x006f4154: or $a1, $a1, $v0
label_0x6f4158:
    goto label_0x6f44b8;                                        // 0x006f4158: b 0x6f44b8
    v0 = a0 + s3;                                               // 0x006f415c: addu $v0, $a0, $s3
label_0x6f4160:
    a0 = t1 << 3;                                               // 0x006f4160: sll $a0, $t1, 3
    a2 = t0 & 3;                                                // 0x006f4164: andi $a2, $t0, 3
    v1 = a0 + s4;                                               // 0x006f4168: addu $v1, $a0, $s4
    t2 = t0 >> 2;                                               // 0x006f416c: sra $t2, $t0, 2
    v0 = 1;                                                     // 0x006f4170: addiu $v0, $zero, 1
    if (a3 == v0) goto label_0x6f41bc;                          // 0x006f4174: beq $a3, $v0, 0x6f41bc
    a1 = *(int64_t*)(v1);                                       // 0x006f4178: ld $a1, 0($v1)
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x006f417c: slti $v0, $a3, 2
    if (v0 == 0) goto label_0x6f4198;                           // 0x006f4180: beqz $v0, 0x6f4198
    v0 = 2;                                                     // 0x006f4184: addiu $v0, $zero, 2
    if (a3 == 0) goto label_0x6f41b0;                           // 0x006f4188: beqz $a3, 0x6f41b0
    v1 = a0 + s3;                                               // 0x006f418c: addu $v1, $a0, $s3
    goto label_0x6f41f0;                                        // 0x006f4190: b 0x6f41f0
    t1 = t1 + 1;                                                // 0x006f4194: addiu $t1, $t1, 1
label_0x6f4198:
    if (a3 == v0) goto label_0x6f41cc;                          // 0x006f4198: beq $a3, $v0, 0x6f41cc
    v0 = 3;                                                     // 0x006f419c: addiu $v0, $zero, 3
    if (a3 == v0) goto label_0x6f41dc;                          // 0x006f41a0: beq $a3, $v0, 0x6f41dc
    v1 = a0 + s3;                                               // 0x006f41a4: addu $v1, $a0, $s3
    goto label_0x6f41f0;                                        // 0x006f41a8: b 0x6f41f0
    t1 = t1 + 1;                                                // 0x006f41ac: addiu $t1, $t1, 1
label_0x6f41b0:
    v0 = *(uint8_t*)(s0);                                       // 0x006f41b0: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f41b4: addiu $s0, $s0, 1
    a1 = v0 << 0x18;  // 64-bit                                 // 0x006f41b8: dsll $a1, $v0, 0x18
label_0x6f41bc:
    v0 = *(uint8_t*)(s0);                                       // 0x006f41bc: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f41c0: addiu $s0, $s0, 1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f41c4: dsll $v0, $v0, 0x10
    a1 = a1 | v0;                                               // 0x006f41c8: or $a1, $a1, $v0
label_0x6f41cc:
    v0 = *(uint8_t*)(s0);                                       // 0x006f41cc: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f41d0: addiu $s0, $s0, 1
    v0 = v0 << 8;  // 64-bit                                    // 0x006f41d4: dsll $v0, $v0, 8
    a1 = a1 | v0;                                               // 0x006f41d8: or $a1, $a1, $v0
label_0x6f41dc:
    v0 = *(uint8_t*)(s0);                                       // 0x006f41dc: lbu $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006f41e0: addiu $s0, $s0, 1
    a1 = a1 | v0;                                               // 0x006f41e4: or $a1, $a1, $v0
    v1 = a0 + s3;                                               // 0x006f41e8: addu $v1, $a0, $s3
    t1 = t1 + 1;                                                // 0x006f41ec: addiu $t1, $t1, 1
label_0x6f41f0:
    v0 = (t1 < t2) ? 1 : 0;                                     // 0x006f41f0: slt $v0, $t1, $t2
    if (v0 == 0) goto label_0x6f4258;                           // 0x006f41f4: beqz $v0, 0x6f4258
    *(uint64_t*)(v1) = a1;                                      // 0x006f41f8: sd $a1, 0($v1)
    v0 = t1 << 3;                                               // 0x006f41fc: sll $v0, $t1, 3
    v1 = s0 + 1;                                                // 0x006f4200: addiu $v1, $s0, 1
    t0 = v0 + s3;                                               // 0x006f4204: addu $t0, $v0, $s3
    t1 = t2 - t1;                                               // 0x006f4208: subu $t1, $t2, $t1
    a3 = v1;                                                    // 0x006f420c: move $a3, $v1
label_0x6f4210:
    a0 = *(uint8_t*)((a3) + -1);                                // 0x006f4210: lbu $a0, -1($a3)
    s0 = s0 + 4;                                                // 0x006f4214: addiu $s0, $s0, 4
    v0 = *(uint8_t*)(v1);                                       // 0x006f4218: lbu $v0, 0($v1)
    t1 = t1 + -1;                                               // 0x006f421c: addiu $t1, $t1, -1
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006f4220: lbu $v1, 1($v1)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f4224: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4228: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x006f422c: lbu $a0, 2($a3)
    v1 = v1 << 8;  // 64-bit                                    // 0x006f4230: dsll $v1, $v1, 8
    a1 = a1 | v0;                                               // 0x006f4234: or $a1, $a1, $v0
    a1 = a1 | v1;                                               // 0x006f4238: or $a1, $a1, $v1
    a3 = a3 + 4;                                                // 0x006f423c: addiu $a3, $a3, 4
    a1 = a1 | a0;                                               // 0x006f4240: or $a1, $a1, $a0
    v1 = a3;                                                    // 0x006f4244: move $v1, $a3
    *(uint64_t*)(t0) = a1;                                      // 0x006f4248: sd $a1, 0($t0)
    if (t1 != 0) goto label_0x6f4210;                           // 0x006f424c: bnez $t1, 0x6f4210
    t0 = t0 + 8;                                                // 0x006f4250: addiu $t0, $t0, 8
    t1 = t2;                                                    // 0x006f4254: move $t1, $t2
label_0x6f4258:
    if (a2 == 0) goto label_0x6f44bc;                           // 0x006f4258: beqz $a2, 0x6f44bc
    a1 = 0;                                                     // 0x006f425c: move $a1, $zero
    v0 = 2;                                                     // 0x006f4260: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6f42a0;                          // 0x006f4264: beq $a2, $v0, 0x6f42a0
    s0 = s0 + a2;                                               // 0x006f4268: addu $s0, $s0, $a2
    v0 = (a2 < 3) ? 1 : 0;                                      // 0x006f426c: slti $v0, $a2, 3
    if (v0 == 0) goto label_0x6f4288;                           // 0x006f4270: beqz $v0, 0x6f4288
    v0 = 1;                                                     // 0x006f4274: addiu $v0, $zero, 1
    if (a2 == v0) { v0 = *(uint8_t*)((s0) + -1); goto label_0x6f42b4; }  // 0x006f4278: beql $a2, $v0, 0x6f42b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f427c: lbu $v0, -1($s0)
    goto label_0x6f42c0;                                        // 0x006f4280: b 0x6f42c0
    v0 = t1 << 3;                                               // 0x006f4284: sll $v0, $t1, 3
label_0x6f4288:
    v0 = 3;                                                     // 0x006f4288: addiu $v0, $zero, 3
    if (a2 != v0) { v0 = t1 << 3; goto label_0x6f42c0; }        // 0x006f428c: bnel $a2, $v0, 0x6f42c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f4290: sll $v0, $t1, 3
    s0 = s0 + -1;                                               // 0x006f4294: addiu $s0, $s0, -1
    v0 = *(uint8_t*)(s0);                                       // 0x006f4298: lbu $v0, 0($s0)
    a1 = v0 << 8;  // 64-bit                                    // 0x006f429c: dsll $a1, $v0, 8
label_0x6f42a0:
    s0 = s0 + -1;                                               // 0x006f42a0: addiu $s0, $s0, -1
    v0 = *(uint8_t*)(s0);                                       // 0x006f42a4: lbu $v0, 0($s0)
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f42a8: dsll $v0, $v0, 0x10
    a1 = a1 | v0;                                               // 0x006f42ac: or $a1, $a1, $v0
    v0 = *(uint8_t*)((s0) + -1);                                // 0x006f42b0: lbu $v0, -1($s0)
label_0x6f42b4:
    v0 = v0 << 0x18;  // 64-bit                                 // 0x006f42b4: dsll $v0, $v0, 0x18
    a1 = a1 | v0;                                               // 0x006f42b8: or $a1, $a1, $v0
    v0 = t1 << 3;                                               // 0x006f42bc: sll $v0, $t1, 3
label_0x6f42c0:
    goto label_0x6f44b8;                                        // 0x006f42c0: b 0x6f44b8
    v0 = v0 + s3;                                               // 0x006f42c4: addu $v0, $v0, $s3
label_0x6f42c8:
    goto label_0x6f43cc;                                        // 0x006f42c8: b 0x6f43cc
    s4 = s2 + 0x38;                                             // 0x006f42cc: addiu $s4, $s2, 0x38
label_0x6f42d0:
    s1 = s1 + -0x40;                                            // 0x006f42d0: daddiu $s1, $s1, -0x40
    t1 = 4;                                                     // 0x006f42d4: addiu $t1, $zero, 4
    t0 = s3 + 0x18;                                             // 0x006f42d8: addiu $t0, $s3, 0x18
    t2 = s3 + 8;                                                // 0x006f42dc: addiu $t2, $s3, 8
    a3 = s0 + 0xc;                                              // 0x006f42e0: addiu $a3, $s0, 0xc
    a2 = s0 + 1;                                                // 0x006f42e4: addiu $a2, $s0, 1
label_0x6f42e8:
    a0 = *(uint8_t*)((a3) + -0xc);                              // 0x006f42e8: lbu $a0, -0xc($a3)
    s0 = s0 + 0x10;                                             // 0x006f42ec: addiu $s0, $s0, 0x10
    v0 = *(uint8_t*)(a2);                                       // 0x006f42f0: lbu $v0, 0($a2)
    s3 = s3 + 0x20;                                             // 0x006f42f4: addiu $s3, $s3, 0x20
    v1 = *(uint8_t*)((a2) + 1);                                 // 0x006f42f8: lbu $v1, 1($a2)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f42fc: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4300: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x006f4304: lbu $a0, 2($a2)
    a1 = a1 | v0;                                               // 0x006f4308: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f430c: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f4310: or $a1, $a1, $v1
    t1 = t1 + -1;                                               // 0x006f4314: addiu $t1, $t1, -1
    a1 = a1 | a0;                                               // 0x006f4318: or $a1, $a1, $a0
    *(uint64_t*)((t0) + -0x18) = a1;                            // 0x006f431c: sd $a1, -0x18($t0)
    a0 = *(uint8_t*)((a2) + 3);                                 // 0x006f4320: lbu $a0, 3($a2)
    v0 = *(uint8_t*)((a2) + 4);                                 // 0x006f4324: lbu $v0, 4($a2)
    v1 = *(uint8_t*)((a2) + 5);                                 // 0x006f4328: lbu $v1, 5($a2)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f432c: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4330: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 6);                                 // 0x006f4334: lbu $a0, 6($a2)
    a1 = a1 | v0;                                               // 0x006f4338: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f433c: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f4340: or $a1, $a1, $v1
    a1 = a1 | a0;                                               // 0x006f4344: or $a1, $a1, $a0
    *(uint64_t*)(t2) = a1;                                      // 0x006f4348: sd $a1, 0($t2)
    a0 = *(uint8_t*)((a2) + 7);                                 // 0x006f434c: lbu $a0, 7($a2)
    v0 = *(uint8_t*)((a2) + 8);                                 // 0x006f4350: lbu $v0, 8($a2)
    v1 = *(uint8_t*)((a2) + 9);                                 // 0x006f4354: lbu $v1, 9($a2)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f4358: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f435c: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 0xa);                               // 0x006f4360: lbu $a0, 0xa($a2)
    a1 = a1 | v0;                                               // 0x006f4364: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f4368: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f436c: or $a1, $a1, $v1
    a1 = a1 | a0;                                               // 0x006f4370: or $a1, $a1, $a0
    *(uint64_t*)((t2) + 8) = a1;                                // 0x006f4374: sd $a1, 8($t2)
    t2 = s3 + 8;                                                // 0x006f4378: addiu $t2, $s3, 8
    a0 = *(uint8_t*)(a3);                                       // 0x006f437c: lbu $a0, 0($a3)
    v0 = *(uint8_t*)((a2) + 0xc);                               // 0x006f4380: lbu $v0, 0xc($a2)
    a3 = a3 + 0x10;                                             // 0x006f4384: addiu $a3, $a3, 0x10
    v1 = *(uint8_t*)((a2) + 0xd);                               // 0x006f4388: lbu $v1, 0xd($a2)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f438c: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4390: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a2) + 0xe);                               // 0x006f4394: lbu $a0, 0xe($a2)
    a1 = a1 | v0;                                               // 0x006f4398: or $a1, $a1, $v0
    v1 = v1 << 8;  // 64-bit                                    // 0x006f439c: dsll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006f43a0: or $a1, $a1, $v1
    a2 = s0 + 1;                                                // 0x006f43a4: addiu $a2, $s0, 1
    a1 = a1 | a0;                                               // 0x006f43a8: or $a1, $a1, $a0
    *(uint64_t*)(t0) = a1;                                      // 0x006f43ac: sd $a1, 0($t0)
    if (t1 != 0) goto label_0x6f42e8;                           // 0x006f43b0: bnez $t1, 0x6f42e8
    t0 = t0 + 0x20;                                             // 0x006f43b4: addiu $t0, $t0, 0x20
    v0 = *(int32_t*)((s2) + 0xbc);                              // 0x006f43b8: lw $v0, 0xbc($s2)
    a0 = s2;                                                    // 0x006f43bc: move $a0, $s2
    a1 = s4;                                                    // 0x006f43c0: move $a1, $s4
    /* call function at address in v0 */                        // 0x006f43c4: jalr $v0
    a2 = 0x40;                                                  // 0x006f43c8: addiu $a2, $zero, 0x40
label_0x6f43cc:
    v0 = ((unsigned)s1 < (unsigned)0x40) ? 1 : 0;               // 0x006f43cc: sltiu $v0, $s1, 0x40
    if (v0 == 0) goto label_0x6f42d0;                           // 0x006f43d0: beqz $v0, 0x6f42d0
    s3 = s4;                                                    // 0x006f43d4: move $s3, $s4
    a2 = (int64_t)s1 << 0x20;                                   // 0x006f43d8: dsll32 $a2, $s1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006f43dc: dsra32 $a2, $a2, 0
    t1 = 0;                                                     // 0x006f43e0: move $t1, $zero
    *(uint32_t*)((s2) + 0xb8) = a2;                             // 0x006f43e4: sw $a2, 0xb8($s2)
    t2 = a2 >> 2;                                               // 0x006f43e8: sra $t2, $a2, 2
    if (t2 <= 0) goto label_0x6f4450;                           // 0x006f43ec: blez $t2, 0x6f4450
    a2 = a2 & 3;                                                // 0x006f43f0: andi $a2, $a2, 3
    v1 = s0 + 1;                                                // 0x006f43f4: addiu $v1, $s0, 1
    t0 = s4;                                                    // 0x006f43f8: move $t0, $s4
    t1 = t2;                                                    // 0x006f43fc: move $t1, $t2
    a3 = v1;                                                    // 0x006f4400: move $a3, $v1
    /* nop */                                                   // 0x006f4404: nop 
label_0x6f4408:
    a0 = *(uint8_t*)((a3) + -1);                                // 0x006f4408: lbu $a0, -1($a3)
    s0 = s0 + 4;                                                // 0x006f440c: addiu $s0, $s0, 4
    v0 = *(uint8_t*)(v1);                                       // 0x006f4410: lbu $v0, 0($v1)
    t1 = t1 + -1;                                               // 0x006f4414: addiu $t1, $t1, -1
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006f4418: lbu $v1, 1($v1)
    a1 = a0 << 0x18;  // 64-bit                                 // 0x006f441c: dsll $a1, $a0, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4420: dsll $v0, $v0, 0x10
    a0 = *(uint8_t*)((a3) + 2);                                 // 0x006f4424: lbu $a0, 2($a3)
    v1 = v1 << 8;  // 64-bit                                    // 0x006f4428: dsll $v1, $v1, 8
    a1 = a1 | v0;                                               // 0x006f442c: or $a1, $a1, $v0
    a1 = a1 | v1;                                               // 0x006f4430: or $a1, $a1, $v1
    a3 = a3 + 4;                                                // 0x006f4434: addiu $a3, $a3, 4
    a1 = a1 | a0;                                               // 0x006f4438: or $a1, $a1, $a0
    v1 = a3;                                                    // 0x006f443c: move $v1, $a3
    *(uint64_t*)(t0) = a1;                                      // 0x006f4440: sd $a1, 0($t0)
    if (t1 != 0) goto label_0x6f4408;                           // 0x006f4444: bnez $t1, 0x6f4408
    t0 = t0 + 8;                                                // 0x006f4448: addiu $t0, $t0, 8
    t1 = t2;                                                    // 0x006f444c: move $t1, $t2
label_0x6f4450:
    a1 = 0;                                                     // 0x006f4450: move $a1, $zero
    v0 = 2;                                                     // 0x006f4454: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6f4494;                          // 0x006f4458: beq $a2, $v0, 0x6f4494
    s0 = s0 + a2;                                               // 0x006f445c: addu $s0, $s0, $a2
    v0 = (a2 < 3) ? 1 : 0;                                      // 0x006f4460: slti $v0, $a2, 3
    if (v0 == 0) goto label_0x6f447c;                           // 0x006f4464: beqz $v0, 0x6f447c
    v0 = 1;                                                     // 0x006f4468: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x6f44a4;                          // 0x006f446c: beq $a2, $v0, 0x6f44a4
    v0 = t1 << 3;                                               // 0x006f4470: sll $v0, $t1, 3
    goto label_0x6f44b8;                                        // 0x006f4474: b 0x6f44b8
    v0 = v0 + s4;                                               // 0x006f4478: addu $v0, $v0, $s4
label_0x6f447c:
    v0 = 3;                                                     // 0x006f447c: addiu $v0, $zero, 3
    if (a2 != v0) goto label_0x6f44b4;                          // 0x006f4480: bne $a2, $v0, 0x6f44b4
    v0 = t1 << 3;                                               // 0x006f4484: sll $v0, $t1, 3
    s0 = s0 + -1;                                               // 0x006f4488: addiu $s0, $s0, -1
    v0 = *(uint8_t*)(s0);                                       // 0x006f448c: lbu $v0, 0($s0)
    a1 = v0 << 8;  // 64-bit                                    // 0x006f4490: dsll $a1, $v0, 8
label_0x6f4494:
    s0 = s0 + -1;                                               // 0x006f4494: addiu $s0, $s0, -1
    v0 = *(uint8_t*)(s0);                                       // 0x006f4498: lbu $v0, 0($s0)
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f449c: dsll $v0, $v0, 0x10
    a1 = a1 | v0;                                               // 0x006f44a0: or $a1, $a1, $v0
label_0x6f44a4:
    v0 = *(uint8_t*)((s0) + -1);                                // 0x006f44a4: lbu $v0, -1($s0)
    v0 = v0 << 0x18;  // 64-bit                                 // 0x006f44a8: dsll $v0, $v0, 0x18
    a1 = a1 | v0;                                               // 0x006f44ac: or $a1, $a1, $v0
    v0 = t1 << 3;                                               // 0x006f44b0: sll $v0, $t1, 3
label_0x6f44b4:
    v0 = v0 + s4;                                               // 0x006f44b4: addu $v0, $v0, $s4
label_0x6f44b8:
    *(uint64_t*)(v0) = a1;                                      // 0x006f44b8: sd $a1, 0($v0)
label_0x6f44bc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006f44bc: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f44c0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f44c4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f44c8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f44cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f44d0: ld $s0, 0($sp)
    return;                                                     // 0x006f44d4: jr $ra
    sp = sp + 0x60;                                             // 0x006f44d8: addiu $sp, $sp, 0x60
}