void func_006c5f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x260;                                           // 0x006c5f60: addiu $sp, $sp, -0x260
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c5f64: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c5f68: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c5f6c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c5f70: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c5f74: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c5f78: sq $s0, 0($sp)
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c5f7c: lw $a0, -0x5ec4($gp)
    s1 = g_0024b224;  // Global at 0x0024b224 (gp-0x5ecc)       // 0x006c5f80: lw $s1, -0x5ecc($gp)
    a3 = *(int32_t*)((a0) + 0x3100);                            // 0x006c5f84: lw $a3, 0x3100($a0)
    a1 = *(uint8_t*)((a0) + 0x307f);                            // 0x006c5f88: lbu $a1, 0x307f($a0)
    goto label_0x6c5f9c;                                        // 0x006c5f8c: b 0x6c5f9c
    a2 = 0;                                                     // 0x006c5f90: move $a2, $zero
label_0x6c5f94:
    a3 = a3 + 4;                                                // 0x006c5f94: addiu $a3, $a3, 4
    a2 = a2 + 1;                                                // 0x006c5f98: addiu $a2, $a2, 1
label_0x6c5f9c:
    v1 = (a2 < a1) ? 1 : 0;                                     // 0x006c5f9c: slt $v1, $a2, $a1
    /* nop */                                                   // 0x006c5fa0: nop 
    /* nop */                                                   // 0x006c5fa4: nop 
    if (v1 != 0) goto label_0x6c5f94;                           // 0x006c5fa8: bnez $v1, 0x6c5f94
    /* nop */                                                   // 0x006c5fac: nop 
    v1 = *(uint8_t*)((a0) + 0x307e);                            // 0x006c5fb0: lbu $v1, 0x307e($a0)
    v1 = v1 + -1;                                               // 0x006c5fb4: addiu $v1, $v1, -1
    if (a2 != v1) goto label_0x6c5fcc;                          // 0x006c5fb8: bne $a2, $v1, 0x6c5fcc
    /* nop */                                                   // 0x006c5fbc: nop 
    v1 = *(int32_t*)((a0) + 0x3104);                            // 0x006c5fc0: lw $v1, 0x3104($a0)
    goto label_0x6c5fd0;                                        // 0x006c5fc4: b 0x6c5fd0
    v1 = v1 - s1;                                               // 0x006c5fc8: subu $v1, $v1, $s1
label_0x6c5fcc:
    v1 = *(int32_t*)((a3) + 4);                                 // 0x006c5fcc: lw $v1, 4($a3)
