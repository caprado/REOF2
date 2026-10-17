void func_00552f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00552f10: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00552f14: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00552f18: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00552f1c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00552f20: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00552f24: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00552f28: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00552f2c: sq $s0, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552f30: lw $v1, -0x5ddc($gp)
    v0 = *(uint16_t*)((v1) + 0x18);                             // 0x00552f34: lhu $v0, 0x18($v1)
    v0 = v0 + 1;                                                // 0x00552f38: addiu $v0, $v0, 1
    *(uint16_t*)((v1) + 0x18) = v0;                             // 0x00552f3c: sh $v0, 0x18($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552f40: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x2c);                              // 0x00552f44: lbu $v0, 0x2c($v1)
    v0 = v0 + 1;                                                // 0x00552f48: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x2c) = v0;                              // 0x00552f4c: sb $v0, 0x2c($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552f50: lw $v0, -0x5ddc($gp)
    v1 = v0 + 0x48;                                             // 0x00552f54: addiu $v1, $v0, 0x48
    v0 = *(int32_t*)((v0) + 0x48);                              // 0x00552f58: lw $v0, 0x48($v0)
    if (v0 == 0) goto label_0x552f6c;                           // 0x00552f5c: beqz $v0, 0x552f6c
    s1 = a2;                                                    // 0x00552f60: move $s1, $a2
    v0 = v0 + -1;                                               // 0x00552f64: addiu $v0, $v0, -1
    *(uint32_t*)(v1) = v0;                                      // 0x00552f68: sw $v0, 0($v1)
label_0x552f6c:
    v0 = g_0024b308;  // Global at 0x0024b308 (gp-0x5de8)       // 0x00552f6c: lb $v0, -0x5de8($gp)
    if (v0 > 0) goto label_0x552fcc;                            // 0x00552f70: bgtz $v0, 0x552fcc
    /* nop */                                                   // 0x00552f74: nop 
    v0 = g_0024b30c;  // Global at 0x0024b30c (gp-0x5de4)       // 0x00552f78: lb $v0, -0x5de4($gp)
    if (v0 == 0) goto label_0x552fe4;                           // 0x00552f7c: beqz $v0, 0x552fe4
    g_0024b308 = 0;  // Global at 0x0024b308 (gp-0x5de8)        // 0x00552f80: sb $zero, -0x5de8($gp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552f84: lw $v0, -0x5ddc($gp)
    a1 = 0;                                                     // 0x00552f88: move $a1, $zero
    a2 = 0xa;                                                   // 0x00552f8c: addiu $a2, $zero, 0xa
    func_00107c70();  // 107c70                                 // 0x00552f90: jal 0x107c70
    a0 = v0 + 0x660;                                            // 0x00552f94: addiu $a0, $v0, 0x660
    v1 = g_0024b30c;  // Global at 0x0024b30c (gp-0x5de4)       // 0x00552f98: lb $v1, -0x5de4($gp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552f9c: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x660) = v1;                             // 0x00552fa0: sb $v1, 0x660($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552fa4: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x662) = v1;                             // 0x00552fa8: sb $v1, 0x662($v0)
    v1 = g_0024b310;  // Global at 0x0024b310 (gp-0x5de0)       // 0x00552fac: lb $v1, -0x5de0($gp)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552fb0: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x663) = v1;                             // 0x00552fb4: sb $v1, 0x663($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552fb8: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x665) = v1;                             // 0x00552fbc: sb $v1, 0x665($v0)
    g_0024b310 = 0;  // Global at 0x0024b310 (gp-0x5de0)        // 0x00552fc0: sb $zero, -0x5de0($gp)
    goto label_0x552fe4;                                        // 0x00552fc4: b 0x552fe4
    g_0024b30c = 0;  // Global at 0x0024b30c (gp-0x5de4)        // 0x00552fc8: sb $zero, -0x5de4($gp)
label_0x552fcc:
    v0 = v0 + -1;                                               // 0x00552fcc: addiu $v0, $v0, -1
    a0 = 0;                                                     // 0x00552fd0: move $a0, $zero
    func_001b7110();  // 1b7110                                 // 0x00552fd4: jal 0x1b7110
    g_0024b308 = v0;  // Global at 0x0024b308 (gp-0x5de8)       // 0x00552fd8: sb $v0, -0x5de8($gp)
    goto label_0x55334c;                                        // 0x00552fdc: b 0x55334c
    v0 = 0;                                                     // 0x00552fe0: move $v0, $zero
