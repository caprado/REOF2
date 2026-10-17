void func_005ba100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005ba100: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x005ba104: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005ba108: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005ba10c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005ba110: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005ba114: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005ba118: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ba11c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ba120: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ba124: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ba128: sq $s0, 0($sp)
    a3 = *(int32_t*)((a0) + 0x38);                              // 0x005ba12c: lw $a3, 0x38($a0)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x005ba130: lw $v0, 0x34($a0)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x005ba134: lw $s0, 4($a0)
    s1 = *(int32_t*)(a1);                                       // 0x005ba138: lw $s1, 0($a1)
    s6 = *(int32_t*)((a1) + 4);                                 // 0x005ba13c: lw $s6, 4($a1)
    s3 = *(int64_t*)((a0) + 0x20);                              // 0x005ba140: ld $s3, 0x20($a0)
    s2 = *(int32_t*)((a0) + 0x1c);                              // 0x005ba144: lw $s2, 0x1c($a0)
    at = ((unsigned)a3 < (unsigned)v0) ? 1 : 0;                 // 0x005ba148: sltu $at, $a3, $v0
    if (at == 0) goto label_0x5ba160;                           // 0x005ba14c: beqz $at, 0x5ba160
    s4 = a1;                                                    // 0x005ba150: move $s4, $a1
    v0 = v0 - a3;                                               // 0x005ba154: subu $v0, $v0, $a3
    goto label_0x5ba168;                                        // 0x005ba158: b 0x5ba168
    v1 = v0 + -1;                                               // 0x005ba15c: addiu $v1, $v0, -1
label_0x5ba160:
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x005ba160: lw $v0, 0x30($s5)
    v1 = v0 - a3;                                               // 0x005ba164: subu $v1, $v0, $a3
label_0x5ba168:
    v0 = *(uint8_t*)(s0);                                       // 0x005ba168: lbu $v0, 0($s0)
    at = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x005ba16c: sltiu $at, $v0, 0xa
    if (at == 0) goto label_0x5baa78;                           // 0x005ba170: beqz $at, 0x5baa78
    a0 = 0x60 << 16;                                            // 0x005ba174: lui $a0, 0x60
    v0 = v0 << 2;                                               // 0x005ba178: sll $v0, $v0, 2
    a0 = 0x005f9620;  // a0 + -0x69e0                           // 0x005ba17c: addiu $a0, $a0, -0x69e0
    v0 = v0 + a0;                                               // 0x005ba180: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x005ba184: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005ba188: jr $v0
    /* nop */                                                   // 0x005ba18c: nop 
label_0x5ba190:
    v0 = ((unsigned)v1 < (unsigned)0x102) ? 1 : 0;              // 0x005ba190: sltiu $v0, $v1, 0x102
    if (v0 != 0) goto label_0x5ba24c;                           // 0x005ba194: bnez $v0, 0x5ba24c
    v0 = ((unsigned)s6 < (unsigned)0xa) ? 1 : 0;                // 0x005ba198: sltiu $v0, $s6, 0xa
    if (v0 != 0) goto label_0x5ba24c;                           // 0x005ba19c: bnez $v0, 0x5ba24c
    /* nop */                                                   // 0x005ba1a0: nop 
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba1a4: sd $s3, 0x20($s5)
    t0 = s5;                                                    // 0x005ba1a8: move $t0, $s5
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba1ac: sw $s2, 0x1c($s5)
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba1b0: sw $s6, 4($s4)
    v1 = *(int32_t*)(s4);                                       // 0x005ba1b4: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba1b8: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba1bc: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba1c0: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba1c4: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba1c8: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba1cc: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba1d0: sw $s1, 0($s4)
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba1d4: sw $a3, 0x38($s5)
    a0 = *(uint8_t*)((s0) + 0x10);                              // 0x005ba1d8: lbu $a0, 0x10($s0)
    a1 = *(uint8_t*)((s0) + 0x11);                              // 0x005ba1dc: lbu $a1, 0x11($s0)
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x005ba1e0: lw $a2, 0x14($s0)
    a3 = *(int32_t*)((s0) + 0x18);                              // 0x005ba1e4: lw $a3, 0x18($s0)
    func_005bab10();  // 5bab10                                 // 0x005ba1e8: jal 0x5bab10
    t1 = s4;                                                    // 0x005ba1ec: move $t1, $s4
    a2 = v0;                                                    // 0x005ba1f0: move $a2, $v0
    a3 = *(int32_t*)((s5) + 0x38);                              // 0x005ba1f4: lw $a3, 0x38($s5)
    v0 = *(int32_t*)((s5) + 0x34);                              // 0x005ba1f8: lw $v0, 0x34($s5)
    s6 = *(int32_t*)((s4) + 4);                                 // 0x005ba1fc: lw $s6, 4($s4)
    s3 = *(int64_t*)((s5) + 0x20);                              // 0x005ba200: ld $s3, 0x20($s5)
    s2 = *(int32_t*)((s5) + 0x1c);                              // 0x005ba204: lw $s2, 0x1c($s5)
    at = ((unsigned)a3 < (unsigned)v0) ? 1 : 0;                 // 0x005ba208: sltu $at, $a3, $v0
    if (at == 0) goto label_0x5ba220;                           // 0x005ba20c: beqz $at, 0x5ba220
    s1 = *(int32_t*)(s4);                                       // 0x005ba210: lw $s1, 0($s4)
    v0 = v0 - a3;                                               // 0x005ba214: subu $v0, $v0, $a3
    goto label_0x5ba228;                                        // 0x005ba218: b 0x5ba228
    v1 = v0 + -1;                                               // 0x005ba21c: addiu $v1, $v0, -1
label_0x5ba220:
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x005ba220: lw $v0, 0x30($s5)
    v1 = v0 - a3;                                               // 0x005ba224: subu $v1, $v0, $a3
label_0x5ba228:
    if (a2 == 0) goto label_0x5ba24c;                           // 0x005ba228: beqz $a2, 0x5ba24c
    v0 = 1;                                                     // 0x005ba22c: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x5ba240;                          // 0x005ba230: bne $a2, $v0, 0x5ba240
    /* nop */                                                   // 0x005ba234: nop 
    goto label_0x5ba244;                                        // 0x005ba238: b 0x5ba244
    v0 = 7;                                                     // 0x005ba23c: addiu $v0, $zero, 7
