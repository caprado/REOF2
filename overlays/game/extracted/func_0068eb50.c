void func_0068eb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0068eb50: addiu $sp, $sp, -0xb0
    v1 = 8;                                                     // 0x0068eb54: addiu $v1, $zero, 8
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0068eb58: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0068eb5c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0068eb60: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0068eb64: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068eb68: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0068eb6c: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068eb70: sq $s2, 0x20($sp)
    a0 = sp + 0xa0;                                             // 0x0068eb74: addiu $a0, $sp, 0xa0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068eb78: sq $s1, 0x10($sp)
    s3 = a1;                                                    // 0x0068eb7c: move $s3, $a1
    if (a0 == 0) goto label_0x68eba4;                           // 0x0068eb80: beqz $a0, 0x68eba4
    *(vec128_t*)(sp) = s0;                                      // 0x0068eb84: sq $s0, 0($sp)
label_0x68eb88:
    *(uint8_t*)(a0) = 0;                                        // 0x0068eb88: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x0068eb8c: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x0068eb90: addiu $a0, $a0, 1
    /* nop */                                                   // 0x0068eb94: nop 
    /* nop */                                                   // 0x0068eb98: nop 
    if (v1 != 0) goto label_0x68eb88;                           // 0x0068eb9c: bnez $v1, 0x68eb88
    /* nop */                                                   // 0x0068eba0: nop 
label_0x68eba4:
    v1 = g_00249e50;  // Global at 0x00249e50 (gp-0x72a0)       // 0x0068eba4: lh $v1, -0x72a0($gp)
    a0 = sp + 0xac;                                             // 0x0068eba8: addiu $a0, $sp, 0xac
    if (s4 == 0) goto label_0x68ef70;                           // 0x0068ebac: beqz $s4, 0x68ef70
    *(uint16_t*)(a0) = v1;                                      // 0x0068ebb0: sh $v1, 0($a0)
    s2 = 0;                                                     // 0x0068ebb4: move $s2, $zero
    s0 = s3 & 0xff;                                             // 0x0068ebb8: andi $s0, $s3, 0xff
    s5 = sp + 0xa4;                                             // 0x0068ebbc: addiu $s5, $sp, 0xa4
    s6 = sp + 0xad;                                             // 0x0068ebc0: addiu $s6, $sp, 0xad
    v1 = s2 << 3;                                               // 0x0068ebc4: sll $v1, $s2, 3
label_0x68ebc8:
    v0 = 0x76 << 16;                                            // 0x0068ebc8: lui $v0, 0x76
    v1 = v1 - s2;                                               // 0x0068ebcc: subu $v1, $v1, $s2
    v0 = 0x00758c60;  // v0 + -0x73a0                           // 0x0068ebd0: addiu $v0, $v0, -0x73a0
    v1 = v1 << 3;                                               // 0x0068ebd4: sll $v1, $v1, 3
    v1 = v0 + v1;                                               // 0x0068ebd8: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x0068ebdc: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x68ecdc;                           // 0x0068ebe0: beqz $v0, 0x68ecdc
    /* nop */                                                   // 0x0068ebe4: nop 
    FPU_F1 = *(float*)((v1) + 0x30);  // Load float             // 0x0068ebe8: lwc1 $f1, 0x30($v1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068ebec: mtc1 $zero, $f0
    /* nop */                                                   // 0x0068ebf0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068ebf4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x68ecdc;                          // 0x0068ebf8: bc1t 0x68ecdc
    /* nop */                                                   // 0x0068ebfc: nop 
    if (s3 == 0) goto label_0x68ec24;                           // 0x0068ec00: beqz $s3, 0x68ec24
    s1 = v1 + 4;                                                // 0x0068ec04: addiu $s1, $v1, 4
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x0068ec08: lbu $v0, 1($v1)
    if (v0 == 0) goto label_0x68ec20;                           // 0x0068ec0c: beqz $v0, 0x68ec20
    /* nop */                                                   // 0x0068ec10: nop 
    v0 = v0 & 0xff;                                             // 0x0068ec14: andi $v0, $v0, 0xff
    if (s0 != v0) goto label_0x68ecdc;                          // 0x0068ec18: bne $s0, $v0, 0x68ecdc
    /* nop */                                                   // 0x0068ec1c: nop 
