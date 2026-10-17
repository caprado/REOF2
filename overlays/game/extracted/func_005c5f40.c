void func_005c5f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005c5f40: addiu $sp, $sp, -0xa0
    a1 = 0;                                                     // 0x005c5f44: move $a1, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c5f48: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c5f4c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c5f50: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c5f54: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c5f58: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005c5f5c: move $s0, $a0
label_0x5c5f60:
    a0 = a1 & 0xff;                                             // 0x005c5f60: andi $a0, $a1, 0xff
    v1 = a1 + 1;                                                // 0x005c5f64: addiu $v1, $a1, 1
    a1 = v1 & 0xff;                                             // 0x005c5f68: andi $a1, $v1, 0xff
    a0 = a0 + sp;                                               // 0x005c5f6c: addu $a0, $a0, $sp
    v1 = (a1 < 5) ? 1 : 0;                                      // 0x005c5f70: slti $v1, $a1, 5
    if (v1 != 0) goto label_0x5c5f60;                           // 0x005c5f74: bnez $v1, 0x5c5f60
    *(uint8_t*)((a0) + 0x98) = 0;                               // 0x005c5f78: sb $zero, 0x98($a0)
    s2 = 0;                                                     // 0x005c5f7c: move $s2, $zero
    s1 = 0;                                                     // 0x005c5f80: move $s1, $zero
    v1 = s1 & 0xff;                                             // 0x005c5f84: andi $v1, $s1, 0xff
label_0x5c5f88:
    v1 = s0 + v1;                                               // 0x005c5f88: addu $v1, $s0, $v1
    a0 = *(uint8_t*)((v1) + 0xc94);                             // 0x005c5f8c: lbu $a0, 0xc94($v1)
    if (a0 == 0) goto label_0x5c5fc0;                           // 0x005c5f90: beqz $a0, 0x5c5fc0
    s3 = v1 + 0xc94;                                            // 0x005c5f94: addiu $s3, $v1, 0xc94
    func_00588d30();  // 588d30                                 // 0x005c5f98: jal 0x588d30
    a1 = 2 << 16;                                               // 0x005c5f9c: lui $a1, 2
    if (v0 == 0) goto label_0x5c5fc4;                           // 0x005c5fa0: beqz $v0, 0x5c5fc4
    v1 = s1 + 1;                                                // 0x005c5fa4: addiu $v1, $s1, 1
    a1 = *(uint8_t*)(s3);                                       // 0x005c5fa8: lbu $a1, 0($s3)
    v1 = s2 & 0xff;                                             // 0x005c5fac: andi $v1, $s2, 0xff
    a0 = v1 + sp;                                               // 0x005c5fb0: addu $a0, $v1, $sp
    v1 = s2 + 1;                                                // 0x005c5fb4: addiu $v1, $s2, 1
    s2 = v1 & 0xff;                                             // 0x005c5fb8: andi $s2, $v1, 0xff
    *(uint8_t*)((a0) + 0x98) = a1;                              // 0x005c5fbc: sb $a1, 0x98($a0)
label_0x5c5fc0:
    v1 = s1 + 1;                                                // 0x005c5fc0: addiu $v1, $s1, 1
label_0x5c5fc4:
    s1 = v1 & 0xff;                                             // 0x005c5fc4: andi $s1, $v1, 0xff
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x005c5fc8: slti $v1, $s1, 4
    if (v1 != 0) goto label_0x5c5f88;                           // 0x005c5fcc: bnez $v1, 0x5c5f88
    v1 = s1 & 0xff;                                             // 0x005c5fd0: andi $v1, $s1, 0xff
    s1 = 0;                                                     // 0x005c5fd4: move $s1, $zero
    v1 = s1 & 0xff;                                             // 0x005c5fd8: andi $v1, $s1, 0xff