label_0x5ba240:
    v0 = 9;                                                     // 0x005ba240: addiu $v0, $zero, 9
label_0x5ba244:
    goto label_0x5ba168;                                        // 0x005ba244: b 0x5ba168
    *(uint8_t*)(s0) = v0;                                       // 0x005ba248: sb $v0, 0($s0)
label_0x5ba24c:
    a0 = *(uint8_t*)((s0) + 0x10);                              // 0x005ba24c: lbu $a0, 0x10($s0)
    v0 = 1;                                                     // 0x005ba250: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x005ba254: sw $a0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x005ba258: lw $a0, 0x14($s0)
    *(uint32_t*)((s0) + 8) = a0;                                // 0x005ba25c: sw $a0, 8($s0)
    *(uint8_t*)(s0) = v0;                                       // 0x005ba260: sb $v0, 0($s0)
label_0x5ba264:
    goto label_0x5ba2d8;                                        // 0x005ba264: b 0x5ba2d8
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x005ba268: lw $a0, 0xc($s0)
label_0x5ba26c:
    if (s6 == 0) goto label_0x5ba27c;                           // 0x005ba26c: beqz $s6, 0x5ba27c
    /* nop */                                                   // 0x005ba270: nop 
    goto label_0x5ba2c0;                                        // 0x005ba274: b 0x5ba2c0
    a2 = 0;                                                     // 0x005ba278: move $a2, $zero
label_0x5ba27c:
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba27c: sd $s3, 0x20($s5)
    a0 = s5;                                                    // 0x005ba280: move $a0, $s5
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba284: sw $s2, 0x1c($s5)
    a1 = s4;                                                    // 0x005ba288: move $a1, $s4
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba28c: sw $s6, 4($s4)
    v1 = *(int32_t*)(s4);                                       // 0x005ba290: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba294: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba298: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba29c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba2a0: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba2a4: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba2a8: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba2ac: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005ba2b0: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba2b4: sw $a3, 0x38($s5)
    goto label_0x5baabc;                                        // 0x005ba2b8: b 0x5baabc
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005ba2bc: ld $ra, 0x80($sp)
label_0x5ba2c0:
    v0 = *(uint8_t*)(s1);                                       // 0x005ba2c0: lbu $v0, 0($s1)
    s6 = s6 + -1;                                               // 0x005ba2c4: addiu $s6, $s6, -1
    v0 = v0 << s2;                                              // 0x005ba2c8: dsllv $v0, $v0, $s2
    s1 = s1 + 1;                                                // 0x005ba2cc: addiu $s1, $s1, 1
    s3 = s3 | v0;                                               // 0x005ba2d0: or $s3, $s3, $v0
    s2 = s2 + 8;                                                // 0x005ba2d4: addiu $s2, $s2, 8
label_0x5ba2d8:
    v0 = ((unsigned)s2 < (unsigned)a0) ? 1 : 0;                 // 0x005ba2d8: sltu $v0, $s2, $a0
    if (v0 != 0) goto label_0x5ba26c;                           // 0x005ba2dc: bnez $v0, 0x5ba26c
    v0 = 0x5f << 16;                                            // 0x005ba2e0: lui $v0, 0x5f
    a1 = (int64_t)s3 << 0x20;                                   // 0x005ba2e4: dsll32 $a1, $s3, 0
    a0 = a0 << 2;                                               // 0x005ba2e8: sll $a0, $a0, 2
    v0 = 0x005e9cf0;  // v0 + -0x6310                           // 0x005ba2ec: addiu $v0, $v0, -0x6310
    v0 = v0 + a0;                                               // 0x005ba2f0: addu $v0, $v0, $a0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x005ba2f4: dsra32 $a1, $a1, 0
    a0 = *(int32_t*)(v0);                                       // 0x005ba2f8: lw $a0, 0($v0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x005ba2fc: lw $v0, 8($s0)
    a0 = a1 & a0;                                               // 0x005ba300: and $a0, $a1, $a0
    a0 = a0 << 3;                                               // 0x005ba304: sll $a0, $a0, 3
    a1 = v0 + a0;                                               // 0x005ba308: addu $a1, $v0, $a0
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x005ba30c: lbu $v0, 1($a1)
    a0 = *(uint8_t*)(a1);                                       // 0x005ba310: lbu $a0, 0($a1)
    s3 = (unsigned)s3 >> v0;                                    // 0x005ba314: dsrlv $s3, $s3, $v0
    if (a0 != 0) goto label_0x5ba334;                           // 0x005ba318: bnez $a0, 0x5ba334
    s2 = s2 - v0;                                               // 0x005ba31c: subu $s2, $s2, $v0
    a0 = *(int32_t*)((a1) + 4);                                 // 0x005ba320: lw $a0, 4($a1)
    v0 = 6;                                                     // 0x005ba324: addiu $v0, $zero, 6
    *(uint32_t*)((s0) + 8) = a0;                                // 0x005ba328: sw $a0, 8($s0)
    goto label_0x5ba168;                                        // 0x005ba32c: b 0x5ba168
    *(uint8_t*)(s0) = v0;                                       // 0x005ba330: sb $v0, 0($s0)
label_0x5ba334:
    v0 = a0 & 0x10;                                             // 0x005ba334: andi $v0, $a0, 0x10
    if (v0 == 0) goto label_0x5ba35c;                           // 0x005ba338: beqz $v0, 0x5ba35c
    v0 = a0 & 0x40;                                             // 0x005ba33c: andi $v0, $a0, 0x40
    a0 = a0 & 0xf;                                              // 0x005ba340: andi $a0, $a0, 0xf
    v0 = 2;                                                     // 0x005ba344: addiu $v0, $zero, 2
    *(uint32_t*)((s0) + 8) = a0;                                // 0x005ba348: sw $a0, 8($s0)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x005ba34c: lw $a0, 4($a1)
    *(uint32_t*)((s0) + 4) = a0;                                // 0x005ba350: sw $a0, 4($s0)
    goto label_0x5ba168;                                        // 0x005ba354: b 0x5ba168
    *(uint8_t*)(s0) = v0;                                       // 0x005ba358: sb $v0, 0($s0)