label_0x552fe4:
    func_0059fe70();  // 59fe70                                 // 0x00552fe4: jal 0x59fe70
    a0 = s3;                                                    // 0x00552fe8: move $a0, $s3
    a0 = s2;                                                    // 0x00552fec: move $a0, $s2
    func_00552e80();  // 552e80                                 // 0x00552ff0: jal 0x552e80
    a1 = s1;                                                    // 0x00552ff4: move $a1, $s1
    s0 = v0;                                                    // 0x00552ff8: move $s0, $v0
    if (s0 == 0) goto label_0x553040;                           // 0x00552ffc: beqz $s0, 0x553040
    /* nop */                                                   // 0x00553000: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553004: lw $v0, -0x5ddc($gp)
    v0 = *(int8_t*)((v0) + 0x34);                               // 0x00553008: lb $v0, 0x34($v0)
    if (v0 != 0) goto label_0x553044;                           // 0x0055300c: bnez $v0, 0x553044
    v0 = 0xf << 16;                                             // 0x00553010: lui $v0, 0xf
    func_00555020();  // 555020                                 // 0x00553014: jal 0x555020
    /* nop */                                                   // 0x00553018: nop 
    a0 = 0;                                                     // 0x0055301c: move $a0, $zero
    func_00552e80();  // 552e80                                 // 0x00553020: jal 0x552e80
    a1 = 0;                                                     // 0x00553024: move $a1, $zero
    func_001b8010();  // 1b8010                                 // 0x00553028: jal 0x1b8010
    a0 = 1;                                                     // 0x0055302c: addiu $a0, $zero, 1
    func_001b7110();  // 1b7110                                 // 0x00553030: jal 0x1b7110
    a0 = 0;                                                     // 0x00553034: move $a0, $zero
    goto label_0x55334c;                                        // 0x00553038: b 0x55334c
    v0 = 0;                                                     // 0x0055303c: move $v0, $zero
label_0x553040:
    v0 = 0xf << 16;                                             // 0x00553040: lui $v0, 0xf
label_0x553044:
    v0 = 0x000f000f;  // v0 | 0xf                               // 0x00553044: ori $v0, $v0, 0xf
    v0 = s0 & v0;                                               // 0x00553048: and $v0, $s0, $v0
    if (v0 == 0) goto label_0x55306c;                           // 0x0055304c: beqz $v0, 0x55306c
    v0 = s0 & 0x20;                                             // 0x00553050: andi $v0, $s0, 0x20
    a1 = s2;                                                    // 0x00553054: move $a1, $s2
    func_00553370();  // 553370                                 // 0x00553058: jal 0x553370
    a0 = s0;                                                    // 0x0055305c: move $a0, $s0
    func_001b8010();  // 1b8010                                 // 0x00553060: jal 0x1b8010
    a0 = 0;                                                     // 0x00553064: move $a0, $zero
    v0 = s0 & 0x20;                                             // 0x00553068: andi $v0, $s0, 0x20
label_0x55306c:
    if (v0 == 0) goto label_0x5531d0;                           // 0x0055306c: beqz $v0, 0x5531d0
    v0 = s1 & 0x8000;                                           // 0x00553070: andi $v0, $s1, 0x8000
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553074: lw $a0, -0x5ddc($gp)
    a1 = *(uint8_t*)((a0) + 0x33);                              // 0x00553078: lbu $a1, 0x33($a0)
    if (a1 != 0) goto label_0x5531b8;                           // 0x0055307c: bnez $a1, 0x5531b8
    a2 = *(int32_t*)((a0) + 8);                                 // 0x00553080: lw $a2, 8($a0)
    v0 = *(int8_t*)((a0) + 0x34);                               // 0x00553084: lb $v0, 0x34($a0)
    v1 = 1;                                                     // 0x00553088: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5530b0;                          // 0x0055308c: bne $v0, $v1, 0x5530b0
    /* nop */                                                   // 0x00553090: nop 
    v0 = *(uint8_t*)((a0) + 0x2a);                              // 0x00553094: lbu $v0, 0x2a($a0)
    if (v0 != v1) goto label_0x5530b0;                          // 0x00553098: bne $v0, $v1, 0x5530b0
    /* nop */                                                   // 0x0055309c: nop 
    func_001b8010();  // 1b8010                                 // 0x005530a0: jal 0x1b8010
    a0 = 5;                                                     // 0x005530a4: addiu $a0, $zero, 5
    goto label_0x5532a8;                                        // 0x005530a8: b 0x5532a8
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005530ac: lw $a0, -0x5ddc($gp)
label_0x5530b0:
    v0 = *(uint16_t*)((a2) + 2);                                // 0x005530b0: lhu $v0, 2($a2)
    if (v0 != 0) goto label_0x5530cc;                           // 0x005530b4: bnez $v0, 0x5530cc
    a0 = 5;                                                     // 0x005530b8: addiu $a0, $zero, 5
    func_001b8010();  // 1b8010                                 // 0x005530bc: jal 0x1b8010
    /* nop */                                                   // 0x005530c0: nop 
    goto label_0x5532a4;                                        // 0x005530c4: b 0x5532a4
    /* nop */                                                   // 0x005530c8: nop 