label_0x68ec20:
    s1 = v1 + 4;                                                // 0x0068ec20: addiu $s1, $v1, 4
label_0x68ec24:
    v0 = 2;                                                     // 0x0068ec24: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0068ec28: lbu $v1, 2($v1)
    if (v1 == v0) goto label_0x68ecdc;                          // 0x0068ec2c: beq $v1, $v0, 0x68ecdc
    /* nop */                                                   // 0x0068ec30: nop 
    if (v1 != 0) goto label_0x68ec7c;                           // 0x0068ec34: bnez $v1, 0x68ec7c
    v0 = 4;                                                     // 0x0068ec38: addiu $v0, $zero, 4
    a0 = s1;                                                    // 0x0068ec3c: move $a0, $s1
    func_0068ea80();  // 68ea80                                 // 0x0068ec40: jal 0x68ea80
    a1 = s4;                                                    // 0x0068ec44: move $a1, $s4
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0068ec48: mtc1 $zero, $f1
    /* nop */                                                   // 0x0068ec4c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0068ec50: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x68ec9c;                          // 0x0068ec54: bc1t 0x68ec9c
    /* nop */                                                   // 0x0068ec58: nop 
    FPU_F2 = *(float*)((s1) + 0x2c);  // Load float             // 0x0068ec5c: lwc1 $f2, 0x2c($s1)
    FPU_F1 = *(float*)((gp) + -0x7fb4);  // Load float          // 0x0068ec60: lwc1 $f1, -0x7fb4($gp)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0068ec64: c.le.s $f2, $f1
    if (FPU_cond) goto label_0x68ec9c;                          // 0x0068ec68: bc1t 0x68ec9c
    v0 = 0x3f00 << 16;                                          // 0x0068ec6c: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068ec70: mtc1 $v0, $f0
    goto label_0x68eca0;                                        // 0x0068ec74: b 0x68eca0
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x0068ec78: lwc1 $f1, 0xa0($sp)
label_0x68ec7c:
    if (v1 != v0) goto label_0x68ec94;                          // 0x0068ec7c: bne $v1, $v0, 0x68ec94
    a0 = s1;                                                    // 0x0068ec80: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x0068ec84: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068ec88: mtc1 $v0, $f0
    goto label_0x68ec9c;                                        // 0x0068ec8c: b 0x68ec9c
    /* nop */                                                   // 0x0068ec90: nop 
label_0x68ec94:
    func_0068ea80();  // 68ea80                                 // 0x0068ec94: jal 0x68ea80
    a1 = s4;                                                    // 0x0068ec98: move $a1, $s4
label_0x68ec9c:
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x0068ec9c: lwc1 $f1, 0xa0($sp)
label_0x68eca0:
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0068eca0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x68ecc4;                          // 0x0068eca4: bc1t 0x68ecc4
    /* nop */                                                   // 0x0068eca8: nop 
    *(float*)(s5) = FPU_F1;  // Store float                     // 0x0068ecac: swc1 $f1, 0($s5)
    v0 = *(int8_t*)((sp) + 0xac);                               // 0x0068ecb0: lb $v0, 0xac($sp)
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x0068ecb4: swc1 $f0, 0xa0($sp)
    *(uint8_t*)(s6) = v0;                                       // 0x0068ecb8: sb $v0, 0($s6)
    goto label_0x68ecdc;                                        // 0x0068ecbc: b 0x68ecdc
    *(uint8_t*)((sp) + 0xac) = s2;                              // 0x0068ecc0: sb $s2, 0xac($sp)
label_0x68ecc4:
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x0068ecc4: lwc1 $f1, 0($s5)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0068ecc8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x68ecdc;                          // 0x0068eccc: bc1t 0x68ecdc
    /* nop */                                                   // 0x0068ecd0: nop 
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x0068ecd4: swc1 $f0, 0($s5)
    *(uint8_t*)(s6) = s2;                                       // 0x0068ecd8: sb $s2, 0($s6)
