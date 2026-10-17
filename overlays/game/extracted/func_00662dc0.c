void func_00662dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00662dc0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00662dc4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00662dc8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00662dcc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00662dd0: sq $s1, 0x10($sp)
    s2 = 0x36 << 16;                                            // 0x00662dd4: lui $s2, 0x36
    *(vec128_t*)(sp) = s0;                                      // 0x00662dd8: sq $s0, 0($sp)
    s2 = 0x00362c70;  // s2 + 0x2c70                            // 0x00662ddc: addiu $s2, $s2, 0x2c70
    s1 = 0;                                                     // 0x00662de0: move $s1, $zero
    s0 = 0;                                                     // 0x00662de4: move $s0, $zero
label_0x662de8:
    v0 = *(uint8_t*)(s2);                                       // 0x00662de8: lbu $v0, 0($s2)
    if (v0 == 0) goto label_0x66329c;                           // 0x00662dec: beqz $v0, 0x66329c
    /* nop */                                                   // 0x00662df0: nop 
    v0 = *(uint8_t*)((s2) + 7);                                 // 0x00662df4: lbu $v0, 7($s2)
    v0 = v0 & 1;                                                // 0x00662df8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x66329c;                           // 0x00662dfc: beqz $v0, 0x66329c
    at = 0x31 << 16;                                            // 0x00662e00: lui $at, 0x31
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x00662e04: lhu $a1, 0x37bc($at)
    func_00663c80();  // 663c80                                 // 0x00662e08: jal 0x663c80
    a0 = s1;                                                    // 0x00662e0c: move $a0, $s1
    if (v0 < 0) goto label_0x66329c;                            // 0x00662e10: bltz $v0, 0x66329c
    /* nop */                                                   // 0x00662e14: nop 
    func_006626f0();  // 6626f0                                 // 0x00662e18: jal 0x6626f0
    a0 = *(uint16_t*)((s2) + 4);                                // 0x00662e1c: lhu $a0, 4($s2)
    v1 = *(uint16_t*)((s2) + 4);                                // 0x00662e20: lhu $v1, 4($s2)
    s3 = v0;                                                    // 0x00662e24: move $s3, $v0
    v0 = 0x64;                                                  // 0x00662e28: addiu $v0, $zero, 0x64
    if (v1 != v0) goto label_0x662e60;                          // 0x00662e2c: bne $v1, $v0, 0x662e60
    at = 0x31 << 16;                                            // 0x00662e30: lui $at, 0x31
    a0 = 1;                                                     // 0x00662e34: addiu $a0, $zero, 1
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x00662e38: lhu $v0, 0x37ba($at)
    if (v0 == a0) goto label_0x662e74;                          // 0x00662e3c: beq $v0, $a0, 0x662e74
    /* nop */                                                   // 0x00662e40: nop 
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x00662e44: lbu $v0, 6($s2)
    if (v0 == 0) goto label_0x662e74;                           // 0x00662e48: beqz $v0, 0x662e74
    a1 = s1;                                                    // 0x00662e4c: move $a1, $s1
    func_006605c0();  // 6605c0                                 // 0x00662e50: jal 0x6605c0
    /* nop */                                                   // 0x00662e54: nop 
    goto label_0x662e78;                                        // 0x00662e58: b 0x662e78
    *(uint8_t*)((s3) + 0xfd1) = s1;                             // 0x00662e5c: sb $s1, 0xfd1($s3)
label_0x662e60:
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x00662e60: lbu $v0, 6($s2)
    if (v0 == 0) goto label_0x662e74;                           // 0x00662e64: beqz $v0, 0x662e74
    a0 = 1;                                                     // 0x00662e68: addiu $a0, $zero, 1
    func_006605c0();  // 6605c0                                 // 0x00662e6c: jal 0x6605c0
    a1 = s1;                                                    // 0x00662e70: move $a1, $s1
label_0x662e74:
    *(uint8_t*)((s3) + 0xfd1) = s1;                             // 0x00662e74: sb $s1, 0xfd1($s3)