label_0x5530cc:
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x005530cc: lbu $a0, 2($a2)
    v0 = 4;                                                     // 0x005530d0: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x55319c;                          // 0x005530d4: beq $a0, $v0, 0x55319c
    v1 = 3;                                                     // 0x005530d8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55318c;                          // 0x005530dc: beq $a0, $v1, 0x55318c
    v0 = 2;                                                     // 0x005530e0: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x553118;                          // 0x005530e4: beq $a0, $v0, 0x553118
    /* nop */                                                   // 0x005530e8: nop 
    v0 = 1;                                                     // 0x005530ec: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x553108;                          // 0x005530f0: beq $a0, $v0, 0x553108
    /* nop */                                                   // 0x005530f4: nop 
    if (a0 == 0) goto label_0x5532a4;                           // 0x005530f8: beqz $a0, 0x5532a4
    /* nop */                                                   // 0x005530fc: nop 
    goto label_0x5531bc;                                        // 0x00553100: b 0x5531bc
    a0 = a2;                                                    // 0x00553104: move $a0, $a2
label_0x553108:
    func_00554d80();  // 554d80                                 // 0x00553108: jal 0x554d80
    a0 = a2;                                                    // 0x0055310c: move $a0, $a2
    goto label_0x5532a4;                                        // 0x00553110: b 0x5532a4
    /* nop */                                                   // 0x00553114: nop 
label_0x553118:
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x00553118: lbu $v0, 3($a2)
    if (v0 == v1) goto label_0x553174;                          // 0x0055311c: beq $v0, $v1, 0x553174
    a0 = 1;                                                     // 0x00553120: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x55314c;                          // 0x00553124: beq $v0, $a0, 0x55314c
    /* nop */                                                   // 0x00553128: nop 
    if (v0 == 0) goto label_0x55313c;                           // 0x0055312c: beqz $v0, 0x55313c
    /* nop */                                                   // 0x00553130: nop 
    goto label_0x5532a4;                                        // 0x00553134: b 0x5532a4
    /* nop */                                                   // 0x00553138: nop 
label_0x55313c:
    func_00553bb0();  // 553bb0                                 // 0x0055313c: jal 0x553bb0
    /* nop */                                                   // 0x00553140: nop 
    goto label_0x5532a4;                                        // 0x00553144: b 0x5532a4
    /* nop */                                                   // 0x00553148: nop 
label_0x55314c:
    if (a1 == 0) goto label_0x553164;                           // 0x0055314c: beqz $a1, 0x553164
    a0 = a2;                                                    // 0x00553150: move $a0, $a2
    func_00553690();  // 553690                                 // 0x00553154: jal 0x553690
    /* nop */                                                   // 0x00553158: nop 
    goto label_0x5532a4;                                        // 0x0055315c: b 0x5532a4
    /* nop */                                                   // 0x00553160: nop 
label_0x553164:
    func_005b6c80();  // 5b6c80                                 // 0x00553164: jal 0x5b6c80
    /* nop */                                                   // 0x00553168: nop 
    goto label_0x5532a4;                                        // 0x0055316c: b 0x5532a4
    /* nop */                                                   // 0x00553170: nop 
label_0x553174:
    func_00553d40();  // 553d40                                 // 0x00553174: jal 0x553d40
    /* nop */                                                   // 0x00553178: nop 
    func_001b8010();  // 1b8010                                 // 0x0055317c: jal 0x1b8010
    a0 = 1;                                                     // 0x00553180: addiu $a0, $zero, 1
    goto label_0x5532a4;                                        // 0x00553184: b 0x5532a4
    /* nop */                                                   // 0x00553188: nop 
label_0x55318c:
    func_00553a70();  // 553a70                                 // 0x0055318c: jal 0x553a70
    /* nop */                                                   // 0x00553190: nop 
    goto label_0x5532a4;                                        // 0x00553194: b 0x5532a4
    /* nop */                                                   // 0x00553198: nop 
