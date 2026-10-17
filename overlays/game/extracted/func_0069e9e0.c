void func_0069e9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0069e9e0: addiu $sp, $sp, -0x40
    v1 = 0x25 << 16;                                            // 0x0069e9e4: lui $v1, 0x25
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0069e9e8: sd $ra, 0x30($sp)
    v0 = 0x25 << 16;                                            // 0x0069e9ec: lui $v0, 0x25
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0069e9f0: sq $s2, 0x20($sp)
    v1 = 0x00249fa0;  // v1 + -0x6060                           // 0x0069e9f4: addiu $v1, $v1, -0x6060
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069e9f8: sq $s1, 0x10($sp)
    v0 = 0x00249fa8;  // v0 + -0x6058                           // 0x0069e9fc: addiu $v0, $v0, -0x6058
    *(vec128_t*)(sp) = s0;                                      // 0x0069ea00: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0069ea04: move $s1, $a1
    *(uint8_t*)((a0) + 0xd83) = 0;                              // 0x0069ea08: sb $zero, 0xd83($a0)
    at = 0x73 << 16;                                            // 0x0069ea0c: lui $at, 0x73
    *(uint16_t*)((a0) + 0xd6e) = 0;                             // 0x0069ea10: sh $zero, 0xd6e($a0)
    s2 = a0;                                                    // 0x0069ea14: move $s2, $a0
    *(uint16_t*)((a0) + 0xc4c) = 0;                             // 0x0069ea18: sh $zero, 0xc4c($a0)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x0069ea1c: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x0069ea20: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x0069ea24: sb $a1, 0x115($a0)
    a1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x0069ea28: lhu $a1, 0xbd2($a0)
    a1 = a1 << 2;                                               // 0x0069ea2c: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0069ea30: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0069ea34: lw $v1, 0($v1)
    *(uint32_t*)((a0) + 0x1a8) = v1;                            // 0x0069ea38: sw $v1, 0x1a8($a0)
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x0069ea3c: lhu $v1, 0xbd2($a0)
    v1 = v1 << 2;                                               // 0x0069ea40: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0069ea44: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0069ea48: lw $v0, 0($v0)
    *(uint32_t*)((a0) + 0x1d8) = v0;                            // 0x0069ea4c: sw $v0, 0x1d8($a0)
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x0069ea50: lhu $v1, 0xbd2($a0)
    v0 = g_007350c4;  // Global at 0x007350c4                   // 0x0069ea54: lw $v0, 0x50c4($at)
    v1 = v1 << 2;                                               // 0x0069ea58: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0069ea5c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0069ea60: lw $v0, 0($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x0069ea64: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x0069ea68: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0069ea6c: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x0069ea70: lwc1 $f0, 0xc($v0)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x0069ea74: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x0069ea78: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x0069ea7c: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x0069ea80: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x0069ea84: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x0069ea88: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x0069ea8c: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x0069ea90: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x0069ea94: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x0069ea98: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x0069ea9c: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x0069eaa0: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x0069eaa4: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x0069eaa8: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x0069eaac: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x0069eab0: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x0069eab4: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x0069eab8: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x0069eabc: swc1 $f1, 0x1c4($a0)
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x0069eac0: swc1 $f0, 0x1c8($a0)
    func_0069f620();  // 69f620                                 // 0x0069eac4: jal 0x69f620
    *(uint16_t*)((a0) + 0xd70) = 0;                             // 0x0069eac8: sh $zero, 0xd70($a0)
    if (v0 == 0) goto label_0x69eb48;                           // 0x0069eacc: beqz $v0, 0x69eb48
    a0 = s2;                                                    // 0x0069ead0: move $a0, $s2
    v0 = *(uint16_t*)((s2) + 0xbd2);                            // 0x0069ead4: lhu $v0, 0xbd2($s2)
    if (v0 != 0) goto label_0x69eb44;                           // 0x0069ead8: bnez $v0, 0x69eb44
    /* nop */                                                   // 0x0069eadc: nop 
    v0 = *(uint8_t*)((s2) + 0xd85);                             // 0x0069eae0: lbu $v0, 0xd85($s2)
    if (v0 != 0) goto label_0x69eb44;                           // 0x0069eae4: bnez $v0, 0x69eb44
    /* nop */                                                   // 0x0069eae8: nop 
    v1 = *(int16_t*)((s2) + 0x540);                             // 0x0069eaec: lh $v1, 0x540($s2)
    v0 = *(int16_t*)((s2) + 0xd7a);                             // 0x0069eaf0: lh $v0, 0xd7a($s2)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0069eaf4: slt $at, $v1, $v0
    if (at == 0) goto label_0x69eb44;                           // 0x0069eaf8: beqz $at, 0x69eb44
    v0 = v1 + -0x4b0;                                           // 0x0069eafc: addiu $v0, $v1, -0x4b0
    *(uint16_t*)((s2) + 0xd7a) = v0;                            // 0x0069eb00: sh $v0, 0xd7a($s2)
    v0 = *(int16_t*)((s2) + 0xd7a);                             // 0x0069eb04: lh $v0, 0xd7a($s2)
    if (v0 >= 0) goto label_0x69eb14;                           // 0x0069eb08: bgez $v0, 0x69eb14
    /* nop */                                                   // 0x0069eb0c: nop 
    *(uint16_t*)((s2) + 0xd7a) = 0;                             // 0x0069eb10: sh $zero, 0xd7a($s2)