label_0x662e78:
    a0 = s3;                                                    // 0x00662e78: move $a0, $s3
    FPU_F2 = *(float*)((s2) + 8);  // Load float                // 0x00662e7c: lwc1 $f2, 8($s2)
    FPU_F1 = *(float*)((s2) + 0xc);  // Load float              // 0x00662e80: lwc1 $f1, 0xc($s2)
    FPU_F0 = *(float*)((s2) + 0x10);  // Load float             // 0x00662e84: lwc1 $f0, 0x10($s2)
    *(float*)((s3) + 0x38) = FPU_F2;  // Store float            // 0x00662e88: swc1 $f2, 0x38($s3)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x00662e8c: swc1 $f1, 0x3c($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x00662e90: swc1 $f0, 0x40($s3)
    v0 = *(uint16_t*)((s2) + 0x14);                             // 0x00662e94: lhu $v0, 0x14($s2)
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x00662e98: sh $v0, 0x92($s3)
    v0 = *(uint16_t*)((s2) + 0x16);                             // 0x00662e9c: lhu $v0, 0x16($s2)
    *(uint16_t*)((s3) + 0x540) = v0;                            // 0x00662ea0: sh $v0, 0x540($s3)
    v0 = *(int8_t*)((s2) + 0x34);                               // 0x00662ea4: lb $v0, 0x34($s2)
    func_006332c0();  // 6332c0                                 // 0x00662ea8: jal 0x6332c0
    *(uint8_t*)((s3) + 0x33) = v0;                              // 0x00662eac: sb $v0, 0x33($s3)
    v1 = *(uint8_t*)((s3) + 0xbb2);                             // 0x00662eb0: lbu $v1, 0xbb2($s3)
    v0 = 0x10;                                                  // 0x00662eb4: addiu $v0, $zero, 0x10
    a0 = s3 + 0xc94;                                            // 0x00662eb8: addiu $a0, $s3, 0xc94
    a1 = s2 + 0x4c;                                             // 0x00662ebc: addiu $a1, $s2, 0x4c
    a2 = 4;                                                     // 0x00662ec0: addiu $a2, $zero, 4
    *(uint8_t*)((s3) + 0xbb3) = v1;                             // 0x00662ec4: sb $v1, 0xbb3($s3)
    func_0018da10();  // 18da10                                 // 0x00662ec8: jal 0x18da10
    *(uint8_t*)((s3) + 0xfd3) = v0;                             // 0x00662ecc: sb $v0, 0xfd3($s3)
    a1 = *(uint8_t*)((s2) + 0x50);                              // 0x00662ed0: lbu $a1, 0x50($s2)
    func_0063ab30();  // 63ab30                                 // 0x00662ed4: jal 0x63ab30
    a0 = s3;                                                    // 0x00662ed8: move $a0, $s3
    *(uint8_t*)((s3) + 0x1176) = 0;                             // 0x00662edc: sb $zero, 0x1176($s3)
    v0 = *(uint16_t*)((s2) + 0x22);                             // 0x00662ee0: lhu $v0, 0x22($s2)
    v0 = v0 & 0x10;                                             // 0x00662ee4: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x662efc;                           // 0x00662ee8: beqz $v0, 0x662efc
    /* nop */                                                   // 0x00662eec: nop 
    v0 = *(uint8_t*)((s2) + 7);                                 // 0x00662ef0: lbu $v0, 7($s2)
    v0 = v0 | 0x10;                                             // 0x00662ef4: ori $v0, $v0, 0x10
    *(uint8_t*)((s2) + 7) = v0;                                 // 0x00662ef8: sb $v0, 7($s2)