label_0x68ecdc:
    s2 = s2 + 1;                                                // 0x0068ecdc: addiu $s2, $s2, 1
    v0 = (s2 < 0x40) ? 1 : 0;                                   // 0x0068ece0: slti $v0, $s2, 0x40
    if (v0 != 0) goto label_0x68ebc8;                           // 0x0068ece4: bnez $v0, 0x68ebc8
    v1 = s2 << 3;                                               // 0x0068ece8: sll $v1, $s2, 3
    s4 = 0;                                                     // 0x0068ecec: move $s4, $zero
    s2 = sp + 0x84;                                             // 0x0068ecf0: addiu $s2, $sp, 0x84
    s1 = sp + 0x88;                                             // 0x0068ecf4: addiu $s1, $sp, 0x88
    s0 = sp + 0x94;                                             // 0x0068ecf8: addiu $s0, $sp, 0x94
    s6 = sp + 0x98;                                             // 0x0068ecfc: addiu $s6, $sp, 0x98
label_0x68ed00:
    v0 = s4 + sp;                                               // 0x0068ed00: addu $v0, $s4, $sp
    v0 = v0 + 0xac;                                             // 0x0068ed04: addiu $v0, $v0, 0xac
    a0 = *(int8_t*)(v0);                                        // 0x0068ed08: lb $a0, 0($v0)
    if (a0 < 0) goto label_0x68eee8;                            // 0x0068ed0c: bltz $a0, 0x68eee8
    v1 = a0 << 3;                                               // 0x0068ed10: sll $v1, $a0, 3
    v0 = 0x76 << 16;                                            // 0x0068ed14: lui $v0, 0x76
    v1 = v1 - a0;                                               // 0x0068ed18: subu $v1, $v1, $a0
    v0 = 0x00758c60;  // v0 + -0x73a0                           // 0x0068ed1c: addiu $v0, $v0, -0x73a0
    v1 = v1 << 3;                                               // 0x0068ed20: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0068ed24: addu $v0, $v0, $v1
    v1 = *(uint8_t*)((v0) + 2);                                 // 0x0068ed28: lbu $v1, 2($v0)
    if (v1 == 0) goto label_0x68ed4c;                           // 0x0068ed2c: beqz $v1, 0x68ed4c
    s3 = v0 + 4;                                                // 0x0068ed30: addiu $s3, $v0, 4
    v0 = 3;                                                     // 0x0068ed34: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x68ed50;                          // 0x0068ed38: beq $v1, $v0, 0x68ed50
    a0 = s4 + 1;                                                // 0x0068ed3c: addiu $a0, $s4, 1
    v0 = 4;                                                     // 0x0068ed40: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x68edcc;                          // 0x0068ed44: bne $v1, $v0, 0x68edcc
    /* nop */                                                   // 0x0068ed48: nop 
label_0x68ed4c:
    a0 = s4 + 1;                                                // 0x0068ed4c: addiu $a0, $s4, 1
