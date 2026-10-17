void func_005bab10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bab10: addiu $sp, $sp, -0x40
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bab14: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bab18: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bab1c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bab20: sq $s0, 0($sp)
    t4 = *(int32_t*)((t0) + 0x38);                              // 0x005bab24: lw $t4, 0x38($t0)
    v0 = *(int32_t*)((t0) + 0x34);                              // 0x005bab28: lw $v0, 0x34($t0)
    t5 = *(int32_t*)((t1) + 4);                                 // 0x005bab2c: lw $t5, 4($t1)
    t8 = *(int64_t*)((t0) + 0x20);                              // 0x005bab30: ld $t8, 0x20($t0)
    t7 = *(int32_t*)((t0) + 0x1c);                              // 0x005bab34: lw $t7, 0x1c($t0)
    at = ((unsigned)t4 < (unsigned)v0) ? 1 : 0;                 // 0x005bab38: sltu $at, $t4, $v0
    if (at == 0) goto label_0x5bab50;                           // 0x005bab3c: beqz $at, 0x5bab50
    t6 = *(int32_t*)(t1);                                       // 0x005bab40: lw $t6, 0($t1)
    v0 = v0 - t4;                                               // 0x005bab44: subu $v0, $v0, $t4
    goto label_0x5bab58;                                        // 0x005bab48: b 0x5bab58
    t3 = v0 + -1;                                               // 0x005bab4c: addiu $t3, $v0, -1
label_0x5bab50:
    v0 = *(int32_t*)((t0) + 0x30);                              // 0x005bab50: lw $v0, 0x30($t0)
    t3 = v0 - t4;                                               // 0x005bab54: subu $t3, $v0, $t4
label_0x5bab58:
    v0 = 0x5f << 16;                                            // 0x005bab58: lui $v0, 0x5f
    a0 = a0 << 2;                                               // 0x005bab5c: sll $a0, $a0, 2
    v0 = 0x005e9cf0;  // v0 + -0x6310                           // 0x005bab60: addiu $v0, $v0, -0x6310
    v1 = a1 << 2;                                               // 0x005bab64: sll $v1, $a1, 2
    a0 = v0 + a0;                                               // 0x005bab68: addu $a0, $v0, $a0
    v1 = v0 + v1;                                               // 0x005bab6c: addu $v1, $v0, $v1
    a1 = *(int32_t*)(v1);                                       // 0x005bab70: lw $a1, 0($v1)
    goto label_0x5bab94;                                        // 0x005bab74: b 0x5bab94
    t2 = *(int32_t*)(a0);                                       // 0x005bab78: lw $t2, 0($a0)
label_0x5bab7c:
    v1 = *(uint8_t*)(t6);                                       // 0x005bab7c: lbu $v1, 0($t6)
    t5 = t5 + -1;                                               // 0x005bab80: addiu $t5, $t5, -1
    v1 = v1 << t7;                                              // 0x005bab84: dsllv $v1, $v1, $t7
    t6 = t6 + 1;                                                // 0x005bab88: addiu $t6, $t6, 1
    t8 = t8 | v1;                                               // 0x005bab8c: or $t8, $t8, $v1
    t7 = t7 + 8;                                                // 0x005bab90: addiu $t7, $t7, 8
label_0x5bab94:
    v1 = ((unsigned)t7 < (unsigned)0x14) ? 1 : 0;               // 0x005bab94: sltiu $v1, $t7, 0x14
