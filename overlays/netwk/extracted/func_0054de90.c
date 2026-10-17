void func_0054de90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x0054de90: addiu $sp, $sp, -0x130
    a1 = 0;                                                     // 0x0054de94: move $a1, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0054de98: sd $ra, 0x60($sp)
    a2 = 0x84;                                                  // 0x0054de9c: addiu $a2, $zero, 0x84
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054dea0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054dea4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054dea8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054deac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054deb0: sq $s1, 0x10($sp)
    s2 = 0x31 << 16;                                            // 0x0054deb4: lui $s2, 0x31
    *(vec128_t*)(sp) = s0;                                      // 0x0054deb8: sq $s0, 0($sp)
    s2 = 0x00308070;  // s2 + -0x7f90                           // 0x0054debc: addiu $s2, $s2, -0x7f90
    s0 = a0;                                                    // 0x0054dec0: move $s0, $a0
    func_00107c70();  // 107c70                                 // 0x0054dec4: jal 0x107c70
    a0 = sp + 0x90;                                             // 0x0054dec8: addiu $a0, $sp, 0x90
    at = 0x87 << 16;                                            // 0x0054decc: lui $at, 0x87
    a1 = 0x87 << 16;                                            // 0x0054ded0: lui $a1, 0x87
    v0 = g_0086bdbc;  // Global at 0x0086bdbc                   // 0x0054ded4: lw $v0, -0x4244($at)
    a0 = sp + 0xed;                                             // 0x0054ded8: addiu $a0, $sp, 0xed
    a1 = 0x0086bdc0;  // a1 + -0x4240                           // 0x0054dedc: addiu $a1, $a1, -0x4240
    a2 = 0x10;                                                  // 0x0054dee0: addiu $a2, $zero, 0x10
    func_00107ab8();  // 107ab8                                 // 0x0054dee4: jal 0x107ab8
    *(uint8_t*)((sp) + 0xfd) = v0;                              // 0x0054dee8: sb $v0, 0xfd($sp)
    s1 = sp + 0x98;                                             // 0x0054deec: addiu $s1, $sp, 0x98
    s3 = sp + 0x94;                                             // 0x0054def0: addiu $s3, $sp, 0x94
    a0 = s3;                                                    // 0x0054def4: move $a0, $s3
    func_007d4f50();  // 7d4f50                                 // 0x0054def8: jal 0x7d4f50
    a1 = s1;                                                    // 0x0054defc: move $a1, $s1
    v1 = *(int32_t*)(s3);                                       // 0x0054df00: lw $v1, 0($s3)
    at = 0x87 << 16;                                            // 0x0054df04: lui $at, 0x87
    v0 = g_0086bd53;  // Global at 0x0086bd53                   // 0x0054df08: lb $v0, -0x42ad($at)
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0054df0c: sltu $v1, $zero, $v1
    *(uint8_t*)((sp) + 0x90) = v1;                              // 0x0054df10: sb $v1, 0x90($sp)
    *(uint8_t*)((sp) + 0x91) = v0;                              // 0x0054df14: sb $v0, 0x91($sp)
    v1 = g_00308071;  // Global at 0x00308071                   // 0x0054df18: lbu $v1, 1($s2)
    v0 = v1 & 8;                                                // 0x0054df1c: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x54df2c;                           // 0x0054df20: beqz $v0, 0x54df2c
    a0 = 0;                                                     // 0x0054df24: move $a0, $zero
    a0 = 1;                                                     // 0x0054df28: addiu $a0, $zero, 1
label_0x54df2c:
    v0 = v1 & 2;                                                // 0x0054df2c: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x54df3c;                           // 0x0054df30: beqz $v0, 0x54df3c
    v0 = v1 & 1;                                                // 0x0054df34: andi $v0, $v1, 1
    a0 = 1;                                                     // 0x0054df38: addiu $a0, $zero, 1