label_0x55319c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055319c: lw $v0, -0x5ddc($gp)
    a2 = *(uint8_t*)((a2) + 3);                                 // 0x005531a0: lbu $a2, 3($a2)
    a0 = v0 + 0x4c;                                             // 0x005531a4: addiu $a0, $v0, 0x4c
    func_00552a00();  // 552a00                                 // 0x005531a8: jal 0x552a00
    a1 = v0 + 0x2e;                                             // 0x005531ac: addiu $a1, $v0, 0x2e
    goto label_0x5532a4;                                        // 0x005531b0: b 0x5532a4
    /* nop */                                                   // 0x005531b4: nop 
label_0x5531b8:
    a0 = a2;                                                    // 0x005531b8: move $a0, $a2
label_0x5531bc:
    func_00553690();  // 553690                                 // 0x005531bc: jal 0x553690
    /* nop */                                                   // 0x005531c0: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005531c4: lw $v0, -0x5ddc($gp)
    goto label_0x5532a4;                                        // 0x005531c8: b 0x5532a4
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005531cc: sb $zero, 0x2c($v0)
label_0x5531d0:
    if (v0 == 0) goto label_0x5531f0;                           // 0x005531d0: beqz $v0, 0x5531f0
    /* nop */                                                   // 0x005531d4: nop 
    func_00553d40();  // 553d40                                 // 0x005531d8: jal 0x553d40
    /* nop */                                                   // 0x005531dc: nop 
    func_001b8010();  // 1b8010                                 // 0x005531e0: jal 0x1b8010
    a0 = 1;                                                     // 0x005531e4: addiu $a0, $zero, 1
    goto label_0x5532a4;                                        // 0x005531e8: b 0x5532a4
    /* nop */                                                   // 0x005531ec: nop 
label_0x5531f0:
    v0 = s0 & 0x10;                                             // 0x005531f0: andi $v0, $s0, 0x10
    if (v0 == 0) goto label_0x55320c;                           // 0x005531f4: beqz $v0, 0x55320c
    v0 = s1 & 0x100;                                            // 0x005531f8: andi $v0, $s1, 0x100
    func_00553bb0();  // 553bb0                                 // 0x005531fc: jal 0x553bb0
    a0 = 0;                                                     // 0x00553200: move $a0, $zero
    goto label_0x5532a4;                                        // 0x00553204: b 0x5532a4
    /* nop */                                                   // 0x00553208: nop 
label_0x55320c:
    if (v0 == 0) goto label_0x55322c;                           // 0x0055320c: beqz $v0, 0x55322c
    a0 = 1;                                                     // 0x00553210: addiu $a0, $zero, 1
    func_005a0bb0();  // 5a0bb0                                 // 0x00553214: jal 0x5a0bb0
    /* nop */                                                   // 0x00553218: nop 
    func_001b8010();  // 1b8010                                 // 0x0055321c: jal 0x1b8010
    a0 = 0;                                                     // 0x00553220: move $a0, $zero
    goto label_0x5532a4;                                        // 0x00553224: b 0x5532a4
    /* nop */                                                   // 0x00553228: nop 
label_0x55322c:
    v0 = s1 & 0x200;                                            // 0x0055322c: andi $v0, $s1, 0x200
    if (v0 == 0) goto label_0x553250;                           // 0x00553230: beqz $v0, 0x553250
    /* nop */                                                   // 0x00553234: nop 
    func_00553d40();  // 553d40                                 // 0x00553238: jal 0x553d40
    /* nop */                                                   // 0x0055323c: nop 
    func_001b8010();  // 1b8010                                 // 0x00553240: jal 0x1b8010
    a0 = 8;                                                     // 0x00553244: addiu $a0, $zero, 8
    goto label_0x5532a4;                                        // 0x00553248: b 0x5532a4
    /* nop */                                                   // 0x0055324c: nop 
label_0x553250:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553250: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x33);                              // 0x00553254: lbu $v0, 0x33($v0)
    if (v0 != 0) goto label_0x5532a4;                           // 0x00553258: bnez $v0, 0x5532a4
    v0 = s0 & 0x400;                                            // 0x0055325c: andi $v0, $s0, 0x400
    if (v0 == 0) goto label_0x553278;                           // 0x00553260: beqz $v0, 0x553278
    a0 = 0;                                                     // 0x00553264: move $a0, $zero
    func_00553dc0();  // 553dc0                                 // 0x00553268: jal 0x553dc0
    /* nop */                                                   // 0x0055326c: nop 
    goto label_0x5532a4;                                        // 0x00553270: b 0x5532a4
    /* nop */                                                   // 0x00553274: nop 
