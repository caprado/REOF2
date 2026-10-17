void func_007e3fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x007e3fe0: addiu $sp, $sp, -0x110
    v0 = a1 & 0xff;                                             // 0x007e3fe4: andi $v0, $a1, 0xff
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007e3fe8: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007e3fec: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007e3ff0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e3ff4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e3ff8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e3ffc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e4000: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e4004: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x007e4008: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e400c: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x007e4010: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e4014: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007e4018: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007e401c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x007e4020: move $s1, $zero
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x007e4024: sw $v0, 0xa0($sp)
    s0 = a1;                                                    // 0x007e4028: move $s0, $a1
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007e402c: lw $v0, 0xa0($sp)
    if (v0 != 0) goto label_0x7e4040;                           // 0x007e4030: bnez $v0, 0x7e4040
    *(uint32_t*)((sp) + 0xe4) = a2;                             // 0x007e4034: sw $a2, 0xe4($sp)
    goto label_0x7e460c;                                        // 0x007e4038: b 0x7e460c
    v0 = 0;                                                     // 0x007e403c: move $v0, $zero
label_0x7e4040:
    v1 = *(uint8_t*)((s5) + 0xbb0);                             // 0x007e4040: lbu $v1, 0xbb0($s5)
    v0 = 6;                                                     // 0x007e4044: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x7e4054;                          // 0x007e4048: bne $v1, $v0, 0x7e4054
    s7 = 4;                                                     // 0x007e404c: addiu $s7, $zero, 4
    s7 = 8;                                                     // 0x007e4050: addiu $s7, $zero, 8
label_0x7e4054:
    a0 = s5;                                                    // 0x007e4054: move $a0, $s5
    a1 = sp + 0xe8;                                             // 0x007e4058: addiu $a1, $sp, 0xe8
    func_007e8870();  // 7e8870                                 // 0x007e405c: jal 0x7e8870
    a2 = 9;                                                     // 0x007e4060: addiu $a2, $zero, 9
    *(uint32_t*)((sp) + 0xdc) = v0;                             // 0x007e4064: sw $v0, 0xdc($sp)
    a0 = sp + 0xf0;                                             // 0x007e4068: addiu $a0, $sp, 0xf0
    a1 = 0;                                                     // 0x007e406c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007e4070: jal 0x107c70
    a2 = 9;                                                     // 0x007e4074: addiu $a2, $zero, 9
    goto label_0x7e40ec;                                        // 0x007e4078: b 0x7e40ec
    s6 = 0;                                                     // 0x007e407c: move $s6, $zero
label_0x7e4080:
    fp = v0 + 0xe8;                                             // 0x007e4080: addiu $fp, $v0, 0xe8
    a0 = *(uint8_t*)(fp);                                       // 0x007e4084: lbu $a0, 0($fp)
    if (a0 == 0) goto label_0x7e40e8;                           // 0x007e4088: beqz $a0, 0x7e40e8
    /* nop */                                                   // 0x007e408c: nop 
    func_00588cc0();  // 588cc0                                 // 0x007e4090: jal 0x588cc0
    /* nop */                                                   // 0x007e4094: nop 
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x007e4098: lbu $v0, 0x15($v0)
    if (v0 <= 0) goto label_0x7e40d8;                           // 0x007e409c: blez $v0, 0x7e40d8
    /* nop */                                                   // 0x007e40a0: nop 
    a0 = *(uint8_t*)(fp);                                       // 0x007e40a4: lbu $a0, 0($fp)
    v0 = s1 + sp;                                               // 0x007e40a8: addu $v0, $s1, $sp
    a1 = 2 << 16;                                               // 0x007e40ac: lui $a1, 2
    s1 = s1 + 1;                                                // 0x007e40b0: addiu $s1, $s1, 1
    func_00588d30();  // 588d30                                 // 0x007e40b4: jal 0x588d30
    *(uint8_t*)((v0) + 0xf0) = a0;                              // 0x007e40b8: sb $a0, 0xf0($v0)
    if (v0 == 0) goto label_0x7e40cc;                           // 0x007e40bc: beqz $v0, 0x7e40cc
    /* nop */                                                   // 0x007e40c0: nop 
    goto label_0x7e40d0;                                        // 0x007e40c4: b 0x7e40d0
    v0 = 2;                                                     // 0x007e40c8: addiu $v0, $zero, 2
label_0x7e40cc:
    v0 = 1;                                                     // 0x007e40cc: addiu $v0, $zero, 1
label_0x7e40d0:
    goto label_0x7e40e8;                                        // 0x007e40d0: b 0x7e40e8
    s2 = s2 + v0;                                               // 0x007e40d4: addu $s2, $s2, $v0