label_0x5ba35c:
    if (v0 != 0) goto label_0x5ba37c;                           // 0x005ba35c: bnez $v0, 0x5ba37c
    /* nop */                                                   // 0x005ba360: nop 
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x005ba364: sw $a0, 0xc($s0)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x005ba368: lw $v0, 4($a1)
    v0 = v0 << 3;                                               // 0x005ba36c: sll $v0, $v0, 3
    v0 = a1 + v0;                                               // 0x005ba370: addu $v0, $a1, $v0
    goto label_0x5ba168;                                        // 0x005ba374: b 0x5ba168
    *(uint32_t*)((s0) + 8) = v0;                                // 0x005ba378: sw $v0, 8($s0)
label_0x5ba37c:
    v0 = a0 & 0x20;                                             // 0x005ba37c: andi $v0, $a0, 0x20
    if (v0 == 0) goto label_0x5ba390;                           // 0x005ba380: beqz $v0, 0x5ba390
    v0 = 7;                                                     // 0x005ba384: addiu $v0, $zero, 7
    goto label_0x5ba168;                                        // 0x005ba388: b 0x5ba168
    *(uint8_t*)(s0) = v0;                                       // 0x005ba38c: sb $v0, 0($s0)
label_0x5ba390:
    v1 = 9;                                                     // 0x005ba390: addiu $v1, $zero, 9
    v0 = 0x60 << 16;                                            // 0x005ba394: lui $v0, 0x60
    v0 = 0x005f95e0;  // v0 + -0x6a20                           // 0x005ba398: addiu $v0, $v0, -0x6a20
    *(uint8_t*)(s0) = v1;                                       // 0x005ba39c: sb $v1, 0($s0)
    *(uint32_t*)((s4) + 0x20) = v0;                             // 0x005ba3a0: sw $v0, 0x20($s4)
    a0 = s5;                                                    // 0x005ba3a4: move $a0, $s5
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba3a8: sd $s3, 0x20($s5)
    a1 = s4;                                                    // 0x005ba3ac: move $a1, $s4
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba3b0: sw $s2, 0x1c($s5)
    a2 = -3;                                                    // 0x005ba3b4: addiu $a2, $zero, -3
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba3b8: sw $s6, 4($s4)
    v1 = *(int32_t*)(s4);                                       // 0x005ba3bc: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba3c0: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba3c4: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba3c8: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba3cc: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba3d0: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba3d4: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba3d8: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005ba3dc: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba3e0: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005ba3e4: b 0x5baab8
    /* nop */                                                   // 0x005ba3e8: nop 
label_0x5ba3ec:
    goto label_0x5ba460;                                        // 0x005ba3ec: b 0x5ba460
    t1 = *(int32_t*)((s0) + 8);                                 // 0x005ba3f0: lw $t1, 8($s0)
label_0x5ba3f4:
    if (s6 == 0) goto label_0x5ba404;                           // 0x005ba3f4: beqz $s6, 0x5ba404
    /* nop */                                                   // 0x005ba3f8: nop 
    goto label_0x5ba448;                                        // 0x005ba3fc: b 0x5ba448
    a2 = 0;                                                     // 0x005ba400: move $a2, $zero
label_0x5ba404:
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba404: sd $s3, 0x20($s5)
    a0 = s5;                                                    // 0x005ba408: move $a0, $s5
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba40c: sw $s2, 0x1c($s5)
    a1 = s4;                                                    // 0x005ba410: move $a1, $s4
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba414: sw $s6, 4($s4)
    v1 = *(int32_t*)(s4);                                       // 0x005ba418: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba41c: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba420: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba424: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba428: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba42c: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba430: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba434: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005ba438: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba43c: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005ba440: b 0x5baab8
    /* nop */                                                   // 0x005ba444: nop 
label_0x5ba448:
    v0 = *(uint8_t*)(s1);                                       // 0x005ba448: lbu $v0, 0($s1)
    s6 = s6 + -1;                                               // 0x005ba44c: addiu $s6, $s6, -1
    v0 = v0 << s2;                                              // 0x005ba450: dsllv $v0, $v0, $s2
    s1 = s1 + 1;                                                // 0x005ba454: addiu $s1, $s1, 1
    s3 = s3 | v0;                                               // 0x005ba458: or $s3, $s3, $v0
    s2 = s2 + 8;                                                // 0x005ba45c: addiu $s2, $s2, 8
label_0x5ba460:
    v0 = ((unsigned)s2 < (unsigned)t1) ? 1 : 0;                 // 0x005ba460: sltu $v0, $s2, $t1
    if (v0 != 0) goto label_0x5ba3f4;                           // 0x005ba464: bnez $v0, 0x5ba3f4
    v0 = 0x5f << 16;                                            // 0x005ba468: lui $v0, 0x5f
    t0 = (int64_t)s3 << 0x20;                                   // 0x005ba46c: dsll32 $t0, $s3, 0
    a0 = t1 << 2;                                               // 0x005ba470: sll $a0, $t1, 2
    v0 = 0x005e9cf0;  // v0 + -0x6310                           // 0x005ba474: addiu $v0, $v0, -0x6310
    v0 = v0 + a0;                                               // 0x005ba478: addu $v0, $v0, $a0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x005ba47c: dsra32 $t0, $t0, 0
    a1 = *(int32_t*)(v0);                                       // 0x005ba480: lw $a1, 0($v0)
    s2 = s2 - t1;                                               // 0x005ba484: subu $s2, $s2, $t1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x005ba488: lw $a0, 4($s0)
    a1 = t0 & a1;                                               // 0x005ba48c: and $a1, $t0, $a1
    v0 = (int64_t)t1 << 0x20;                                   // 0x005ba490: dsll32 $v0, $t1, 0
    a0 = a0 + a1;                                               // 0x005ba494: addu $a0, $a0, $a1
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x005ba498: dsrl32 $v0, $v0, 0
    *(uint32_t*)((s0) + 4) = a0;                                // 0x005ba49c: sw $a0, 4($s0)
    s3 = (unsigned)s3 >> v0;                                    // 0x005ba4a0: dsrlv $s3, $s3, $v0
    a0 = *(uint8_t*)((s0) + 0x11);                              // 0x005ba4a4: lbu $a0, 0x11($s0)
    v0 = 3;                                                     // 0x005ba4a8: addiu $v0, $zero, 3
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x005ba4ac: sw $a0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x005ba4b0: lw $a0, 0x18($s0)
    *(uint32_t*)((s0) + 8) = a0;                                // 0x005ba4b4: sw $a0, 8($s0)
    *(uint8_t*)(s0) = v0;                                       // 0x005ba4b8: sb $v0, 0($s0)