label_0x662efc:
    v0 = *(uint8_t*)((s2) + 7);                                 // 0x00662efc: lbu $v0, 7($s2)
    v0 = v0 & 8;                                                // 0x00662f00: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x662f18;                           // 0x00662f04: beqz $v0, 0x662f18
    /* nop */                                                   // 0x00662f08: nop 
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x00662f0c: lw $v0, 0xbb8($s3)
    v0 = v0 | 0x4000;                                           // 0x00662f10: ori $v0, $v0, 0x4000
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x00662f14: sw $v0, 0xbb8($s3)
label_0x662f18:
    v0 = *(int32_t*)((s2) + 0x30);                              // 0x00662f18: lw $v0, 0x30($s2)
    if (v0 >= 0) goto label_0x662f2c;                           // 0x00662f1c: bgez $v0, 0x662f2c
    /* nop */                                                   // 0x00662f20: nop 
    goto label_0x662f30;                                        // 0x00662f24: b 0x662f30
    *(uint8_t*)((s3) + 0xfeb) = 0;                              // 0x00662f28: sb $zero, 0xfeb($s3)
label_0x662f2c:
    *(uint8_t*)((s3) + 0xfeb) = v0;                             // 0x00662f2c: sb $v0, 0xfeb($s3)
label_0x662f30:
    v1 = *(int32_t*)((s2) + 0x28);                              // 0x00662f30: lw $v1, 0x28($s2)
    v0 = 0xff;                                                  // 0x00662f34: addiu $v0, $zero, 0xff
    at = 0x31 << 16;                                            // 0x00662f38: lui $at, 0x31
    *(uint32_t*)((s3) + 0x1168) = v1;                           // 0x00662f3c: sw $v1, 0x1168($s3)
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x00662f40: lbu $v1, 1($s2)
    *(uint16_t*)((s3) + 0x1e2) = v1;                            // 0x00662f44: sh $v1, 0x1e2($s3)
    *(uint8_t*)((s3) + 0x1048) = 0;                             // 0x00662f48: sb $zero, 0x1048($s3)
    *(uint8_t*)((s3) + 0xff4) = v0;                             // 0x00662f4c: sb $v0, 0xff4($s3)
    v0 = *(int32_t*)((s2) + 0x38);                              // 0x00662f50: lw $v0, 0x38($s2)
    *(uint32_t*)((s3) + 0x105c) = v0;                           // 0x00662f54: sw $v0, 0x105c($s3)
    v0 = *(int32_t*)((s2) + 0x3c);                              // 0x00662f58: lw $v0, 0x3c($s2)
    *(uint32_t*)((s3) + 0x1060) = v0;                           // 0x00662f5c: sw $v0, 0x1060($s3)
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x00662f60: lw $v0, 0x40($s2)
    *(uint32_t*)((s3) + 0x1064) = v0;                           // 0x00662f64: sw $v0, 0x1064($s3)
    v0 = *(uint8_t*)((s2) + 0x48);                              // 0x00662f68: lbu $v0, 0x48($s2)
    *(uint8_t*)((s3) + 0x114c) = v0;                            // 0x00662f6c: sb $v0, 0x114c($s3)
    v0 = *(uint8_t*)((s2) + 0x49);                              // 0x00662f70: lbu $v0, 0x49($s2)
    *(uint8_t*)((s3) + 0x114d) = v0;                            // 0x00662f74: sb $v0, 0x114d($s3)
    v0 = *(uint8_t*)((s2) + 0x4a);                              // 0x00662f78: lbu $v0, 0x4a($s2)
    *(uint8_t*)((s3) + 0x114e) = v0;                            // 0x00662f7c: sb $v0, 0x114e($s3)
    v0 = *(uint8_t*)((s2) + 0x4b);                              // 0x00662f80: lbu $v0, 0x4b($s2)
    *(uint8_t*)((s3) + 0x114f) = v0;                            // 0x00662f84: sb $v0, 0x114f($s3)
    v0 = *(int8_t*)((s2) + 0x24);                               // 0x00662f88: lb $v0, 0x24($s2)
    *(uint8_t*)((s3) + 0x103e) = v0;                            // 0x00662f8c: sb $v0, 0x103e($s3)
    v0 = *(uint8_t*)((s2) + 0x21);                              // 0x00662f90: lbu $v0, 0x21($s2)
    *(uint8_t*)((s3) + 0x1170) = v0;                            // 0x00662f94: sb $v0, 0x1170($s3)
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x00662f98: lhu $v1, 0x1e2($s3)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00662f9c: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x662fb0;                          // 0x00662fa0: bne $v1, $v0, 0x662fb0
    v0 = 1;                                                     // 0x00662fa4: addiu $v0, $zero, 1
    goto label_0x662fb4;                                        // 0x00662fa8: b 0x662fb4
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x00662fac: sb $v0, 1($s3)
label_0x662fb0:
    *(uint8_t*)((s3) + 1) = 0;                                  // 0x00662fb0: sb $zero, 1($s3)