label_0x7e40d8:
    v1 = *(uint8_t*)(fp);                                       // 0x007e40d8: lbu $v1, 0($fp)
    v0 = s4 + sp;                                               // 0x007e40dc: addu $v0, $s4, $sp
    s4 = s4 + 1;                                                // 0x007e40e0: addiu $s4, $s4, 1
    *(uint8_t*)((v0) + 0x100) = v1;                             // 0x007e40e4: sb $v1, 0x100($v0)
label_0x7e40e8:
    s6 = s6 + 1;                                                // 0x007e40e8: addiu $s6, $s6, 1
label_0x7e40ec:
    v0 = *(int32_t*)((sp) + 0xdc);                              // 0x007e40ec: lw $v0, 0xdc($sp)
    v0 = (s6 < v0) ? 1 : 0;                                     // 0x007e40f0: slt $v0, $s6, $v0
    if (v0 != 0) goto label_0x7e4080;                           // 0x007e40f4: bnez $v0, 0x7e4080
    v0 = s6 + sp;                                               // 0x007e40f8: addu $v0, $s6, $sp
    v1 = s0 & 0xff;                                             // 0x007e40fc: andi $v1, $s0, 0xff
    *(uint8_t*)((sp) + 0x10f) = 0;                              // 0x007e4100: sb $zero, 0x10f($sp)
    v0 = v1 << 4;                                               // 0x007e4104: sll $v0, $v1, 4
    *(uint8_t*)((sp) + 0x10e) = 0;                              // 0x007e4108: sb $zero, 0x10e($sp)
    v1 = v0 - v1;                                               // 0x007e410c: subu $v1, $v0, $v1
    v0 = 0x39 << 16;                                            // 0x007e4110: lui $v0, 0x39
    v1 = v1 << 2;                                               // 0x007e4114: sll $v1, $v1, 2
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x007e4118: addiu $v0, $v0, 0x7b68
    v0 = v0 + v1;                                               // 0x007e411c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x007e4120: lhu $v0, 0($v0)
    if (v0 == 0) goto label_0x7e4194;                           // 0x007e4124: beqz $v0, 0x7e4194
    a0 = s5;                                                    // 0x007e4128: move $a0, $s5
    v0 = 0x39 << 16;                                            // 0x007e412c: lui $v0, 0x39
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x007e4130: addiu $v0, $v0, 0x7b46
    v0 = v0 + v1;                                               // 0x007e4134: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x007e4138: lhu $v0, 0($v0)
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x007e413c: slti $at, $v0, 0x2710
    if (at == 0) goto label_0x7e4160;                           // 0x007e4140: beqz $at, 0x7e4160
    v0 = s1 + sp;                                               // 0x007e4144: addu $v0, $s1, $sp
    func_00588cc0();  // 588cc0                                 // 0x007e4148: jal 0x588cc0
    a0 = s0;                                                    // 0x007e414c: move $a0, $s0
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x007e4150: lbu $v0, 0x15($v0)
    if (v0 <= 0) goto label_0x7e4190;                           // 0x007e4154: blez $v0, 0x7e4190
    /* nop */                                                   // 0x007e4158: nop 
    v0 = s1 + sp;                                               // 0x007e415c: addu $v0, $s1, $sp
label_0x7e4160:
    a0 = s0;                                                    // 0x007e4160: move $a0, $s0
    *(uint8_t*)((v0) + 0xf0) = s0;                              // 0x007e4164: sb $s0, 0xf0($v0)
    a1 = 2 << 16;                                               // 0x007e4168: lui $a1, 2
    func_00588d30();  // 588d30                                 // 0x007e416c: jal 0x588d30
    s1 = s1 + 1;                                                // 0x007e4170: addiu $s1, $s1, 1
    if (v0 == 0) goto label_0x7e4184;                           // 0x007e4174: beqz $v0, 0x7e4184
    /* nop */                                                   // 0x007e4178: nop 
    goto label_0x7e4188;                                        // 0x007e417c: b 0x7e4188
    v0 = 2;                                                     // 0x007e4180: addiu $v0, $zero, 2
label_0x7e4184:
    v0 = 1;                                                     // 0x007e4184: addiu $v0, $zero, 1
label_0x7e4188:
    goto label_0x7e4330;                                        // 0x007e4188: b 0x7e4330
    s2 = s2 + v0;                                               // 0x007e418c: addu $s2, $s2, $v0
label_0x7e4190:
    a0 = s5;                                                    // 0x007e4190: move $a0, $s5