label_0x5c5fdc:
    v1 = s0 + v1;                                               // 0x005c5fdc: addu $v1, $s0, $v1
    a0 = *(uint8_t*)((v1) + 0xc94);                             // 0x005c5fe0: lbu $a0, 0xc94($v1)
    if (a0 == 0) goto label_0x5c6020;                           // 0x005c5fe4: beqz $a0, 0x5c6020
    s3 = v1 + 0xc94;                                            // 0x005c5fe8: addiu $s3, $v1, 0xc94
    func_00588d30();  // 588d30                                 // 0x005c5fec: jal 0x588d30
    a1 = 2 << 16;                                               // 0x005c5ff0: lui $a1, 2
    if (v0 != 0) goto label_0x5c6024;                           // 0x005c5ff4: bnez $v0, 0x5c6024
    v1 = s1 + 1;                                                // 0x005c5ff8: addiu $v1, $s1, 1
    v1 = s2 & 0xff;                                             // 0x005c5ffc: andi $v1, $s2, 0xff
    at = (v1 < 4) ? 1 : 0;                                      // 0x005c6000: slti $at, $v1, 4
    if (at == 0) goto label_0x5c6020;                           // 0x005c6004: beqz $at, 0x5c6020
    /* nop */                                                   // 0x005c6008: nop 
    a1 = *(uint8_t*)(s3);                                       // 0x005c600c: lbu $a1, 0($s3)
    a0 = v1 + sp;                                               // 0x005c6010: addu $a0, $v1, $sp
    v1 = s2 + 1;                                                // 0x005c6014: addiu $v1, $s2, 1
    s2 = v1 & 0xff;                                             // 0x005c6018: andi $s2, $v1, 0xff
    *(uint8_t*)((a0) + 0x98) = a1;                              // 0x005c601c: sb $a1, 0x98($a0)
label_0x5c6020:
    v1 = s1 + 1;                                                // 0x005c6020: addiu $v1, $s1, 1
label_0x5c6024:
    s1 = v1 & 0xff;                                             // 0x005c6024: andi $s1, $v1, 0xff
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x005c6028: slti $v1, $s1, 4
    if (v1 != 0) goto label_0x5c5fdc;                           // 0x005c602c: bnez $v1, 0x5c5fdc
    v1 = s1 & 0xff;                                             // 0x005c6030: andi $v1, $s1, 0xff
    v1 = s2 & 0xff;                                             // 0x005c6034: andi $v1, $s2, 0xff
    a0 = (v1 < 2) ? 1 : 0;                                      // 0x005c6038: slti $a0, $v1, 2
    if (a0 != 0) goto label_0x5c60c8;                           // 0x005c603c: bnez $a0, 0x5c60c8
    a2 = 0;                                                     // 0x005c6040: move $a2, $zero
    goto label_0x5c60b4;                                        // 0x005c6044: b 0x5c60b4
    t2 = 0;                                                     // 0x005c6048: move $t2, $zero
label_0x5c604c:
    a0 = a0 + sp;                                               // 0x005c604c: addu $a0, $a0, $sp
    a3 = a0 + 0x98;                                             // 0x005c6050: addiu $a3, $a0, 0x98
    a0 = *(uint8_t*)(a3);                                       // 0x005c6054: lbu $a0, 0($a3)
    if (a0 == 0) goto label_0x5c60b0;                           // 0x005c6058: beqz $a0, 0x5c60b0
    a0 = t2 + 1;                                                // 0x005c605c: addiu $a0, $t2, 1
    a0 = t0 + 1;                                                // 0x005c6060: addiu $a0, $t0, 1
    goto label_0x5c609c;                                        // 0x005c6064: b 0x5c609c
    t1 = a0 & 0xff;                                             // 0x005c6068: andi $t1, $a0, 0xff
label_0x5c606c:
    if (t0 == a1) goto label_0x5c6098;                          // 0x005c606c: beq $t0, $a1, 0x5c6098
    a0 = t1 + 1;                                                // 0x005c6070: addiu $a0, $t1, 1
    a0 = t1 & 0xff;                                             // 0x005c6074: andi $a0, $t1, 0xff
    a1 = *(uint8_t*)(a3);                                       // 0x005c6078: lbu $a1, 0($a3)
    a0 = a0 + sp;                                               // 0x005c607c: addu $a0, $a0, $sp
    a2 = a0 + 0x98;                                             // 0x005c6080: addiu $a2, $a0, 0x98
    a0 = *(uint8_t*)(a2);                                       // 0x005c6084: lbu $a0, 0($a2)
    if (a1 != a0) goto label_0x5c6094;                          // 0x005c6088: bne $a1, $a0, 0x5c6094
    /* nop */                                                   // 0x005c608c: nop 
    *(uint8_t*)(a2) = 0;                                        // 0x005c6090: sb $zero, 0($a2)