label_0x54df3c:
    if (v0 == 0) goto label_0x54df48;                           // 0x0054df3c: beqz $v0, 0x54df48
    /* nop */                                                   // 0x0054df40: nop 
    a0 = 1;                                                     // 0x0054df44: addiu $a0, $zero, 1
label_0x54df48:
    v0 = g_00308095;  // Global at 0x00308095                   // 0x0054df48: lbu $v0, 0x25($s2)
    if (v0 == 0) goto label_0x54df58;                           // 0x0054df4c: beqz $v0, 0x54df58
    /* nop */                                                   // 0x0054df50: nop 
    a0 = 1;                                                     // 0x0054df54: addiu $a0, $zero, 1
label_0x54df58:
    if (a0 == 0) goto label_0x54df6c;                           // 0x0054df58: beqz $a0, 0x54df6c
    at = 0x87 << 16;                                            // 0x0054df5c: lui $at, 0x87
    *(uint32_t*)(s3) = 0;                                       // 0x0054df60: sw $zero, 0($s3)
    *(uint32_t*)(s1) = 0;                                       // 0x0054df64: sw $zero, 0($s1)
    *(uint8_t*)((sp) + 0x90) = 0;                               // 0x0054df68: sb $zero, 0x90($sp)
label_0x54df6c:
    v1 = sp + 0x93;                                             // 0x0054df6c: addiu $v1, $sp, 0x93
    v0 = g_0086bd58;  // Global at 0x0086bd58                   // 0x0054df70: lh $v0, -0x42a8($at)
    *(uint8_t*)(v1) = v0;                                       // 0x0054df74: sb $v0, 0($v1)
    at = 0x87 << 16;                                            // 0x0054df78: lui $at, 0x87
    v0 = v0 & 0xff;                                             // 0x0054df7c: andi $v0, $v0, 0xff
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0054df80: sh $v0, 0xc($s0)
    v0 = g_0086bd5a;  // Global at 0x0086bd5a                   // 0x0054df84: lb $v0, -0x42a6($at)
    if (v0 == 0) goto label_0x54df9c;                           // 0x0054df88: beqz $v0, 0x54df9c
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0054df8c: sb $v0, 9($s0)
    v0 = *(uint8_t*)(v1);                                       // 0x0054df90: lbu $v0, 0($v1)
    v0 = v0 + 8;                                                // 0x0054df94: addiu $v0, $v0, 8
    *(uint8_t*)(v1) = v0;                                       // 0x0054df98: sb $v0, 0($v1)
