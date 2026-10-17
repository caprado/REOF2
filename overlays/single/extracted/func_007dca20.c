void func_007dca20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007dca20: addiu $sp, $sp, -0x40
    at = 0x31 << 16;                                            // 0x007dca24: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007dca28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007dca2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dca30: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007dca34: lhu $v1, 0x1e2($a0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007dca38: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x7dca80;                          // 0x007dca3c: beq $v1, $v0, 0x7dca80
    s0 = a0;                                                    // 0x007dca40: move $s0, $a0
    v0 = *(uint16_t*)((s0) + 0x1060);                           // 0x007dca44: lhu $v0, 0x1060($s0)
    if (v0 == 0) goto label_0x7dca68;                           // 0x007dca48: beqz $v0, 0x7dca68
    /* nop */                                                   // 0x007dca4c: nop 
    v0 = v0 + -1;                                               // 0x007dca50: addiu $v0, $v0, -1
    v1 = 0xff;                                                  // 0x007dca54: addiu $v1, $zero, 0xff
    *(uint16_t*)((s0) + 0x1060) = v0;                           // 0x007dca58: sh $v0, 0x1060($s0)
    v0 = 0;                                                     // 0x007dca5c: move $v0, $zero
    goto label_0x7dcdbc;                                        // 0x007dca60: b 0x7dcdbc
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dca64: sb $v1, 0x1018($s0)
label_0x7dca68:
    *(uint8_t*)((s0) + 0x1018) = 0;                             // 0x007dca68: sb $zero, 0x1018($s0)
    a1 = 0;                                                     // 0x007dca6c: move $a1, $zero
    func_007ea9e0();  // 7ea9e0                                 // 0x007dca70: jal 0x7ea9e0
    *(uint8_t*)((s0) + 0x1057) = 0;                             // 0x007dca74: sb $zero, 0x1057($s0)
    goto label_0x7dcdbc;                                        // 0x007dca78: b 0x7dcdbc
    v0 = 0;                                                     // 0x007dca7c: move $v0, $zero
label_0x7dca80:
    v1 = *(uint8_t*)((s0) + 0x1018);                            // 0x007dca80: lbu $v1, 0x1018($s0)
    v0 = 4;                                                     // 0x007dca84: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x7dcca4;                          // 0x007dca88: beq $v1, $v0, 0x7dcca4
    /* nop */                                                   // 0x007dca8c: nop 
    v0 = 3;                                                     // 0x007dca90: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7dcc5c;                          // 0x007dca94: beq $v1, $v0, 0x7dcc5c
    /* nop */                                                   // 0x007dca98: nop 
    v0 = 2;                                                     // 0x007dca9c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7dcbdc;                          // 0x007dcaa0: beq $v1, $v0, 0x7dcbdc
    /* nop */                                                   // 0x007dcaa4: nop 
    v0 = 1;                                                     // 0x007dcaa8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7dcba8;                          // 0x007dcaac: beq $v1, $v0, 0x7dcba8
    /* nop */                                                   // 0x007dcab0: nop 
    if (v1 == 0) goto label_0x7dcac8;                           // 0x007dcab4: beqz $v1, 0x7dcac8
    v0 = v1 + 1;                                                // 0x007dcab8: addiu $v0, $v1, 1
    goto label_0x7dcd54;                                        // 0x007dcabc: b 0x7dcd54
    v0 = 0xff;                                                  // 0x007dcac0: addiu $v0, $zero, 0xff
    v0 = v1 + 1;                                                // 0x007dcac4: addiu $v0, $v1, 1