label_0x5bab98:
    if (v1 != 0) goto label_0x5bab7c;                           // 0x005bab98: bnez $v1, 0x5bab7c
    /* nop */                                                   // 0x005bab9c: nop 
    v1 = (int64_t)t8 << 0x20;                                   // 0x005baba0: dsll32 $v1, $t8, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005baba4: dsra32 $v1, $v1, 0
    v1 = v1 & t2;                                               // 0x005baba8: and $v1, $v1, $t2
    v1 = v1 << 3;                                               // 0x005babac: sll $v1, $v1, 3
    v1 = a2 + v1;                                               // 0x005babb0: addu $v1, $a2, $v1
    s1 = *(uint8_t*)(v1);                                       // 0x005babb4: lbu $s1, 0($v1)
    if (s1 != 0) goto label_0x5babe0;                           // 0x005babb8: bnez $s1, 0x5babe0
    /* nop */                                                   // 0x005babbc: nop 
    a0 = *(uint8_t*)((v1) + 1);                                 // 0x005babc0: lbu $a0, 1($v1)
    t3 = t3 + -1;                                               // 0x005babc4: addiu $t3, $t3, -1
    v1 = *(int32_t*)((v1) + 4);                                 // 0x005babc8: lw $v1, 4($v1)
    t8 = (unsigned)t8 >> a0;                                    // 0x005babcc: dsrlv $t8, $t8, $a0
    t7 = t7 - a0;                                               // 0x005babd0: subu $t7, $t7, $a0
    *(uint8_t*)(t4) = v1;                                       // 0x005babd4: sb $v1, 0($t4)
    goto label_0x5bafcc;                                        // 0x005babd8: b 0x5bafcc
    t4 = t4 + 1;                                                // 0x005babdc: addiu $t4, $t4, 1
label_0x5babe0:
    s0 = *(uint8_t*)((v1) + 1);                                 // 0x005babe0: lbu $s0, 1($v1)
    a0 = s1 & 0x10;                                             // 0x005babe4: andi $a0, $s1, 0x10
    a0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x005babe8: sltu $a0, $zero, $a0
    a0 = a0 ^ 1;                                                // 0x005babec: xori $a0, $a0, 1
    t8 = (unsigned)t8 >> s0;                                    // 0x005babf0: dsrlv $t8, $t8, $s0
    if (a0 != 0) goto label_0x5bae98;                           // 0x005babf4: bnez $a0, 0x5bae98
    t7 = t7 - s0;                                               // 0x005babf8: subu $t7, $t7, $s0
    s1 = s1 & 0xf;                                              // 0x005babfc: andi $s1, $s1, 0xf
    s0 = (int64_t)t8 << 0x20;                                   // 0x005bac00: dsll32 $s0, $t8, 0
    a0 = s1 << 2;                                               // 0x005bac04: sll $a0, $s1, 2
    v1 = *(int32_t*)((v1) + 4);                                 // 0x005bac08: lw $v1, 4($v1)
    a0 = v0 + a0;                                               // 0x005bac0c: addu $a0, $v0, $a0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x005bac10: dsra32 $s0, $s0, 0
    a0 = *(int32_t*)(a0);                                       // 0x005bac14: lw $a0, 0($a0)
    t8 = (unsigned)t8 >> s1;                                    // 0x005bac18: dsrlv $t8, $t8, $s1
    t7 = t7 - s1;                                               // 0x005bac1c: subu $t7, $t7, $s1
    a0 = s0 & a0;                                               // 0x005bac20: and $a0, $s0, $a0
    goto label_0x5bac44;                                        // 0x005bac24: b 0x5bac44
    a0 = v1 + a0;                                               // 0x005bac28: addu $a0, $v1, $a0
label_0x5bac2c:
    v1 = *(uint8_t*)(t6);                                       // 0x005bac2c: lbu $v1, 0($t6)
    t5 = t5 + -1;                                               // 0x005bac30: addiu $t5, $t5, -1
    v1 = v1 << t7;                                              // 0x005bac34: dsllv $v1, $v1, $t7
    t6 = t6 + 1;                                                // 0x005bac38: addiu $t6, $t6, 1
    t8 = t8 | v1;                                               // 0x005bac3c: or $t8, $t8, $v1
    t7 = t7 + 8;                                                // 0x005bac40: addiu $t7, $t7, 8
label_0x5bac44:
    v1 = ((unsigned)t7 < (unsigned)0xf) ? 1 : 0;                // 0x005bac44: sltiu $v1, $t7, 0xf
    if (v1 != 0) goto label_0x5bac2c;                           // 0x005bac48: bnez $v1, 0x5bac2c
    /* nop */                                                   // 0x005bac4c: nop 
    v1 = (int64_t)t8 << 0x20;                                   // 0x005bac50: dsll32 $v1, $t8, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x005bac54: dsra32 $v1, $v1, 0
    v1 = v1 & a1;                                               // 0x005bac58: and $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005bac5c: sll $v1, $v1, 3
    t9 = a3 + v1;                                               // 0x005bac60: addu $t9, $a3, $v1
    s2 = *(uint8_t*)(t9);                                       // 0x005bac64: lbu $s2, 0($t9)