label_0x662fb4:
    *(uint32_t*)((s3) + 0x14) = 0;                              // 0x00662fb4: sw $zero, 0x14($s3)
    v1 = 0x65;                                                  // 0x00662fb8: addiu $v1, $zero, 0x65
    v0 = *(uint16_t*)((s3) + 0xbc8);                            // 0x00662fbc: lhu $v0, 0xbc8($s3)
    if (v0 == v1) goto label_0x6631d8;                          // 0x00662fc0: beq $v0, $v1, 0x6631d8
    v1 = 1;                                                     // 0x00662fc4: addiu $v1, $zero, 1
    v1 = 0x64;                                                  // 0x00662fc8: addiu $v1, $zero, 0x64
    if (v0 == v1) goto label_0x6631d4;                          // 0x00662fcc: beq $v0, $v1, 0x6631d4
    v1 = 0x56;                                                  // 0x00662fd0: addiu $v1, $zero, 0x56
    if (v0 == v1) goto label_0x6631bc;                          // 0x00662fd4: beq $v0, $v1, 0x6631bc
    /* nop */                                                   // 0x00662fd8: nop 
    v1 = 0x53;                                                  // 0x00662fdc: addiu $v1, $zero, 0x53
    if (v0 == v1) goto label_0x6631a8;                          // 0x00662fe0: beq $v0, $v1, 0x6631a8
    v1 = 3;                                                     // 0x00662fe4: addiu $v1, $zero, 3
    v1 = 0x51;                                                  // 0x00662fe8: addiu $v1, $zero, 0x51
    if (v0 == v1) goto label_0x663194;                          // 0x00662fec: beq $v0, $v1, 0x663194
    v1 = 2;                                                     // 0x00662ff0: addiu $v1, $zero, 2
    v1 = 0x50;                                                  // 0x00662ff4: addiu $v1, $zero, 0x50
    if (v0 == v1) goto label_0x663180;                          // 0x00662ff8: beq $v0, $v1, 0x663180
    v1 = 3;                                                     // 0x00662ffc: addiu $v1, $zero, 3
    v1 = 0x49;                                                  // 0x00663000: addiu $v1, $zero, 0x49
    if (v0 == v1) goto label_0x66316c;                          // 0x00663004: beq $v0, $v1, 0x66316c
    v1 = 0xcd;                                                  // 0x00663008: addiu $v1, $zero, 0xcd
    if (v0 == v1) goto label_0x663150;                          // 0x0066300c: beq $v0, $v1, 0x663150
    /* nop */                                                   // 0x00663010: nop 
    v1 = 0xcc;                                                  // 0x00663014: addiu $v1, $zero, 0xcc
    if (v0 == v1) goto label_0x663140;                          // 0x00663018: beq $v0, $v1, 0x663140
    v1 = 0x81;                                                  // 0x0066301c: addiu $v1, $zero, 0x81
    if (v0 == v1) goto label_0x663130;                          // 0x00663020: beq $v0, $v1, 0x663130
    /* nop */                                                   // 0x00663024: nop 
    v1 = 0x84;                                                  // 0x00663028: addiu $v1, $zero, 0x84
    if (v0 == v1) goto label_0x663120;                          // 0x0066302c: beq $v0, $v1, 0x663120
    v1 = 0x7c;                                                  // 0x00663030: addiu $v1, $zero, 0x7c
    if (v0 == v1) goto label_0x663120;                          // 0x00663034: beq $v0, $v1, 0x663120
    /* nop */                                                   // 0x00663038: nop 
    v1 = 0x79;                                                  // 0x0066303c: addiu $v1, $zero, 0x79
    if (v0 == v1) goto label_0x663120;                          // 0x00663040: beq $v0, $v1, 0x663120
    v1 = 0x67;                                                  // 0x00663044: addiu $v1, $zero, 0x67
    if (v0 == v1) goto label_0x663110;                          // 0x00663048: beq $v0, $v1, 0x663110
    /* nop */                                                   // 0x0066304c: nop 
    v1 = 0x6a;                                                  // 0x00663050: addiu $v1, $zero, 0x6a
    if (v0 == v1) goto label_0x663100;                          // 0x00663054: beq $v0, $v1, 0x663100
    v1 = 0x66;                                                  // 0x00663058: addiu $v1, $zero, 0x66
    if (v0 == v1) goto label_0x6630e8;                          // 0x0066305c: beq $v0, $v1, 0x6630e8
    /* nop */                                                   // 0x00663060: nop 
    v1 = 0x12;                                                  // 0x00663064: addiu $v1, $zero, 0x12
    if (v0 == v1) goto label_0x6630e8;                          // 0x00663068: beq $v0, $v1, 0x6630e8
    v1 = 0x37;                                                  // 0x0066306c: addiu $v1, $zero, 0x37
    if (v0 == v1) goto label_0x6630c0;                          // 0x00663070: beq $v0, $v1, 0x6630c0
    /* nop */                                                   // 0x00663074: nop 
    v1 = 0x2f;                                                  // 0x00663078: addiu $v1, $zero, 0x2f
    if (v0 == v1) goto label_0x6630b0;                          // 0x0066307c: beq $v0, $v1, 0x6630b0
    v1 = 0x11;                                                  // 0x00663080: addiu $v1, $zero, 0x11
    if (v0 == v1) goto label_0x663094;                          // 0x00663084: beq $v0, $v1, 0x663094
    /* nop */                                                   // 0x00663088: nop 
    goto label_0x6631e8;                                        // 0x0066308c: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = 0;                              // 0x00663090: sw $zero, 0x14($s3)