label_0x7e4194:
    func_007e4640();  // 7e4640                                 // 0x007e4194: jal 0x7e4640
    a1 = s0;                                                    // 0x007e4198: move $a1, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e419c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e41a0: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7e41e0;                           // 0x007e41a4: beqz $v0, 0x7e41e0
    a0 = s5;                                                    // 0x007e41a8: move $a0, $s5
    v0 = s1 + sp;                                               // 0x007e41ac: addu $v0, $s1, $sp
    a0 = s0;                                                    // 0x007e41b0: move $a0, $s0
    *(uint8_t*)((v0) + 0xf0) = s0;                              // 0x007e41b4: sb $s0, 0xf0($v0)
    a1 = 2 << 16;                                               // 0x007e41b8: lui $a1, 2
    func_00588d30();  // 588d30                                 // 0x007e41bc: jal 0x588d30
    s1 = s1 + 1;                                                // 0x007e41c0: addiu $s1, $s1, 1
    if (v0 == 0) goto label_0x7e41d4;                           // 0x007e41c4: beqz $v0, 0x7e41d4
    /* nop */                                                   // 0x007e41c8: nop 
    goto label_0x7e41d8;                                        // 0x007e41cc: b 0x7e41d8
    v0 = 2;                                                     // 0x007e41d0: addiu $v0, $zero, 2
label_0x7e41d4:
    v0 = 1;                                                     // 0x007e41d4: addiu $v0, $zero, 1
label_0x7e41d8:
    goto label_0x7e4330;                                        // 0x007e41d8: b 0x7e4330
    s2 = s2 + v0;                                               // 0x007e41dc: addu $s2, $s2, $v0
label_0x7e41e0:
    a1 = s0;                                                    // 0x007e41e0: move $a1, $s0
    a2 = sp + 0x10f;                                            // 0x007e41e4: addiu $a2, $sp, 0x10f
    func_007e4960();  // 7e4960                                 // 0x007e41e8: jal 0x7e4960
    a3 = sp + 0x10e;                                            // 0x007e41ec: addiu $a3, $sp, 0x10e
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e41f0: dsll32 $v0, $v0, 0x18
    v1 = 2;                                                     // 0x007e41f4: addiu $v1, $zero, 2
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e41f8: dsra32 $v0, $v0, 0x18
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007e41fc: sw $v0, 0xc0($sp)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007e4200: lw $v0, 0xc0($sp)
    if (v0 != v1) goto label_0x7e4324;                          // 0x007e4204: bne $v0, $v1, 0x7e4324
    /* nop */                                                   // 0x007e4208: nop 
    a0 = *(uint8_t*)((sp) + 0x10f);                             // 0x007e420c: lbu $a0, 0x10f($sp)
    if (a0 == 0) goto label_0x7e4334;                           // 0x007e4210: beqz $a0, 0x7e4334
    at = (s7 < s2) ? 1 : 0;                                     // 0x007e4214: slt $at, $s7, $s2
    v0 = *(uint8_t*)((sp) + 0x10e);                             // 0x007e4218: lbu $v0, 0x10e($sp)
    if (v0 == 0) goto label_0x7e4330;                           // 0x007e421c: beqz $v0, 0x7e4330
    v0 = s1 + sp;                                               // 0x007e4220: addu $v0, $s1, $sp
    a1 = 2 << 16;                                               // 0x007e4224: lui $a1, 2
    func_00588d30();  // 588d30                                 // 0x007e4228: jal 0x588d30
    *(uint8_t*)((v0) + 0xf0) = a0;                              // 0x007e422c: sb $a0, 0xf0($v0)
    if (v0 == 0) goto label_0x7e4240;                           // 0x007e4230: beqz $v0, 0x7e4240
    /* nop */                                                   // 0x007e4234: nop 
    goto label_0x7e4244;                                        // 0x007e4238: b 0x7e4244
    v0 = 2;                                                     // 0x007e423c: addiu $v0, $zero, 2
label_0x7e4240:
    v0 = 1;                                                     // 0x007e4240: addiu $v0, $zero, 1
label_0x7e4244:
    a0 = *(uint8_t*)((sp) + 0x10e);                             // 0x007e4244: lbu $a0, 0x10e($sp)
    s2 = s2 + v0;                                               // 0x007e4248: addu $s2, $s2, $v0
    v0 = s1 + 1;                                                // 0x007e424c: addiu $v0, $s1, 1
    a1 = 2 << 16;                                               // 0x007e4250: lui $a1, 2
    v0 = v0 + sp;                                               // 0x007e4254: addu $v0, $v0, $sp
    s1 = s1 + 2;                                                // 0x007e4258: addiu $s1, $s1, 2
    func_00588d30();  // 588d30                                 // 0x007e425c: jal 0x588d30
    *(uint8_t*)((v0) + 0xf0) = a0;                              // 0x007e4260: sb $a0, 0xf0($v0)
    if (v0 == 0) goto label_0x7e4274;                           // 0x007e4264: beqz $v0, 0x7e4274
    /* nop */                                                   // 0x007e4268: nop 
    goto label_0x7e4278;                                        // 0x007e426c: b 0x7e4278
    v0 = 2;                                                     // 0x007e4270: addiu $v0, $zero, 2