label_0x5ba4bc:
    goto label_0x5ba530;                                        // 0x005ba4bc: b 0x5ba530
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x005ba4c0: lw $a0, 0xc($s0)
label_0x5ba4c4:
    if (s6 == 0) goto label_0x5ba4d4;                           // 0x005ba4c4: beqz $s6, 0x5ba4d4
    /* nop */                                                   // 0x005ba4c8: nop 
    goto label_0x5ba518;                                        // 0x005ba4cc: b 0x5ba518
    a2 = 0;                                                     // 0x005ba4d0: move $a2, $zero
label_0x5ba4d4:
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba4d4: sd $s3, 0x20($s5)
    a0 = s5;                                                    // 0x005ba4d8: move $a0, $s5
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba4dc: sw $s2, 0x1c($s5)
    a1 = s4;                                                    // 0x005ba4e0: move $a1, $s4
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba4e4: sw $s6, 4($s4)
    v1 = *(int32_t*)(s4);                                       // 0x005ba4e8: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba4ec: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba4f0: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba4f4: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba4f8: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba4fc: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba500: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba504: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005ba508: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba50c: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005ba510: b 0x5baab8
    /* nop */                                                   // 0x005ba514: nop 
label_0x5ba518:
    v0 = *(uint8_t*)(s1);                                       // 0x005ba518: lbu $v0, 0($s1)
    s6 = s6 + -1;                                               // 0x005ba51c: addiu $s6, $s6, -1
    v0 = v0 << s2;                                              // 0x005ba520: dsllv $v0, $v0, $s2
    s1 = s1 + 1;                                                // 0x005ba524: addiu $s1, $s1, 1
    s3 = s3 | v0;                                               // 0x005ba528: or $s3, $s3, $v0
    s2 = s2 + 8;                                                // 0x005ba52c: addiu $s2, $s2, 8
label_0x5ba530:
    v0 = ((unsigned)s2 < (unsigned)a0) ? 1 : 0;                 // 0x005ba530: sltu $v0, $s2, $a0
    if (v0 != 0) goto label_0x5ba4c4;                           // 0x005ba534: bnez $v0, 0x5ba4c4
    v0 = 0x5f << 16;                                            // 0x005ba538: lui $v0, 0x5f
    a1 = (int64_t)s3 << 0x20;                                   // 0x005ba53c: dsll32 $a1, $s3, 0
    a0 = a0 << 2;                                               // 0x005ba540: sll $a0, $a0, 2
    v0 = 0x005e9cf0;  // v0 + -0x6310                           // 0x005ba544: addiu $v0, $v0, -0x6310
    v0 = v0 + a0;                                               // 0x005ba548: addu $v0, $v0, $a0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x005ba54c: dsra32 $a1, $a1, 0
    a0 = *(int32_t*)(v0);                                       // 0x005ba550: lw $a0, 0($v0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x005ba554: lw $v0, 8($s0)
    a0 = a1 & a0;                                               // 0x005ba558: and $a0, $a1, $a0
    a0 = a0 << 3;                                               // 0x005ba55c: sll $a0, $a0, 3
    a1 = v0 + a0;                                               // 0x005ba560: addu $a1, $v0, $a0
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x005ba564: lbu $v0, 1($a1)
    a0 = *(uint8_t*)(a1);                                       // 0x005ba568: lbu $a0, 0($a1)
    s3 = (unsigned)s3 >> v0;                                    // 0x005ba56c: dsrlv $s3, $s3, $v0
    s2 = s2 - v0;                                               // 0x005ba570: subu $s2, $s2, $v0
    v0 = a0 & 0x10;                                             // 0x005ba574: andi $v0, $a0, 0x10
    if (v0 == 0) goto label_0x5ba59c;                           // 0x005ba578: beqz $v0, 0x5ba59c
    /* nop */                                                   // 0x005ba57c: nop 
    a0 = a0 & 0xf;                                              // 0x005ba580: andi $a0, $a0, 0xf
    v0 = 4;                                                     // 0x005ba584: addiu $v0, $zero, 4
    *(uint32_t*)((s0) + 8) = a0;                                // 0x005ba588: sw $a0, 8($s0)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x005ba58c: lw $a0, 4($a1)
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x005ba590: sw $a0, 0xc($s0)
    goto label_0x5ba168;                                        // 0x005ba594: b 0x5ba168
    *(uint8_t*)(s0) = v0;                                       // 0x005ba598: sb $v0, 0($s0)
label_0x5ba59c:
    v0 = a0 & 0x40;                                             // 0x005ba59c: andi $v0, $a0, 0x40
    if (v0 != 0) goto label_0x5ba5c0;                           // 0x005ba5a0: bnez $v0, 0x5ba5c0
    /* nop */                                                   // 0x005ba5a4: nop 
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x005ba5a8: sw $a0, 0xc($s0)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x005ba5ac: lw $v0, 4($a1)
    v0 = v0 << 3;                                               // 0x005ba5b0: sll $v0, $v0, 3
    v0 = a1 + v0;                                               // 0x005ba5b4: addu $v0, $a1, $v0
    goto label_0x5ba168;                                        // 0x005ba5b8: b 0x5ba168
    *(uint32_t*)((s0) + 8) = v0;                                // 0x005ba5bc: sw $v0, 8($s0)