label_0x6c5fd0:
    s3 = *(int32_t*)(a3);                                       // 0x006c5fd0: lw $s3, 0($a3)
    s2 = v1 - s3;                                               // 0x006c5fd4: subu $s2, $v1, $s3
    at = ((unsigned)s2 < (unsigned)0x100) ? 1 : 0;              // 0x006c5fd8: sltiu $at, $s2, 0x100
    if (at == 0) goto label_0x6c621c;                           // 0x006c5fdc: beqz $at, 0x6c621c
    a0 = -2;                                                    // 0x006c5fe0: addiu $a0, $zero, -2
    func_001b5010();  // 1b5010                                 // 0x006c5fe4: jal 0x1b5010
    /* nop */                                                   // 0x006c5fe8: nop 
    v0 = 0x8080 << 16;                                          // 0x006c5fec: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c5ff0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c5ff4: ori $a0, $v0, 0x8080
    func_001b5040();  // 1b5040                                 // 0x006c5ff8: jal 0x1b5040
    a0 = 0;                                                     // 0x006c5ffc: move $a0, $zero
    func_001b4fd0();  // 1b4fd0                                 // 0x006c6000: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x006c6004: addiu $a0, $zero, 0x14
    a0 = 0x8c;                                                  // 0x006c6008: addiu $a0, $zero, 0x8c
    func_001b4ff0();  // 1b4ff0                                 // 0x006c600c: jal 0x1b4ff0
    a1 = 0x7c;                                                  // 0x006c6010: addiu $a1, $zero, 0x7c
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6014: lw $v0, -0x5ec4($gp)
    a1 = 0x75 << 16;                                            // 0x006c6018: lui $a1, 0x75
    a0 = sp + 0x160;                                            // 0x006c601c: addiu $a0, $sp, 0x160
    a1 = 0x00755248;  // a1 + 0x5248                            // 0x006c6020: addiu $a1, $a1, 0x5248
    func_0010a4d8();  // 10a4d8                                 // 0x006c6024: jal 0x10a4d8
    a2 = v0 + 0x3080;                                           // 0x006c6028: addiu $a2, $v0, 0x3080
    func_001b5090();  // 1b5090                                 // 0x006c602c: jal 0x1b5090
    a0 = sp + 0x160;                                            // 0x006c6030: addiu $a0, $sp, 0x160
    func_001b4fd0();  // 1b4fd0                                 // 0x006c6034: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x006c6038: addiu $a0, $zero, 0x14
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c603c: lw $v1, -0x5ec4($gp)
    a1 = 0x75 << 16;                                            // 0x006c6040: lui $a1, 0x75
    a0 = sp + 0x160;                                            // 0x006c6044: addiu $a0, $sp, 0x160
    a1 = 0x00755250;  // a1 + 0x5250                            // 0x006c6048: addiu $a1, $a1, 0x5250
    s0 = 0x1d8;                                                 // 0x006c604c: addiu $s0, $zero, 0x1d8
    v0 = *(uint8_t*)((v1) + 0x307f);                            // 0x006c6050: lbu $v0, 0x307f($v1)
    a3 = *(uint8_t*)((v1) + 0x307e);                            // 0x006c6054: lbu $a3, 0x307e($v1)
    func_0010a4d8();  // 10a4d8                                 // 0x006c6058: jal 0x10a4d8
    a2 = v0 + 1;                                                // 0x006c605c: addiu $a2, $v0, 1
    func_0010ae00();  // 10ae00                                 // 0x006c6060: jal 0x10ae00
    a0 = sp + 0x160;                                            // 0x006c6064: addiu $a0, $sp, 0x160
    v1 = v0 + -3;                                               // 0x006c6068: addiu $v1, $v0, -3
    if (v1 <= 0) goto label_0x6c6088;                           // 0x006c606c: blez $v1, 0x6c6088
    a0 = s0;                                                    // 0x006c6070: move $a0, $s0
    v0 = v1 << 2;                                               // 0x006c6074: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x006c6078: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006c607c: sll $v0, $v0, 1
    s0 = s0 - v0;                                               // 0x006c6080: subu $s0, $s0, $v0
    a0 = s0;                                                    // 0x006c6084: move $a0, $s0
label_0x6c6088:
    func_001b4ff0();  // 1b4ff0                                 // 0x006c6088: jal 0x1b4ff0
    a1 = 0x60;                                                  // 0x006c608c: addiu $a1, $zero, 0x60
    func_001b5090();  // 1b5090                                 // 0x006c6090: jal 0x1b5090
    a0 = sp + 0x160;                                            // 0x006c6094: addiu $a0, $sp, 0x160
    a1 = s3 + s1;                                               // 0x006c6098: addu $a1, $s3, $s1
    a0 = sp + 0x160;                                            // 0x006c609c: addiu $a0, $sp, 0x160
    func_00107ab8();  // 107ab8                                 // 0x006c60a0: jal 0x107ab8
    a2 = s2;                                                    // 0x006c60a4: move $a2, $s2
    v0 = s2 + sp;                                               // 0x006c60a8: addu $v0, $s2, $sp
    a0 = 0x14;                                                  // 0x006c60ac: addiu $a0, $zero, 0x14
    func_001b4fd0();  // 1b4fd0                                 // 0x006c60b0: jal 0x1b4fd0
    *(uint8_t*)((v0) + 0x160) = 0;                              // 0x006c60b4: sb $zero, 0x160($v0)
    a0 = sp + 0x160;                                            // 0x006c60b8: addiu $a0, $sp, 0x160
    a1 = sp + 0x60;                                             // 0x006c60bc: addiu $a1, $sp, 0x60
    func_001c15a0();  // 1c15a0                                 // 0x006c60c0: jal 0x1c15a0
    s3 = 0x98;                                                  // 0x006c60c4: addiu $s3, $zero, 0x98
    a0 = 0x8c;                                                  // 0x006c60c8: addiu $a0, $zero, 0x8c
    func_001b4ff0();  // 1b4ff0                                 // 0x006c60cc: jal 0x1b4ff0
    a1 = s3;                                                    // 0x006c60d0: move $a1, $s3
    v0 = 0x8080 << 16;                                          // 0x006c60d4: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c60d8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c60dc: ori $a0, $v0, 0x8080
    s1 = sp + 0x60;                                             // 0x006c60e0: addiu $s1, $sp, 0x60
    *(uint8_t*)((sp) + 0x160) = 0;                              // 0x006c60e4: sb $zero, 0x160($sp)
    a0 = s1;                                                    // 0x006c60e8: move $a0, $s1
    func_0010ae00();  // 10ae00                                 // 0x006c60ec: jal 0x10ae00
    s2 = sp + 0x160;                                            // 0x006c60f0: addiu $s2, $sp, 0x160
    s4 = v0;                                                    // 0x006c60f4: move $s4, $v0
    goto label_0x6c61c0;                                        // 0x006c60f8: b 0x6c61c0
    s0 = 0;                                                     // 0x006c60fc: move $s0, $zero