label_0x7e4274:
    v0 = 1;                                                     // 0x007e4274: addiu $v0, $zero, 1
label_0x7e4278:
    s2 = s2 + v0;                                               // 0x007e4278: addu $s2, $s2, $v0
    a2 = *(uint8_t*)((sp) + 0x10e);                             // 0x007e427c: lbu $a2, 0x10e($sp)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007e4280: lw $v0, 0xa0($sp)
    if (v0 == a2) goto label_0x7e4298;                          // 0x007e4284: beq $v0, $a2, 0x7e4298
    /* nop */                                                   // 0x007e4288: nop 
    v0 = s4 + sp;                                               // 0x007e428c: addu $v0, $s4, $sp
    *(uint8_t*)((v0) + 0x100) = s0;                             // 0x007e4290: sb $s0, 0x100($v0)
    s4 = s4 + 1;                                                // 0x007e4294: addiu $s4, $s4, 1
label_0x7e4298:
    a3 = *(uint8_t*)((sp) + 0x10f);                             // 0x007e4298: lbu $a3, 0x10f($sp)
    goto label_0x7e4310;                                        // 0x007e429c: b 0x7e4310
    a0 = 0;                                                     // 0x007e42a0: move $a0, $zero
label_0x7e42a4:
    v0 = *(uint8_t*)((v0) + 0x100);                             // 0x007e42a4: lbu $v0, 0x100($v0)
    if (v0 != a3) goto label_0x7e42dc;                          // 0x007e42a8: bne $v0, $a3, 0x7e42dc
    a1 = a0;                                                    // 0x007e42ac: move $a1, $a0
    goto label_0x7e42cc;                                        // 0x007e42b0: b 0x7e42cc
    v0 = (a1 < s4) ? 1 : 0;                                     // 0x007e42b4: slt $v0, $a1, $s4
label_0x7e42b8:
    v1 = v0 + 0x100;                                            // 0x007e42b8: addiu $v1, $v0, 0x100
    a1 = a1 + 1;                                                // 0x007e42bc: addiu $a1, $a1, 1
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x007e42c0: lbu $v0, 1($v1)
    *(uint8_t*)(v1) = v0;                                       // 0x007e42c4: sb $v0, 0($v1)
    v0 = (a1 < s4) ? 1 : 0;                                     // 0x007e42c8: slt $v0, $a1, $s4
label_0x7e42cc:
    if (v0 != 0) goto label_0x7e42b8;                           // 0x007e42cc: bnez $v0, 0x7e42b8
    v0 = a1 + sp;                                               // 0x007e42d0: addu $v0, $a1, $sp
    goto label_0x7e430c;                                        // 0x007e42d4: b 0x7e430c
    s4 = s4 + -1;                                               // 0x007e42d8: addiu $s4, $s4, -1
label_0x7e42dc:
    if (v0 != a2) goto label_0x7e430c;                          // 0x007e42dc: bne $v0, $a2, 0x7e430c
    v1 = a0;                                                    // 0x007e42e0: move $v1, $a0
    goto label_0x7e4300;                                        // 0x007e42e4: b 0x7e4300
    v0 = (v1 < s4) ? 1 : 0;                                     // 0x007e42e8: slt $v0, $v1, $s4
label_0x7e42ec:
    a1 = v0 + 0x100;                                            // 0x007e42ec: addiu $a1, $v0, 0x100
    v1 = v1 + 1;                                                // 0x007e42f0: addiu $v1, $v1, 1
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x007e42f4: lbu $v0, 1($a1)
    *(uint8_t*)(a1) = v0;                                       // 0x007e42f8: sb $v0, 0($a1)
    v0 = (v1 < s4) ? 1 : 0;                                     // 0x007e42fc: slt $v0, $v1, $s4
label_0x7e4300:
    if (v0 != 0) goto label_0x7e42ec;                           // 0x007e4300: bnez $v0, 0x7e42ec
    v0 = v1 + sp;                                               // 0x007e4304: addu $v0, $v1, $sp
    s4 = s4 + -1;                                               // 0x007e4308: addiu $s4, $s4, -1
label_0x7e430c:
    a0 = a0 + 1;                                                // 0x007e430c: addiu $a0, $a0, 1