label_0x7dcac8:
    a1 = 0;                                                     // 0x007dcac8: move $a1, $zero
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcacc: sb $v0, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dcad0: sb $zero, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dcad4: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dcad8: sb $zero, 0x101b($s0)
    *(uint8_t*)((s0) + 0x105a) = 0;                             // 0x007dcadc: sb $zero, 0x105a($s0)
    func_007da650();  // 7da650                                 // 0x007dcae0: jal 0x7da650
    *(uint8_t*)((s0) + 0x105b) = 0;                             // 0x007dcae4: sb $zero, 0x105b($s0)
    *(uint32_t*)((s0) + 0x1064) = 0;                            // 0x007dcae8: sw $zero, 0x1064($s0)
    a0 = s0;                                                    // 0x007dcaec: move $a0, $s0
    *(uint32_t*)((s0) + 0x1068) = 0;                            // 0x007dcaf0: sw $zero, 0x1068($s0)
    a1 = *(int8_t*)((s0) + 0x1028);                             // 0x007dcaf4: lb $a1, 0x1028($s0)
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007dcaf8: lhu $a2, 0x1e2($s0)
    func_007d6410();  // 7d6410                                 // 0x007dcafc: jal 0x7d6410
    a3 = 0;                                                     // 0x007dcb00: move $a3, $zero
    a2 = (int64_t)v0 << 0x38;                                   // 0x007dcb04: dsll32 $a2, $v0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007dcb08: dsra32 $a2, $a2, 0x18
    v0 = -1;                                                    // 0x007dcb0c: addiu $v0, $zero, -1
    if (a2 != v0) goto label_0x7dcb24;                          // 0x007dcb10: bne $a2, $v0, 0x7dcb24
    /* nop */                                                   // 0x007dcb14: nop 
    v0 = 0xff;                                                  // 0x007dcb18: addiu $v0, $zero, 0xff
    goto label_0x7dcd58;                                        // 0x007dcb1c: b 0x7dcd58
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcb20: sb $v0, 0x1018($s0)
label_0x7dcb24:
    v0 = *(int8_t*)((s0) + 0x1028);                             // 0x007dcb24: lb $v0, 0x1028($s0)
    if (v0 != a2) goto label_0x7dcb3c;                          // 0x007dcb28: bne $v0, $a2, 0x7dcb3c
    /* nop */                                                   // 0x007dcb2c: nop 
    v0 = 0xff;                                                  // 0x007dcb30: addiu $v0, $zero, 0xff
    goto label_0x7dcd58;                                        // 0x007dcb34: b 0x7dcd58
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcb38: sb $v0, 0x1018($s0)
label_0x7dcb3c:
    a1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007dcb3c: lhu $a1, 0x1e2($s0)
    func_007d7050();  // 7d7050                                 // 0x007dcb40: jal 0x7d7050
    a0 = sp + 0x30;                                             // 0x007dcb44: addiu $a0, $sp, 0x30
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007dcb48: lhu $a2, 0x1e2($s0)
    a0 = s0;                                                    // 0x007dcb4c: move $a0, $s0
    func_007d6770();  // 7d6770                                 // 0x007dcb50: jal 0x7d6770
    a1 = sp + 0x30;                                             // 0x007dcb54: addiu $a1, $sp, 0x30
    v1 = -1;                                                    // 0x007dcb58: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7dcb70;                          // 0x007dcb5c: bne $v0, $v1, 0x7dcb70
    /* nop */                                                   // 0x007dcb60: nop 
    v0 = 0xff;                                                  // 0x007dcb64: addiu $v0, $zero, 0xff
    goto label_0x7dcd58;                                        // 0x007dcb68: b 0x7dcd58
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcb6c: sb $v0, 0x1018($s0)
label_0x7dcb70:
    a0 = *(uint8_t*)((s0) + 0x108a);                            // 0x007dcb70: lbu $a0, 0x108a($s0)
    v0 = 0xff;                                                  // 0x007dcb74: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x7dcb8c;                          // 0x007dcb78: bne $a0, $v0, 0x7dcb8c
    v1 = 0xdb0;                                                 // 0x007dcb7c: addiu $v1, $zero, 0xdb0
    goto label_0x7dcd58;                                        // 0x007dcb80: b 0x7dcd58
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcb84: sb $v0, 0x1018($s0)
    v1 = 0xdb0;                                                 // 0x007dcb88: addiu $v1, $zero, 0xdb0