label_0x54df9c:
    at = 0x87 << 16;                                            // 0x0054df9c: lui $at, 0x87
    v0 = g_0086bd57;  // Global at 0x0086bd57                   // 0x0054dfa0: lbu $v0, -0x42a9($at)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0054dfa4: sb $v0, 8($s0)
    at = 0x87 << 16;                                            // 0x0054dfa8: lui $at, 0x87
    a0 = g_0086bd5b;  // Global at 0x0086bd5b                   // 0x0054dfac: lb $a0, -0x42a5($at)
    at = 0x87 << 16;                                            // 0x0054dfb0: lui $at, 0x87
    a0 = a0 + -1;                                               // 0x0054dfb4: addiu $a0, $a0, -1
    v1 = g_0086bdf0;  // Global at 0x0086bdf0                   // 0x0054dfb8: lbu $v1, -0x4210($at)
    *(uint8_t*)((sp) + 0x92) = a0;                              // 0x0054dfbc: sb $a0, 0x92($sp)
    at = 0x87 << 16;                                            // 0x0054dfc0: lui $at, 0x87
    *(uint8_t*)((sp) + 0xfe) = v1;                              // 0x0054dfc4: sb $v1, 0xfe($sp)
    v0 = g_0086bdf1;  // Global at 0x0086bdf1                   // 0x0054dfc8: lbu $v0, -0x420f($at)
    func_001ce5c0();  // 1ce5c0                                 // 0x0054dfcc: jal 0x1ce5c0
    *(uint8_t*)((sp) + 0xff) = v0;                              // 0x0054dfd0: sb $v0, 0xff($sp)
    at = 0x32 << 16;                                            // 0x0054dfd4: lui $at, 0x32
    a1 = g_0024ae1c;  // Global at 0x0024ae1c (gp-0x62d4)       // 0x0054dfd8: lw $a1, -0x62d4($gp)
    a0 = g_00325940;  // Global at 0x00325940                   // 0x0054dfdc: lw $a0, 0x5940($at)
    s1 = 0;                                                     // 0x0054dfe0: move $s1, $zero
    *(uint16_t*)((sp) + 0x102) = v0;                            // 0x0054dfe4: sh $v0, 0x102($sp)
    s5 = 0;                                                     // 0x0054dfe8: move $s5, $zero
    *(uint16_t*)((sp) + 0x108) = a1;                            // 0x0054dfec: sh $a1, 0x108($sp)
    at = 0x32 << 16;                                            // 0x0054dff0: lui $at, 0x32
    *(uint16_t*)((sp) + 0x10a) = a0;                            // 0x0054dff4: sh $a0, 0x10a($sp)
    v1 = g_00325944;  // Global at 0x00325944                   // 0x0054dff8: lw $v1, 0x5944($at)
    at = 0x32 << 16;                                            // 0x0054dffc: lui $at, 0x32
    *(uint16_t*)((sp) + 0x10c) = v1;                            // 0x0054e000: sh $v1, 0x10c($sp)
    v0 = g_00325948;  // Global at 0x00325948                   // 0x0054e004: lw $v0, 0x5948($at)
    *(uint16_t*)((sp) + 0x10e) = v0;                            // 0x0054e008: sh $v0, 0x10e($sp)
    a0 = sp + 0x120;                                            // 0x0054e00c: addiu $a0, $sp, 0x120
label_0x54e010:
    a1 = 0;                                                     // 0x0054e010: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054e014: jal 0x107c70
    a2 = 9;                                                     // 0x0054e018: addiu $a2, $zero, 9
    a0 = sp + 0x70;                                             // 0x0054e01c: addiu $a0, $sp, 0x70
    a1 = 0;                                                     // 0x0054e020: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054e024: jal 0x107c70
    a2 = 0x11;                                                  // 0x0054e028: addiu $a2, $zero, 0x11
    a0 = (int64_t)s1 << 0x38;                                   // 0x0054e02c: dsll32 $a0, $s1, 0x18
    a1 = sp + 0x12f;                                            // 0x0054e030: addiu $a1, $sp, 0x12f
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0054e034: dsra32 $a0, $a0, 0x18
    a2 = sp + 0x12e;                                            // 0x0054e038: addiu $a2, $sp, 0x12e
    a3 = sp + 0x120;                                            // 0x0054e03c: addiu $a3, $sp, 0x120
    t0 = sp + 0x70;                                             // 0x0054e040: addiu $t0, $sp, 0x70
    func_007d6990();  // 7d6990                                 // 0x0054e044: jal 0x7d6990
    s4 = 0;                                                     // 0x0054e048: move $s4, $zero
    v0 = *(int8_t*)((sp) + 0x120);                              // 0x0054e04c: lb $v0, 0x120($sp)
    if (v0 == 0) goto label_0x54e14c;                           // 0x0054e050: beqz $v0, 0x54e14c
    a1 = 0x87 << 16;                                            // 0x0054e054: lui $a1, 0x87
    a0 = sp + 0x120;                                            // 0x0054e058: addiu $a0, $sp, 0x120
    func_0010ab20();  // 10ab20                                 // 0x0054e05c: jal 0x10ab20
    a1 = 0x0086bdd0;  // a1 + -0x4230                           // 0x0054e060: addiu $a1, $a1, -0x4230
    if (v0 == 0) goto label_0x54e14c;                           // 0x0054e064: beqz $v0, 0x54e14c
    /* nop */                                                   // 0x0054e068: nop 
    v1 = *(int8_t*)((sp) + 0x12f);                              // 0x0054e06c: lb $v1, 0x12f($sp)
    v0 = s5 + sp;                                               // 0x0054e070: addu $v0, $s5, $sp
    s2 = v0 + 0x90;                                             // 0x0054e074: addiu $s2, $v0, 0x90
    *(uint8_t*)((s2) + 0xf) = v1;                               // 0x0054e078: sb $v1, 0xf($s2)
    v0 = *(int8_t*)((sp) + 0x12e);                              // 0x0054e07c: lb $v0, 0x12e($sp)
    if (v0 == 0) goto label_0x54e0e8;                           // 0x0054e080: beqz $v0, 0x54e0e8
    a0 = s2 + 0xf;                                              // 0x0054e084: addiu $a0, $s2, 0xf
    v0 = *(uint8_t*)(a0);                                       // 0x0054e088: lbu $v0, 0($a0)
    s4 = (int64_t)v1 << 0x38;                                   // 0x0054e08c: dsll32 $s4, $v1, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x0054e090: dsra32 $s4, $s4, 0x18
    a3 = 0;                                                     // 0x0054e094: move $a3, $zero
    a2 = s4 + -1;                                               // 0x0054e098: addiu $a2, $s4, -1
    v0 = v0 + 8;                                                // 0x0054e09c: addiu $v0, $v0, 8
    *(uint8_t*)(a0) = v0;                                       // 0x0054e0a0: sb $v0, 0($a0)
    a0 = 0x36 << 16;                                            // 0x0054e0a4: lui $a0, 0x36
    v0 = 0x3e7;                                                 // 0x0054e0a8: addiu $v0, $zero, 0x3e7
    a0 = 0x0035a080;  // a0 + -0x5f80                           // 0x0054e0ac: addiu $a0, $a0, -0x5f80