label_0x5bac68:
    s0 = *(uint8_t*)((t9) + 1);                                 // 0x005bac68: lbu $s0, 1($t9)
    v1 = s2 & 0x10;                                             // 0x005bac6c: andi $v1, $s2, 0x10
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x005bac70: sltu $v1, $zero, $v1
    v1 = v1 ^ 1;                                                // 0x005bac74: xori $v1, $v1, 1
    t8 = (unsigned)t8 >> s0;                                    // 0x005bac78: dsrlv $t8, $t8, $s0
    if (v1 != 0) goto label_0x5badf0;                           // 0x005bac7c: bnez $v1, 0x5badf0
    t7 = t7 - s0;                                               // 0x005bac80: subu $t7, $t7, $s0
    goto label_0x5baca4;                                        // 0x005bac84: b 0x5baca4
    v1 = s2 & 0xf;                                              // 0x005bac88: andi $v1, $s2, 0xf
label_0x5bac8c:
    s0 = *(uint8_t*)(t6);                                       // 0x005bac8c: lbu $s0, 0($t6)
    t5 = t5 + -1;                                               // 0x005bac90: addiu $t5, $t5, -1
    s0 = s0 << t7;                                              // 0x005bac94: dsllv $s0, $s0, $t7
    t6 = t6 + 1;                                                // 0x005bac98: addiu $t6, $t6, 1
    t8 = t8 | s0;                                               // 0x005bac9c: or $t8, $t8, $s0
    t7 = t7 + 8;                                                // 0x005baca0: addiu $t7, $t7, 8
label_0x5baca4:
    s0 = ((unsigned)t7 < (unsigned)v1) ? 1 : 0;                 // 0x005baca4: sltu $s0, $t7, $v1
    if (s0 != 0) goto label_0x5bac8c;                           // 0x005baca8: bnez $s0, 0x5bac8c
    /* nop */                                                   // 0x005bacac: nop 
    s1 = *(int32_t*)((t9) + 4);                                 // 0x005bacb0: lw $s1, 4($t9)
    s0 = v1 << 2;                                               // 0x005bacb4: sll $s0, $v1, 2
    s0 = v0 + s0;                                               // 0x005bacb8: addu $s0, $v0, $s0
    s2 = (int64_t)t8 << 0x20;                                   // 0x005bacbc: dsll32 $s2, $t8, 0
    s3 = *(int32_t*)((t0) + 0x2c);                              // 0x005bacc0: lw $s3, 0x2c($t0)
    s2 = (int64_t)s2 >> 0x20;                                   // 0x005bacc4: dsra32 $s2, $s2, 0
    t7 = t7 - v1;                                               // 0x005bacc8: subu $t7, $t7, $v1
    t9 = *(int32_t*)(s0);                                       // 0x005baccc: lw $t9, 0($s0)
    s0 = (int64_t)v1 << 0x20;                                   // 0x005bacd0: dsll32 $s0, $v1, 0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x005bacd4: dsrl32 $s0, $s0, 0
    v1 = s2 & t9;                                               // 0x005bacd8: and $v1, $s2, $t9
    t8 = (unsigned)t8 >> s0;                                    // 0x005bacdc: dsrlv $t8, $t8, $s0
    v1 = s1 + v1;                                               // 0x005bace0: addu $v1, $s1, $v1
    s0 = t4 - v1;                                               // 0x005bace4: subu $s0, $t4, $v1
    at = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x005bace8: sltu $at, $s0, $s3
    if (at == 0) goto label_0x5badb0;                           // 0x005bacec: beqz $at, 0x5badb0
    t3 = t3 - a0;                                               // 0x005bacf0: subu $t3, $t3, $a0
    s1 = *(int32_t*)((t0) + 0x30);                              // 0x005bacf4: lw $s1, 0x30($t0)
    s2 = s1 - s3;                                               // 0x005bacf8: subu $s2, $s1, $s3