label_0x663094:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x00663094: lbu $v1, 3($s2)
    v0 = 1;                                                     // 0x00663098: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6631e8;                          // 0x0066309c: bne $v1, $v0, 0x6631e8
    v0 = 0x70 << 16;                                            // 0x006630a0: lui $v0, 0x70
    v0 = 0x00703560;  // v0 + 0x3560                            // 0x006630a4: addiu $v0, $v0, 0x3560
    goto label_0x6631e8;                                        // 0x006630a8: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006630ac: sw $v0, 0x14($s3)
label_0x6630b0:
    v0 = 0x71 << 16;                                            // 0x006630b0: lui $v0, 0x71
    v0 = 0x00712d10;  // v0 + 0x2d10                            // 0x006630b4: addiu $v0, $v0, 0x2d10
    goto label_0x6631e8;                                        // 0x006630b8: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006630bc: sw $v0, 0x14($s3)
label_0x6630c0:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x006630c0: lbu $v1, 3($s2)
    if (v1 == 0) goto label_0x6630d8;                           // 0x006630c4: beqz $v1, 0x6630d8
    /* nop */                                                   // 0x006630c8: nop 
    v0 = 4;                                                     // 0x006630cc: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6631e8;                          // 0x006630d0: bne $v1, $v0, 0x6631e8
    /* nop */                                                   // 0x006630d4: nop 