label_0x54e0b0:
    v1 = a3 << 1;                                               // 0x0054e0b0: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x0054e0b4: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x0054e0b8: sll $v1, $v1, 2
    a1 = a0 + v1;                                               // 0x0054e0bc: addu $a1, $a0, $v1
    v1 = *(uint16_t*)(a1);                                      // 0x0054e0c0: lhu $v1, 0($a1)
    if (v1 == v0) goto label_0x54e0e8;                          // 0x0054e0c4: beq $v1, $v0, 0x54e0e8
    /* nop */                                                   // 0x0054e0c8: nop 
    if (a2 != v1) goto label_0x54e0e0;                          // 0x0054e0cc: bne $a2, $v1, 0x54e0e0
    /* nop */                                                   // 0x0054e0d0: nop 
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x0054e0d4: lbu $v0, 2($a1)
    goto label_0x54e0e8;                                        // 0x0054e0d8: b 0x54e0e8
    *(uint8_t*)((sp) + 0x12f) = v0;                             // 0x0054e0dc: sb $v0, 0x12f($sp)
label_0x54e0e0:
    goto label_0x54e0b0;                                        // 0x0054e0e0: b 0x54e0b0
    a3 = a3 + 1;                                                // 0x0054e0e4: addiu $a3, $a3, 1
label_0x54e0e8:
    a0 = *(int8_t*)((sp) + 0x12f);                              // 0x0054e0e8: lb $a0, 0x12f($sp)
    a1 = (int64_t)s4 << 0x38;                                   // 0x0054e0ec: dsll32 $a1, $s4, 0x18
    func_007d6c60();  // 7d6c60                                 // 0x0054e0f0: jal 0x7d6c60
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0054e0f4: dsra32 $a1, $a1, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x0054e0f8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0054e0fc: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x54e114;                           // 0x0054e100: beqz $v0, 0x54e114
    /* nop */                                                   // 0x0054e104: nop 
    v0 = 1;                                                     // 0x0054e108: addiu $v0, $zero, 1
    goto label_0x54e11c;                                        // 0x0054e10c: b 0x54e11c
    *(uint8_t*)((s2) + 0xc) = v0;                               // 0x0054e110: sb $v0, 0xc($s2)