label_0x68ed50:
    v0 = 0x31 << 16;                                            // 0x0068ed50: lui $v0, 0x31
    v1 = a0 << 1;                                               // 0x0068ed54: sll $v1, $a0, 1
    v0 = 0x003131b0;  // v0 + 0x31b0                            // 0x0068ed58: addiu $v0, $v0, 0x31b0
    v1 = v1 + a0;                                               // 0x0068ed5c: addu $v1, $v1, $a0
    a1 = s3;                                                    // 0x0068ed60: move $a1, $s3
    v1 = v1 << 2;                                               // 0x0068ed64: sll $v1, $v1, 2
    a2 = 0x10;                                                  // 0x0068ed68: addiu $a2, $zero, 0x10
    v1 = v1 + a0;                                               // 0x0068ed6c: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0068ed70: sll $v1, $v1, 3
    s5 = v0 + v1;                                               // 0x0068ed74: addu $s5, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x0068ed78: jal 0x107ab8
    a0 = s5 + 0x13c;                                            // 0x0068ed7c: addiu $a0, $s5, 0x13c
    a0 = s5 + 0x15c;                                            // 0x0068ed80: addiu $a0, $s5, 0x15c
    a1 = s3 + 0x10;                                             // 0x0068ed84: addiu $a1, $s3, 0x10
    func_00107ab8();  // 107ab8                                 // 0x0068ed88: jal 0x107ab8
    a2 = 0x10;                                                  // 0x0068ed8c: addiu $a2, $zero, 0x10
    a0 = s5 + 0x178;                                            // 0x0068ed90: addiu $a0, $s5, 0x178
    a1 = s3 + 0x20;                                             // 0x0068ed94: addiu $a1, $s3, 0x20
    func_00107ab8();  // 107ab8                                 // 0x0068ed98: jal 0x107ab8
    a2 = 0xc;                                                   // 0x0068ed9c: addiu $a2, $zero, 0xc
    v1 = s4 << 1;                                               // 0x0068eda0: sll $v1, $s4, 1
    a0 = v1 + s4;                                               // 0x0068eda4: addu $a0, $v1, $s4
    a0 = a0 << 2;                                               // 0x0068eda8: sll $a0, $a0, 2
    v1 = 0x31 << 16;                                            // 0x0068edac: lui $v1, 0x31
    a0 = a0 + s4;                                               // 0x0068edb0: addu $a0, $a0, $s4
    v1 = 0x003131b0;  // v1 + 0x31b0                            // 0x0068edb4: addiu $v1, $v1, 0x31b0
    a0 = a0 << 3;                                               // 0x0068edb8: sll $a0, $a0, 3
    FPU_F0 = *(float*)((s3) + 0x2c);  // Load float             // 0x0068edbc: lwc1 $f0, 0x2c($s3)
    v1 = v1 + a0;                                               // 0x0068edc0: addu $v1, $v1, $a0
    goto label_0x68ef1c;                                        // 0x0068edc4: b 0x68ef1c
    *(float*)((v1) + 0x1f0) = FPU_F0;  // Store float           // 0x0068edc8: swc1 $f0, 0x1f0($v1)
label_0x68edcc:
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0068edcc: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x0068edd0: lwc1 $f0, 4($s3)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068edd4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68ede4;                         // 0x0068edd8: bc1f 0x68ede4
    /* nop */                                                   // 0x0068eddc: nop 
    FPU_F1 = FPU_F0;                                            // 0x0068ede0: mov.s $f1, $f0
label_0x68ede4:
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x0068ede4: lwc1 $f0, 8($s3)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068ede8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68edf8;                         // 0x0068edec: bc1f 0x68edf8
    v0 = s4 << 2;                                               // 0x0068edf0: sll $v0, $s4, 2
    FPU_F1 = FPU_F0;                                            // 0x0068edf4: mov.s $f1, $f0
