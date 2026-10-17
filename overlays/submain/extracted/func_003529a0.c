void func_003529a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x003529a0: addiu $sp, $sp, -0x40
    a0 = 0x49 << 16;                                            // 0x003529a4: lui $a0, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x003529a8: sd $ra, 0x30($sp)
    a1 = 0x31 << 16;                                            // 0x003529ac: lui $a1, 0x31
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x003529b0: sq $s2, 0x20($sp)
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x003529b4: addiu $a0, $a0, -0x190
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003529b8: sq $s1, 0x10($sp)
    a1 = 0x0030a53c;  // a1 + -0x5ac4                           // 0x003529bc: addiu $a1, $a1, -0x5ac4
    a2 = 0xc0;                                                  // 0x003529c0: addiu $a2, $zero, 0xc0
    func_00107ab8();  // 107ab8                                 // 0x003529c4: jal 0x107ab8
    *(vec128_t*)(sp) = s0;                                      // 0x003529c8: sq $s0, 0($sp)
    a0 = 0x49 << 16;                                            // 0x003529cc: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x003529d0: lui $a1, 0x31
    a0 = 0x0048ff30;  // a0 + -0xd0                             // 0x003529d4: addiu $a0, $a0, -0xd0
    a1 = 0x0030a5fc;  // a1 + -0x5a04                           // 0x003529d8: addiu $a1, $a1, -0x5a04
    func_00107ab8();  // 107ab8                                 // 0x003529dc: jal 0x107ab8
    a2 = 0xc0;                                                  // 0x003529e0: addiu $a2, $zero, 0xc0
    a0 = 0x49 << 16;                                            // 0x003529e4: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x003529e8: lui $a1, 0x31
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x003529ec: addiu $a0, $a0, -0x10
    a1 = 0x0030a6bc;  // a1 + -0x5944                           // 0x003529f0: addiu $a1, $a1, -0x5944
    func_00107ab8();  // 107ab8                                 // 0x003529f4: jal 0x107ab8
    a2 = 0x40;                                                  // 0x003529f8: addiu $a2, $zero, 0x40
    a0 = 0x49 << 16;                                            // 0x003529fc: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352a00: lui $a1, 0x31
    a0 = 0x00490030;  // a0 + 0x30                              // 0x00352a04: addiu $a0, $a0, 0x30
    a1 = 0x0030a6fc;  // a1 + -0x5904                           // 0x00352a08: addiu $a1, $a1, -0x5904
    func_00107ab8();  // 107ab8                                 // 0x00352a0c: jal 0x107ab8
    a2 = 0x40;                                                  // 0x00352a10: addiu $a2, $zero, 0x40
    a0 = 0x49 << 16;                                            // 0x00352a14: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352a18: lui $a1, 0x31
    a0 = 0x00490070;  // a0 + 0x70                              // 0x00352a1c: addiu $a0, $a0, 0x70
    a1 = 0x0030a73c;  // a1 + -0x58c4                           // 0x00352a20: addiu $a1, $a1, -0x58c4
    func_00107ab8();  // 107ab8                                 // 0x00352a24: jal 0x107ab8
    a2 = 0x10;                                                  // 0x00352a28: addiu $a2, $zero, 0x10
    at = 0x31 << 16;                                            // 0x00352a2c: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x00352a30: lui $a0, 0x49
    v1 = g_0030a74e;  // Global at 0x0030a74e                   // 0x00352a34: lbu $v1, -0x58b2($at)
    a1 = 0x31 << 16;                                            // 0x00352a38: lui $a1, 0x31
    a0 = 0x00490190;  // a0 + 0x190                             // 0x00352a3c: addiu $a0, $a0, 0x190
    a1 = 0x0030a7d4;  // a1 + -0x582c                           // 0x00352a40: addiu $a1, $a1, -0x582c
    a2 = 0x80;                                                  // 0x00352a44: addiu $a2, $zero, 0x80
    at = 0x31 << 16;                                            // 0x00352a48: lui $at, 0x31
    v0 = g_0030a752;  // Global at 0x0030a752                   // 0x00352a4c: lhu $v0, -0x58ae($at)
    at = 0x49 << 16;                                            // 0x00352a50: lui $at, 0x49
    g_00490109 = v1;  // Global at 0x00490109                   // 0x00352a54: sb $v1, 0x109($at)
    at = 0x49 << 16;                                            // 0x00352a58: lui $at, 0x49
    func_00107ab8();  // 107ab8                                 // 0x00352a5c: jal 0x107ab8
    g_0049010a = v0;  // Global at 0x0049010a                   // 0x00352a60: sh $v0, 0x10a($at)
    a0 = 0x49 << 16;                                            // 0x00352a64: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352a68: lui $a1, 0x31
    a0 = 0x00490210;  // a0 + 0x210                             // 0x00352a6c: addiu $a0, $a0, 0x210
    a1 = 0x0030a854;  // a1 + -0x57ac                           // 0x00352a70: addiu $a1, $a1, -0x57ac
    func_00107ab8();  // 107ab8                                 // 0x00352a74: jal 0x107ab8
    a2 = 0x600;                                                 // 0x00352a78: addiu $a2, $zero, 0x600
    a0 = 0x49 << 16;                                            // 0x00352a7c: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352a80: lui $a1, 0x31
    a0 = 0x00490810;  // a0 + 0x810                             // 0x00352a84: addiu $a0, $a0, 0x810
    a1 = 0x0030ae54;  // a1 + -0x51ac                           // 0x00352a88: addiu $a1, $a1, -0x51ac
    func_00107ab8();  // 107ab8                                 // 0x00352a8c: jal 0x107ab8
    a2 = 0x400;                                                 // 0x00352a90: addiu $a2, $zero, 0x400
    a0 = 0x49 << 16;                                            // 0x00352a94: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352a98: lui $a1, 0x31
    a0 = 0x00490c24;  // a0 + 0xc24                             // 0x00352a9c: addiu $a0, $a0, 0xc24
    a1 = 0x0030b254;  // a1 + -0x4dac                           // 0x00352aa0: addiu $a1, $a1, -0x4dac
    func_00107ab8();  // 107ab8                                 // 0x00352aa4: jal 0x107ab8
    a2 = 0x200;                                                 // 0x00352aa8: addiu $a2, $zero, 0x200
    a0 = 0x49 << 16;                                            // 0x00352aac: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352ab0: lui $a1, 0x31
    a0 = 0x00490f24;  // a0 + 0xf24                             // 0x00352ab4: addiu $a0, $a0, 0xf24
    a1 = 0x0030b554;  // a1 + -0x4aac                           // 0x00352ab8: addiu $a1, $a1, -0x4aac
    func_00107ab8();  // 107ab8                                 // 0x00352abc: jal 0x107ab8
    a2 = 0x20;                                                  // 0x00352ac0: addiu $a2, $zero, 0x20
    a0 = 0x49 << 16;                                            // 0x00352ac4: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352ac8: lui $a1, 0x31
    a0 = 0x00490f44;  // a0 + 0xf44                             // 0x00352acc: addiu $a0, $a0, 0xf44
    a1 = 0x0030b7a8;  // a1 + -0x4858                           // 0x00352ad0: addiu $a1, $a1, -0x4858
    func_00107ab8();  // 107ab8                                 // 0x00352ad4: jal 0x107ab8
    a2 = 0x200;                                                 // 0x00352ad8: addiu $a2, $zero, 0x200
    at = 0x31 << 16;                                            // 0x00352adc: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x00352ae0: lui $a0, 0x49
    v0 = g_0030b574;  // Global at 0x0030b574                   // 0x00352ae4: lhu $v0, -0x4a8c($at)
    a1 = 0x31 << 16;                                            // 0x00352ae8: lui $a1, 0x31
    a0 = 0x00491146;  // a0 + 0x1146                            // 0x00352aec: addiu $a0, $a0, 0x1146
    a1 = 0x0030b578;  // a1 + -0x4a88                           // 0x00352af0: addiu $a1, $a1, -0x4a88
    a2 = 0x20;                                                  // 0x00352af4: addiu $a2, $zero, 0x20
    at = 0x49 << 16;                                            // 0x00352af8: lui $at, 0x49
    func_00107ab8();  // 107ab8                                 // 0x00352afc: jal 0x107ab8
    g_00491144 = v0;  // Global at 0x00491144                   // 0x00352b00: sh $v0, 0x1144($at)
    a0 = 0x49 << 16;                                            // 0x00352b04: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352b08: lui $a1, 0x31
    a0 = 0x00491166;  // a0 + 0x1166                            // 0x00352b0c: addiu $a0, $a0, 0x1166
    a1 = 0x0030b598;  // a1 + -0x4a68                           // 0x00352b10: addiu $a1, $a1, -0x4a68
    func_00107ab8();  // 107ab8                                 // 0x00352b14: jal 0x107ab8
    a2 = 0x10;                                                  // 0x00352b18: addiu $a2, $zero, 0x10
    a0 = 0x49 << 16;                                            // 0x00352b1c: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352b20: lui $a1, 0x31
    a0 = 0x0049010c;  // a0 + 0x10c                             // 0x00352b24: addiu $a0, $a0, 0x10c
    a1 = 0x0030c2a8;  // a1 + -0x3d58                           // 0x00352b28: addiu $a1, $a1, -0x3d58
    func_00107ab8();  // 107ab8                                 // 0x00352b2c: jal 0x107ab8
    a2 = 4;                                                     // 0x00352b30: addiu $a2, $zero, 4
    a0 = 0x49 << 16;                                            // 0x00352b34: lui $a0, 0x49
    a1 = 0x31 << 16;                                            // 0x00352b38: lui $a1, 0x31
    a0 = 0x00491188;  // a0 + 0x1188                            // 0x00352b3c: addiu $a0, $a0, 0x1188
    a1 = 0x0030c2ac;  // a1 + -0x3d54                           // 0x00352b40: addiu $a1, $a1, -0x3d54
    func_00107ab8();  // 107ab8                                 // 0x00352b44: jal 0x107ab8
    a2 = 8;                                                     // 0x00352b48: addiu $a2, $zero, 8
    at = 0x31 << 16;                                            // 0x00352b4c: lui $at, 0x31
    a0 = 0x36 << 16;                                            // 0x00352b50: lui $a0, 0x36
    v0 = g_0030c2b4;  // Global at 0x0030c2b4                   // 0x00352b54: lhu $v0, -0x3d4c($at)
    v1 = 0x31 << 16;                                            // 0x00352b58: lui $v1, 0x31
    a0 = 0x00362c70;  // a0 + 0x2c70                            // 0x00352b5c: addiu $a0, $a0, 0x2c70
    v1 = 0x0030c638;  // v1 + -0x39c8                           // 0x00352b60: addiu $v1, $v1, -0x39c8
    a1 = 0;                                                     // 0x00352b64: move $a1, $zero
    at = 0x49 << 16;                                            // 0x00352b68: lui $at, 0x49
    g_00491190 = v0;  // Global at 0x00491190                   // 0x00352b6c: sh $v0, 0x1190($at)