label_0x54e114:
    v0 = 2;                                                     // 0x0054e114: addiu $v0, $zero, 2
    *(uint8_t*)((s2) + 0xc) = v0;                               // 0x0054e118: sb $v0, 0xc($s2)
label_0x54e11c:
    v0 = s5 << 3;                                               // 0x0054e11c: sll $v0, $s5, 3
    a1 = sp + 0x120;                                            // 0x0054e120: addiu $a1, $sp, 0x120
    v0 = v0 + sp;                                               // 0x0054e124: addu $v0, $v0, $sp
    func_0010ac68();  // 10ac68                                 // 0x0054e128: jal 0x10ac68
    a0 = v0 + 0xa2;                                             // 0x0054e12c: addiu $a0, $v0, 0xa2
    v0 = s5 << 4;                                               // 0x0054e130: sll $v0, $s5, 4
    a1 = sp + 0x70;                                             // 0x0054e134: addiu $a1, $sp, 0x70
    v0 = v0 + s5;                                               // 0x0054e138: addu $v0, $v0, $s5
    v0 = v0 + sp;                                               // 0x0054e13c: addu $v0, $v0, $sp
    func_0010ac68();  // 10ac68                                 // 0x0054e140: jal 0x10ac68
    a0 = v0 + 0xba;                                             // 0x0054e144: addiu $a0, $v0, 0xba
    s5 = s5 + 1;                                                // 0x0054e148: addiu $s5, $s5, 1
label_0x54e14c:
    s1 = s1 + 1;                                                // 0x0054e14c: addiu $s1, $s1, 1
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054e150: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x54e010;                           // 0x0054e154: bnez $v0, 0x54e010
    a0 = sp + 0x120;                                            // 0x0054e158: addiu $a0, $sp, 0x120
    func_005565c0();  // 5565c0                                 // 0x0054e15c: jal 0x5565c0
    a0 = sp + 0x90;                                             // 0x0054e160: addiu $a0, $sp, 0x90
    *(uint8_t*)((s0) + 0x439) = 0;                              // 0x0054e164: sb $zero, 0x439($s0)
    at = 0x87 << 16;                                            // 0x0054e168: lui $at, 0x87
    a0 = g_0086bd55;  // Global at 0x0086bd55                   // 0x0054e16c: lbu $a0, -0x42ab($at)
    v1 = 3;                                                     // 0x0054e170: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x54e1a4;                          // 0x0054e174: bne $a0, $v1, 0x54e1a4
    /* nop */                                                   // 0x0054e178: nop 
    v1 = *(int32_t*)(s3);                                       // 0x0054e17c: lw $v1, 0($s3)
    if (v1 != 0) goto label_0x54e190;                           // 0x0054e180: bnez $v1, 0x54e190
    /* nop */                                                   // 0x0054e184: nop 
    goto label_0x54e1a4;                                        // 0x0054e188: b 0x54e1a4
    *(uint8_t*)((s0) + 0x439) = 0;                              // 0x0054e18c: sb $zero, 0x439($s0)
label_0x54e190:
    func_007d6d50();  // 7d6d50                                 // 0x0054e190: jal 0x7d6d50
    /* nop */                                                   // 0x0054e194: nop 
    if (v0 != 0) goto label_0x54e1a4;                           // 0x0054e198: bnez $v0, 0x54e1a4
    v1 = 1;                                                     // 0x0054e19c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x439) = v1;                             // 0x0054e1a0: sb $v1, 0x439($s0)
label_0x54e1a4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054e1a4: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054e1a8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054e1ac: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054e1b0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054e1b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e1b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e1bc: lq $s0, 0($sp)
    return;                                                     // 0x0054e1c0: jr $ra
    sp = sp + 0x130;                                            // 0x0054e1c4: addiu $sp, $sp, 0x130
}