label_0x68edf8:
    a2 = 0x31 << 16;                                            // 0x0068edf8: lui $a2, 0x31
    a0 = v0 + sp;                                               // 0x0068edfc: addu $a0, $v0, $sp
    v1 = s4 + 1;                                                // 0x0068ee00: addiu $v1, $s4, 1
    a3 = a0 + 0xa0;                                             // 0x0068ee04: addiu $a3, $a0, 0xa0
    v0 = v1 << 1;                                               // 0x0068ee08: sll $v0, $v1, 1
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x0068ee0c: lwc1 $f0, 0($a3)
    v0 = v0 + v1;                                               // 0x0068ee10: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0068ee14: sll $v0, $v0, 2
    a1 = sp + 0x80;                                             // 0x0068ee18: addiu $a1, $sp, 0x80
    v1 = v0 + v1;                                               // 0x0068ee1c: addu $v1, $v0, $v1
    a2 = 0x003134c0;  // a2 + 0x34c0                            // 0x0068ee20: addiu $a2, $a2, 0x34c0
    v0 = 0x31 << 16;                                            // 0x0068ee24: lui $v0, 0x31
    v1 = v1 << 3;                                               // 0x0068ee28: sll $v1, $v1, 3
    v0 = 0x003131b0;  // v0 + 0x31b0                            // 0x0068ee2c: addiu $v0, $v0, 0x31b0
    s5 = v0 + v1;                                               // 0x0068ee30: addu $s5, $v0, $v1
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0068ee34: div.s $f1, $f0, $f1
    a0 = s5 + 0x13c;                                            // 0x0068ee38: addiu $a0, $s5, 0x13c
    *(float*)(a3) = FPU_F1;  // Store float                     // 0x0068ee3c: swc1 $f1, 0($a3)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0068ee40: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0068ee44: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x0068ee48: swc1 $f0, 0x80($sp)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x0068ee4c: lwc1 $f0, 4($s3)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0068ee50: mul.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0068ee54: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0068ee58: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x0068ee5c: lwc1 $f0, 0($a3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0068ee60: mul.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0068ee64: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x0068ee68: lwc1 $f1, 0($a3)
    FPU_F0 = *(float*)((s3) + 0x10);  // Load float             // 0x0068ee6c: lwc1 $f0, 0x10($s3)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0068ee70: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x0068ee74: swc1 $f0, 0x90($sp)
    FPU_F0 = *(float*)((s3) + 0x14);  // Load float             // 0x0068ee78: lwc1 $f0, 0x14($s3)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0068ee7c: mul.s $f0, $f0, $f1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0068ee80: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x0068ee84: lwc1 $f0, 0($a3)
    FPU_F1 = *(float*)((s3) + 0x18);  // Load float             // 0x0068ee88: lwc1 $f1, 0x18($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0068ee8c: mul.s $f0, $f1, $f0
    func_0068efa0();  // 68efa0                                 // 0x0068ee90: jal 0x68efa0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0068ee94: swc1 $f0, 0($s6)
    a2 = 0x31 << 16;                                            // 0x0068ee98: lui $a2, 0x31
    a0 = s5 + 0x15c;                                            // 0x0068ee9c: addiu $a0, $s5, 0x15c
    a1 = sp + 0x90;                                             // 0x0068eea0: addiu $a1, $sp, 0x90
    func_0068efa0();  // 68efa0                                 // 0x0068eea4: jal 0x68efa0
    a2 = 0x003134c0;  // a2 + 0x34c0                            // 0x0068eea8: addiu $a2, $a2, 0x34c0
    a0 = s5 + 0x178;                                            // 0x0068eeac: addiu $a0, $s5, 0x178
    a1 = s3 + 0x20;                                             // 0x0068eeb0: addiu $a1, $s3, 0x20
    func_00107ab8();  // 107ab8                                 // 0x0068eeb4: jal 0x107ab8
    a2 = 0xc;                                                   // 0x0068eeb8: addiu $a2, $zero, 0xc
    v1 = s4 << 1;                                               // 0x0068eebc: sll $v1, $s4, 1
    a0 = v1 + s4;                                               // 0x0068eec0: addu $a0, $v1, $s4
    a0 = a0 << 2;                                               // 0x0068eec4: sll $a0, $a0, 2
    v1 = 0x31 << 16;                                            // 0x0068eec8: lui $v1, 0x31
    a0 = a0 + s4;                                               // 0x0068eecc: addu $a0, $a0, $s4
    v1 = 0x003131b0;  // v1 + 0x31b0                            // 0x0068eed0: addiu $v1, $v1, 0x31b0
    a0 = a0 << 3;                                               // 0x0068eed4: sll $a0, $a0, 3
    FPU_F0 = *(float*)((s3) + 0x2c);  // Load float             // 0x0068eed8: lwc1 $f0, 0x2c($s3)
    v1 = v1 + a0;                                               // 0x0068eedc: addu $v1, $v1, $a0
    goto label_0x68ef1c;                                        // 0x0068eee0: b 0x68ef1c
    *(float*)((v1) + 0x1f0) = FPU_F0;  // Store float           // 0x0068eee4: swc1 $f0, 0x1f0($v1)