label_0x5c6094:
    a0 = t1 + 1;                                                // 0x005c6094: addiu $a0, $t1, 1
label_0x5c6098:
    t1 = a0 & 0xff;                                             // 0x005c6098: andi $t1, $a0, 0xff
label_0x5c609c:
    a1 = t1 & 0xff;                                             // 0x005c609c: andi $a1, $t1, 0xff
    a0 = (a1 < v1) ? 1 : 0;                                     // 0x005c60a0: slt $a0, $a1, $v1
    if (a0 != 0) goto label_0x5c606c;                           // 0x005c60a4: bnez $a0, 0x5c606c
    /* nop */                                                   // 0x005c60a8: nop 
    a0 = t2 + 1;                                                // 0x005c60ac: addiu $a0, $t2, 1
label_0x5c60b0:
    t2 = a0 & 0xff;                                             // 0x005c60b0: andi $t2, $a0, 0xff
label_0x5c60b4:
    t0 = t2 & 0xff;                                             // 0x005c60b4: andi $t0, $t2, 0xff
    a0 = (t0 < v1) ? 1 : 0;                                     // 0x005c60b8: slt $a0, $t0, $v1
    if (a0 != 0) goto label_0x5c604c;                           // 0x005c60bc: bnez $a0, 0x5c604c
    a0 = t2 & 0xff;                                             // 0x005c60c0: andi $a0, $t2, 0xff
    a2 = 0;                                                     // 0x005c60c4: move $a2, $zero
label_0x5c60c8:
    goto label_0x5c6124;                                        // 0x005c60c8: b 0x5c6124
    a3 = 0;                                                     // 0x005c60cc: move $a3, $zero
label_0x5c60d0:
    a0 = a0 + sp;                                               // 0x005c60d0: addu $a0, $a0, $sp
    a0 = *(uint8_t*)((a0) + 0x98);                              // 0x005c60d4: lbu $a0, 0x98($a0)
    if (a0 != 0) goto label_0x5c6118;                           // 0x005c60d8: bnez $a0, 0x5c6118
    a0 = a2 + 1;                                                // 0x005c60dc: addiu $a0, $a2, 1
    a1 = a1 + sp;                                               // 0x005c60e0: addu $a1, $a1, $sp
    a0 = a2 & 0xff;                                             // 0x005c60e4: andi $a0, $a2, 0xff
    t0 = a1 + 0x99;                                             // 0x005c60e8: addiu $t0, $a1, 0x99
    a0 = a0 + sp;                                               // 0x005c60ec: addu $a0, $a0, $sp
    a1 = a0 + 0x98;                                             // 0x005c60f0: addiu $a1, $a0, 0x98
    a0 = *(uint8_t*)(t0);                                       // 0x005c60f4: lbu $a0, 0($t0)
    *(uint8_t*)(a1) = a0;                                       // 0x005c60f8: sb $a0, 0($a1)
    *(uint8_t*)(t0) = 0;                                        // 0x005c60fc: sb $zero, 0($t0)
    a0 = *(uint8_t*)(a1);                                       // 0x005c6100: lbu $a0, 0($a1)
    if (a0 == 0) goto label_0x5c6120;                           // 0x005c6104: beqz $a0, 0x5c6120
    a0 = a3 + 1;                                                // 0x005c6108: addiu $a0, $a3, 1
    a0 = a2 + 1;                                                // 0x005c610c: addiu $a0, $a2, 1
    goto label_0x5c611c;                                        // 0x005c6110: b 0x5c611c
    a2 = a0 & 0xff;                                             // 0x005c6114: andi $a2, $a0, 0xff
label_0x5c6118:
    a2 = a0 & 0xff;                                             // 0x005c6118: andi $a2, $a0, 0xff
label_0x5c611c:
    a0 = a3 + 1;                                                // 0x005c611c: addiu $a0, $a3, 1
label_0x5c6120:
    a3 = a0 & 0xff;                                             // 0x005c6120: andi $a3, $a0, 0xff