label_0x5bacfc:
    s0 = s0 + s2;                                               // 0x005bacfc: addu $s0, $s0, $s2
    v1 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x005bad00: sltu $v1, $s0, $s3
    /* nop */                                                   // 0x005bad04: nop 
    /* nop */                                                   // 0x005bad08: nop 
    /* nop */                                                   // 0x005bad0c: nop 
    if (v1 != 0) goto label_0x5bacfc;                           // 0x005bad10: bnez $v1, 0x5bacfc
    /* nop */                                                   // 0x005bad14: nop 
    s1 = s1 - s0;                                               // 0x005bad18: subu $s1, $s1, $s0
    at = ((unsigned)s1 < (unsigned)a0) ? 1 : 0;                 // 0x005bad1c: sltu $at, $s1, $a0
    if (at == 0) goto label_0x5bad70;                           // 0x005bad20: beqz $at, 0x5bad70
    /* nop */                                                   // 0x005bad24: nop 
    a0 = a0 - s1;                                               // 0x005bad28: subu $a0, $a0, $s1
label_0x5bad2c:
    v1 = *(uint8_t*)(s0);                                       // 0x005bad2c: lbu $v1, 0($s0)
    s1 = s1 + -1;                                               // 0x005bad30: addiu $s1, $s1, -1
    *(uint8_t*)(t4) = v1;                                       // 0x005bad34: sb $v1, 0($t4)
    s0 = s0 + 1;                                                // 0x005bad38: addiu $s0, $s0, 1
    t4 = t4 + 1;                                                // 0x005bad3c: addiu $t4, $t4, 1
    if (s1 != 0) goto label_0x5bad2c;                           // 0x005bad40: bnez $s1, 0x5bad2c
    /* nop */                                                   // 0x005bad44: nop 
    s0 = *(int32_t*)((t0) + 0x2c);                              // 0x005bad48: lw $s0, 0x2c($t0)
label_0x5bad4c:
    v1 = *(uint8_t*)(s0);                                       // 0x005bad4c: lbu $v1, 0($s0)
    a0 = a0 + -1;                                               // 0x005bad50: addiu $a0, $a0, -1
    *(uint8_t*)(t4) = v1;                                       // 0x005bad54: sb $v1, 0($t4)
    s0 = s0 + 1;                                                // 0x005bad58: addiu $s0, $s0, 1
    t4 = t4 + 1;                                                // 0x005bad5c: addiu $t4, $t4, 1
    if (a0 != 0) goto label_0x5bad4c;                           // 0x005bad60: bnez $a0, 0x5bad4c
    /* nop */                                                   // 0x005bad64: nop 
    goto label_0x5bafd0;                                        // 0x005bad68: b 0x5bafd0
    v1 = ((unsigned)t3 < (unsigned)0x102) ? 1 : 0;              // 0x005bad6c: sltiu $v1, $t3, 0x102
label_0x5bad70:
    v1 = *(uint8_t*)(s0);                                       // 0x005bad70: lbu $v1, 0($s0)
    a0 = a0 + -2;                                               // 0x005bad74: addiu $a0, $a0, -2
    *(uint8_t*)(t4) = v1;                                       // 0x005bad78: sb $v1, 0($t4)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005bad7c: lbu $v1, 1($s0)
    *(uint8_t*)((t4) + 1) = v1;                                 // 0x005bad80: sb $v1, 1($t4)
    s0 = s0 + 2;                                                // 0x005bad84: addiu $s0, $s0, 2
    t4 = t4 + 2;                                                // 0x005bad88: addiu $t4, $t4, 2
label_0x5bad8c:
    v1 = *(uint8_t*)(s0);                                       // 0x005bad8c: lbu $v1, 0($s0)
    a0 = a0 + -1;                                               // 0x005bad90: addiu $a0, $a0, -1
    *(uint8_t*)(t4) = v1;                                       // 0x005bad94: sb $v1, 0($t4)
    s0 = s0 + 1;                                                // 0x005bad98: addiu $s0, $s0, 1
    t4 = t4 + 1;                                                // 0x005bad9c: addiu $t4, $t4, 1
    if (a0 != 0) goto label_0x5bad8c;                           // 0x005bada0: bnez $a0, 0x5bad8c
    /* nop */                                                   // 0x005bada4: nop 
    goto label_0x5bafcc;                                        // 0x005bada8: b 0x5bafcc
    /* nop */                                                   // 0x005badac: nop 