label_0x6630d8:
    v0 = 0x70 << 16;                                            // 0x006630d8: lui $v0, 0x70
    v0 = 0x006f80b0;  // v0 + -0x7f50                           // 0x006630dc: addiu $v0, $v0, -0x7f50
    goto label_0x6631e8;                                        // 0x006630e0: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006630e4: sw $v0, 0x14($s3)
label_0x6630e8:
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x006630e8: lbu $v0, 3($s2)
    if (v0 != 0) goto label_0x6631e8;                           // 0x006630ec: bnez $v0, 0x6631e8
    v0 = 0x6a << 16;                                            // 0x006630f0: lui $v0, 0x6a
    v0 = 0x006a07d0;  // v0 + 0x7d0                             // 0x006630f4: addiu $v0, $v0, 0x7d0
    goto label_0x6631e8;                                        // 0x006630f8: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006630fc: sw $v0, 0x14($s3)
label_0x663100:
    v0 = 0x6a << 16;                                            // 0x00663100: lui $v0, 0x6a
    v0 = 0x006a07d0;  // v0 + 0x7d0                             // 0x00663104: addiu $v0, $v0, 0x7d0
    goto label_0x6631e8;                                        // 0x00663108: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x0066310c: sw $v0, 0x14($s3)
label_0x663110:
    v0 = 0x6b << 16;                                            // 0x00663110: lui $v0, 0x6b
    v0 = 0x006b43b0;  // v0 + 0x43b0                            // 0x00663114: addiu $v0, $v0, 0x43b0
    goto label_0x6631e8;                                        // 0x00663118: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x0066311c: sw $v0, 0x14($s3)
label_0x663120:
    v0 = 0x6a << 16;                                            // 0x00663120: lui $v0, 0x6a
    v0 = 0x006a54c0;  // v0 + 0x54c0                            // 0x00663124: addiu $v0, $v0, 0x54c0
    goto label_0x6631e8;                                        // 0x00663128: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x0066312c: sw $v0, 0x14($s3)
label_0x663130:
    v0 = 0x71 << 16;                                            // 0x00663130: lui $v0, 0x71
    v0 = 0x00713ac0;  // v0 + 0x3ac0                            // 0x00663134: addiu $v0, $v0, 0x3ac0
    goto label_0x6631e8;                                        // 0x00663138: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x0066313c: sw $v0, 0x14($s3)
label_0x663140:
    v0 = 0x6a << 16;                                            // 0x00663140: lui $v0, 0x6a
    v0 = 0x006a44c0;  // v0 + 0x44c0                            // 0x00663144: addiu $v0, $v0, 0x44c0
    goto label_0x6631e8;                                        // 0x00663148: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x0066314c: sw $v0, 0x14($s3)
label_0x663150:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x00663150: lbu $v1, 3($s2)
    v0 = 1;                                                     // 0x00663154: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6631e8;                          // 0x00663158: bne $v1, $v0, 0x6631e8
    v0 = 0x6a << 16;                                            // 0x0066315c: lui $v0, 0x6a
    v0 = 0x006a4a10;  // v0 + 0x4a10                            // 0x00663160: addiu $v0, $v0, 0x4a10
    goto label_0x6631e8;                                        // 0x00663164: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x00663168: sw $v0, 0x14($s3)
label_0x66316c:
    v0 = 0x6d << 16;                                            // 0x0066316c: lui $v0, 0x6d
    *(uint8_t*)((s3) + 5) = 0;                                  // 0x00663170: sb $zero, 5($s3)
    v0 = 0x006ca520;  // v0 + -0x5ae0                           // 0x00663174: addiu $v0, $v0, -0x5ae0
    goto label_0x6631e8;                                        // 0x00663178: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x0066317c: sw $v0, 0x14($s3)
label_0x663180:
    v0 = 0x6d << 16;                                            // 0x00663180: lui $v0, 0x6d
    v0 = 0x006ca520;  // v0 + -0x5ae0                           // 0x00663184: addiu $v0, $v0, -0x5ae0
    *(uint8_t*)((s3) + 5) = v1;                                 // 0x00663188: sb $v1, 5($s3)
    goto label_0x6631e8;                                        // 0x0066318c: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x00663190: sw $v0, 0x14($s3)
