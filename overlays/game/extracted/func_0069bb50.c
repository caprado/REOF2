void func_0069bb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0069bb50: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0069bb54: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069bb58: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0069bb5c: move $s1, $a0
    func_0069f620();  // 69f620                                 // 0x0069bb60: jal 0x69f620
    *(vec128_t*)(sp) = s0;                                      // 0x0069bb64: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x69bc48;                           // 0x0069bb68: beqz $v0, 0x69bc48
    /* nop */                                                   // 0x0069bb6c: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0069bb70: lbu $v0, 0xa($s1)
    if (v0 <= 0) goto label_0x69bc48;                           // 0x0069bb74: blez $v0, 0x69bc48
    /* nop */                                                   // 0x0069bb78: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069bb7c: lbu $v0, -0x5f20($gp)
    v1 = 0x258;                                                 // 0x0069bb80: addiu $v1, $zero, 0x258
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x0069bb84: lh $a0, 0xe($s1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069bb88: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069bb8c: nop 
    /* nop */                                                   // 0x0069bb90: nop 
    v0 = lo;                                                    // 0x0069bb94: mflo $v0
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x0069bb98: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x69bc48;                           // 0x0069bb9c: bnez $v0, 0x69bc48
    /* nop */                                                   // 0x0069bba0: nop 
    v1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069bba4: lw $v1, -0x5efc($gp)
    v0 = 0x44a0 << 16;                                          // 0x0069bba8: lui $v0, 0x44a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069bbac: mtc1 $v0, $f0
    FPU_F1 = *(float*)((v1) + 0x40);  // Load float             // 0x0069bbb0: lwc1 $f1, 0x40($v1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069bbb4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69bc48;                          // 0x0069bbb8: bc1t 0x69bc48
    /* nop */                                                   // 0x0069bbbc: nop 
    s0 = *(int16_t*)((s1) + 0x92);                              // 0x0069bbc0: lh $s0, 0x92($s1)
    a0 = s1;                                                    // 0x0069bbc4: move $a0, $s1
    a2 = 0x1554;                                                // 0x0069bbc8: addiu $a2, $zero, 0x1554
    *(uint16_t*)((s1) + 0x92) = 0;                              // 0x0069bbcc: sh $zero, 0x92($s1)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069bbd0: lw $v0, -0x5efc($gp)
    func_00613cf0();  // 613cf0                                 // 0x0069bbd4: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x0069bbd8: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x69bc44;                           // 0x0069bbdc: beqz $v0, 0x69bc44
    /* nop */                                                   // 0x0069bbe0: nop 
    v1 = *(int16_t*)((s1) + 0xd70);                             // 0x0069bbe4: lh $v1, 0xd70($s1)
    v1 = v1 + 1;                                                // 0x0069bbe8: addiu $v1, $v1, 1
    *(uint16_t*)((s1) + 0xd70) = v1;                            // 0x0069bbec: sh $v1, 0xd70($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069bbf0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069bbf4: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 0x1e) ? 1 : 0;                                   // 0x0069bbf8: slti $v1, $v1, 0x1e
    if (v1 != 0) goto label_0x69bc44;                           // 0x0069bbfc: bnez $v1, 0x69bc44
    /* nop */                                                   // 0x0069bc00: nop 
    v1 = 1;                                                     // 0x0069bc04: addiu $v1, $zero, 1
    a0 = 5;                                                     // 0x0069bc08: addiu $a0, $zero, 5
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0069bc0c: sb $v1, 8($s1)
    v1 = 0xff;                                                  // 0x0069bc10: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x0069bc14: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0069bc18: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069bc1c: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0x92) = s0;                             // 0x0069bc20: sh $s0, 0x92($s1)
    v1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069bc24: lw $v1, -0x5efc($gp)
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x0069bc28: lwc1 $f2, 0x38($v1)
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x0069bc2c: lwc1 $f1, 0x3c($v1)
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x0069bc30: lwc1 $f0, 0x40($v1)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x0069bc34: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x0069bc38: swc1 $f1, 0xc64($s1)
    goto label_0x69c374;                                        // 0x0069bc3c: b 0x69c374
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x0069bc40: swc1 $f0, 0xc68($s1)
label_0x69bc44:
    *(uint16_t*)((s1) + 0x92) = s0;                             // 0x0069bc44: sh $s0, 0x92($s1)
label_0x69bc48:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0069bc48: lbu $v1, 0xa($s1)
    a1 = 2;                                                     // 0x0069bc4c: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x69c0ac;                          // 0x0069bc50: beq $v1, $a1, 0x69c0ac
    v0 = 0x3f80 << 16;                                          // 0x0069bc54: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x0069bc58: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x69be64;                          // 0x0069bc5c: beq $v1, $v0, 0x69be64
    /* nop */                                                   // 0x0069bc60: nop 
    if (v1 == 0) goto label_0x69be10;                           // 0x0069bc64: beqz $v1, 0x69be10
    v0 = v1 + 1;                                                // 0x0069bc68: addiu $v0, $v1, 1
    v0 = 0xff;                                                  // 0x0069bc6c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x69bc80;                          // 0x0069bc70: beq $v1, $v0, 0x69bc80
    /* nop */                                                   // 0x0069bc74: nop 
    goto label_0x69c284;                                        // 0x0069bc78: b 0x69c284
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0069bc7c: lh $v0, 0xe($s1)
label_0x69bc80:
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x0069bc80: lb $a2, 0xcb6($s1)
    a0 = s1 + 0xc60;                                            // 0x0069bc84: addiu $a0, $s1, 0xc60
    t0 = g_0024b1dc;  // Global at 0x0024b1dc (gp-0x5f14)       // 0x0069bc88: lb $t0, -0x5f14($gp)
    a1 = s1 + 0x38;                                             // 0x0069bc8c: addiu $a1, $s1, 0x38
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x0069bc90: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x0069bc94: jal 0x610570
    a3 = 0;                                                     // 0x0069bc98: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x0069bc9c: sb $v0, 0xcb7($s1)
    a0 = s1;                                                    // 0x0069bca0: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x0069bca4: addiu $a1, $s1, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x0069bca8: jal 0x613cf0
    a2 = 0 | 0xaaa0;                                            // 0x0069bcac: ori $a2, $zero, 0xaaa0
    v0 = (int64_t)v0 << 0x38;                                   // 0x0069bcb0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0069bcb4: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x69bda4;                           // 0x0069bcb8: beqz $v0, 0x69bda4
    /* nop */                                                   // 0x0069bcbc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0069bcc0: dsll32 $v1, $v0, 0x18
    v0 = 2;                                                     // 0x0069bcc4: addiu $v0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0069bcc8: dsra32 $v1, $v1, 0x18
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0069bccc: sb $v0, 0xa($s1)
    v0 = -1;                                                    // 0x0069bcd0: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x69bd40;                          // 0x0069bcd4: bne $v1, $v0, 0x69bd40
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069bcd8: sb $zero, 0xb($s1)
    v0 = 0 | 0xfe2c;                                            // 0x0069bcdc: ori $v0, $zero, 0xfe2c
    a0 = s1;                                                    // 0x0069bce0: move $a0, $s1
    *(uint16_t*)((s1) + 0xd6c) = v0;                            // 0x0069bce4: sh $v0, 0xd6c($s1)
    func_0069f940();  // 69f940                                 // 0x0069bce8: jal 0x69f940
    a1 = 5;                                                     // 0x0069bcec: addiu $a1, $zero, 5
    if (v0 < 0) goto label_0x69bd08;                            // 0x0069bcf0: bltz $v0, 0x69bd08
    v1 = (unsigned)v0 >> 1;                                     // 0x0069bcf4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069bcf8: mtc1 $v0, $f0
    goto label_0x69bd20;                                        // 0x0069bcfc: b 0x69bd20
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069bd00: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0069bd04: srl $v1, $v0, 1
label_0x69bd08:
    v0 = v0 & 1;                                                // 0x0069bd08: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069bd0c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069bd10: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069bd14: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069bd18: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069bd1c: add.s $f12, $f12, $f12
label_0x69bd20:
    v0 = 0x41a0 << 16;                                          // 0x0069bd20: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0069bd24: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069bd28: mtc1 $v0, $f13
    a1 = 5;                                                     // 0x0069bd2c: addiu $a1, $zero, 5
    func_0069f480();  // 69f480                                 // 0x0069bd30: jal 0x69f480
    a2 = 0;                                                     // 0x0069bd34: move $a2, $zero
    goto label_0x69bd9c;                                        // 0x0069bd38: b 0x69bd9c
    /* nop */                                                   // 0x0069bd3c: nop 
label_0x69bd40:
    v0 = 0x1d4;                                                 // 0x0069bd40: addiu $v0, $zero, 0x1d4
    a0 = s1;                                                    // 0x0069bd44: move $a0, $s1
    *(uint16_t*)((s1) + 0xd6c) = v0;                            // 0x0069bd48: sh $v0, 0xd6c($s1)
    func_0069f940();  // 69f940                                 // 0x0069bd4c: jal 0x69f940
    a1 = 6;                                                     // 0x0069bd50: addiu $a1, $zero, 6
    if (v0 < 0) goto label_0x69bd6c;                            // 0x0069bd54: bltz $v0, 0x69bd6c
    v1 = (unsigned)v0 >> 1;                                     // 0x0069bd58: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069bd5c: mtc1 $v0, $f0
    goto label_0x69bd84;                                        // 0x0069bd60: b 0x69bd84
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069bd64: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0069bd68: srl $v1, $v0, 1
label_0x69bd6c:
    v0 = v0 & 1;                                                // 0x0069bd6c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069bd70: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069bd74: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069bd78: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069bd7c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069bd80: add.s $f12, $f12, $f12
label_0x69bd84:
    v0 = 0x41a0 << 16;                                          // 0x0069bd84: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0069bd88: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069bd8c: mtc1 $v0, $f13
    a1 = 6;                                                     // 0x0069bd90: addiu $a1, $zero, 6
    func_0069f480();  // 69f480                                 // 0x0069bd94: jal 0x69f480
    a2 = 0;                                                     // 0x0069bd98: move $a2, $zero
label_0x69bd9c:
    goto label_0x69c378;                                        // 0x0069bd9c: b 0x69c378
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0069bda0: ld $ra, 0x20($sp)
label_0x69bda4:
    v0 = 1;                                                     // 0x0069bda4: addiu $v0, $zero, 1
    at = 0x74 << 16;                                            // 0x0069bda8: lui $at, 0x74
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0069bdac: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069bdb0: sb $zero, 0xb($s1)
    v1 = g_0073c530;  // Global at 0x0073c530                   // 0x0069bdb4: lh $v1, -0x3ad0($at)
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069bdb8: lhu $v0, 0x1f2($s1)
    if (v1 == v0) goto label_0x69bdec;                          // 0x0069bdbc: beq $v1, $v0, 0x69bdec
    v0 = 0x3f80 << 16;                                          // 0x0069bdc0: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x0069bdc4: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0069bdc8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069bdcc: mtc1 $zero, $f12
    a1 = 2;                                                     // 0x0069bdd0: addiu $a1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069bdd4: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069bdd8: jal 0x69f480
    a2 = 0;                                                     // 0x0069bddc: move $a2, $zero
    goto label_0x69bdfc;                                        // 0x0069bde0: b 0x69bdfc
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x0069bde4: sh $zero, 0xe($s1)
    v0 = 0x3f80 << 16;                                          // 0x0069bde8: lui $v0, 0x3f80
label_0x69bdec:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069bdec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069bdf0: jal 0x55eb00
    a0 = s1;                                                    // 0x0069bdf4: move $a0, $s1
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x0069bdf8: sh $zero, 0xe($s1)
label_0x69bdfc:
    v1 = 0x3b;                                                  // 0x0069bdfc: addiu $v1, $zero, 0x3b
    *(uint16_t*)((s1) + 0x10) = 0;                              // 0x0069be00: sh $zero, 0x10($s1)
    goto label_0x69c374;                                        // 0x0069be04: b 0x69c374
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x0069be08: sb $v1, 0xc54($s1)
    v0 = v1 + 1;                                                // 0x0069be0c: addiu $v0, $v1, 1
label_0x69be10:
    at = 0x74 << 16;                                            // 0x0069be10: lui $at, 0x74
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0069be14: sb $v0, 0xa($s1)
    v1 = g_0073c530;  // Global at 0x0073c530                   // 0x0069be18: lh $v1, -0x3ad0($at)
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069be1c: lhu $v0, 0x1f2($s1)
    if (v1 == v0) goto label_0x69be4c;                          // 0x0069be20: beq $v1, $v0, 0x69be4c
    v0 = 0x3f80 << 16;                                          // 0x0069be24: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x0069be28: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0069be2c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069be30: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069be34: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069be38: jal 0x69f480
    a2 = 0;                                                     // 0x0069be3c: move $a2, $zero
    goto label_0x69be5c;                                        // 0x0069be40: b 0x69be5c
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x0069be44: sh $zero, 0xe($s1)
    v0 = 0x3f80 << 16;                                          // 0x0069be48: lui $v0, 0x3f80
label_0x69be4c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069be4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069be50: jal 0x55eb00
    a0 = s1;                                                    // 0x0069be54: move $a0, $s1
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x0069be58: sh $zero, 0xe($s1)
label_0x69be5c:
    goto label_0x69c374;                                        // 0x0069be5c: b 0x69c374
    *(uint16_t*)((s1) + 0x10) = 0;                              // 0x0069be60: sh $zero, 0x10($s1)
label_0x69be64:
    FPU_F1 = *(float*)((s1) + 0xc60);  // Load float            // 0x0069be64: lwc1 $f1, 0xc60($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x0069be68: lwc1 $f0, 0x38($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069be6c: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5f04) = FPU_F0;  // Store float         // 0x0069be70: swc1 $f0, -0x5f04($gp)
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x0069be74: lwc1 $f1, 0xc68($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0069be78: lwc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((gp) + -0x5f04);  // Load float          // 0x0069be7c: lwc1 $f2, -0x5f04($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069be80: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0069be84: mula.s $f2, $f2
    *(float*)((gp) + -0x5f08) = FPU_F0;  // Store float         // 0x0069be88: swc1 $f0, -0x5f08($gp)
    func_003449c0();  // 3449c0                                 // 0x0069be8c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0069be90: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5f0c) = FPU_F0;  // Store float         // 0x0069be94: swc1 $f0, -0x5f0c($gp)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0069be98: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x0069be9c: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0069bea0: sh $v0, 0xc($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0069bea4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0069bea8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x69bf70;                            // 0x0069beac: bgtz $v0, 0x69bf70
    /* nop */                                                   // 0x0069beb0: nop 
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0069beb4: sh $zero, 0xc($s1)
    v0 = 0x4248 << 16;                                          // 0x0069beb8: lui $v0, 0x4248
    FPU_F1 = *(float*)((gp) + -0x5f0c);  // Load float          // 0x0069bebc: lwc1 $f1, -0x5f0c($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069bec0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069bec4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069bec8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69bf70;                         // 0x0069becc: bc1f 0x69bf70
    /* nop */                                                   // 0x0069bed0: nop 
    *(uint8_t*)((s1) + 0xd83) = 0;                              // 0x0069bed4: sb $zero, 0xd83($s1)
    a0 = s1 + 0xc60;                                            // 0x0069bed8: addiu $a0, $s1, 0xc60
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x0069bedc: lbu $v0, 0xcb7($s1)
    a1 = s1 + 0x38;                                             // 0x0069bee0: addiu $a1, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x0069bee4: sb $v0, 0xcb6($s1)
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x0069bee8: lb $a2, 0xcb6($s1)
    t0 = g_0024b1dc;  // Global at 0x0024b1dc (gp-0x5f14)       // 0x0069beec: lb $t0, -0x5f14($gp)
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x0069bef0: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x0069bef4: jal 0x610570
    a3 = 0;                                                     // 0x0069bef8: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x0069befc: sb $v0, 0xcb7($s1)
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x0069bf00: lbu $v1, 0xcb7($s1)
    v0 = 0xff;                                                  // 0x0069bf04: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x69bf24;                          // 0x0069bf08: bne $v1, $v0, 0x69bf24
    /* nop */                                                   // 0x0069bf0c: nop 
    a0 = s1;                                                    // 0x0069bf10: move $a0, $s1
    func_0069e9e0();  // 69e9e0                                 // 0x0069bf14: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069bf18: move $a1, $zero
    goto label_0x69c374;                                        // 0x0069bf1c: b 0x69c374
    /* nop */                                                   // 0x0069bf20: nop 
label_0x69bf24:
    v0 = 0x44;                                                  // 0x0069bf24: addiu $v0, $zero, 0x44
    a0 = 1;                                                     // 0x0069bf28: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x0069bf2c: sb $v0, 0xc54($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x0069bf30: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x0069bf34: sb $a0, 0xa($s1)
    v1 = v0 & 0xffff;                                           // 0x0069bf38: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x0069bf3c: andi $v1, $v1, 3
    v0 = 0x00249fd0;  // gp-0x7120                              // 0x0069bf40: addiu $v0, $gp, -0x7120
    v1 = v1 << 1;                                               // 0x0069bf44: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x0069bf48: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0069bf4c: lh $v0, 0($v0)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0069bf50: sh $v0, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0069bf54: lh $v1, 0xe($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069bf58: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069bf5c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069bf60: nop 
    /* nop */                                                   // 0x0069bf64: nop 
    v0 = lo;                                                    // 0x0069bf68: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0069bf6c: sh $v0, 0xe($s1)
label_0x69bf70:
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x0069bf70: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x0069bf74: move $a0, $s1
    t0 = *(int8_t*)((s1) + 0xca0);                              // 0x0069bf78: lb $t0, 0xca0($s1)
    a1 = s1 + 0xc60;                                            // 0x0069bf7c: addiu $a1, $s1, 0xc60
    func_00613e30();  // 613e30                                 // 0x0069bf80: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x0069bf84: addiu $a3, $zero, 0x6aa4
    v1 = *(int8_t*)((s1) + 0xc9f);                              // 0x0069bf88: lb $v1, 0xc9f($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0069bf8c: dsll32 $a0, $v0, 0x10
    v0 = -1;                                                    // 0x0069bf90: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x69bfc8;                          // 0x0069bf94: beq $v1, $v0, 0x69bfc8
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0069bf98: dsra32 $a0, $a0, 0x10
    v0 = 1;                                                     // 0x0069bf9c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x69bfc8;                          // 0x0069bfa0: beq $v1, $v0, 0x69bfc8
    /* nop */                                                   // 0x0069bfa4: nop 
    if (v1 == 0) goto label_0x69bfb8;                           // 0x0069bfa8: beqz $v1, 0x69bfb8
    /* nop */                                                   // 0x0069bfac: nop 
    goto label_0x69c280;                                        // 0x0069bfb0: b 0x69c280
    /* nop */                                                   // 0x0069bfb4: nop 
label_0x69bfb8:
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0069bfb8: lh $v0, 0x92($s1)
    v0 = v0 + a0;                                               // 0x0069bfbc: addu $v0, $v0, $a0
    goto label_0x69c280;                                        // 0x0069bfc0: b 0x69c280
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0069bfc4: sh $v0, 0x92($s1)
label_0x69bfc8:
    v1 = 2;                                                     // 0x0069bfc8: addiu $v1, $zero, 2
    v0 = 0xf;                                                   // 0x0069bfcc: addiu $v0, $zero, 0xf
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0069bfd0: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x0069bfd4: lbu $v1, 0xcb7($s1)
    if (v1 != v0) goto label_0x69c048;                          // 0x0069bfd8: bne $v1, $v0, 0x69c048
    v0 = 0 | 0xfe2c;                                            // 0x0069bfdc: ori $v0, $zero, 0xfe2c
    v0 = 0x1d4;                                                 // 0x0069bfe0: addiu $v0, $zero, 0x1d4
    a0 = s1;                                                    // 0x0069bfe4: move $a0, $s1
    *(uint16_t*)((s1) + 0xd6c) = v0;                            // 0x0069bfe8: sh $v0, 0xd6c($s1)
    func_0069f940();  // 69f940                                 // 0x0069bfec: jal 0x69f940
    a1 = 5;                                                     // 0x0069bff0: addiu $a1, $zero, 5
    if (v0 < 0) goto label_0x69c00c;                            // 0x0069bff4: bltz $v0, 0x69c00c
    v1 = (unsigned)v0 >> 1;                                     // 0x0069bff8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069bffc: mtc1 $v0, $f0
    goto label_0x69c024;                                        // 0x0069c000: b 0x69c024
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c004: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c008: srl $v1, $v0, 1
label_0x69c00c:
    v0 = v0 & 1;                                                // 0x0069c00c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069c010: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069c014: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069c018: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c01c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069c020: add.s $f12, $f12, $f12
label_0x69c024:
    v0 = 0x41a0 << 16;                                          // 0x0069c024: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0069c028: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069c02c: mtc1 $v0, $f13
    a1 = 6;                                                     // 0x0069c030: addiu $a1, $zero, 6
    func_0069f480();  // 69f480                                 // 0x0069c034: jal 0x69f480
    a2 = 0;                                                     // 0x0069c038: move $a2, $zero
    goto label_0x69c0a0;                                        // 0x0069c03c: b 0x69c0a0
    /* nop */                                                   // 0x0069c040: nop 
    v0 = 0 | 0xfe2c;                                            // 0x0069c044: ori $v0, $zero, 0xfe2c
label_0x69c048:
    a0 = s1;                                                    // 0x0069c048: move $a0, $s1
    *(uint16_t*)((s1) + 0xd6c) = v0;                            // 0x0069c04c: sh $v0, 0xd6c($s1)
    func_0069f940();  // 69f940                                 // 0x0069c050: jal 0x69f940
    a1 = 6;                                                     // 0x0069c054: addiu $a1, $zero, 6
    if (v0 < 0) goto label_0x69c070;                            // 0x0069c058: bltz $v0, 0x69c070
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c05c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069c060: mtc1 $v0, $f0
    goto label_0x69c088;                                        // 0x0069c064: b 0x69c088
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c068: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c06c: srl $v1, $v0, 1
label_0x69c070:
    v0 = v0 & 1;                                                // 0x0069c070: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069c074: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069c078: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069c07c: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c080: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069c084: add.s $f12, $f12, $f12
label_0x69c088:
    v0 = 0x41a0 << 16;                                          // 0x0069c088: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0069c08c: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069c090: mtc1 $v0, $f13
    a1 = 5;                                                     // 0x0069c094: addiu $a1, $zero, 5
    func_0069f480();  // 69f480                                 // 0x0069c098: jal 0x69f480
    a2 = 0;                                                     // 0x0069c09c: move $a2, $zero
label_0x69c0a0:
    goto label_0x69c374;                                        // 0x0069c0a0: b 0x69c374
    /* nop */                                                   // 0x0069c0a4: nop 
    v0 = 0x3f80 << 16;                                          // 0x0069c0a8: lui $v0, 0x3f80
label_0x69c0ac:
    v1 = *(int16_t*)((s1) + 0xd6c);                             // 0x0069c0ac: lh $v1, 0xd6c($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069c0b0: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x0069c0b4: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0069c0b8: lh $v0, 0x92($s1)
    v0 = v0 + v1;                                               // 0x0069c0bc: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x0069c0c0: jal 0x55eb00
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0069c0c4: sh $v0, 0x92($s1)
    if (v0 == 0) goto label_0x69c19c;                           // 0x0069c0c8: beqz $v0, 0x69c19c
    a0 = s1;                                                    // 0x0069c0cc: move $a0, $s1
    v1 = 1;                                                     // 0x0069c0d0: addiu $v1, $zero, 1
    v0 = 0x78;                                                  // 0x0069c0d4: addiu $v0, $zero, 0x78
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0069c0d8: sb $v1, 0xa($s1)
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069c0dc: lhu $v1, 0x1f2($s1)
    if (v1 != v0) goto label_0x69c148;                          // 0x0069c0e0: bne $v1, $v0, 0x69c148
    a0 = s1;                                                    // 0x0069c0e4: move $a0, $s1
    a0 = s1;                                                    // 0x0069c0e8: move $a0, $s1
    func_0069f940();  // 69f940                                 // 0x0069c0ec: jal 0x69f940
    a1 = 5;                                                     // 0x0069c0f0: addiu $a1, $zero, 5
    if (v0 < 0) goto label_0x69c10c;                            // 0x0069c0f4: bltz $v0, 0x69c10c
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c0f8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069c0fc: mtc1 $v0, $f0
    goto label_0x69c124;                                        // 0x0069c100: b 0x69c124
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c104: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c108: srl $v1, $v0, 1
label_0x69c10c:
    v0 = v0 & 1;                                                // 0x0069c10c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069c110: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069c114: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069c118: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c11c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069c120: add.s $f12, $f12, $f12
label_0x69c124:
    v0 = 0x41a0 << 16;                                          // 0x0069c124: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0069c128: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069c12c: mtc1 $v0, $f13
    a1 = 2;                                                     // 0x0069c130: addiu $a1, $zero, 2
    func_0069f480();  // 69f480                                 // 0x0069c134: jal 0x69f480
    a2 = 0;                                                     // 0x0069c138: move $a2, $zero
    goto label_0x69c198;                                        // 0x0069c13c: b 0x69c198
    /* nop */                                                   // 0x0069c140: nop 
    a0 = s1;                                                    // 0x0069c144: move $a0, $s1
label_0x69c148:
    func_0069f940();  // 69f940                                 // 0x0069c148: jal 0x69f940
    a1 = 6;                                                     // 0x0069c14c: addiu $a1, $zero, 6
    if (v0 < 0) goto label_0x69c168;                            // 0x0069c150: bltz $v0, 0x69c168
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c154: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069c158: mtc1 $v0, $f0
    goto label_0x69c180;                                        // 0x0069c15c: b 0x69c180
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c160: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c164: srl $v1, $v0, 1
label_0x69c168:
    v0 = v0 & 1;                                                // 0x0069c168: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069c16c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069c170: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069c174: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c178: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069c17c: add.s $f12, $f12, $f12
label_0x69c180:
    v0 = 0x41a0 << 16;                                          // 0x0069c180: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0069c184: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069c188: mtc1 $v0, $f13
    a1 = 2;                                                     // 0x0069c18c: addiu $a1, $zero, 2
    func_0069f480();  // 69f480                                 // 0x0069c190: jal 0x69f480
    a2 = 0;                                                     // 0x0069c194: move $a2, $zero
label_0x69c198:
    a0 = s1;                                                    // 0x0069c198: move $a0, $s1
label_0x69c19c:
    a1 = s1 + 0xc60;                                            // 0x0069c19c: addiu $a1, $s1, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x0069c1a0: jal 0x613cf0
    a2 = 0x1554;                                                // 0x0069c1a4: addiu $a2, $zero, 0x1554
    if (v0 == 0) goto label_0x69c374;                           // 0x0069c1a8: beqz $v0, 0x69c374
    /* nop */                                                   // 0x0069c1ac: nop 
    v1 = 1;                                                     // 0x0069c1b0: addiu $v1, $zero, 1
    v0 = 0x78;                                                  // 0x0069c1b4: addiu $v0, $zero, 0x78
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0069c1b8: sb $v1, 0xa($s1)
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069c1bc: lhu $v1, 0x1f2($s1)
    if (v1 != v0) goto label_0x69c228;                          // 0x0069c1c0: bne $v1, $v0, 0x69c228
    a0 = s1;                                                    // 0x0069c1c4: move $a0, $s1
    a0 = s1;                                                    // 0x0069c1c8: move $a0, $s1
    func_0069f940();  // 69f940                                 // 0x0069c1cc: jal 0x69f940
    a1 = 5;                                                     // 0x0069c1d0: addiu $a1, $zero, 5
    if (v0 < 0) goto label_0x69c1ec;                            // 0x0069c1d4: bltz $v0, 0x69c1ec
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c1d8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069c1dc: mtc1 $v0, $f0
    goto label_0x69c204;                                        // 0x0069c1e0: b 0x69c204
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c1e4: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c1e8: srl $v1, $v0, 1
label_0x69c1ec:
    v0 = v0 & 1;                                                // 0x0069c1ec: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069c1f0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069c1f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069c1f8: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c1fc: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069c200: add.s $f12, $f12, $f12
label_0x69c204:
    v0 = 0x41a0 << 16;                                          // 0x0069c204: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0069c208: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069c20c: mtc1 $v0, $f13
    a1 = 2;                                                     // 0x0069c210: addiu $a1, $zero, 2
    func_0069f480();  // 69f480                                 // 0x0069c214: jal 0x69f480
    a2 = 0;                                                     // 0x0069c218: move $a2, $zero
    goto label_0x69c278;                                        // 0x0069c21c: b 0x69c278
    /* nop */                                                   // 0x0069c220: nop 
    a0 = s1;                                                    // 0x0069c224: move $a0, $s1
label_0x69c228:
    func_0069f940();  // 69f940                                 // 0x0069c228: jal 0x69f940
    a1 = 6;                                                     // 0x0069c22c: addiu $a1, $zero, 6
    if (v0 < 0) goto label_0x69c248;                            // 0x0069c230: bltz $v0, 0x69c248
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c234: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069c238: mtc1 $v0, $f0
    goto label_0x69c260;                                        // 0x0069c23c: b 0x69c260
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c240: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0069c244: srl $v1, $v0, 1
label_0x69c248:
    v0 = v0 & 1;                                                // 0x0069c248: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069c24c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069c250: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069c254: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0069c258: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069c25c: add.s $f12, $f12, $f12
label_0x69c260:
    v0 = 0x41a0 << 16;                                          // 0x0069c260: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0069c264: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069c268: mtc1 $v0, $f13
    a1 = 2;                                                     // 0x0069c26c: addiu $a1, $zero, 2
    func_0069f480();  // 69f480                                 // 0x0069c270: jal 0x69f480
    a2 = 0;                                                     // 0x0069c274: move $a2, $zero
label_0x69c278:
    goto label_0x69c374;                                        // 0x0069c278: b 0x69c374
    /* nop */                                                   // 0x0069c27c: nop 
label_0x69c280:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0069c280: lh $v0, 0xe($s1)
label_0x69c284:
    v0 = v0 + 1;                                                // 0x0069c284: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0069c288: sh $v0, 0xe($s1)
    v0 = *(int16_t*)((s1) + 0x10);                              // 0x0069c28c: lh $v0, 0x10($s1)
    v0 = v0 + 1;                                                // 0x0069c290: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x0069c294: sh $v0, 0x10($s1)
    v0 = *(int8_t*)((s1) + 0xd8a);                              // 0x0069c298: lb $v0, 0xd8a($s1)
    if (v0 != 0) goto label_0x69c2d0;                           // 0x0069c29c: bnez $v0, 0x69c2d0
    a0 = s1;                                                    // 0x0069c2a0: move $a0, $s1
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069c2a4: lbu $v0, -0x5f20($gp)
    v1 = 0x4b0;                                                 // 0x0069c2a8: addiu $v1, $zero, 0x4b0
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x0069c2ac: lh $a0, 0xe($s1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069c2b0: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069c2b4: nop 
    /* nop */                                                   // 0x0069c2b8: nop 
    v0 = lo;                                                    // 0x0069c2bc: mflo $v0
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x0069c2c0: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x69c314;                           // 0x0069c2c4: bnez $v0, 0x69c314
    /* nop */                                                   // 0x0069c2c8: nop 
    a0 = s1;                                                    // 0x0069c2cc: move $a0, $s1
label_0x69c2d0:
    func_0069f630();  // 69f630                                 // 0x0069c2d0: jal 0x69f630
    a1 = 0x7f;                                                  // 0x0069c2d4: addiu $a1, $zero, 0x7f
    if (v0 == 0) goto label_0x69c314;                           // 0x0069c2d8: beqz $v0, 0x69c314
    /* nop */                                                   // 0x0069c2dc: nop 
    v0 = 1;                                                     // 0x0069c2e0: addiu $v0, $zero, 1
    v1 = 5;                                                     // 0x0069c2e4: addiu $v1, $zero, 5
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0069c2e8: sb $v0, 8($s1)
    v0 = 0xff;                                                  // 0x0069c2ec: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0069c2f0: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0069c2f4: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0069c2f8: sb $zero, 0xb($s1)
    FPU_F2 = *(float*)((s1) + 0xd30);  // Load float            // 0x0069c2fc: lwc1 $f2, 0xd30($s1)
    FPU_F1 = *(float*)((s1) + 0xd34);  // Load float            // 0x0069c300: lwc1 $f1, 0xd34($s1)
    FPU_F0 = *(float*)((s1) + 0xd38);  // Load float            // 0x0069c304: lwc1 $f0, 0xd38($s1)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x0069c308: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x0069c30c: swc1 $f1, 0xc64($s1)
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x0069c310: swc1 $f0, 0xc68($s1)
label_0x69c314:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069c314: lbu $v0, -0x5f20($gp)
    v1 = 0xb4;                                                  // 0x0069c318: addiu $v1, $zero, 0xb4
    a0 = *(int16_t*)((s1) + 0x10);                              // 0x0069c31c: lh $a0, 0x10($s1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069c320: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069c324: nop 
    /* nop */                                                   // 0x0069c328: nop 
    v0 = lo;                                                    // 0x0069c32c: mflo $v0
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x0069c330: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x69c368;                           // 0x0069c334: bnez $v0, 0x69c368
    v0 = 0x3f80 << 16;                                          // 0x0069c338: lui $v0, 0x3f80
    *(uint16_t*)((s1) + 0x10) = 0;                              // 0x0069c33c: sh $zero, 0x10($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0069c340: lh $v0, 0x540($s1)
    at = (v0 < 0x7d00) ? 1 : 0;                                 // 0x0069c344: slti $at, $v0, 0x7d00
    if (at == 0) goto label_0x69c364;                           // 0x0069c348: beqz $at, 0x69c364
    /* nop */                                                   // 0x0069c34c: nop 
    v0 = v0 + 0x64;                                             // 0x0069c350: addiu $v0, $v0, 0x64
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0069c354: sh $v0, 0x540($s1)
    v0 = *(int16_t*)((s1) + 0xd7a);                             // 0x0069c358: lh $v0, 0xd7a($s1)
    v0 = v0 + 0x64;                                             // 0x0069c35c: addiu $v0, $v0, 0x64
    *(uint16_t*)((s1) + 0xd7a) = v0;                            // 0x0069c360: sh $v0, 0xd7a($s1)
label_0x69c364:
    v0 = 0x3f80 << 16;                                          // 0x0069c364: lui $v0, 0x3f80
label_0x69c368:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069c368: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069c36c: jal 0x55eb00
    a0 = s1;                                                    // 0x0069c370: move $a0, $s1
label_0x69c374:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0069c374: ld $ra, 0x20($sp)
label_0x69c378:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069c378: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069c37c: lq $s0, 0($sp)
    return;                                                     // 0x0069c380: jr $ra
    sp = sp + 0x30;                                             // 0x0069c384: addiu $sp, $sp, 0x30
}