label_0x7dcb8c:
    v0 = 0x40 << 16;                                            // 0x007dcb8c: lui $v0, 0x40
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x007dcb90: mult $v1, $a0, $v1
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x007dcb94: addiu $v0, $v0, 0x3db0
    v0 = v0 + v1;                                               // 0x007dcb98: addu $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x1084) = v0;                           // 0x007dcb9c: sw $v0, 0x1084($s0)
    v0 = *(uint8_t*)((s0) + 0x1088);                            // 0x007dcba0: lbu $v0, 0x1088($s0)
    *(uint8_t*)((s0) + 0x106c) = v0;                            // 0x007dcba4: sb $v0, 0x106c($s0)
label_0x7dcba8:
    v1 = *(uint8_t*)((s0) + 0x1018);                            // 0x007dcba8: lbu $v1, 0x1018($s0)
    v0 = 0xe;                                                   // 0x007dcbac: addiu $v0, $zero, 0xe
    a0 = s0;                                                    // 0x007dcbb0: move $a0, $s0
    v1 = v1 + 1;                                                // 0x007dcbb4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dcbb8: sb $v1, 0x1018($s0)
    func_007eb0c0();  // 7eb0c0                                 // 0x007dcbbc: jal 0x7eb0c0
    *(uint16_t*)((s0) + 0x10b0) = v0;                           // 0x007dcbc0: sh $v0, 0x10b0($s0)
    if (v0 == 0) goto label_0x7dcbdc;                           // 0x007dcbc4: beqz $v0, 0x7dcbdc
    /* nop */                                                   // 0x007dcbc8: nop 
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007dcbcc: lw $v0, 0x1064($s0)
    v0 = v0 | 8;                                                // 0x007dcbd0: ori $v0, $v0, 8
    goto label_0x7dcd58;                                        // 0x007dcbd4: b 0x7dcd58
    *(uint32_t*)((s0) + 0x1064) = v0;                           // 0x007dcbd8: sw $v0, 0x1064($s0)
label_0x7dcbdc:
    v0 = *(uint8_t*)((s0) + 0x1018);                            // 0x007dcbdc: lbu $v0, 0x1018($s0)
    v0 = v0 + 1;                                                // 0x007dcbe0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcbe4: sb $v0, 0x1018($s0)
    s1 = *(int32_t*)((s0) + 0x1084);                            // 0x007dcbe8: lw $s1, 0x1084($s0)
    func_007e2220();  // 7e2220                                 // 0x007dcbec: jal 0x7e2220
    a0 = s0;                                                    // 0x007dcbf0: move $a0, $s0
    func_007e3a20();  // 7e3a20                                 // 0x007dcbf4: jal 0x7e3a20
    a0 = s0;                                                    // 0x007dcbf8: move $a0, $s0
    if (v0 == 0) goto label_0x7dcc14;                           // 0x007dcbfc: beqz $v0, 0x7dcc14
    a0 = s0;                                                    // 0x007dcc00: move $a0, $s0
    v0 = 4;                                                     // 0x007dcc04: addiu $v0, $zero, 4
    goto label_0x7dcd58;                                        // 0x007dcc08: b 0x7dcd58
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcc0c: sb $v0, 0x1018($s0)
    a0 = s0;                                                    // 0x007dcc10: move $a0, $s0
label_0x7dcc14:
    func_007e22c0();  // 7e22c0                                 // 0x007dcc14: jal 0x7e22c0
    /* nop */                                                   // 0x007dcc18: nop 
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x007dcc1c: lbu $a2, 3($s1)
    v1 = 0x7f << 16;                                            // 0x007dcc20: lui $v1, 0x7f
    v1 = 0x007ef7c0;  // v1 + -0x840                            // 0x007dcc24: addiu $v1, $v1, -0x840
    a1 = v0;                                                    // 0x007dcc28: move $a1, $v0
    a0 = s0;                                                    // 0x007dcc2c: move $a0, $s0
    v0 = v1 + a2;                                               // 0x007dcc30: addu $v0, $v1, $a2
    v0 = *(uint8_t*)(v0);                                       // 0x007dcc34: lbu $v0, 0($v0)
    func_007e2380();  // 7e2380                                 // 0x007dcc38: jal 0x7e2380
    *(uint8_t*)((s0) + 0x1058) = v0;                            // 0x007dcc3c: sb $v0, 0x1058($s0)
    *(uint8_t*)((s0) + 0x1059) = v0;                            // 0x007dcc40: sb $v0, 0x1059($s0)
    v0 = *(uint8_t*)((s0) + 0x1058);                            // 0x007dcc44: lbu $v0, 0x1058($s0)
    v1 = *(uint8_t*)((s0) + 0x1059);                            // 0x007dcc48: lbu $v1, 0x1059($s0)
    v0 = v0 << 2;                                               // 0x007dcc4c: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x007dcc50: addu $v0, $v1, $v0
    goto label_0x7dcd58;                                        // 0x007dcc54: b 0x7dcd58
    *(uint8_t*)((s0) + 0x105a) = v0;                            // 0x007dcc58: sb $v0, 0x105a($s0)