label_0x6c6100:
    a0 = *(int8_t*)(s1);                                        // 0x006c6100: lb $a0, 0($s1)
    v0 = 0xa;                                                   // 0x006c6104: addiu $v0, $zero, 0xa
    if (a0 != v0) goto label_0x6c613c;                          // 0x006c6108: bne $a0, $v0, 0x6c613c
    v0 = 0x3c;                                                  // 0x006c610c: addiu $v0, $zero, 0x3c
    a0 = sp + 0x160;                                            // 0x006c6110: addiu $a0, $sp, 0x160
    func_001b5090();  // 1b5090                                 // 0x006c6114: jal 0x1b5090
    *(uint8_t*)(s2) = 0;                                        // 0x006c6118: sb $zero, 0($s2)
    s3 = s3 + 0x14;                                             // 0x006c611c: addiu $s3, $s3, 0x14
    a0 = 0x8c;                                                  // 0x006c6120: addiu $a0, $zero, 0x8c
    func_001b4ff0();  // 1b4ff0                                 // 0x006c6124: jal 0x1b4ff0
    a1 = s3;                                                    // 0x006c6128: move $a1, $s3
    *(uint8_t*)((sp) + 0x160) = 0;                              // 0x006c612c: sb $zero, 0x160($sp)
    s2 = sp + 0x160;                                            // 0x006c6130: addiu $s2, $sp, 0x160
    goto label_0x6c61bc;                                        // 0x006c6134: b 0x6c61bc
    s1 = s1 + 1;                                                // 0x006c6138: addiu $s1, $s1, 1
label_0x6c613c:
    if (a0 != v0) goto label_0x6c61b0;                          // 0x006c613c: bne $a0, $v0, 0x6c61b0
    /* nop */                                                   // 0x006c6140: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x006c6144: lb $v1, 1($s1)
    v0 = 0x63;                                                  // 0x006c6148: addiu $v0, $zero, 0x63
    if (v1 != v0) goto label_0x6c61a0;                          // 0x006c614c: bne $v1, $v0, 0x6c61a0
    /* nop */                                                   // 0x006c6150: nop 
    v1 = *(int8_t*)((s1) + 3);                                  // 0x006c6154: lb $v1, 3($s1)
    v0 = 0x3e;                                                  // 0x006c6158: addiu $v0, $zero, 0x3e
    if (v1 != v0) goto label_0x6c61a0;                          // 0x006c615c: bne $v1, $v0, 0x6c61a0
    /* nop */                                                   // 0x006c6160: nop 
    a0 = sp + 0x160;                                            // 0x006c6164: addiu $a0, $sp, 0x160
    func_001b5090();  // 1b5090                                 // 0x006c6168: jal 0x1b5090
    *(uint8_t*)(s2) = 0;                                        // 0x006c616c: sb $zero, 0($s2)
    *(uint8_t*)((sp) + 0x160) = 0;                              // 0x006c6170: sb $zero, 0x160($sp)
    v0 = 0x74 << 16;                                            // 0x006c6174: lui $v0, 0x74
    v1 = *(int8_t*)((s1) + 2);                                  // 0x006c6178: lb $v1, 2($s1)
    v0 = 0x00740af0;  // v0 + 0xaf0                             // 0x006c617c: addiu $v0, $v0, 0xaf0
    v1 = v1 + -0x30;                                            // 0x006c6180: addiu $v1, $v1, -0x30
    v1 = v1 << 2;                                               // 0x006c6184: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c6188: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006c618c: lw $a0, 0($v0)
    func_001b5050();  // 1b5050                                 // 0x006c6190: jal 0x1b5050
    s2 = sp + 0x160;                                            // 0x006c6194: addiu $s2, $sp, 0x160
    goto label_0x6c61bc;                                        // 0x006c6198: b 0x6c61bc
    s1 = s1 + 4;                                                // 0x006c619c: addiu $s1, $s1, 4