label_0x7e4310:
    v0 = (a0 < s4) ? 1 : 0;                                     // 0x007e4310: slt $v0, $a0, $s4
    if (v0 != 0) goto label_0x7e42a4;                           // 0x007e4314: bnez $v0, 0x7e42a4
    v0 = a0 + sp;                                               // 0x007e4318: addu $v0, $a0, $sp
    goto label_0x7e4330;                                        // 0x007e431c: b 0x7e4330
    /* nop */                                                   // 0x007e4320: nop 
label_0x7e4324:
    v0 = s4 + sp;                                               // 0x007e4324: addu $v0, $s4, $sp
    *(uint8_t*)((v0) + 0x100) = s0;                             // 0x007e4328: sb $s0, 0x100($v0)
    s4 = s4 + 1;                                                // 0x007e432c: addiu $s4, $s4, 1
label_0x7e4330:
    at = (s7 < s2) ? 1 : 0;                                     // 0x007e4330: slt $at, $s7, $s2
label_0x7e4334:
    if (at == 0) goto label_0x7e43d0;                           // 0x007e4334: beqz $at, 0x7e43d0
    /* nop */                                                   // 0x007e4338: nop 
    if (s4 != 0) goto label_0x7e43d0;                           // 0x007e433c: bnez $s4, 0x7e43d0
    /* nop */                                                   // 0x007e4340: nop 
    s2 = 0;                                                     // 0x007e4344: move $s2, $zero
    s3 = -1;                                                    // 0x007e4348: addiu $s3, $zero, -1
    goto label_0x7e4388;                                        // 0x007e434c: b 0x7e4388
    s0 = 0;                                                     // 0x007e4350: move $s0, $zero
label_0x7e4354:
    a1 = *(uint8_t*)((v0) + 0xf0);                              // 0x007e4354: lbu $a1, 0xf0($v0)
    if (a1 == 0) goto label_0x7e4384;                           // 0x007e4358: beqz $a1, 0x7e4384
    a0 = s5;                                                    // 0x007e435c: move $a0, $s5
    func_007e7be0();  // 7e7be0                                 // 0x007e4360: jal 0x7e7be0
    /* nop */                                                   // 0x007e4364: nop 
    v1 = v0 & 0xff;                                             // 0x007e4368: andi $v1, $v0, 0xff
    v0 = s2 & 0xff;                                             // 0x007e436c: andi $v0, $s2, 0xff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x007e4370: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x7e4384;                           // 0x007e4374: bnez $v0, 0x7e4384
    /* nop */                                                   // 0x007e4378: nop 
    s2 = v1;                                                    // 0x007e437c: move $s2, $v1
    s3 = s0;                                                    // 0x007e4380: move $s3, $s0
label_0x7e4384:
    s0 = s0 + 1;                                                // 0x007e4384: addiu $s0, $s0, 1
label_0x7e4388:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x007e4388: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x7e4354;                           // 0x007e438c: bnez $v0, 0x7e4354
    v0 = s0 + sp;                                               // 0x007e4390: addu $v0, $s0, $sp
    if (s3 < 0) goto label_0x7e43c8;                            // 0x007e4394: bltz $s3, 0x7e43c8
    v0 = 0;                                                     // 0x007e4398: move $v0, $zero
    v0 = s3 + sp;                                               // 0x007e439c: addu $v0, $s3, $sp
    v1 = *(uint8_t*)((v0) + 0xf0);                              // 0x007e43a0: lbu $v1, 0xf0($v0)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007e43a4: lw $v0, 0xa0($sp)
    if (v0 != v1) goto label_0x7e43b8;                          // 0x007e43a8: bne $v0, $v1, 0x7e43b8
    v0 = 0;                                                     // 0x007e43ac: move $v0, $zero
    goto label_0x7e4610;                                        // 0x007e43b0: b 0x7e4610
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e43b4: ld $ra, 0x90($sp)
label_0x7e43b8:
    v0 = *(int32_t*)((sp) + 0xe4);                              // 0x007e43b8: lw $v0, 0xe4($sp)
    *(uint8_t*)(v0) = v1;                                       // 0x007e43bc: sb $v1, 0($v0)
    goto label_0x7e460c;                                        // 0x007e43c0: b 0x7e460c
    v0 = 2;                                                     // 0x007e43c4: addiu $v0, $zero, 2
label_0x7e43c8:
    goto label_0x7e460c;                                        // 0x007e43c8: b 0x7e460c
    /* nop */                                                   // 0x007e43cc: nop 
label_0x7e43d0:
    *(uint32_t*)((sp) + 0xe0) = s4;                             // 0x007e43d0: sw $s4, 0xe0($sp)
    goto label_0x7e4590;                                        // 0x007e43d4: b 0x7e4590
    fp = 0;                                                     // 0x007e43d8: move $fp, $zero