label_0x5ba5c0:
    v1 = 9;                                                     // 0x005ba5c0: addiu $v1, $zero, 9
    v0 = 0x60 << 16;                                            // 0x005ba5c4: lui $v0, 0x60
    v0 = 0x005f9600;  // v0 + -0x6a00                           // 0x005ba5c8: addiu $v0, $v0, -0x6a00
    *(uint8_t*)(s0) = v1;                                       // 0x005ba5cc: sb $v1, 0($s0)
    *(uint32_t*)((s4) + 0x20) = v0;                             // 0x005ba5d0: sw $v0, 0x20($s4)
    a0 = s5;                                                    // 0x005ba5d4: move $a0, $s5
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba5d8: sd $s3, 0x20($s5)
    a1 = s4;                                                    // 0x005ba5dc: move $a1, $s4
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba5e0: sw $s2, 0x1c($s5)
    a2 = -3;                                                    // 0x005ba5e4: addiu $a2, $zero, -3
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba5e8: sw $s6, 4($s4)
    v1 = *(int32_t*)(s4);                                       // 0x005ba5ec: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba5f0: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba5f4: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba5f8: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba5fc: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba600: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba604: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba608: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005ba60c: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba610: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005ba614: b 0x5baab8
    /* nop */                                                   // 0x005ba618: nop 
label_0x5ba61c:
    goto label_0x5ba690;                                        // 0x005ba61c: b 0x5ba690
    t1 = *(int32_t*)((s0) + 8);                                 // 0x005ba620: lw $t1, 8($s0)
label_0x5ba624:
    if (s6 == 0) goto label_0x5ba634;                           // 0x005ba624: beqz $s6, 0x5ba634
    /* nop */                                                   // 0x005ba628: nop 
    goto label_0x5ba678;                                        // 0x005ba62c: b 0x5ba678
    a2 = 0;                                                     // 0x005ba630: move $a2, $zero
label_0x5ba634:
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba634: sd $s3, 0x20($s5)
    a0 = s5;                                                    // 0x005ba638: move $a0, $s5
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba63c: sw $s2, 0x1c($s5)
    a1 = s4;                                                    // 0x005ba640: move $a1, $s4
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba644: sw $s6, 4($s4)
    v1 = *(int32_t*)(s4);                                       // 0x005ba648: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba64c: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba650: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba654: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba658: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba65c: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba660: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba664: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005ba668: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba66c: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005ba670: b 0x5baab8
    /* nop */                                                   // 0x005ba674: nop 
label_0x5ba678:
    v0 = *(uint8_t*)(s1);                                       // 0x005ba678: lbu $v0, 0($s1)
    s6 = s6 + -1;                                               // 0x005ba67c: addiu $s6, $s6, -1
    v0 = v0 << s2;                                              // 0x005ba680: dsllv $v0, $v0, $s2
    s1 = s1 + 1;                                                // 0x005ba684: addiu $s1, $s1, 1
    s3 = s3 | v0;                                               // 0x005ba688: or $s3, $s3, $v0
    s2 = s2 + 8;                                                // 0x005ba68c: addiu $s2, $s2, 8
label_0x5ba690:
    v0 = ((unsigned)s2 < (unsigned)t1) ? 1 : 0;                 // 0x005ba690: sltu $v0, $s2, $t1
    if (v0 != 0) goto label_0x5ba624;                           // 0x005ba694: bnez $v0, 0x5ba624
    v0 = 0x5f << 16;                                            // 0x005ba698: lui $v0, 0x5f
    t0 = (int64_t)s3 << 0x20;                                   // 0x005ba69c: dsll32 $t0, $s3, 0
    a0 = t1 << 2;                                               // 0x005ba6a0: sll $a0, $t1, 2
    v0 = 0x005e9cf0;  // v0 + -0x6310                           // 0x005ba6a4: addiu $v0, $v0, -0x6310
    v0 = v0 + a0;                                               // 0x005ba6a8: addu $v0, $v0, $a0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x005ba6ac: dsra32 $t0, $t0, 0
    a1 = *(int32_t*)(v0);                                       // 0x005ba6b0: lw $a1, 0($v0)
    s2 = s2 - t1;                                               // 0x005ba6b4: subu $s2, $s2, $t1
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x005ba6b8: lw $a0, 0xc($s0)
    v0 = (int64_t)t1 << 0x20;                                   // 0x005ba6bc: dsll32 $v0, $t1, 0
    a1 = t0 & a1;                                               // 0x005ba6c0: and $a1, $t0, $a1
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x005ba6c4: dsrl32 $v0, $v0, 0
    a0 = a0 + a1;                                               // 0x005ba6c8: addu $a0, $a0, $a1
    s3 = (unsigned)s3 >> v0;                                    // 0x005ba6cc: dsrlv $s3, $s3, $v0
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x005ba6d0: sw $a0, 0xc($s0)
    v0 = 5;                                                     // 0x005ba6d4: addiu $v0, $zero, 5
    *(uint8_t*)(s0) = v0;                                       // 0x005ba6d8: sb $v0, 0($s0)
label_0x5ba6dc:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x005ba6dc: lw $v0, 0xc($s0)
    a0 = *(int32_t*)((s5) + 0x2c);                              // 0x005ba6e0: lw $a0, 0x2c($s5)
    goto label_0x5ba6f8;                                        // 0x005ba6e4: b 0x5ba6f8
    s7 = a3 - v0;                                               // 0x005ba6e8: subu $s7, $a3, $v0
label_0x5ba6ec:
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x005ba6ec: lw $v0, 0x30($s5)
    v0 = v0 - a0;                                               // 0x005ba6f0: subu $v0, $v0, $a0
    s7 = s7 + v0;                                               // 0x005ba6f4: addu $s7, $s7, $v0