label_0x5c6124:
    a1 = a3 & 0xff;                                             // 0x005c6124: andi $a1, $a3, 0xff
    a0 = (a1 < v1) ? 1 : 0;                                     // 0x005c6128: slt $a0, $a1, $v1
    if (a0 != 0) goto label_0x5c60d0;                           // 0x005c612c: bnez $a0, 0x5c60d0
    a0 = a3 & 0xff;                                             // 0x005c6130: andi $a0, $a3, 0xff
    a3 = a2 & 0xff;                                             // 0x005c6134: andi $a3, $a2, 0xff
    a2 = 0;                                                     // 0x005c6138: move $a2, $zero
    a1 = a2 & 0xff;                                             // 0x005c613c: andi $a1, $a2, 0xff
label_0x5c6140:
    v1 = (a1 < a3) ? 1 : 0;                                     // 0x005c6140: slt $v1, $a1, $a3
    if (v1 != 0) goto label_0x5c6158;                           // 0x005c6144: bnez $v1, 0x5c6158
    a0 = a1 + sp;                                               // 0x005c6148: addu $a0, $a1, $sp
    v1 = s0 + a1;                                               // 0x005c614c: addu $v1, $s0, $a1
    goto label_0x5c6164;                                        // 0x005c6150: b 0x5c6164
    *(uint8_t*)((v1) + 0xc94) = 0;                              // 0x005c6154: sb $zero, 0xc94($v1)
label_0x5c6158:
    v1 = s0 + a1;                                               // 0x005c6158: addu $v1, $s0, $a1
    a0 = *(uint8_t*)((a0) + 0x98);                              // 0x005c615c: lbu $a0, 0x98($a0)
    *(uint8_t*)((v1) + 0xc94) = a0;                             // 0x005c6160: sb $a0, 0xc94($v1)
label_0x5c6164:
    v1 = a2 + 1;                                                // 0x005c6164: addiu $v1, $a2, 1
    a2 = v1 & 0xff;                                             // 0x005c6168: andi $a2, $v1, 0xff
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x005c616c: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x5c6140;                           // 0x005c6170: bnez $v1, 0x5c6140
    a1 = a2 & 0xff;                                             // 0x005c6174: andi $a1, $a2, 0xff
    a1 = 0;                                                     // 0x005c6178: move $a1, $zero
label_0x5c617c:
    a0 = a1 & 0xff;                                             // 0x005c617c: andi $a0, $a1, 0xff
    v1 = a1 + 1;                                                // 0x005c6180: addiu $v1, $a1, 1
    a1 = v1 & 0xff;                                             // 0x005c6184: andi $a1, $v1, 0xff
    a0 = a0 + sp;                                               // 0x005c6188: addu $a0, $a0, $sp
    v1 = (a1 < 0x21) ? 1 : 0;                                   // 0x005c618c: slti $v1, $a1, 0x21
    if (v1 != 0) goto label_0x5c617c;                           // 0x005c6190: bnez $v1, 0x5c617c
    *(uint8_t*)((a0) + 0x70) = 0;                               // 0x005c6194: sb $zero, 0x70($a0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005c6198: lbu $a0, 0xbb0($s0)
    v1 = 7;                                                     // 0x005c619c: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5c61b0;                          // 0x005c61a0: beq $a0, $v1, 0x5c61b0
    s1 = 1;                                                     // 0x005c61a4: daddiu $s1, $zero, 1
    goto label_0x5c62a4;                                        // 0x005c61a8: b 0x5c62a4
    s2 = s1;                                                    // 0x005c61ac: move $s2, $s1