label_0x663194:
    v0 = 0x6d << 16;                                            // 0x00663194: lui $v0, 0x6d
    v0 = 0x006ca520;  // v0 + -0x5ae0                           // 0x00663198: addiu $v0, $v0, -0x5ae0
    *(uint8_t*)((s3) + 5) = v1;                                 // 0x0066319c: sb $v1, 5($s3)
    goto label_0x6631e8;                                        // 0x006631a0: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006631a4: sw $v0, 0x14($s3)
label_0x6631a8:
    v0 = 0x6d << 16;                                            // 0x006631a8: lui $v0, 0x6d
    v0 = 0x006ca520;  // v0 + -0x5ae0                           // 0x006631ac: addiu $v0, $v0, -0x5ae0
    *(uint8_t*)((s3) + 5) = v1;                                 // 0x006631b0: sb $v1, 5($s3)
    goto label_0x6631e8;                                        // 0x006631b4: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006631b8: sw $v0, 0x14($s3)
label_0x6631bc:
    v1 = 2;                                                     // 0x006631bc: addiu $v1, $zero, 2
    v0 = 0x6d << 16;                                            // 0x006631c0: lui $v0, 0x6d
    v0 = 0x006ca520;  // v0 + -0x5ae0                           // 0x006631c4: addiu $v0, $v0, -0x5ae0
    *(uint8_t*)((s3) + 5) = v1;                                 // 0x006631c8: sb $v1, 5($s3)
    goto label_0x6631e8;                                        // 0x006631cc: b 0x6631e8
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006631d0: sw $v0, 0x14($s3)
label_0x6631d4:
    v1 = 1;                                                     // 0x006631d4: addiu $v1, $zero, 1
label_0x6631d8:
    v0 = 0x6d << 16;                                            // 0x006631d8: lui $v0, 0x6d
    v0 = 0x006ca520;  // v0 + -0x5ae0                           // 0x006631dc: addiu $v0, $v0, -0x5ae0
    *(uint8_t*)((s3) + 5) = v1;                                 // 0x006631e0: sb $v1, 5($s3)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006631e4: sw $v0, 0x14($s3)
label_0x6631e8:
    *(uint8_t*)((s3) + 0xfec) = 0;                              // 0x006631e8: sb $zero, 0xfec($s3)
    *(uint8_t*)((s3) + 0xfed) = 0;                              // 0x006631ec: sb $zero, 0xfed($s3)
    *(uint8_t*)((s3) + 0xfee) = 0;                              // 0x006631f0: sb $zero, 0xfee($s3)
    *(uint8_t*)((s3) + 0xfef) = 0;                              // 0x006631f4: sb $zero, 0xfef($s3)
    v0 = *(int16_t*)((s3) + 0x540);                             // 0x006631f8: lh $v0, 0x540($s3)
    if (v0 <= 0) goto label_0x663244;                           // 0x006631fc: blez $v0, 0x663244
    /* nop */                                                   // 0x00663200: nop 
    v1 = *(uint8_t*)((s2) + 0x1e);                              // 0x00663204: lbu $v1, 0x1e($s2)
    v0 = 2;                                                     // 0x00663208: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x66322c;                          // 0x0066320c: bne $v1, $v0, 0x66322c
    v0 = 1;                                                     // 0x00663210: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s2) + 0x21);                              // 0x00663214: lbu $v1, 0x21($s2)
    v0 = 5;                                                     // 0x00663218: addiu $v0, $zero, 5
    *(uint8_t*)((s3) + 0x1170) = v1;                            // 0x0066321c: sb $v1, 0x1170($s3)
    *(uint8_t*)((s3) + 1) = 0;                                  // 0x00663220: sb $zero, 1($s3)
    goto label_0x663268;                                        // 0x00663224: b 0x663268
    *(uint8_t*)((s3) + 0xfeb) = v0;                             // 0x00663228: sb $v0, 0xfeb($s3)