label_0x352b70:
    v0 = *(uint8_t*)(a0);                                       // 0x00352b70: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x352c04;                           // 0x00352b74: beqz $v0, 0x352c04
    /* nop */                                                   // 0x00352b78: nop 
    v0 = *(uint16_t*)(v1);                                      // 0x00352b7c: lhu $v0, 0($v1)
    *(uint16_t*)((a0) + 4) = v0;                                // 0x00352b80: sh $v0, 4($a0)
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x00352b84: lbu $v0, 2($v1)
    *(uint8_t*)((a0) + 7) = v0;                                 // 0x00352b88: sb $v0, 7($a0)
    v0 = *(uint8_t*)((v1) + 3);                                 // 0x00352b8c: lbu $v0, 3($v1)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00352b90: sb $v0, 1($a0)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x00352b94: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00352b98: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x00352b9c: lwc1 $f0, 0xc($v1)
    *(float*)((a0) + 8) = FPU_F2;  // Store float               // 0x00352ba0: swc1 $f2, 8($a0)
    *(float*)((a0) + 0xc) = FPU_F1;  // Store float             // 0x00352ba4: swc1 $f1, 0xc($a0)
    *(float*)((a0) + 0x10) = FPU_F0;  // Store float            // 0x00352ba8: swc1 $f0, 0x10($a0)
    v0 = *(uint16_t*)((v1) + 0x10);                             // 0x00352bac: lhu $v0, 0x10($v1)
    *(uint16_t*)((a0) + 0x14) = v0;                             // 0x00352bb0: sh $v0, 0x14($a0)
    v0 = *(uint16_t*)((v1) + 0x12);                             // 0x00352bb4: lhu $v0, 0x12($v1)
    *(uint16_t*)((a0) + 0x22) = v0;                             // 0x00352bb8: sh $v0, 0x22($a0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x00352bbc: lw $v0, 0x14($v1)
    *(uint32_t*)((a0) + 0x38) = v0;                             // 0x00352bc0: sw $v0, 0x38($a0)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x00352bc4: lw $v0, 0x18($v1)
    *(uint32_t*)((a0) + 0x3c) = v0;                             // 0x00352bc8: sw $v0, 0x3c($a0)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00352bcc: lw $v0, 0x1c($v1)
    *(uint32_t*)((a0) + 0x40) = v0;                             // 0x00352bd0: sw $v0, 0x40($a0)
    v0 = *(uint8_t*)((v1) + 0x20);                              // 0x00352bd4: lbu $v0, 0x20($v1)
    *(uint8_t*)(a0) = v0;                                       // 0x00352bd8: sb $v0, 0($a0)
    v0 = *(uint8_t*)((v1) + 0x21);                              // 0x00352bdc: lbu $v0, 0x21($v1)
    *(uint8_t*)((a0) + 3) = v0;                                 // 0x00352be0: sb $v0, 3($a0)
    v0 = *(uint8_t*)((v1) + 0x22);                              // 0x00352be4: lbu $v0, 0x22($v1)
    *(uint8_t*)((a0) + 0x20) = v0;                              // 0x00352be8: sb $v0, 0x20($a0)
    v0 = *(uint8_t*)((v1) + 0x23);                              // 0x00352bec: lbu $v0, 0x23($v1)
    *(uint8_t*)((a0) + 6) = v0;                                 // 0x00352bf0: sb $v0, 6($a0)
    v0 = *(uint16_t*)((v1) + 0x24);                             // 0x00352bf4: lhu $v0, 0x24($v1)
    *(uint16_t*)((a0) + 0x16) = v0;                             // 0x00352bf8: sh $v0, 0x16($a0)
    v0 = *(int32_t*)((v1) + 0x28);                              // 0x00352bfc: lw $v0, 0x28($v1)
    *(uint32_t*)((a0) + 0x28) = v0;                             // 0x00352c00: sw $v0, 0x28($a0)