label_0x69eb14:
    a1 = *(int8_t*)((s2) + 0xd87);                              // 0x0069eb14: lb $a1, 0xd87($s2)
    func_0069f630();  // 69f630                                 // 0x0069eb18: jal 0x69f630
    a0 = s2;                                                    // 0x0069eb1c: move $a0, $s2
    if (v0 == 0) goto label_0x69eb44;                           // 0x0069eb20: beqz $v0, 0x69eb44
    v1 = 1;                                                     // 0x0069eb24: addiu $v1, $zero, 1
    a0 = 6;                                                     // 0x0069eb28: addiu $a0, $zero, 6
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0069eb2c: sb $v1, 8($s2)
    v1 = 0xff;                                                  // 0x0069eb30: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 9) = a0;                                 // 0x0069eb34: sb $a0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0069eb38: sb $v1, 0xa($s2)
    goto label_0x69ece8;                                        // 0x0069eb3c: b 0x69ece8
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0069eb40: sb $zero, 0xb($s2)
label_0x69eb44:
    a0 = s2;                                                    // 0x0069eb44: move $a0, $s2
label_0x69eb48:
    func_0069ed00();  // 69ed00                                 // 0x0069eb48: jal 0x69ed00
    /* nop */                                                   // 0x0069eb4c: nop 
    if (v0 != 0) goto label_0x69ece8;                           // 0x0069eb50: bnez $v0, 0x69ece8
    a0 = s2;                                                    // 0x0069eb54: move $a0, $s2
    func_0069e7b0();  // 69e7b0                                 // 0x0069eb58: jal 0x69e7b0
    /* nop */                                                   // 0x0069eb5c: nop 
    s0 = v0 & 0xffff;                                           // 0x0069eb60: andi $s0, $v0, 0xffff
    v1 = 0 | 0xffff;                                            // 0x0069eb64: ori $v1, $zero, 0xffff
    if (s0 != v1) goto label_0x69eb8c;                          // 0x0069eb68: bne $s0, $v1, 0x69eb8c
    v1 = 2;                                                     // 0x0069eb6c: addiu $v1, $zero, 2
    a0 = 3;                                                     // 0x0069eb70: addiu $a0, $zero, 3
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0069eb74: sb $v1, 8($s2)
    v1 = 0xff;                                                  // 0x0069eb78: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 9) = a0;                                 // 0x0069eb7c: sb $a0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0069eb80: sb $v1, 0xa($s2)
    goto label_0x69ece8;                                        // 0x0069eb84: b 0x69ece8
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0069eb88: sb $zero, 0xb($s2)
label_0x69eb8c:
    v0 = s0 & 0x8000;                                           // 0x0069eb8c: andi $v0, $s0, 0x8000
    if (v0 == 0) goto label_0x69ec1c;                           // 0x0069eb90: beqz $v0, 0x69ec1c
    a0 = s2;                                                    // 0x0069eb94: move $a0, $s2
    v0 = 2;                                                     // 0x0069eb98: addiu $v0, $zero, 2
    v1 = 0xff;                                                  // 0x0069eb9c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0069eba0: sb $v0, 8($s2)
    a0 = s2;                                                    // 0x0069eba4: move $a0, $s2
    v0 = 0x3f80 << 16;                                          // 0x0069eba8: lui $v0, 0x3f80
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0069ebac: sb $zero, 9($s2)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069ebb0: mtc1 $v0, $f12
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0069ebb4: sb $v1, 0xa($s2)
    func_0055eb00();  // 55eb00                                 // 0x0069ebb8: jal 0x55eb00
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0069ebbc: sb $zero, 0xb($s2)
    func_001ae5c0();  // 1ae5c0                                 // 0x0069ebc0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0069ebc4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0069ebc8: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x0069ebcc: andi $v1, $v1, 0xf
    g_0024b1f8 = v1;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ebd0: sb $v1, -0x5ef8($gp)
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ebd4: lbu $v1, -0x5ef8($gp)
    at = (v1 < 4) ? 1 : 0;                                      // 0x0069ebd8: slti $at, $v1, 4
    if (at == 0) goto label_0x69ebec;                           // 0x0069ebdc: beqz $at, 0x69ebec
    v1 = 5;                                                     // 0x0069ebe0: addiu $v1, $zero, 5
    goto label_0x69ebf0;                                        // 0x0069ebe4: b 0x69ebf0
    g_0024b1f8 = v1;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ebe8: sb $v1, -0x5ef8($gp)