label_0x5c61b0:
    a0 = sp + 0x50;                                             // 0x005c61b0: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x005c61b4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005c61b8: jal 0x107c70
    a2 = 0x1d;                                                  // 0x005c61bc: addiu $a2, $zero, 0x1d
    v0 = *(uint8_t*)((s0) + 0xc98);                             // 0x005c61c0: lbu $v0, 0xc98($s0)
    a3 = 0 & 0xff;                                              // 0x005c61c4: andi $a3, $zero, 0xff
    a2 = 0;                                                     // 0x005c61c8: move $a2, $zero
    a0 = s1;                                                    // 0x005c61cc: move $a0, $s1
    t0 = a3;                                                    // 0x005c61d0: move $t0, $a3
    a1 = sp + 0x6c;                                             // 0x005c61d4: addiu $a1, $sp, 0x6c
    *(uint8_t*)((sp) + 0x50) = v0;                              // 0x005c61d8: sb $v0, 0x50($sp)
    v0 = 0x39 << 16;                                            // 0x005c61dc: lui $v0, 0x39
    t4 = 0x12e;                                                 // 0x005c61e0: addiu $t4, $zero, 0x12e
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005c61e4: addiu $v0, $v0, 0x7b40
    t3 = 0x12d;                                                 // 0x005c61e8: addiu $t3, $zero, 0x12d
    t2 = 0x12c;                                                 // 0x005c61ec: addiu $t2, $zero, 0x12c
    v1 = a0 & 0xff;                                             // 0x005c61f0: andi $v1, $a0, 0xff
label_0x5c61f4:
    v1 = s0 + v1;                                               // 0x005c61f4: addu $v1, $s0, $v1
    v1 = *(uint8_t*)((v1) + 0xc98);                             // 0x005c61f8: lbu $v1, 0xc98($v1)
    if (v1 == 0) goto label_0x5c6278;                           // 0x005c61fc: beqz $v1, 0x5c6278
    t1 = v1 << 4;                                               // 0x005c6200: sll $t1, $v1, 4
    t1 = t1 - v1;                                               // 0x005c6204: subu $t1, $t1, $v1
    t1 = t1 << 2;                                               // 0x005c6208: sll $t1, $t1, 2
    t1 = v0 + t1;                                               // 0x005c620c: addu $t1, $v0, $t1
    t1 = *(uint16_t*)((t1) + 6);                                // 0x005c6210: lhu $t1, 6($t1)
    if (t1 == t4) goto label_0x5c6264;                          // 0x005c6214: beq $t1, $t4, 0x5c6264
    /* nop */                                                   // 0x005c6218: nop 
    if (t1 == t3) goto label_0x5c624c;                          // 0x005c621c: beq $t1, $t3, 0x5c624c
    /* nop */                                                   // 0x005c6220: nop 
    if (t1 == t2) goto label_0x5c6234;                          // 0x005c6224: beq $t1, $t2, 0x5c6234
    /* nop */                                                   // 0x005c6228: nop 
    goto label_0x5c6278;                                        // 0x005c622c: b 0x5c6278
    *(uint8_t*)(a1) = v1;                                       // 0x005c6230: sb $v1, 0($a1)
label_0x5c6234:
    t1 = t0 & 0xff;                                             // 0x005c6234: andi $t1, $t0, 0xff
    t0 = t0 + 1;                                                // 0x005c6238: addiu $t0, $t0, 1
    t1 = t1 + sp;                                               // 0x005c623c: addu $t1, $t1, $sp
    t0 = t0 & 0xff;                                             // 0x005c6240: andi $t0, $t0, 0xff
    goto label_0x5c6278;                                        // 0x005c6244: b 0x5c6278
    *(uint8_t*)((t1) + 0x51) = v1;                              // 0x005c6248: sb $v1, 0x51($t1)
label_0x5c624c:
    t1 = a3 & 0xff;                                             // 0x005c624c: andi $t1, $a3, 0xff
    a3 = a3 + 1;                                                // 0x005c6250: addiu $a3, $a3, 1
    t1 = t1 + sp;                                               // 0x005c6254: addu $t1, $t1, $sp
    a3 = a3 & 0xff;                                             // 0x005c6258: andi $a3, $a3, 0xff
    goto label_0x5c6278;                                        // 0x005c625c: b 0x5c6278
    *(uint8_t*)((t1) + 0x5a) = v1;                              // 0x005c6260: sb $v1, 0x5a($t1)
label_0x5c6264:
    t1 = a2 & 0xff;                                             // 0x005c6264: andi $t1, $a2, 0xff
    a2 = a2 + 1;                                                // 0x005c6268: addiu $a2, $a2, 1
    t1 = t1 + sp;                                               // 0x005c626c: addu $t1, $t1, $sp
    a2 = a2 & 0xff;                                             // 0x005c6270: andi $a2, $a2, 0xff
    *(uint8_t*)((t1) + 0x63) = v1;                              // 0x005c6274: sb $v1, 0x63($t1)