label_0x7e43dc:
    if (at == 0) goto label_0x7e4404;                           // 0x007e43dc: beqz $at, 0x7e4404
    v0 = 0;                                                     // 0x007e43e0: move $v0, $zero
    a0 = *(uint8_t*)((s5) + 0xbb0);                             // 0x007e43e4: lbu $a0, 0xbb0($s5)
    v0 = 0x7f << 16;                                            // 0x007e43e8: lui $v0, 0x7f
    v0 = 0x007efa40;  // v0 + -0x5c0                            // 0x007e43ec: addiu $v0, $v0, -0x5c0
    v1 = a0 << 2;                                               // 0x007e43f0: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x007e43f4: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x007e43f8: addu $v0, $v0, $v1
    v0 = fp + v0;                                               // 0x007e43fc: addu $v0, $fp, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x007e4400: lbu $v0, 0($v0)
label_0x7e4404:
    a0 = v0 & 0xff;                                             // 0x007e4404: andi $a0, $v0, 0xff
    if (a0 == 0) goto label_0x7e4498;                           // 0x007e4408: beqz $a0, 0x7e4498
    /* nop */                                                   // 0x007e440c: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007e4410: lw $v0, 0xc0($sp)
    v1 = 2;                                                     // 0x007e4414: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x7e4468;                          // 0x007e4418: bne $v0, $v1, 0x7e4468
    /* nop */                                                   // 0x007e441c: nop 
    v0 = s3 & 1;                                                // 0x007e4420: andi $v0, $s3, 1
    if (v0 != 0) goto label_0x7e444c;                           // 0x007e4424: bnez $v0, 0x7e444c
    v0 = s3 & 2;                                                // 0x007e4428: andi $v0, $s3, 2
    v0 = 1;                                                     // 0x007e442c: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x7e4440;                          // 0x007e4430: beq $a0, $v0, 0x7e4440
    /* nop */                                                   // 0x007e4434: nop 
    if (a0 != v1) goto label_0x7e4448;                          // 0x007e4438: bne $a0, $v1, 0x7e4448
    /* nop */                                                   // 0x007e443c: nop 
label_0x7e4440:
    goto label_0x7e458c;                                        // 0x007e4440: b 0x7e458c
    s3 = s3 | 1;                                                // 0x007e4444: ori $s3, $s3, 1
label_0x7e4448:
    v0 = s3 & 2;                                                // 0x007e4448: andi $v0, $s3, 2
label_0x7e444c:
    if (v0 != 0) goto label_0x7e4468;                           // 0x007e444c: bnez $v0, 0x7e4468
    /* nop */                                                   // 0x007e4450: nop 
    v0 = 4;                                                     // 0x007e4454: addiu $v0, $zero, 4
    if (a0 != v0) goto label_0x7e4468;                          // 0x007e4458: bne $a0, $v0, 0x7e4468
    /* nop */                                                   // 0x007e445c: nop 
    goto label_0x7e458c;                                        // 0x007e4460: b 0x7e458c
    s3 = s3 | 2;                                                // 0x007e4464: ori $s3, $s3, 2
label_0x7e4468:
    v0 = 0x7f << 16;                                            // 0x007e4468: lui $v0, 0x7f
    v1 = a0 << 2;                                               // 0x007e446c: sll $v1, $a0, 2
    v0 = 0x007eff10;  // v0 + -0xf0                             // 0x007e4470: addiu $v0, $v0, -0xf0
    a2 = *(int32_t*)((sp) + 0xe0);                              // 0x007e4474: lw $a2, 0xe0($sp)
    v0 = v0 + v1;                                               // 0x007e4478: addu $v0, $v0, $v1
    a0 = s5;                                                    // 0x007e447c: move $a0, $s5
    v0 = *(int32_t*)((v0) + -4);                                // 0x007e4480: lw $v0, -4($v0)
    /* call function at address in v0 */                        // 0x007e4484: jalr $v0
    a1 = sp + 0x100;                                            // 0x007e4488: addiu $a1, $sp, 0x100
    s6 = (int64_t)v0 << 0x38;                                   // 0x007e448c: dsll32 $s6, $v0, 0x18
    goto label_0x7e451c;                                        // 0x007e4490: b 0x7e451c
    s6 = (int64_t)s6 >> 0x38;                                   // 0x007e4494: dsra32 $s6, $s6, 0x18
label_0x7e4498:
    v0 = 0xff;                                                  // 0x007e4498: daddiu $v0, $zero, 0xff
    s6 = -1;                                                    // 0x007e449c: addiu $s6, $zero, -1
    *(uint8_t*)((sp) + 0xb0) = v0;                              // 0x007e44a0: sb $v0, 0xb0($sp)
    goto label_0x7e4504;                                        // 0x007e44a4: b 0x7e4504
    s0 = 0;                                                     // 0x007e44a8: move $s0, $zero