label_0x68eee8:
    a0 = s4 + 1;                                                // 0x0068eee8: addiu $a0, $s4, 1
    v0 = 0x31 << 16;                                            // 0x0068eeec: lui $v0, 0x31
    v1 = a0 << 1;                                               // 0x0068eef0: sll $v1, $a0, 1
    v0 = 0x003131b0;  // v0 + 0x31b0                            // 0x0068eef4: addiu $v0, $v0, 0x31b0
    v1 = v1 + a0;                                               // 0x0068eef8: addu $v1, $v1, $a0
    a1 = 0;                                                     // 0x0068eefc: move $a1, $zero
    v1 = v1 << 2;                                               // 0x0068ef00: sll $v1, $v1, 2
    a2 = 0x68;                                                  // 0x0068ef04: addiu $a2, $zero, 0x68
    v1 = v1 + a0;                                               // 0x0068ef08: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0068ef0c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0068ef10: addu $v0, $v0, $v1
    func_00107c70();  // 107c70                                 // 0x0068ef14: jal 0x107c70
    a0 = v0 + 0x138;                                            // 0x0068ef18: addiu $a0, $v0, 0x138
label_0x68ef1c:
    s4 = s4 + 1;                                                // 0x0068ef1c: addiu $s4, $s4, 1
    v1 = (s4 < 2) ? 1 : 0;                                      // 0x0068ef20: slti $v1, $s4, 2
    if (v1 != 0) goto label_0x68ed00;                           // 0x0068ef24: bnez $v1, 0x68ed00
    at = 0x31 << 16;                                            // 0x0068ef28: lui $at, 0x31
    v1 = g_00313498;  // Global at 0x00313498                   // 0x0068ef2c: lhu $v1, 0x3498($at)
    if (v1 == 0) goto label_0x68ef44;                           // 0x0068ef30: beqz $v1, 0x68ef44
    a1 = 0x31 << 16;                                            // 0x0068ef34: lui $a1, 0x31
    a0 = 0x5b;                                                  // 0x0068ef38: addiu $a0, $zero, 0x5b
    func_001aefd0();  // 1aefd0                                 // 0x0068ef3c: jal 0x1aefd0
    a1 = 0x00313350;  // a1 + 0x3350                            // 0x0068ef40: addiu $a1, $a1, 0x3350
label_0x68ef44:
    at = 0x31 << 16;                                            // 0x0068ef44: lui $at, 0x31
    v1 = g_0031349a;  // Global at 0x0031349a                   // 0x0068ef48: lhu $v1, 0x349a($at)
    if (v1 == 0) goto label_0x68ef68;                           // 0x0068ef4c: beqz $v1, 0x68ef68
    v1 = -1;                                                    // 0x0068ef50: addiu $v1, $zero, -1
    a1 = 0x31 << 16;                                            // 0x0068ef54: lui $a1, 0x31
    a0 = 0x5c;                                                  // 0x0068ef58: addiu $a0, $zero, 0x5c
    func_001aefd0();  // 1aefd0                                 // 0x0068ef5c: jal 0x1aefd0
    a1 = 0x003133b8;  // a1 + 0x33b8                            // 0x0068ef60: addiu $a1, $a1, 0x33b8
    v1 = -1;                                                    // 0x0068ef64: addiu $v1, $zero, -1
label_0x68ef68:
    at = 0x31 << 16;                                            // 0x0068ef68: lui $at, 0x31
    g_003134cc = v1;  // Global at 0x003134cc                   // 0x0068ef6c: sb $v1, 0x34cc($at)
label_0x68ef70:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0068ef70: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0068ef74: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0068ef78: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0068ef7c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068ef80: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068ef84: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068ef88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068ef8c: lq $s0, 0($sp)
    return;                                                     // 0x0068ef90: jr $ra
    sp = sp + 0xb0;                                             // 0x0068ef94: addiu $sp, $sp, 0xb0
}