label_0x7dcc5c:
    func_007e2270();  // 7e2270                                 // 0x007dcc5c: jal 0x7e2270
    /* nop */                                                   // 0x007dcc60: nop 
    v0 = *(int32_t*)((s0) + 0x1084);                            // 0x007dcc64: lw $v0, 0x1084($s0)
    if (v0 != 0) goto label_0x7dcc7c;                           // 0x007dcc68: bnez $v0, 0x7dcc7c
    /* nop */                                                   // 0x007dcc6c: nop 
    v0 = 0xff;                                                  // 0x007dcc70: addiu $v0, $zero, 0xff
    goto label_0x7dcd58;                                        // 0x007dcc74: b 0x7dcd58
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcc78: sb $v0, 0x1018($s0)
label_0x7dcc7c:
    v1 = *(uint8_t*)((s0) + 0x105a);                            // 0x007dcc7c: lbu $v1, 0x105a($s0)
    v0 = 0x7f << 16;                                            // 0x007dcc80: lui $v0, 0x7f
    v0 = 0x007ef8c0;  // v0 + -0x740                            // 0x007dcc84: addiu $v0, $v0, -0x740
    v1 = v1 << 2;                                               // 0x007dcc88: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007dcc8c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007dcc90: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007dcc94: jalr $v0
    a0 = s0;                                                    // 0x007dcc98: move $a0, $s0
    goto label_0x7dcd5c;                                        // 0x007dcc9c: b 0x7dcd5c
    a0 = *(int32_t*)((s0) + 0x1064);                            // 0x007dcca0: lw $a0, 0x1064($s0)
label_0x7dcca4:
    func_007e2270();  // 7e2270                                 // 0x007dcca4: jal 0x7e2270
    /* nop */                                                   // 0x007dcca8: nop 
    a0 = s0;                                                    // 0x007dccac: move $a0, $s0
    func_007e2120();  // 7e2120                                 // 0x007dccb0: jal 0x7e2120
    a1 = 0x17;                                                  // 0x007dccb4: addiu $a1, $zero, 0x17
    if (v0 == 0) goto label_0x7dcd58;                           // 0x007dccb8: beqz $v0, 0x7dcd58
    /* nop */                                                   // 0x007dccbc: nop 
    at = 0x31 << 16;                                            // 0x007dccc0: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x007dccc4: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x7dcd10;                           // 0x007dccc8: beqz $v0, 0x7dcd10
    a0 = 1;                                                     // 0x007dcccc: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007dccd0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007dccd4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007dccd8: andi $v1, $v0, 0xffff
    v0 = 0x1a4;                                                 // 0x007dccdc: addiu $v0, $zero, 0x1a4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007dcce0: div $zero, $v1, $v0
    /* nop */                                                   // 0x007dcce4: nop 
    /* nop */                                                   // 0x007dcce8: nop 
    v0 = hi;                                                    // 0x007dccec: mfhi $v0
    v0 = v0 + 0xb4;                                             // 0x007dccf0: addiu $v0, $v0, 0xb4
    if (v0 >= 0) goto label_0x7dcd34;                           // 0x007dccf4: bgez $v0, 0x7dcd34
    v1 = v0 >> 1;                                               // 0x007dccf8: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x007dccfc: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x007dcd00: sra $v1, $v0, 1
    goto label_0x7dcd38;                                        // 0x007dcd04: b 0x7dcd38
    *(uint16_t*)((s0) + 0x106e) = v1;                           // 0x007dcd08: sh $v1, 0x106e($s0)
    a0 = 1;                                                     // 0x007dcd0c: addiu $a0, $zero, 1