label_0x5badb0:
    v1 = *(uint8_t*)(s0);                                       // 0x005badb0: lbu $v1, 0($s0)
    a0 = a0 + -2;                                               // 0x005badb4: addiu $a0, $a0, -2
    *(uint8_t*)(t4) = v1;                                       // 0x005badb8: sb $v1, 0($t4)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005badbc: lbu $v1, 1($s0)
    *(uint8_t*)((t4) + 1) = v1;                                 // 0x005badc0: sb $v1, 1($t4)
    s0 = s0 + 2;                                                // 0x005badc4: addiu $s0, $s0, 2
    t4 = t4 + 2;                                                // 0x005badc8: addiu $t4, $t4, 2
label_0x5badcc:
    v1 = *(uint8_t*)(s0);                                       // 0x005badcc: lbu $v1, 0($s0)
    a0 = a0 + -1;                                               // 0x005badd0: addiu $a0, $a0, -1
    *(uint8_t*)(t4) = v1;                                       // 0x005badd4: sb $v1, 0($t4)
    s0 = s0 + 1;                                                // 0x005badd8: addiu $s0, $s0, 1
    t4 = t4 + 1;                                                // 0x005baddc: addiu $t4, $t4, 1
    if (a0 != 0) goto label_0x5badcc;                           // 0x005bade0: bnez $a0, 0x5badcc
    /* nop */                                                   // 0x005bade4: nop 
    goto label_0x5bafcc;                                        // 0x005bade8: b 0x5bafcc
    /* nop */                                                   // 0x005badec: nop 
label_0x5badf0:
    v1 = s2 & 0x40;                                             // 0x005badf0: andi $v1, $s2, 0x40
    if (v1 != 0) goto label_0x5bae30;                           // 0x005badf4: bnez $v1, 0x5bae30
    /* nop */                                                   // 0x005badf8: nop 
    v1 = s2 << 2;                                               // 0x005badfc: sll $v1, $s2, 2
    s1 = *(int32_t*)((t9) + 4);                                 // 0x005bae00: lw $s1, 4($t9)
    v1 = v0 + v1;                                               // 0x005bae04: addu $v1, $v0, $v1
    s0 = (int64_t)t8 << 0x20;                                   // 0x005bae08: dsll32 $s0, $t8, 0
    v1 = *(int32_t*)(v1);                                       // 0x005bae0c: lw $v1, 0($v1)
    s0 = (int64_t)s0 >> 0x20;                                   // 0x005bae10: dsra32 $s0, $s0, 0
    s1 = s1 << 3;                                               // 0x005bae14: sll $s1, $s1, 3
    t9 = t9 + s1;                                               // 0x005bae18: addu $t9, $t9, $s1
    v1 = s0 & v1;                                               // 0x005bae1c: and $v1, $s0, $v1
    v1 = v1 << 3;                                               // 0x005bae20: sll $v1, $v1, 3
    t9 = t9 + v1;                                               // 0x005bae24: addu $t9, $t9, $v1
    goto label_0x5bac68;                                        // 0x005bae28: b 0x5bac68
    s2 = *(uint8_t*)(t9);                                       // 0x005bae2c: lbu $s2, 0($t9)