label_0x7e44ac:
    a1 = *(uint8_t*)((v0) + 0x100);                             // 0x007e44ac: lbu $a1, 0x100($v0)
    if (a1 == 0) goto label_0x7e4500;                           // 0x007e44b0: beqz $a1, 0x7e4500
    a0 = s5;                                                    // 0x007e44b4: move $a0, $s5
    func_007e7be0();  // 7e7be0                                 // 0x007e44b8: jal 0x7e7be0
    /* nop */                                                   // 0x007e44bc: nop 
    v1 = v0 & 0xff;                                             // 0x007e44c0: andi $v1, $v0, 0xff
    v0 = *(uint8_t*)((sp) + 0xb0);                              // 0x007e44c4: lbu $v0, 0xb0($sp)
    a0 = v0;                                                    // 0x007e44c8: move $a0, $v0
    at = (v1 < a0) ? 1 : 0;                                     // 0x007e44cc: slt $at, $v1, $a0
    if (at == 0) goto label_0x7e44e4;                           // 0x007e44d0: beqz $at, 0x7e44e4
    /* nop */                                                   // 0x007e44d4: nop 
    *(uint8_t*)((sp) + 0xb0) = v1;                              // 0x007e44d8: sb $v1, 0xb0($sp)
    goto label_0x7e4500;                                        // 0x007e44dc: b 0x7e4500
    s6 = s0;                                                    // 0x007e44e0: move $s6, $s0
label_0x7e44e4:
    v0 = 0xff;                                                  // 0x007e44e4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e4500;                          // 0x007e44e8: bne $v1, $v0, 0x7e4500
    /* nop */                                                   // 0x007e44ec: nop 
    if (a0 != v0) goto label_0x7e4500;                          // 0x007e44f0: bne $a0, $v0, 0x7e4500
    /* nop */                                                   // 0x007e44f4: nop 
    *(uint8_t*)((sp) + 0xb0) = v1;                              // 0x007e44f8: sb $v1, 0xb0($sp)
    s6 = s0;                                                    // 0x007e44fc: move $s6, $s0
label_0x7e4500:
    s0 = s0 + 1;                                                // 0x007e4500: addiu $s0, $s0, 1