label_0x5ba6f8:
    v0 = ((unsigned)s7 < (unsigned)a0) ? 1 : 0;                 // 0x005ba6f8: sltu $v0, $s7, $a0
    /* nop */                                                   // 0x005ba6fc: nop 
    if (v0 != 0) goto label_0x5ba6ec;                           // 0x005ba700: bnez $v0, 0x5ba6ec
    /* nop */                                                   // 0x005ba704: nop 
    goto label_0x5ba83c;                                        // 0x005ba708: b 0x5ba83c
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005ba70c: lw $v0, 4($s0)
label_0x5ba710:
    if (v1 != 0) goto label_0x5ba808;                           // 0x005ba710: bnez $v1, 0x5ba808
    /* nop */                                                   // 0x005ba714: nop 
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x005ba718: lw $v0, 0x30($s5)
    if (a3 != v0) goto label_0x5ba74c;                          // 0x005ba71c: bne $a3, $v0, 0x5ba74c
    /* nop */                                                   // 0x005ba720: nop 
    a1 = *(int32_t*)((s5) + 0x2c);                              // 0x005ba724: lw $a1, 0x2c($s5)
    a0 = *(int32_t*)((s5) + 0x34);                              // 0x005ba728: lw $a0, 0x34($s5)
    if (a0 == a1) goto label_0x5ba74c;                          // 0x005ba72c: beq $a0, $a1, 0x5ba74c
    at = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x005ba730: sltu $at, $a1, $a0
    if (at == 0) goto label_0x5ba748;                           // 0x005ba734: beqz $at, 0x5ba748
    a3 = a1;                                                    // 0x005ba738: move $a3, $a1
    v0 = a0 - a1;                                               // 0x005ba73c: subu $v0, $a0, $a1
    goto label_0x5ba74c;                                        // 0x005ba740: b 0x5ba74c
    v1 = v0 + -1;                                               // 0x005ba744: addiu $v1, $v0, -1
label_0x5ba748:
    v1 = v0 - a1;                                               // 0x005ba748: subu $v1, $v0, $a1
label_0x5ba74c:
    if (v1 != 0) goto label_0x5ba808;                           // 0x005ba74c: bnez $v1, 0x5ba808
    /* nop */                                                   // 0x005ba750: nop 
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba754: sw $a3, 0x38($s5)
    a0 = s5;                                                    // 0x005ba758: move $a0, $s5
    func_005bc140();  // 5bc140                                 // 0x005ba75c: jal 0x5bc140
    a1 = s4;                                                    // 0x005ba760: move $a1, $s4
    a3 = *(int32_t*)((s5) + 0x38);                              // 0x005ba764: lw $a3, 0x38($s5)
    a1 = *(int32_t*)((s5) + 0x34);                              // 0x005ba768: lw $a1, 0x34($s5)
    at = ((unsigned)a3 < (unsigned)a1) ? 1 : 0;                 // 0x005ba76c: sltu $at, $a3, $a1
    if (at == 0) goto label_0x5ba784;                           // 0x005ba770: beqz $at, 0x5ba784
    a2 = v0;                                                    // 0x005ba774: move $a2, $v0
    v0 = a1 - a3;                                               // 0x005ba778: subu $v0, $a1, $a3
    goto label_0x5ba78c;                                        // 0x005ba77c: b 0x5ba78c
    v1 = v0 + -1;                                               // 0x005ba780: addiu $v1, $v0, -1
label_0x5ba784:
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x005ba784: lw $v0, 0x30($s5)
    v1 = v0 - a3;                                               // 0x005ba788: subu $v1, $v0, $a3
label_0x5ba78c:
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x005ba78c: lw $v0, 0x30($s5)
    if (a3 != v0) goto label_0x5ba7bc;                          // 0x005ba790: bne $a3, $v0, 0x5ba7bc
    /* nop */                                                   // 0x005ba794: nop 
    a0 = *(int32_t*)((s5) + 0x2c);                              // 0x005ba798: lw $a0, 0x2c($s5)
    if (a1 == a0) goto label_0x5ba7bc;                          // 0x005ba79c: beq $a1, $a0, 0x5ba7bc
    at = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x005ba7a0: sltu $at, $a0, $a1
    if (at == 0) goto label_0x5ba7b8;                           // 0x005ba7a4: beqz $at, 0x5ba7b8
    a3 = a0;                                                    // 0x005ba7a8: move $a3, $a0
    v0 = a1 - a0;                                               // 0x005ba7ac: subu $v0, $a1, $a0
    goto label_0x5ba7bc;                                        // 0x005ba7b0: b 0x5ba7bc
    v1 = v0 + -1;                                               // 0x005ba7b4: addiu $v1, $v0, -1
label_0x5ba7b8:
    v1 = v0 - a0;                                               // 0x005ba7b8: subu $v1, $v0, $a0
label_0x5ba7bc:
    if (v1 != 0) goto label_0x5ba808;                           // 0x005ba7bc: bnez $v1, 0x5ba808
    /* nop */                                                   // 0x005ba7c0: nop 
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba7c4: sd $s3, 0x20($s5)
    a0 = s5;                                                    // 0x005ba7c8: move $a0, $s5
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba7cc: sw $s2, 0x1c($s5)
    a1 = s4;                                                    // 0x005ba7d0: move $a1, $s4
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba7d4: sw $s6, 4($s4)
    v1 = *(int32_t*)(s4);                                       // 0x005ba7d8: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba7dc: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba7e0: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba7e4: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba7e8: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba7ec: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba7f0: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba7f4: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005ba7f8: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba7fc: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005ba800: b 0x5baab8
    /* nop */                                                   // 0x005ba804: nop 
label_0x5ba808:
    v0 = *(uint8_t*)(s7);                                       // 0x005ba808: lbu $v0, 0($s7)
    a2 = 0;                                                     // 0x005ba80c: move $a2, $zero
    v1 = v1 + -1;                                               // 0x005ba810: addiu $v1, $v1, -1
    *(uint8_t*)(a3) = v0;                                       // 0x005ba814: sb $v0, 0($a3)
    s7 = s7 + 1;                                                // 0x005ba818: addiu $s7, $s7, 1
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x005ba81c: lw $v0, 0x30($s5)
    if (s7 != v0) goto label_0x5ba82c;                          // 0x005ba820: bne $s7, $v0, 0x5ba82c
    a3 = a3 + 1;                                                // 0x005ba824: addiu $a3, $a3, 1
    s7 = *(int32_t*)((s5) + 0x2c);                              // 0x005ba828: lw $s7, 0x2c($s5)