label_0x6c61a0:
    *(uint8_t*)(s2) = a0;                                       // 0x006c61a0: sb $a0, 0($s2)
    s1 = s1 + 1;                                                // 0x006c61a4: addiu $s1, $s1, 1
    goto label_0x6c61bc;                                        // 0x006c61a8: b 0x6c61bc
    s2 = s2 + 1;                                                // 0x006c61ac: addiu $s2, $s2, 1
label_0x6c61b0:
    *(uint8_t*)(s2) = a0;                                       // 0x006c61b0: sb $a0, 0($s2)
    s1 = s1 + 1;                                                // 0x006c61b4: addiu $s1, $s1, 1
    s2 = s2 + 1;                                                // 0x006c61b8: addiu $s2, $s2, 1
label_0x6c61bc:
    s0 = s0 + 1;                                                // 0x006c61bc: addiu $s0, $s0, 1
label_0x6c61c0:
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x006c61c0: slt $v0, $s0, $s4
    if (v0 != 0) goto label_0x6c6100;                           // 0x006c61c4: bnez $v0, 0x6c6100
    a0 = sp + 0x160;                                            // 0x006c61c8: addiu $a0, $sp, 0x160
    func_001b5090();  // 1b5090                                 // 0x006c61cc: jal 0x1b5090
    *(uint8_t*)(s2) = 0;                                        // 0x006c61d0: sb $zero, 0($s2)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c61d4: lw $v1, -0x5ec4($gp)
    v1 = *(uint8_t*)((v1) + 0x307f);                            // 0x006c61d8: lbu $v1, 0x307f($v1)
    if (v1 == 0) goto label_0x6c61f4;                           // 0x006c61dc: beqz $v1, 0x6c61f4
    a0 = 0x74 << 16;                                            // 0x006c61e0: lui $a0, 0x74
    a1 = 1;                                                     // 0x006c61e4: addiu $a1, $zero, 1
    a0 = 0x0073ff98;  // a0 + -0x68                             // 0x006c61e8: addiu $a0, $a0, -0x68
    func_006c91a0();  // 6c91a0                                 // 0x006c61ec: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c61f0: addiu $a2, $zero, -1
label_0x6c61f4:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c61f4: lw $v1, -0x5ec4($gp)
    a0 = *(uint8_t*)((v1) + 0x307f);                            // 0x006c61f8: lbu $a0, 0x307f($v1)
    v1 = *(uint8_t*)((v1) + 0x307e);                            // 0x006c61fc: lbu $v1, 0x307e($v1)
    v1 = v1 + -1;                                               // 0x006c6200: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x6c621c;                          // 0x006c6204: beq $a0, $v1, 0x6c621c
    a0 = 0x74 << 16;                                            // 0x006c6208: lui $a0, 0x74
    a1 = 1;                                                     // 0x006c620c: addiu $a1, $zero, 1
    a0 = 0x0073ffa4;  // a0 + -0x5c                             // 0x006c6210: addiu $a0, $a0, -0x5c
    func_006c91a0();  // 6c91a0                                 // 0x006c6214: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c6218: addiu $a2, $zero, -1
label_0x6c621c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c621c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c6220: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c6224: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c6228: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c622c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c6230: lq $s0, 0($sp)
    return;                                                     // 0x006c6234: jr $ra
    sp = sp + 0x260;                                            // 0x006c6238: addiu $sp, $sp, 0x260
}