label_0x553278:
    v0 = s0 & 0x40;                                             // 0x00553278: andi $v0, $s0, 0x40
    if (v0 == 0) goto label_0x553294;                           // 0x0055327c: beqz $v0, 0x553294
    v0 = s0 & 0x80;                                             // 0x00553280: andi $v0, $s0, 0x80
    func_005553d0();  // 5553d0                                 // 0x00553284: jal 0x5553d0
    /* nop */                                                   // 0x00553288: nop 
    goto label_0x5532a4;                                        // 0x0055328c: b 0x5532a4
    /* nop */                                                   // 0x00553290: nop 
label_0x553294:
    if (v0 == 0) goto label_0x5532a4;                           // 0x00553294: beqz $v0, 0x5532a4
    /* nop */                                                   // 0x00553298: nop 
    func_00553b10();  // 553b10                                 // 0x0055329c: jal 0x553b10
    /* nop */                                                   // 0x005532a0: nop 
label_0x5532a4:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005532a4: lw $a0, -0x5ddc($gp)
label_0x5532a8:
    v1 = *(int8_t*)((a0) + 0x36);                               // 0x005532a8: lb $v1, 0x36($a0)
    if (v1 == 0) goto label_0x553338;                           // 0x005532ac: beqz $v1, 0x553338
    v0 = 1;                                                     // 0x005532b0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5532c4;                          // 0x005532b4: bne $v1, $v0, 0x5532c4
    a1 = a0 + 0x4c;                                             // 0x005532b8: addiu $a1, $a0, 0x4c
    func_0010ac68();  // 10ac68                                 // 0x005532bc: jal 0x10ac68
    a0 = s3;                                                    // 0x005532c0: move $a0, $s3
label_0x5532c4:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005532c4: lw $a0, -0x5ddc($gp)
    v0 = 0xb;                                                   // 0x005532c8: addiu $v0, $zero, 0xb
    v1 = *(uint8_t*)((a0) + 0x21);                              // 0x005532cc: lbu $v1, 0x21($a0)
    if (v1 != v0) goto label_0x553330;                          // 0x005532d0: bne $v1, $v0, 0x553330
    /* nop */                                                   // 0x005532d4: nop 
    *(uint8_t*)((a0) + 0x2c) = 0;                               // 0x005532d8: sb $zero, 0x2c($a0)
    v0 = -1;                                                    // 0x005532dc: addiu $v0, $zero, -1
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005532e0: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x30) = 0;                              // 0x005532e4: sh $zero, 0x30($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005532e8: lw $v1, -0x5ddc($gp)
    *(uint32_t*)((v1) + 0x40) = 0;                              // 0x005532ec: sw $zero, 0x40($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005532f0: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x2e) = 0;                              // 0x005532f4: sh $zero, 0x2e($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005532f8: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x4c) = 0;                               // 0x005532fc: sb $zero, 0x4c($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553300: lw $v1, -0x5ddc($gp)
    a0 = v1 + 0x36;                                             // 0x00553304: addiu $a0, $v1, 0x36
    v1 = *(int8_t*)((v1) + 0x36);                               // 0x00553308: lb $v1, 0x36($v1)
    if (v1 == v0) goto label_0x553338;                          // 0x0055330c: beq $v1, $v0, 0x553338
    /* nop */                                                   // 0x00553310: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x00553314: sb $zero, 0($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553318: lw $v0, -0x5ddc($gp)
    a0 = s3;                                                    // 0x0055331c: move $a0, $s3
    func_005b6830();  // 5b6830                                 // 0x00553320: jal 0x5b6830
    *(uint8_t*)((v0) + 0x36) = 0;                               // 0x00553324: sb $zero, 0x36($v0)
    goto label_0x55333c;                                        // 0x00553328: b 0x55333c
    a0 = 0;                                                     // 0x0055332c: move $a0, $zero
label_0x553330:
    func_001dd6a8();  // 1dd6a8                                 // 0x00553330: jal 0x1dd6a8
    a0 = 0;                                                     // 0x00553334: move $a0, $zero
label_0x553338:
    a0 = 0;                                                     // 0x00553338: move $a0, $zero
label_0x55333c:
    func_001b7110();  // 1b7110                                 // 0x0055333c: jal 0x1b7110
    /* nop */                                                   // 0x00553340: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553344: lw $v0, -0x5ddc($gp)
    v0 = *(int8_t*)((v0) + 0x36);                               // 0x00553348: lb $v0, 0x36($v0)
label_0x55334c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055334c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00553350: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00553354: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00553358: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055335c: lq $s0, 0($sp)
    return;                                                     // 0x00553360: jr $ra
    sp = sp + 0x50;                                             // 0x00553364: addiu $sp, $sp, 0x50
}