label_0x7e4504:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007e4504: lw $v0, 0xe0($sp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x007e4508: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x7e44ac;                           // 0x007e450c: bnez $v0, 0x7e44ac
    v0 = s0 + sp;                                               // 0x007e4510: addu $v0, $s0, $sp
    if (s6 < 0) goto label_0x7e459c;                            // 0x007e4514: bltz $s6, 0x7e459c
    at = (s4 < 2) ? 1 : 0;                                      // 0x007e4518: slti $at, $s4, 2
label_0x7e451c:
    if (s6 < 0) goto label_0x7e457c;                            // 0x007e451c: bltz $s6, 0x7e457c
    v0 = (s1 < s7) ? 1 : 0;                                     // 0x007e4520: slt $v0, $s1, $s7
    v0 = s6 + sp;                                               // 0x007e4524: addu $v0, $s6, $sp
    s0 = v0 + 0x100;                                            // 0x007e4528: addiu $s0, $v0, 0x100
    a0 = *(uint8_t*)(s0);                                       // 0x007e452c: lbu $a0, 0($s0)
    func_00588d30();  // 588d30                                 // 0x007e4530: jal 0x588d30
    a1 = 2 << 16;                                               // 0x007e4534: lui $a1, 2
    if (v0 == 0) goto label_0x7e4544;                           // 0x007e4538: beqz $v0, 0x7e4544
    v1 = 1;                                                     // 0x007e453c: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x007e4540: addiu $v1, $zero, 2
label_0x7e4544:
    at = (s1 < s7) ? 1 : 0;                                     // 0x007e4544: slt $at, $s1, $s7
    if (at == 0) goto label_0x7e4578;                           // 0x007e4548: beqz $at, 0x7e4578
    v0 = s2 + v1;                                               // 0x007e454c: addu $v0, $s2, $v1
    at = (s7 < v0) ? 1 : 0;                                     // 0x007e4550: slt $at, $s7, $v0
    if (at != 0) goto label_0x7e4578;                           // 0x007e4554: bnez $at, 0x7e4578
    /* nop */                                                   // 0x007e4558: nop 
    s2 = s2 + v1;                                               // 0x007e455c: addu $s2, $s2, $v1
    v0 = s1 + sp;                                               // 0x007e4560: addu $v0, $s1, $sp
    v1 = *(uint8_t*)(s0);                                       // 0x007e4564: lbu $v1, 0($s0)
    s4 = s4 + -1;                                               // 0x007e4568: addiu $s4, $s4, -1
    s1 = s1 + 1;                                                // 0x007e456c: addiu $s1, $s1, 1
    *(uint8_t*)((v0) + 0xf0) = v1;                              // 0x007e4570: sb $v1, 0xf0($v0)
    *(uint8_t*)(s0) = 0;                                        // 0x007e4574: sb $zero, 0($s0)
label_0x7e4578:
    v0 = (s1 < s7) ? 1 : 0;                                     // 0x007e4578: slt $v0, $s1, $s7
label_0x7e457c:
    if (v0 != 0) goto label_0x7e458c;                           // 0x007e457c: bnez $v0, 0x7e458c
    at = (s2 < s7) ? 1 : 0;                                     // 0x007e4580: slt $at, $s2, $s7
    if (at == 0) goto label_0x7e4598;                           // 0x007e4584: beqz $at, 0x7e4598
    /* nop */                                                   // 0x007e4588: nop 
label_0x7e458c:
    fp = fp + 1;                                                // 0x007e458c: addiu $fp, $fp, 1
label_0x7e4590:
    if (s4 > 0) goto label_0x7e43dc;                            // 0x007e4590: bgtz $s4, 0x7e43dc
    at = (fp < 5) ? 1 : 0;                                      // 0x007e4594: slti $at, $fp, 5
label_0x7e4598:
    at = (s4 < 2) ? 1 : 0;                                      // 0x007e4598: slti $at, $s4, 2
label_0x7e459c:
    if (at != 0) goto label_0x7e45ac;                           // 0x007e459c: bnez $at, 0x7e45ac
    v0 = 0;                                                     // 0x007e45a0: move $v0, $zero
    goto label_0x7e460c;                                        // 0x007e45a4: b 0x7e460c
    /* nop */                                                   // 0x007e45a8: nop 
label_0x7e45ac:
    if (s4 != 0) goto label_0x7e45bc;                           // 0x007e45ac: bnez $s4, 0x7e45bc
    a0 = 0;                                                     // 0x007e45b0: move $a0, $zero
    goto label_0x7e460c;                                        // 0x007e45b4: b 0x7e460c
    v0 = 1;                                                     // 0x007e45b8: addiu $v0, $zero, 1
label_0x7e45bc:
    goto label_0x7e45fc;                                        // 0x007e45bc: b 0x7e45fc
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007e45c0: lw $v0, 0xe0($sp)
label_0x7e45c4:
    v1 = *(uint8_t*)((v0) + 0x100);                             // 0x007e45c4: lbu $v1, 0x100($v0)
    if (v1 == 0) goto label_0x7e45f4;                           // 0x007e45c8: beqz $v1, 0x7e45f4
    /* nop */                                                   // 0x007e45cc: nop 
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007e45d0: lw $v0, 0xa0($sp)
    if (v0 != v1) goto label_0x7e45e4;                          // 0x007e45d4: bne $v0, $v1, 0x7e45e4
    v0 = 0;                                                     // 0x007e45d8: move $v0, $zero
    goto label_0x7e460c;                                        // 0x007e45dc: b 0x7e460c
    /* nop */                                                   // 0x007e45e0: nop 
label_0x7e45e4:
    v0 = *(int32_t*)((sp) + 0xe4);                              // 0x007e45e4: lw $v0, 0xe4($sp)
    *(uint8_t*)(v0) = v1;                                       // 0x007e45e8: sb $v1, 0($v0)
    goto label_0x7e460c;                                        // 0x007e45ec: b 0x7e460c
    v0 = 2;                                                     // 0x007e45f0: addiu $v0, $zero, 2
label_0x7e45f4:
    a0 = a0 + 1;                                                // 0x007e45f4: addiu $a0, $a0, 1
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007e45f8: lw $v0, 0xe0($sp)
label_0x7e45fc:
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x007e45fc: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x7e45c4;                           // 0x007e4600: bnez $v0, 0x7e45c4
    v0 = a0 + sp;                                               // 0x007e4604: addu $v0, $a0, $sp
    v0 = 0;                                                     // 0x007e4608: move $v0, $zero
label_0x7e460c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e460c: ld $ra, 0x90($sp)
label_0x7e4610:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007e4610: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007e4614: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e4618: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e461c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e4620: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e4624: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e4628: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e462c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e4630: lq $s0, 0($sp)
    return;                                                     // 0x007e4634: jr $ra
    sp = sp + 0x110;                                            // 0x007e4638: addiu $sp, $sp, 0x110
}