label_0x7dcd10:
    func_001ae5c0();  // 1ae5c0                                 // 0x007dcd10: jal 0x1ae5c0
    /* nop */                                                   // 0x007dcd14: nop 
    v1 = v0 & 0xffff;                                           // 0x007dcd18: andi $v1, $v0, 0xffff
    v0 = 0x1a4;                                                 // 0x007dcd1c: addiu $v0, $zero, 0x1a4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007dcd20: div $zero, $v1, $v0
    /* nop */                                                   // 0x007dcd24: nop 
    /* nop */                                                   // 0x007dcd28: nop 
    v0 = hi;                                                    // 0x007dcd2c: mfhi $v0
    v1 = v0 + 0xb4;                                             // 0x007dcd30: addiu $v1, $v0, 0xb4
label_0x7dcd34:
    *(uint16_t*)((s0) + 0x106e) = v1;                           // 0x007dcd34: sh $v1, 0x106e($s0)
label_0x7dcd38:
    v0 = 0xff;                                                  // 0x007dcd38: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcd3c: sb $v0, 0x1018($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dcd40: sb $zero, 0x101b($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dcd44: sb $zero, 0x101a($s0)
    goto label_0x7dcd58;                                        // 0x007dcd48: b 0x7dcd58
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dcd4c: sb $zero, 0x1019($s0)
    v0 = 0xff;                                                  // 0x007dcd50: addiu $v0, $zero, 0xff
label_0x7dcd54:
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007dcd54: sb $v0, 0x1018($s0)
label_0x7dcd58:
    a0 = *(int32_t*)((s0) + 0x1064);                            // 0x007dcd58: lw $a0, 0x1064($s0)
label_0x7dcd5c:
    v0 = a0 & 8;                                                // 0x007dcd5c: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x7dcd80;                           // 0x007dcd60: beqz $v0, 0x7dcd80
    /* nop */                                                   // 0x007dcd64: nop 
    v1 = -9;                                                    // 0x007dcd68: addiu $v1, $zero, -9
    v0 = 1;                                                     // 0x007dcd6c: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x007dcd70: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x1064) = v1;                           // 0x007dcd74: sw $v1, 0x1064($s0)
    goto label_0x7dcdbc;                                        // 0x007dcd78: b 0x7dcdbc
    *(uint8_t*)((s0) + 0x1057) = 0;                             // 0x007dcd7c: sb $zero, 0x1057($s0)
label_0x7dcd80:
    v1 = *(uint8_t*)((s0) + 0x1018);                            // 0x007dcd80: lbu $v1, 0x1018($s0)
    v0 = 0xff;                                                  // 0x007dcd84: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7dcdbc;                          // 0x007dcd88: bne $v1, $v0, 0x7dcdbc
    v0 = 0;                                                     // 0x007dcd8c: move $v0, $zero
    *(uint8_t*)((s0) + 0x1018) = 0;                             // 0x007dcd90: sb $zero, 0x1018($s0)
    a0 = s0;                                                    // 0x007dcd94: move $a0, $s0
    a1 = 0;                                                     // 0x007dcd98: move $a1, $zero
    func_007ea9e0();  // 7ea9e0                                 // 0x007dcd9c: jal 0x7ea9e0
    *(uint8_t*)((s0) + 0x1057) = 0;                             // 0x007dcda0: sb $zero, 0x1057($s0)
    a0 = s0;                                                    // 0x007dcda4: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007dcda8: jal 0x7da650
    a1 = 0;                                                     // 0x007dcdac: move $a1, $zero
    goto label_0x7dcdbc;                                        // 0x007dcdb0: b 0x7dcdbc
    v0 = 0;                                                     // 0x007dcdb4: move $v0, $zero
    v0 = 0;                                                     // 0x007dcdb8: move $v0, $zero
label_0x7dcdbc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007dcdbc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007dcdc0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dcdc4: lq $s0, 0($sp)
    return;                                                     // 0x007dcdc8: jr $ra
    sp = sp + 0x40;                                             // 0x007dcdcc: addiu $sp, $sp, 0x40
}