label_0x5bae30:
    v0 = 0x60 << 16;                                            // 0x005bae30: lui $v0, 0x60
    v1 = (unsigned)t7 >> 3;                                     // 0x005bae34: srl $v1, $t7, 3
    v0 = 0x005f9650;  // v0 + -0x69b0                           // 0x005bae38: addiu $v0, $v0, -0x69b0
    *(uint32_t*)((t1) + 0x20) = v0;                             // 0x005bae3c: sw $v0, 0x20($t1)
    v0 = *(int32_t*)((t1) + 4);                                 // 0x005bae40: lw $v0, 4($t1)
    v0 = v0 - t5;                                               // 0x005bae44: subu $v0, $v0, $t5
    at = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005bae48: sltu $at, $v1, $v0
    if (at == 0) v1 = v0;                                       // 0x005bae4c: movz $v1, $v0, $at
    v0 = v1 << 3;                                               // 0x005bae50: sll $v0, $v1, 3
    *(uint64_t*)((t0) + 0x20) = t8;                             // 0x005bae54: sd $t8, 0x20($t0)
    t7 = t7 - v0;                                               // 0x005bae58: subu $t7, $t7, $v0
    t5 = t5 + v1;                                               // 0x005bae5c: addu $t5, $t5, $v1
    *(uint32_t*)((t0) + 0x1c) = t7;                             // 0x005bae60: sw $t7, 0x1c($t0)
    t6 = t6 - v1;                                               // 0x005bae64: subu $t6, $t6, $v1
    *(uint32_t*)((t1) + 4) = t5;                                // 0x005bae68: sw $t5, 4($t1)
    v0 = -3;                                                    // 0x005bae6c: addiu $v0, $zero, -3
    a0 = *(int32_t*)(t1);                                       // 0x005bae70: lw $a0, 0($t1)
    v1 = *(int64_t*)((t1) + 8);                                 // 0x005bae74: ld $v1, 8($t1)
    a0 = t6 - a0;                                               // 0x005bae78: subu $a0, $t6, $a0
    a0 = (int64_t)a0 << 0x20;                                   // 0x005bae7c: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x005bae80: dsra32 $a0, $a0, 0
    v1 = v1 + a0;  // 64-bit                                    // 0x005bae84: daddu $v1, $v1, $a0
    *(uint64_t*)((t1) + 8) = v1;                                // 0x005bae88: sd $v1, 8($t1)
    *(uint32_t*)(t1) = t6;                                      // 0x005bae8c: sw $t6, 0($t1)
    goto label_0x5bb03c;                                        // 0x005bae90: b 0x5bb03c
    *(uint32_t*)((t0) + 0x38) = t4;                             // 0x005bae94: sw $t4, 0x38($t0)
label_0x5bae98:
    a0 = s1 & 0x40;                                             // 0x005bae98: andi $a0, $s1, 0x40
    if (a0 != 0) goto label_0x5baefc;                           // 0x005bae9c: bnez $a0, 0x5baefc
    /* nop */                                                   // 0x005baea0: nop 
    a0 = s1 << 2;                                               // 0x005baea4: sll $a0, $s1, 2
    s0 = *(int32_t*)((v1) + 4);                                 // 0x005baea8: lw $s0, 4($v1)
    a0 = v0 + a0;                                               // 0x005baeac: addu $a0, $v0, $a0
    t9 = (int64_t)t8 << 0x20;                                   // 0x005baeb0: dsll32 $t9, $t8, 0
    a0 = *(int32_t*)(a0);                                       // 0x005baeb4: lw $a0, 0($a0)
    t9 = (int64_t)t9 >> 0x20;                                   // 0x005baeb8: dsra32 $t9, $t9, 0
    s0 = s0 << 3;                                               // 0x005baebc: sll $s0, $s0, 3
    v1 = v1 + s0;                                               // 0x005baec0: addu $v1, $v1, $s0
    a0 = t9 & a0;                                               // 0x005baec4: and $a0, $t9, $a0
    a0 = a0 << 3;                                               // 0x005baec8: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005baecc: addu $v1, $v1, $a0
    s1 = *(uint8_t*)(v1);                                       // 0x005baed0: lbu $s1, 0($v1)
    if (s1 != 0) goto label_0x5babe0;                           // 0x005baed4: bnez $s1, 0x5babe0
    /* nop */                                                   // 0x005baed8: nop 
    a0 = *(uint8_t*)((v1) + 1);                                 // 0x005baedc: lbu $a0, 1($v1)
    t3 = t3 + -1;                                               // 0x005baee0: addiu $t3, $t3, -1
    v1 = *(int32_t*)((v1) + 4);                                 // 0x005baee4: lw $v1, 4($v1)
    t8 = (unsigned)t8 >> a0;                                    // 0x005baee8: dsrlv $t8, $t8, $a0
    t7 = t7 - a0;                                               // 0x005baeec: subu $t7, $t7, $a0
    *(uint8_t*)(t4) = v1;                                       // 0x005baef0: sb $v1, 0($t4)
    goto label_0x5bafcc;                                        // 0x005baef4: b 0x5bafcc
    t4 = t4 + 1;                                                // 0x005baef8: addiu $t4, $t4, 1