label_0x5c6278:
    v1 = a0 + 1;                                                // 0x005c6278: addiu $v1, $a0, 1
    a0 = v1 & 0xff;                                             // 0x005c627c: andi $a0, $v1, 0xff
    v1 = (a0 < 0x1d) ? 1 : 0;                                   // 0x005c6280: slti $v1, $a0, 0x1d
    if (v1 != 0) goto label_0x5c61f4;                           // 0x005c6284: bnez $v1, 0x5c61f4
    v1 = a0 & 0xff;                                             // 0x005c6288: andi $v1, $a0, 0xff
    a0 = s0 + 0xc98;                                            // 0x005c628c: addiu $a0, $s0, 0xc98
    a1 = sp + 0x50;                                             // 0x005c6290: addiu $a1, $sp, 0x50
    func_0018da10();  // 18da10                                 // 0x005c6294: jal 0x18da10
    a2 = 0x1d;                                                  // 0x005c6298: addiu $a2, $zero, 0x1d
    goto label_0x5c639c;                                        // 0x005c629c: b 0x5c639c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c62a0: ld $ra, 0x40($sp)
label_0x5c62a4:
    v1 = s2 & 0xff;                                             // 0x005c62a4: andi $v1, $s2, 0xff
label_0x5c62a8:
    v1 = s0 + v1;                                               // 0x005c62a8: addu $v1, $s0, $v1
    a0 = *(uint8_t*)((v1) + 0xc98);                             // 0x005c62ac: lbu $a0, 0xc98($v1)
    if (a0 == 0) goto label_0x5c62e0;                           // 0x005c62b0: beqz $a0, 0x5c62e0
    s3 = v1 + 0xc98;                                            // 0x005c62b4: addiu $s3, $v1, 0xc98
    func_00588d30();  // 588d30                                 // 0x005c62b8: jal 0x588d30
    a1 = 2 << 16;                                               // 0x005c62bc: lui $a1, 2
    if (v0 == 0) goto label_0x5c62e4;                           // 0x005c62c0: beqz $v0, 0x5c62e4
    v1 = s2 + 1;                                                // 0x005c62c4: addiu $v1, $s2, 1
    a1 = *(uint8_t*)(s3);                                       // 0x005c62c8: lbu $a1, 0($s3)
    v1 = s1 & 0xff;                                             // 0x005c62cc: andi $v1, $s1, 0xff
    a0 = v1 + sp;                                               // 0x005c62d0: addu $a0, $v1, $sp
    v1 = s1 + 1;                                                // 0x005c62d4: addiu $v1, $s1, 1
    s1 = v1 & 0xff;                                             // 0x005c62d8: andi $s1, $v1, 0xff
    *(uint8_t*)((a0) + 0x70) = a1;                              // 0x005c62dc: sb $a1, 0x70($a0)
label_0x5c62e0:
    v1 = s2 + 1;                                                // 0x005c62e0: addiu $v1, $s2, 1
label_0x5c62e4:
    s2 = v1 & 0xff;                                             // 0x005c62e4: andi $s2, $v1, 0xff
    v1 = (s2 < 0x20) ? 1 : 0;                                   // 0x005c62e8: slti $v1, $s2, 0x20
    if (v1 != 0) goto label_0x5c62a8;                           // 0x005c62ec: bnez $v1, 0x5c62a8
    v1 = s2 & 0xff;                                             // 0x005c62f0: andi $v1, $s2, 0xff
    s2 = 1;                                                     // 0x005c62f4: daddiu $s2, $zero, 1
    v1 = s2 & 0xff;                                             // 0x005c62f8: andi $v1, $s2, 0xff