label_0x66322c:
    if (v1 != v0) goto label_0x663268;                          // 0x0066322c: bne $v1, $v0, 0x663268
    /* nop */                                                   // 0x00663230: nop 
    *(uint8_t*)((s3) + 1) = 0;                                  // 0x00663234: sb $zero, 1($s3)
    v0 = 0xa;                                                   // 0x00663238: addiu $v0, $zero, 0xa
    goto label_0x663268;                                        // 0x0066323c: b 0x663268
    *(uint8_t*)((s3) + 0xfec) = v0;                             // 0x00663240: sb $v0, 0xfec($s3)
label_0x663244:
    v0 = *(uint16_t*)((s2) + 0x22);                             // 0x00663244: lhu $v0, 0x22($s2)
    v0 = v0 & 0x20;                                             // 0x00663248: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x663264;                           // 0x0066324c: beqz $v0, 0x663264
    v0 = 2;                                                     // 0x00663250: addiu $v0, $zero, 2
    v0 = 4;                                                     // 0x00663254: addiu $v0, $zero, 4
    *(uint32_t*)((s2) + 0x30) = v0;                             // 0x00663258: sw $v0, 0x30($s2)
    goto label_0x663268;                                        // 0x0066325c: b 0x663268
    *(uint8_t*)((s3) + 0xfeb) = v0;                             // 0x00663260: sb $v0, 0xfeb($s3)
label_0x663264:
    *(uint8_t*)((s3) + 0xfeb) = v0;                             // 0x00663264: sb $v0, 0xfeb($s3)
label_0x663268:
    *(uint8_t*)((s3) + 0xfd4) = 0;                              // 0x00663268: sb $zero, 0xfd4($s3)
    a0 = s3;                                                    // 0x0066326c: move $a0, $s3
    *(uint8_t*)((s3) + 0xfd5) = 0;                              // 0x00663270: sb $zero, 0xfd5($s3)
    *(uint8_t*)((s3) + 0xfd6) = 0;                              // 0x00663274: sb $zero, 0xfd6($s3)
    func_005f62b0();  // 5f62b0                                 // 0x00663278: jal 0x5f62b0
    *(uint8_t*)((s3) + 0xfd7) = 0;                              // 0x0066327c: sb $zero, 0xfd7($s3)
    func_00600f60();  // 600f60                                 // 0x00663280: jal 0x600f60
    a0 = *(uint8_t*)((s3) + 0xfd1);                             // 0x00663284: lbu $a0, 0xfd1($s3)
    a0 = s3;                                                    // 0x00663288: move $a0, $s3
    a1 = 0;                                                     // 0x0066328c: move $a1, $zero
    func_0034a630();  // 34a630                                 // 0x00663290: jal 0x34a630
    a2 = s0;                                                    // 0x00663294: move $a2, $s0
    s0 = s0 + 1;                                                // 0x00663298: addiu $s0, $s0, 1
label_0x66329c:
    s1 = s1 + 1;                                                // 0x0066329c: addiu $s1, $s1, 1
    v0 = (s1 < 0x40) ? 1 : 0;                                   // 0x006632a0: slti $v0, $s1, 0x40
    if (v0 != 0) goto label_0x662de8;                           // 0x006632a4: bnez $v0, 0x662de8
    s2 = s2 + 0x78;                                             // 0x006632a8: addiu $s2, $s2, 0x78
    func_001dadf0();  // 1dadf0                                 // 0x006632ac: jal 0x1dadf0
    a0 = 0;                                                     // 0x006632b0: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006632b4: ld $ra, 0x40($sp)
    v0 = 0;                                                     // 0x006632b8: move $v0, $zero
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006632bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006632c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006632c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006632c8: lq $s0, 0($sp)
    return;                                                     // 0x006632cc: jr $ra
    sp = sp + 0x50;                                             // 0x006632d0: addiu $sp, $sp, 0x50
}