label_0x5baefc:
    v0 = s1 & 0x20;                                             // 0x005baefc: andi $v0, $s1, 0x20
    if (v0 == 0) goto label_0x5baf64;                           // 0x005baf00: beqz $v0, 0x5baf64
    /* nop */                                                   // 0x005baf04: nop 
    v0 = *(int32_t*)((t1) + 4);                                 // 0x005baf08: lw $v0, 4($t1)
    v1 = (unsigned)t7 >> 3;                                     // 0x005baf0c: srl $v1, $t7, 3
    v0 = v0 - t5;                                               // 0x005baf10: subu $v0, $v0, $t5
    at = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005baf14: sltu $at, $v1, $v0
    if (at == 0) v1 = v0;                                       // 0x005baf18: movz $v1, $v0, $at
    v0 = v1 << 3;                                               // 0x005baf1c: sll $v0, $v1, 3
    *(uint64_t*)((t0) + 0x20) = t8;                             // 0x005baf20: sd $t8, 0x20($t0)
    t7 = t7 - v0;                                               // 0x005baf24: subu $t7, $t7, $v0
    t5 = t5 + v1;                                               // 0x005baf28: addu $t5, $t5, $v1
    *(uint32_t*)((t0) + 0x1c) = t7;                             // 0x005baf2c: sw $t7, 0x1c($t0)
    t6 = t6 - v1;                                               // 0x005baf30: subu $t6, $t6, $v1
    *(uint32_t*)((t1) + 4) = t5;                                // 0x005baf34: sw $t5, 4($t1)
    v0 = 1;                                                     // 0x005baf38: addiu $v0, $zero, 1
    a0 = *(int32_t*)(t1);                                       // 0x005baf3c: lw $a0, 0($t1)
    v1 = *(int64_t*)((t1) + 8);                                 // 0x005baf40: ld $v1, 8($t1)
    a0 = t6 - a0;                                               // 0x005baf44: subu $a0, $t6, $a0
    a0 = (int64_t)a0 << 0x20;                                   // 0x005baf48: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x005baf4c: dsra32 $a0, $a0, 0
    v1 = v1 + a0;  // 64-bit                                    // 0x005baf50: daddu $v1, $v1, $a0
    *(uint64_t*)((t1) + 8) = v1;                                // 0x005baf54: sd $v1, 8($t1)
    *(uint32_t*)(t1) = t6;                                      // 0x005baf58: sw $t6, 0($t1)
    goto label_0x5bb03c;                                        // 0x005baf5c: b 0x5bb03c
    *(uint32_t*)((t0) + 0x38) = t4;                             // 0x005baf60: sw $t4, 0x38($t0)
label_0x5baf64:
    v0 = 0x60 << 16;                                            // 0x005baf64: lui $v0, 0x60
    v1 = (unsigned)t7 >> 3;                                     // 0x005baf68: srl $v1, $t7, 3
    v0 = 0x005f9670;  // v0 + -0x6990                           // 0x005baf6c: addiu $v0, $v0, -0x6990
    *(uint32_t*)((t1) + 0x20) = v0;                             // 0x005baf70: sw $v0, 0x20($t1)
    v0 = *(int32_t*)((t1) + 4);                                 // 0x005baf74: lw $v0, 4($t1)
    v0 = v0 - t5;                                               // 0x005baf78: subu $v0, $v0, $t5
    at = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005baf7c: sltu $at, $v1, $v0
    if (at == 0) v1 = v0;                                       // 0x005baf80: movz $v1, $v0, $at
    v0 = v1 << 3;                                               // 0x005baf84: sll $v0, $v1, 3
    *(uint64_t*)((t0) + 0x20) = t8;                             // 0x005baf88: sd $t8, 0x20($t0)
    t7 = t7 - v0;                                               // 0x005baf8c: subu $t7, $t7, $v0
    t5 = t5 + v1;                                               // 0x005baf90: addu $t5, $t5, $v1
    *(uint32_t*)((t0) + 0x1c) = t7;                             // 0x005baf94: sw $t7, 0x1c($t0)
    t6 = t6 - v1;                                               // 0x005baf98: subu $t6, $t6, $v1
    *(uint32_t*)((t1) + 4) = t5;                                // 0x005baf9c: sw $t5, 4($t1)
    v0 = -3;                                                    // 0x005bafa0: addiu $v0, $zero, -3
    a0 = *(int32_t*)(t1);                                       // 0x005bafa4: lw $a0, 0($t1)
    v1 = *(int64_t*)((t1) + 8);                                 // 0x005bafa8: ld $v1, 8($t1)
    a0 = t6 - a0;                                               // 0x005bafac: subu $a0, $t6, $a0
    a0 = (int64_t)a0 << 0x20;                                   // 0x005bafb0: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x005bafb4: dsra32 $a0, $a0, 0
    v1 = v1 + a0;  // 64-bit                                    // 0x005bafb8: daddu $v1, $v1, $a0
    *(uint64_t*)((t1) + 8) = v1;                                // 0x005bafbc: sd $v1, 8($t1)
    *(uint32_t*)(t1) = t6;                                      // 0x005bafc0: sw $t6, 0($t1)
    goto label_0x5bb03c;                                        // 0x005bafc4: b 0x5bb03c
    *(uint32_t*)((t0) + 0x38) = t4;                             // 0x005bafc8: sw $t4, 0x38($t0)