label_0x5ba82c:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005ba82c: lw $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005ba830: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x005ba834: sw $v0, 4($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005ba838: lw $v0, 4($s0)
label_0x5ba83c:
    if (v0 != 0) goto label_0x5ba710;                           // 0x005ba83c: bnez $v0, 0x5ba710
    /* nop */                                                   // 0x005ba840: nop 
    goto label_0x5ba168;                                        // 0x005ba844: b 0x5ba168
    *(uint8_t*)(s0) = 0;                                        // 0x005ba848: sb $zero, 0($s0)
label_0x5ba84c:
    if (v1 != 0) goto label_0x5ba944;                           // 0x005ba84c: bnez $v1, 0x5ba944
    /* nop */                                                   // 0x005ba850: nop 
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x005ba854: lw $v0, 0x30($s5)
    if (a3 != v0) goto label_0x5ba888;                          // 0x005ba858: bne $a3, $v0, 0x5ba888
    /* nop */                                                   // 0x005ba85c: nop 
    a1 = *(int32_t*)((s5) + 0x2c);                              // 0x005ba860: lw $a1, 0x2c($s5)
    a0 = *(int32_t*)((s5) + 0x34);                              // 0x005ba864: lw $a0, 0x34($s5)
    if (a0 == a1) goto label_0x5ba888;                          // 0x005ba868: beq $a0, $a1, 0x5ba888
    at = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x005ba86c: sltu $at, $a1, $a0
    if (at == 0) goto label_0x5ba884;                           // 0x005ba870: beqz $at, 0x5ba884
    a3 = a1;                                                    // 0x005ba874: move $a3, $a1
    v0 = a0 - a1;                                               // 0x005ba878: subu $v0, $a0, $a1
    goto label_0x5ba888;                                        // 0x005ba87c: b 0x5ba888
    v1 = v0 + -1;                                               // 0x005ba880: addiu $v1, $v0, -1
label_0x5ba884:
    v1 = v0 - a1;                                               // 0x005ba884: subu $v1, $v0, $a1
label_0x5ba888:
    if (v1 != 0) goto label_0x5ba944;                           // 0x005ba888: bnez $v1, 0x5ba944
    /* nop */                                                   // 0x005ba88c: nop 
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba890: sw $a3, 0x38($s5)
    a0 = s5;                                                    // 0x005ba894: move $a0, $s5
    func_005bc140();  // 5bc140                                 // 0x005ba898: jal 0x5bc140
    a1 = s4;                                                    // 0x005ba89c: move $a1, $s4
    a3 = *(int32_t*)((s5) + 0x38);                              // 0x005ba8a0: lw $a3, 0x38($s5)
    a2 = *(int32_t*)((s5) + 0x34);                              // 0x005ba8a4: lw $a2, 0x34($s5)
    at = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x005ba8a8: sltu $at, $a3, $a2
    if (at == 0) goto label_0x5ba8bc;                           // 0x005ba8ac: beqz $at, 0x5ba8bc
    v1 = a2 - a3;                                               // 0x005ba8b0: subu $v1, $a2, $a3
    goto label_0x5ba8c4;                                        // 0x005ba8b4: b 0x5ba8c4
    v1 = v1 + -1;                                               // 0x005ba8b8: addiu $v1, $v1, -1
label_0x5ba8bc:
    v1 = *(int32_t*)((s5) + 0x30);                              // 0x005ba8bc: lw $v1, 0x30($s5)
    v1 = v1 - a3;                                               // 0x005ba8c0: subu $v1, $v1, $a3
label_0x5ba8c4:
    a0 = *(int32_t*)((s5) + 0x30);                              // 0x005ba8c4: lw $a0, 0x30($s5)
    if (a3 != a0) goto label_0x5ba8f4;                          // 0x005ba8c8: bne $a3, $a0, 0x5ba8f4
    /* nop */                                                   // 0x005ba8cc: nop 
    a1 = *(int32_t*)((s5) + 0x2c);                              // 0x005ba8d0: lw $a1, 0x2c($s5)
    if (a2 == a1) goto label_0x5ba8f4;                          // 0x005ba8d4: beq $a2, $a1, 0x5ba8f4
    at = ((unsigned)a1 < (unsigned)a2) ? 1 : 0;                 // 0x005ba8d8: sltu $at, $a1, $a2
    if (at == 0) goto label_0x5ba8f0;                           // 0x005ba8dc: beqz $at, 0x5ba8f0
    a3 = a1;                                                    // 0x005ba8e0: move $a3, $a1
    v1 = a2 - a1;                                               // 0x005ba8e4: subu $v1, $a2, $a1
    goto label_0x5ba8f4;                                        // 0x005ba8e8: b 0x5ba8f4
    v1 = v1 + -1;                                               // 0x005ba8ec: addiu $v1, $v1, -1
label_0x5ba8f0:
    v1 = a0 - a1;                                               // 0x005ba8f0: subu $v1, $a0, $a1
label_0x5ba8f4:
    if (v1 != 0) goto label_0x5ba944;                           // 0x005ba8f4: bnez $v1, 0x5ba944
    /* nop */                                                   // 0x005ba8f8: nop 
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba8fc: sd $s3, 0x20($s5)
    a2 = v0;                                                    // 0x005ba900: move $a2, $v0
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba904: sw $s2, 0x1c($s5)
    a0 = s5;                                                    // 0x005ba908: move $a0, $s5
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba90c: sw $s6, 4($s4)
    a1 = s4;                                                    // 0x005ba910: move $a1, $s4
    v1 = *(int32_t*)(s4);                                       // 0x005ba914: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba918: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba91c: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba920: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba924: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba928: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba92c: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba930: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005ba934: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba938: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005ba93c: b 0x5baab8
    /* nop */                                                   // 0x005ba940: nop 
label_0x5ba944:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x005ba944: lw $v0, 8($s0)
    a2 = 0;                                                     // 0x005ba948: move $a2, $zero
    v1 = v1 + -1;                                               // 0x005ba94c: addiu $v1, $v1, -1
    *(uint8_t*)(a3) = v0;                                       // 0x005ba950: sb $v0, 0($a3)
    *(uint8_t*)(s0) = 0;                                        // 0x005ba954: sb $zero, 0($s0)
    goto label_0x5ba168;                                        // 0x005ba958: b 0x5ba168
    a3 = a3 + 1;                                                // 0x005ba95c: addiu $a3, $a3, 1
label_0x5ba960:
    at = ((unsigned)s2 < (unsigned)8) ? 1 : 0;                  // 0x005ba960: sltiu $at, $s2, 8
    if (at != 0) goto label_0x5ba978;                           // 0x005ba964: bnez $at, 0x5ba978
    /* nop */                                                   // 0x005ba968: nop 
    s2 = s2 + -8;                                               // 0x005ba96c: addiu $s2, $s2, -8
    s6 = s6 + 1;                                                // 0x005ba970: addiu $s6, $s6, 1
    s1 = s1 + -1;                                               // 0x005ba974: addiu $s1, $s1, -1
label_0x5ba978:
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba978: sw $a3, 0x38($s5)
    a0 = s5;                                                    // 0x005ba97c: move $a0, $s5
    func_005bc140();  // 5bc140                                 // 0x005ba980: jal 0x5bc140
    a1 = s4;                                                    // 0x005ba984: move $a1, $s4
    a3 = *(int32_t*)((s5) + 0x38);                              // 0x005ba988: lw $a3, 0x38($s5)
    v1 = *(int32_t*)((s5) + 0x34);                              // 0x005ba98c: lw $v1, 0x34($s5)
    if (v1 == a3) goto label_0x5ba9e0;                          // 0x005ba990: beq $v1, $a3, 0x5ba9e0
    /* nop */                                                   // 0x005ba994: nop 
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba998: sd $s3, 0x20($s5)
    a2 = v0;                                                    // 0x005ba99c: move $a2, $v0
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba9a0: sw $s2, 0x1c($s5)
    a0 = s5;                                                    // 0x005ba9a4: move $a0, $s5
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba9a8: sw $s6, 4($s4)
    a1 = s4;                                                    // 0x005ba9ac: move $a1, $s4
    v1 = *(int32_t*)(s4);                                       // 0x005ba9b0: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005ba9b4: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005ba9b8: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005ba9bc: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005ba9c0: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005ba9c4: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005ba9c8: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005ba9cc: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005ba9d0: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005ba9d4: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005ba9d8: b 0x5baab8
    /* nop */                                                   // 0x005ba9dc: nop 
label_0x5ba9e0:
    v0 = 8;                                                     // 0x005ba9e0: addiu $v0, $zero, 8
    *(uint8_t*)(s0) = v0;                                       // 0x005ba9e4: sb $v0, 0($s0)
label_0x5ba9e8:
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005ba9e8: sd $s3, 0x20($s5)
    a0 = s5;                                                    // 0x005ba9ec: move $a0, $s5
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005ba9f0: sw $s2, 0x1c($s5)
    a1 = s4;                                                    // 0x005ba9f4: move $a1, $s4
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005ba9f8: sw $s6, 4($s4)
    a2 = 1;                                                     // 0x005ba9fc: addiu $a2, $zero, 1
    v1 = *(int32_t*)(s4);                                       // 0x005baa00: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005baa04: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005baa08: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005baa0c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005baa10: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005baa14: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005baa18: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005baa1c: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005baa20: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005baa24: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005baa28: b 0x5baab8
    /* nop */                                                   // 0x005baa2c: nop 
label_0x5baa30:
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005baa30: sd $s3, 0x20($s5)
    a0 = s5;                                                    // 0x005baa34: move $a0, $s5
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005baa38: sw $s2, 0x1c($s5)
    a1 = s4;                                                    // 0x005baa3c: move $a1, $s4
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005baa40: sw $s6, 4($s4)
    a2 = -3;                                                    // 0x005baa44: addiu $a2, $zero, -3
    v1 = *(int32_t*)(s4);                                       // 0x005baa48: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005baa4c: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005baa50: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005baa54: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005baa58: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005baa5c: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005baa60: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005baa64: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005baa68: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005baa6c: sw $a3, 0x38($s5)
    goto label_0x5baab8;                                        // 0x005baa70: b 0x5baab8
    /* nop */                                                   // 0x005baa74: nop 
label_0x5baa78:
    *(uint64_t*)((s5) + 0x20) = s3;                             // 0x005baa78: sd $s3, 0x20($s5)
    a0 = s5;                                                    // 0x005baa7c: move $a0, $s5
    *(uint32_t*)((s5) + 0x1c) = s2;                             // 0x005baa80: sw $s2, 0x1c($s5)
    a1 = s4;                                                    // 0x005baa84: move $a1, $s4
    *(uint32_t*)((s4) + 4) = s6;                                // 0x005baa88: sw $s6, 4($s4)
    a2 = -2;                                                    // 0x005baa8c: addiu $a2, $zero, -2
    v1 = *(int32_t*)(s4);                                       // 0x005baa90: lw $v1, 0($s4)
    v0 = *(int64_t*)((s4) + 8);                                 // 0x005baa94: ld $v0, 8($s4)
    v1 = s1 - v1;                                               // 0x005baa98: subu $v1, $s1, $v1
    v1 = (int64_t)v1 << 0x20;                                   // 0x005baa9c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005baaa0: dsra32 $v1, $v1, 0
    v0 = v0 + v1;  // 64-bit                                    // 0x005baaa4: daddu $v0, $v0, $v1
    *(uint64_t*)((s4) + 8) = v0;                                // 0x005baaa8: sd $v0, 8($s4)
    *(uint32_t*)(s4) = s1;                                      // 0x005baaac: sw $s1, 0($s4)
    func_005bc140();  // 5bc140                                 // 0x005baab0: jal 0x5bc140
    *(uint32_t*)((s5) + 0x38) = a3;                             // 0x005baab4: sw $a3, 0x38($s5)
label_0x5baab8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005baab8: ld $ra, 0x80($sp)
label_0x5baabc:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005baabc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005baac0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005baac4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005baac8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005baacc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005baad0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005baad4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005baad8: lq $s0, 0($sp)
    return;                                                     // 0x005baadc: jr $ra
    sp = sp + 0x90;                                             // 0x005baae0: addiu $sp, $sp, 0x90
}