label_0x5c62fc:
    v1 = s0 + v1;                                               // 0x005c62fc: addu $v1, $s0, $v1
    a0 = *(uint8_t*)((v1) + 0xc98);                             // 0x005c6300: lbu $a0, 0xc98($v1)
    if (a0 == 0) goto label_0x5c6340;                           // 0x005c6304: beqz $a0, 0x5c6340
    s3 = v1 + 0xc98;                                            // 0x005c6308: addiu $s3, $v1, 0xc98
    func_00588d30();  // 588d30                                 // 0x005c630c: jal 0x588d30
    a1 = 2 << 16;                                               // 0x005c6310: lui $a1, 2
    if (v0 != 0) goto label_0x5c6344;                           // 0x005c6314: bnez $v0, 0x5c6344
    v1 = s2 + 1;                                                // 0x005c6318: addiu $v1, $s2, 1
    v1 = s1 & 0xff;                                             // 0x005c631c: andi $v1, $s1, 0xff
    at = (v1 < 0x20) ? 1 : 0;                                   // 0x005c6320: slti $at, $v1, 0x20
    if (at == 0) goto label_0x5c6340;                           // 0x005c6324: beqz $at, 0x5c6340
    /* nop */                                                   // 0x005c6328: nop 
    a1 = *(uint8_t*)(s3);                                       // 0x005c632c: lbu $a1, 0($s3)
    a0 = v1 + sp;                                               // 0x005c6330: addu $a0, $v1, $sp
    v1 = s1 + 1;                                                // 0x005c6334: addiu $v1, $s1, 1
    s1 = v1 & 0xff;                                             // 0x005c6338: andi $s1, $v1, 0xff
    *(uint8_t*)((a0) + 0x70) = a1;                              // 0x005c633c: sb $a1, 0x70($a0)
label_0x5c6340:
    v1 = s2 + 1;                                                // 0x005c6340: addiu $v1, $s2, 1
label_0x5c6344:
    s2 = v1 & 0xff;                                             // 0x005c6344: andi $s2, $v1, 0xff
    v1 = (s2 < 0x20) ? 1 : 0;                                   // 0x005c6348: slti $v1, $s2, 0x20
    if (v1 != 0) goto label_0x5c62fc;                           // 0x005c634c: bnez $v1, 0x5c62fc
    v1 = s2 & 0xff;                                             // 0x005c6350: andi $v1, $s2, 0xff
    a3 = s1 & 0xff;                                             // 0x005c6354: andi $a3, $s1, 0xff
    a2 = 1;                                                     // 0x005c6358: daddiu $a2, $zero, 1
    a1 = a2 & 0xff;                                             // 0x005c635c: andi $a1, $a2, 0xff
label_0x5c6360:
    v1 = (a1 < a3) ? 1 : 0;                                     // 0x005c6360: slt $v1, $a1, $a3
    if (v1 != 0) goto label_0x5c6378;                           // 0x005c6364: bnez $v1, 0x5c6378
    a0 = a1 + sp;                                               // 0x005c6368: addu $a0, $a1, $sp
    v1 = s0 + a1;                                               // 0x005c636c: addu $v1, $s0, $a1
    goto label_0x5c6384;                                        // 0x005c6370: b 0x5c6384
    *(uint8_t*)((v1) + 0xc98) = 0;                              // 0x005c6374: sb $zero, 0xc98($v1)
label_0x5c6378:
    v1 = s0 + a1;                                               // 0x005c6378: addu $v1, $s0, $a1
    a0 = *(uint8_t*)((a0) + 0x70);                              // 0x005c637c: lbu $a0, 0x70($a0)
    *(uint8_t*)((v1) + 0xc98) = a0;                             // 0x005c6380: sb $a0, 0xc98($v1)
label_0x5c6384:
    v1 = a2 + 1;                                                // 0x005c6384: addiu $v1, $a2, 1
    a2 = v1 & 0xff;                                             // 0x005c6388: andi $a2, $v1, 0xff
    v1 = (a2 < 0x20) ? 1 : 0;                                   // 0x005c638c: slti $v1, $a2, 0x20
    if (v1 != 0) goto label_0x5c6360;                           // 0x005c6390: bnez $v1, 0x5c6360
    a1 = a2 & 0xff;                                             // 0x005c6394: andi $a1, $a2, 0xff
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c6398: ld $ra, 0x40($sp)
label_0x5c639c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c639c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c63a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c63a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c63a8: lq $s0, 0($sp)
    return;                                                     // 0x005c63ac: jr $ra
    sp = sp + 0xa0;                                             // 0x005c63b0: addiu $sp, $sp, 0xa0
}