label_0x352c04:
    a1 = a1 + 1;                                                // 0x00352c04: addiu $a1, $a1, 1
    a0 = a0 + 0x78;                                             // 0x00352c08: addiu $a0, $a0, 0x78
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x00352c0c: slti $v0, $a1, 0x40
    if (v0 != 0) goto label_0x352b70;                           // 0x00352c10: bnez $v0, 0x352b70
    v1 = v1 + 0x2c;                                             // 0x00352c14: addiu $v1, $v1, 0x2c
    a1 = 0x76 << 16;                                            // 0x00352c18: lui $a1, 0x76
    a0 = 0x31 << 16;                                            // 0x00352c1c: lui $a0, 0x31
    a1 = 0x00760630;  // a1 + 0x630                             // 0x00352c20: addiu $a1, $a1, 0x630
    a0 = 0x0030d138;  // a0 + -0x2ec8                           // 0x00352c24: addiu $a0, $a0, -0x2ec8
    goto label_0x352c94;                                        // 0x00352c28: b 0x352c94
    v1 = 0;                                                     // 0x00352c2c: move $v1, $zero
label_0x352c30:
    v0 = *(int32_t*)(a0);                                       // 0x00352c30: lw $v0, 0($a0)
    v1 = v1 + 1;                                                // 0x00352c34: addiu $v1, $v1, 1
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x00352c38: sw $v0, 0x10($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00352c3c: lw $v0, 4($a0)
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x00352c40: sw $v0, 0x14($a1)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x00352c44: lw $v0, 8($a0)
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x00352c48: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x00352c4c: lh $v0, 0xc($a0)
    *(uint16_t*)((a1) + 0x1c) = v0;                             // 0x00352c50: sh $v0, 0x1c($a1)
    v0 = *(uint8_t*)((a0) + 0xe);                               // 0x00352c54: lbu $v0, 0xe($a0)
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x00352c58: sb $v0, 0x20($a1)
    v0 = *(int8_t*)((a0) + 0xf);                                // 0x00352c5c: lb $v0, 0xf($a0)
    *(uint8_t*)((a1) + 0x21) = v0;                              // 0x00352c60: sb $v0, 0x21($a1)
    v0 = *(uint8_t*)((a0) + 0x10);                              // 0x00352c64: lbu $v0, 0x10($a0)
    *(uint8_t*)((a1) + 0x22) = v0;                              // 0x00352c68: sb $v0, 0x22($a1)
    v0 = *(uint8_t*)((a0) + 0x11);                              // 0x00352c6c: lbu $v0, 0x11($a0)
    *(uint8_t*)((a1) + 0x2a) = v0;                              // 0x00352c70: sb $v0, 0x2a($a1)
    v0 = *(uint8_t*)((a0) + 0x12);                              // 0x00352c74: lbu $v0, 0x12($a0)
    *(uint8_t*)((a1) + 0x2e) = v0;                              // 0x00352c78: sb $v0, 0x2e($a1)
    v0 = *(uint8_t*)((a0) + 0x13);                              // 0x00352c7c: lbu $v0, 0x13($a0)
    *(uint8_t*)((a1) + 0x40) = v0;                              // 0x00352c80: sb $v0, 0x40($a1)
    v0 = *(uint8_t*)((a0) + 0x14);                              // 0x00352c84: lbu $v0, 0x14($a0)
    *(uint8_t*)((a1) + 0x45) = v0;                              // 0x00352c88: sb $v0, 0x45($a1)
    a0 = a0 + 0x18;                                             // 0x00352c8c: addiu $a0, $a0, 0x18
    a1 = a1 + 0x60;                                             // 0x00352c90: addiu $a1, $a1, 0x60
label_0x352c94:
    at = 0x49 << 16;                                            // 0x00352c94: lui $at, 0x49
    v0 = g_0049135e;  // Global at 0x0049135e                   // 0x00352c98: lbu $v0, 0x135e($at)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00352c9c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x352c30;                           // 0x00352ca0: bnez $v0, 0x352c30
    s2 = 0x39 << 16;                                            // 0x00352ca4: lui $s2, 0x39
    s1 = 0x31 << 16;                                            // 0x00352ca8: lui $s1, 0x31
    s2 = 0x00397b40;  // s2 + 0x7b40                            // 0x00352cac: addiu $s2, $s2, 0x7b40
    s1 = 0x0030f238;  // s1 + -0xdc8                            // 0x00352cb0: addiu $s1, $s1, -0xdc8
    s0 = 0;                                                     // 0x00352cb4: move $s0, $zero
label_0x352cb8:
    v0 = *(int8_t*)(s1);                                        // 0x00352cb8: lb $v0, 0($s1)
    *(uint8_t*)(s2) = v0;                                       // 0x00352cbc: sb $v0, 0($s2)
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x00352cc0: lbu $v0, 1($s1)
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x00352cc4: sb $v0, 1($s2)
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00352cc8: lbu $v0, 2($s1)
    *(uint8_t*)((s2) + 2) = v0;                                 // 0x00352ccc: sb $v0, 2($s2)
    v0 = *(int8_t*)((s1) + 3);                                  // 0x00352cd0: lb $v0, 3($s1)
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x00352cd4: sb $v0, 3($s2)
    FPU_F2 = *(float*)((s1) + 4);  // Load float                // 0x00352cd8: lwc1 $f2, 4($s1)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x00352cdc: lwc1 $f1, 8($s1)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x00352ce0: lwc1 $f0, 0xc($s1)
    *(float*)((s2) + 8) = FPU_F2;  // Store float               // 0x00352ce4: swc1 $f2, 8($s2)
    *(float*)((s2) + 0xc) = FPU_F1;  // Store float             // 0x00352ce8: swc1 $f1, 0xc($s2)
    *(float*)((s2) + 0x10) = FPU_F0;  // Store float            // 0x00352cec: swc1 $f0, 0x10($s2)
    v0 = *(uint16_t*)((s1) + 0x10);                             // 0x00352cf0: lhu $v0, 0x10($s1)
    *(uint16_t*)((s2) + 4) = v0;                                // 0x00352cf4: sh $v0, 4($s2)
    v0 = *(uint16_t*)((s1) + 0x12);                             // 0x00352cf8: lhu $v0, 0x12($s1)
    *(uint16_t*)((s2) + 6) = v0;                                // 0x00352cfc: sh $v0, 6($s2)
    func_00588bf0();  // 588bf0                                 // 0x00352d00: jal 0x588bf0
    a0 = *(int16_t*)((s2) + 6);                                 // 0x00352d04: lh $a0, 6($s2)
    *(uint8_t*)((s2) + 0x2b) = v0;                              // 0x00352d08: sb $v0, 0x2b($s2)
    a1 = *(int32_t*)((s2) + 0x18);                              // 0x00352d0c: lw $a1, 0x18($s2)
    v0 = 0xdfd5 << 16;                                          // 0x00352d10: lui $v0, 0xdfd5
    v1 = *(int32_t*)((s1) + 0x14);                              // 0x00352d14: lw $v1, 0x14($s1)
    a0 = 0xdfd5f3fe;  // v0 | 0xf3fe                            // 0x00352d18: ori $a0, $v0, 0xf3fe
    v0 = 0x202a << 16;                                          // 0x00352d1c: lui $v0, 0x202a
    v0 = 0x202a0c01;  // v0 | 0xc01                             // 0x00352d20: ori $v0, $v0, 0xc01
    a0 = a1 & a0;                                               // 0x00352d24: and $a0, $a1, $a0
    v0 = v1 & v0;                                               // 0x00352d28: and $v0, $v1, $v0
    v0 = a0 | v0;                                               // 0x00352d2c: or $v0, $a0, $v0
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x00352d30: sw $v0, 0x18($s2)
    v0 = *(int16_t*)((s1) + 0x18);                              // 0x00352d34: lh $v0, 0x18($s1)
    *(uint16_t*)((s2) + 0x24) = v0;                             // 0x00352d38: sh $v0, 0x24($s2)
    v0 = *(uint16_t*)((s1) + 0x1a);                             // 0x00352d3c: lhu $v0, 0x1a($s1)
    *(uint16_t*)((s2) + 0x28) = v0;                             // 0x00352d40: sh $v0, 0x28($s2)
    v0 = *(int8_t*)((s1) + 0x1c);                               // 0x00352d44: lb $v0, 0x1c($s1)
    *(uint8_t*)((s2) + 0x2c) = v0;                              // 0x00352d48: sb $v0, 0x2c($s2)
    v0 = *(int8_t*)((s1) + 0x1d);                               // 0x00352d4c: lb $v0, 0x1d($s1)
    *(uint8_t*)((s2) + 0x2d) = v0;                              // 0x00352d50: sb $v0, 0x2d($s2)
    v0 = *(int8_t*)((s2) + 3);                                  // 0x00352d54: lb $v0, 3($s2)
    if (v0 != 0) goto label_0x352d6c;                           // 0x00352d58: bnez $v0, 0x352d6c
    /* nop */                                                   // 0x00352d5c: nop 
    *(uint16_t*)((s2) + 0x14) = 0;                              // 0x00352d60: sh $zero, 0x14($s2)
    v0 = *(uint16_t*)((s1) + 0x1e);                             // 0x00352d64: lhu $v0, 0x1e($s1)
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x00352d68: sh $v0, 0x16($s2)
label_0x352d6c:
    s0 = s0 + 1;                                                // 0x00352d6c: addiu $s0, $s0, 1
    s2 = s2 + 0x3c;                                             // 0x00352d70: addiu $s2, $s2, 0x3c
    v0 = (s0 < 0x100) ? 1 : 0;                                  // 0x00352d74: slti $v0, $s0, 0x100
    if (v0 != 0) goto label_0x352cb8;                           // 0x00352d78: bnez $v0, 0x352cb8
    s1 = s1 + 0x20;                                             // 0x00352d7c: addiu $s1, $s1, 0x20
    s0 = 0;                                                     // 0x00352d80: move $s0, $zero
label_0x352d84:
    v0 = s0 << 4;                                               // 0x00352d84: sll $v0, $s0, 4
    v1 = 0x48 << 16;                                            // 0x00352d88: lui $v1, 0x48
    a0 = v0 + s0;                                               // 0x00352d8c: addu $a0, $v0, $s0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00352d90: addiu $v1, $v1, -0x42d0
    v0 = s0 << 5;                                               // 0x00352d94: sll $v0, $s0, 5
    a0 = a0 << 8;                                               // 0x00352d98: sll $a0, $a0, 8
    v0 = v0 + s0;                                               // 0x00352d9c: addu $v0, $v0, $s0
    a0 = v1 + a0;                                               // 0x00352da0: addu $a0, $v1, $a0
    v0 = v0 << 1;                                               // 0x00352da4: sll $v0, $v0, 1
    v1 = v0 + s0;                                               // 0x00352da8: addu $v1, $v0, $s0
    v0 = 0x31 << 16;                                            // 0x00352dac: lui $v0, 0x31
    v1 = v1 << 2;                                               // 0x00352db0: sll $v1, $v1, 2
    v0 = 0x0030a530;  // v0 + -0x5ad0                           // 0x00352db4: addiu $v0, $v0, -0x5ad0
    v0 = v0 + v1;                                               // 0x00352db8: addu $v0, $v0, $v1
    func_0063ab30();  // 63ab30                                 // 0x00352dbc: jal 0x63ab30
    a1 = *(uint8_t*)((v0) + 0x1e1e);                            // 0x00352dc0: lbu $a1, 0x1e1e($v0)
    s0 = s0 + 1;                                                // 0x00352dc4: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x00352dc8: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x352d84;                           // 0x00352dcc: bnez $v1, 0x352d84
    t1 = 0x39 << 16;                                            // 0x00352dd0: lui $t1, 0x39
    t0 = 0x31 << 16;                                            // 0x00352dd4: lui $t0, 0x31
    t1 = 0x00396e10;  // t1 + 0x6e10                            // 0x00352dd8: addiu $t1, $t1, 0x6e10
    t0 = 0x00311238;  // t0 + 0x1238                            // 0x00352ddc: addiu $t0, $t0, 0x1238
    a3 = 0;                                                     // 0x00352de0: move $a3, $zero
    a2 = -0x407e;                                               // 0x00352de4: addiu $a2, $zero, -0x407e
label_0x352de8:
    a0 = *(int8_t*)(t0);                                        // 0x00352de8: lb $a0, 0($t0)
    a3 = a3 + 1;                                                // 0x00352dec: addiu $a3, $a3, 1
    v1 = (a3 < 0x10) ? 1 : 0;                                   // 0x00352df0: slti $v1, $a3, 0x10
    *(uint8_t*)(t1) = a0;                                       // 0x00352df4: sb $a0, 0($t1)
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x00352df8: lbu $a0, 1($t0)
    *(uint8_t*)((t1) + 3) = a0;                                 // 0x00352dfc: sb $a0, 3($t1)
    a0 = *(int8_t*)((t0) + 2);                                  // 0x00352e00: lb $a0, 2($t0)
    *(uint8_t*)((t1) + 0x16) = a0;                              // 0x00352e04: sb $a0, 0x16($t1)
    a0 = *(int8_t*)((t0) + 3);                                  // 0x00352e08: lb $a0, 3($t0)
    *(uint8_t*)((t1) + 0x17) = a0;                              // 0x00352e0c: sb $a0, 0x17($t1)
    a0 = *(int32_t*)((t0) + 4);                                 // 0x00352e10: lw $a0, 4($t0)
    a1 = *(int32_t*)((t1) + 0x20);                              // 0x00352e14: lw $a1, 0x20($t1)
    a0 = a0 & 0x407d;                                           // 0x00352e18: andi $a0, $a0, 0x407d
    t0 = t0 + 8;                                                // 0x00352e1c: addiu $t0, $t0, 8
    a1 = a1 & a2;                                               // 0x00352e20: and $a1, $a1, $a2
    a0 = a1 | a0;                                               // 0x00352e24: or $a0, $a1, $a0
    *(uint32_t*)((t1) + 0x20) = a0;                             // 0x00352e28: sw $a0, 0x20($t1)
    if (v1 != 0) goto label_0x352de8;                           // 0x00352e2c: bnez $v1, 0x352de8
    t1 = t1 + 0x40;                                             // 0x00352e30: addiu $t1, $t1, 0x40
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00352e34: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00352e38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00352e3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00352e40: lq $s0, 0($sp)
    return;                                                     // 0x00352e44: jr $ra
    sp = sp + 0x40;                                             // 0x00352e48: addiu $sp, $sp, 0x40
}