label_0x5bafcc:
    v1 = ((unsigned)t3 < (unsigned)0x102) ? 1 : 0;              // 0x005bafcc: sltiu $v1, $t3, 0x102
label_0x5bafd0:
    if (v1 != 0) goto label_0x5bafe4;                           // 0x005bafd0: bnez $v1, 0x5bafe4
    /* nop */                                                   // 0x005bafd4: nop 
    at = ((unsigned)t5 < (unsigned)0xa) ? 1 : 0;                // 0x005bafd8: sltiu $at, $t5, 0xa
    if (at == 0) goto label_0x5bab98;                           // 0x005bafdc: beqz $at, 0x5bab98
    v1 = ((unsigned)t7 < (unsigned)0x14) ? 1 : 0;               // 0x005bafe0: sltiu $v1, $t7, 0x14
label_0x5bafe4:
    v0 = *(int32_t*)((t1) + 4);                                 // 0x005bafe4: lw $v0, 4($t1)
    v1 = (unsigned)t7 >> 3;                                     // 0x005bafe8: srl $v1, $t7, 3
    v0 = v0 - t5;                                               // 0x005bafec: subu $v0, $v0, $t5
    at = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005baff0: sltu $at, $v1, $v0
    if (at == 0) v1 = v0;                                       // 0x005baff4: movz $v1, $v0, $at
    v0 = v1 << 3;                                               // 0x005baff8: sll $v0, $v1, 3
    *(uint64_t*)((t0) + 0x20) = t8;                             // 0x005baffc: sd $t8, 0x20($t0)
    t7 = t7 - v0;                                               // 0x005bb000: subu $t7, $t7, $v0
    t5 = t5 + v1;                                               // 0x005bb004: addu $t5, $t5, $v1
    *(uint32_t*)((t0) + 0x1c) = t7;                             // 0x005bb008: sw $t7, 0x1c($t0)
    t6 = t6 - v1;                                               // 0x005bb00c: subu $t6, $t6, $v1
    *(uint32_t*)((t1) + 4) = t5;                                // 0x005bb010: sw $t5, 4($t1)
    v0 = 0;                                                     // 0x005bb014: move $v0, $zero
    a0 = *(int32_t*)(t1);                                       // 0x005bb018: lw $a0, 0($t1)
    v1 = *(int64_t*)((t1) + 8);                                 // 0x005bb01c: ld $v1, 8($t1)
    a0 = t6 - a0;                                               // 0x005bb020: subu $a0, $t6, $a0
    a0 = (int64_t)a0 << 0x20;                                   // 0x005bb024: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x005bb028: dsra32 $a0, $a0, 0
    v1 = v1 + a0;  // 64-bit                                    // 0x005bb02c: daddu $v1, $v1, $a0
    *(uint64_t*)((t1) + 8) = v1;                                // 0x005bb030: sd $v1, 8($t1)
    *(uint32_t*)(t1) = t6;                                      // 0x005bb034: sw $t6, 0($t1)
    *(uint32_t*)((t0) + 0x38) = t4;                             // 0x005bb038: sw $t4, 0x38($t0)
label_0x5bb03c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bb03c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bb040: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bb044: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bb048: lq $s0, 0($sp)
    return;                                                     // 0x005bb04c: jr $ra
    sp = sp + 0x40;                                             // 0x005bb050: addiu $sp, $sp, 0x40
}