label_0x69ebec:
    g_0024b1f8 = 0;  // Global at 0x0024b1f8 (gp-0x5ef8)        // 0x0069ebec: sb $zero, -0x5ef8($gp)
label_0x69ebf0:
    v1 = s0 & 1;                                                // 0x0069ebf0: andi $v1, $s0, 1
    if (v1 == 0) goto label_0x69ec08;                           // 0x0069ebf4: beqz $v1, 0x69ec08
    /* nop */                                                   // 0x0069ebf8: nop 
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ebfc: lbu $v1, -0x5ef8($gp)
    goto label_0x69ec14;                                        // 0x0069ec00: b 0x69ec14
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x0069ec04: sb $v1, 9($s2)
label_0x69ec08:
    v1 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ec08: lbu $v1, -0x5ef8($gp)
    v1 = v1 + 1;                                                // 0x0069ec0c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x0069ec10: sb $v1, 9($s2)
label_0x69ec14:
    goto label_0x69ecec;                                        // 0x0069ec14: b 0x69ecec
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069ec18: ld $ra, 0x30($sp)
label_0x69ec1c:
    func_0069f620();  // 69f620                                 // 0x0069ec1c: jal 0x69f620
    /* nop */                                                   // 0x0069ec20: nop 
    v0 = v0 & 0xff;                                             // 0x0069ec24: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x69ece0;                           // 0x0069ec28: beqz $v0, 0x69ece0
    a0 = s2;                                                    // 0x0069ec2c: move $a0, $s2
    v0 = *(int16_t*)((s2) + 0xd7e);                             // 0x0069ec30: lh $v0, 0xd7e($s2)
    if (v0 != 0) goto label_0x69ecdc;                           // 0x0069ec34: bnez $v0, 0x69ecdc
    /* nop */                                                   // 0x0069ec38: nop 
    a1 = *(int16_t*)((s2) + 0x92);                              // 0x0069ec3c: lh $a1, 0x92($s2)
    v0 = 0x437a << 16;                                          // 0x0069ec40: lui $v0, 0x437a
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069ec44: mtc1 $v0, $f12
    v1 = -0x8000;                                               // 0x0069ec48: addiu $v1, $zero, -0x8000
    a0 = s2;                                                    // 0x0069ec4c: move $a0, $s2
    a2 = 0 | 0x8000;                                            // 0x0069ec50: ori $a2, $zero, 0x8000
    v0 = a1 ^ v1;                                               // 0x0069ec54: xor $v0, $a1, $v1
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0069ec58: sh $v0, 0x92($s2)
    a1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069ec5c: lw $a1, -0x5efc($gp)
    func_00611900();  // 611900                                 // 0x0069ec60: jal 0x611900
    a3 = 0x16;                                                  // 0x0069ec64: addiu $a3, $zero, 0x16
    if (v0 == 0) goto label_0x69eccc;                           // 0x0069ec68: beqz $v0, 0x69eccc
    /* nop */                                                   // 0x0069ec6c: nop 
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x0069ec70: lh $v1, 0x92($s2)
    v0 = -0x8000;                                               // 0x0069ec74: addiu $v0, $zero, -0x8000
    a0 = 1;                                                     // 0x0069ec78: addiu $a0, $zero, 1
    v0 = v1 ^ v0;                                               // 0x0069ec7c: xor $v0, $v1, $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x0069ec80: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0069ec84: sh $v0, 0x92($s2)
    a0 = v0 & 0xffff;                                           // 0x0069ec88: andi $a0, $v0, 0xffff
    a1 = 2;                                                     // 0x0069ec8c: addiu $a1, $zero, 2
    a0 = a0 & 1;                                                // 0x0069ec90: andi $a0, $a0, 1
    v1 = s0 & 1;                                                // 0x0069ec94: andi $v1, $s0, 1
    g_0024b1f8 = a0;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ec98: sb $a0, -0x5ef8($gp)
    a0 = 0xff;                                                  // 0x0069ec9c: addiu $a0, $zero, 0xff
    *(uint8_t*)((s2) + 8) = a1;                                 // 0x0069eca0: sb $a1, 8($s2)
    *(uint8_t*)((s2) + 0xa) = a0;                               // 0x0069eca4: sb $a0, 0xa($s2)
    if (v1 == 0) goto label_0x69ecbc;                           // 0x0069eca8: beqz $v1, 0x69ecbc
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0069ecac: sb $zero, 0xb($s2)
    v1 = 7;                                                     // 0x0069ecb0: addiu $v1, $zero, 7
    goto label_0x69ecc4;                                        // 0x0069ecb4: b 0x69ecc4
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x0069ecb8: sb $v1, 9($s2)
label_0x69ecbc:
    v1 = 8;                                                     // 0x0069ecbc: addiu $v1, $zero, 8
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x0069ecc0: sb $v1, 9($s2)
label_0x69ecc4:
    goto label_0x69ece8;                                        // 0x0069ecc4: b 0x69ece8
    /* nop */                                                   // 0x0069ecc8: nop 
label_0x69eccc:
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x0069eccc: lh $v1, 0x92($s2)
    v0 = -0x8000;                                               // 0x0069ecd0: addiu $v0, $zero, -0x8000
    v0 = v1 ^ v0;                                               // 0x0069ecd4: xor $v0, $v1, $v0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0069ecd8: sh $v0, 0x92($s2)
label_0x69ecdc:
    a0 = s2;                                                    // 0x0069ecdc: move $a0, $s2
label_0x69ece0:
    func_0069edf0();  // 69edf0                                 // 0x0069ece0: jal 0x69edf0
    a1 = s1;                                                    // 0x0069ece4: move $a1, $s1
label_0x69ece8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069ece8: ld $ra, 0x30($sp)
label_0x69ecec:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0069ecec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069ecf0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069ecf4: lq $s0, 0($sp)
    return;                                                     // 0x0069ecf8: jr $ra
    sp = sp + 0x40;                                             // 0x0069ecfc: addiu $sp, $sp, 0x40
}