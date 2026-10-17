void func_00553a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00553a30: addiu $sp, $sp, -0x60
    v1 = 0xc;                                                   // 0x00553a34: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00553a38: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00553a3c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00553a40: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00553a44: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00553a48: sq $s1, 0x10($sp)
    a0 = sp + 0x50;                                             // 0x00553a4c: addiu $a0, $sp, 0x50
    if (a0 == 0) goto label_0x553a74;                           // 0x00553a50: beqz $a0, 0x553a74
    *(vec128_t*)(sp) = s0;                                      // 0x00553a54: sq $s0, 0($sp)
label_0x553a58:
    *(uint8_t*)(a0) = 0;                                        // 0x00553a58: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x00553a5c: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x00553a60: addiu $a0, $a0, 1
    /* nop */                                                   // 0x00553a64: nop 
    /* nop */                                                   // 0x00553a68: nop 
    if (v1 != 0) goto label_0x553a58;                           // 0x00553a6c: bnez $v1, 0x553a58
    /* nop */                                                   // 0x00553a70: nop 
label_0x553a74:
    a1 = *(uint8_t*)((s3) + 8);                                 // 0x00553a74: lbu $a1, 8($s3)
    a0 = 3;                                                     // 0x00553a78: addiu $a0, $zero, 3
    if (a1 == a0) goto label_0x553cb0;                          // 0x00553a7c: beq $a1, $a0, 0x553cb0
    s1 = s3 + 0x114;                                            // 0x00553a80: addiu $s1, $s3, 0x114
    v1 = 2;                                                     // 0x00553a84: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x553c9c;                          // 0x00553a88: beq $a1, $v1, 0x553c9c
    /* nop */                                                   // 0x00553a8c: nop 
    v0 = 1;                                                     // 0x00553a90: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x553aec;                          // 0x00553a94: beq $a1, $v0, 0x553aec
    /* nop */                                                   // 0x00553a98: nop 
    if (a1 == 0) goto label_0x553aac;                           // 0x00553a9c: beqz $a1, 0x553aac
    v1 = 0x4248 << 16;                                          // 0x00553aa0: lui $v1, 0x4248
    goto label_0x553cb4;                                        // 0x00553aa4: b 0x553cb4
    a0 = s3;                                                    // 0x00553aa8: move $a0, $s3
label_0x553aac:
    v0 = 0x3c;                                                  // 0x00553aac: addiu $v0, $zero, 0x3c
    *(uint32_t*)((s3) + 0xf0) = v1;                             // 0x00553ab0: sw $v1, 0xf0($s3)
    a0 = s3;                                                    // 0x00553ab4: move $a0, $s3
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x00553ab8: lwc1 $f2, 0x38($s3)
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x00553abc: lwc1 $f1, 0x3c($s3)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x00553ac0: lwc1 $f0, 0x40($s3)
    *(float*)((s3) + 0x44) = FPU_F2;  // Store float            // 0x00553ac4: swc1 $f2, 0x44($s3)
    *(float*)((s3) + 0x48) = FPU_F1;  // Store float            // 0x00553ac8: swc1 $f1, 0x48($s3)
    *(float*)((s3) + 0x4c) = FPU_F0;  // Store float            // 0x00553acc: swc1 $f0, 0x4c($s3)
    v1 = *(uint8_t*)((s3) + 8);                                 // 0x00553ad0: lbu $v1, 8($s3)
    v1 = v1 + 1;                                                // 0x00553ad4: addiu $v1, $v1, 1
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x00553ad8: sb $v1, 8($s3)
    func_005b1500();  // 5b1500                                 // 0x00553adc: jal 0x5b1500
    *(uint16_t*)((s3) + 0xc) = v0;                              // 0x00553ae0: sh $v0, 0xc($s3)
    goto label_0x553cc0;                                        // 0x00553ae4: b 0x553cc0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00553ae8: ld $ra, 0x40($sp)
label_0x553aec:
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x00553aec: lwc1 $f2, 0x38($s3)
    a0 = sp + 0x50;                                             // 0x00553af0: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x00553af4: lwc1 $f1, 0x3c($s3)
    a1 = s3 + 0x50;                                             // 0x00553af8: addiu $a1, $s3, 0x50
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x00553afc: lwc1 $f0, 0x40($s3)
    *(float*)((s3) + 0x44) = FPU_F2;  // Store float            // 0x00553b00: swc1 $f2, 0x44($s3)
    *(float*)((s3) + 0x48) = FPU_F1;  // Store float            // 0x00553b04: swc1 $f1, 0x48($s3)
    *(float*)((s3) + 0x4c) = FPU_F0;  // Store float            // 0x00553b08: swc1 $f0, 0x4c($s3)
    FPU_F0 = *(float*)((s3) + 0xf0);  // Load float             // 0x00553b0c: lwc1 $f0, 0xf0($s3)
    func_001917f0();  // 1917f0                                 // 0x00553b10: jal 0x1917f0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x00553b14: swc1 $f0, 0x58($sp)
    FPU_F1 = *(float*)((s3) + 0x38);  // Load float             // 0x00553b18: lwc1 $f1, 0x38($s3)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x00553b1c: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00553b20: add.s $f0, $f1, $f0
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x00553b24: swc1 $f0, 0x38($s3)
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x00553b28: lwc1 $f1, 0x54($sp)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x00553b2c: lwc1 $f0, 0x3c($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00553b30: add.s $f0, $f0, $f1
    *(float*)((s3) + 0x3c) = FPU_F0;  // Store float            // 0x00553b34: swc1 $f0, 0x3c($s3)
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x00553b38: lwc1 $f1, 0x58($sp)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x00553b3c: lwc1 $f0, 0x40($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00553b40: add.s $f0, $f0, $f1
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x00553b44: swc1 $f0, 0x40($s3)
    v1 = *(int16_t*)((s3) + 0xc);                               // 0x00553b48: lh $v1, 0xc($s3)
    v1 = v1 + -1;                                               // 0x00553b4c: addiu $v1, $v1, -1
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x00553b50: sh $v1, 0xc($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00553b54: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00553b58: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x553b78;                            // 0x00553b5c: bgtz $v1, 0x553b78
    v1 = 3;                                                     // 0x00553b60: addiu $v1, $zero, 3
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x00553b64: sb $v1, 8($s3)
    v1 = *(uint8_t*)((s3) + 0x115);                             // 0x00553b68: lbu $v1, 0x115($s3)
    v1 = v1 | 1;                                                // 0x00553b6c: ori $v1, $v1, 1
    goto label_0x553cbc;                                        // 0x00553b70: b 0x553cbc
    *(uint8_t*)((s3) + 0x115) = v1;                             // 0x00553b74: sb $v1, 0x115($s3)
label_0x553b78:
    v1 = *(uint8_t*)((s3) + 0x116);                             // 0x00553b78: lbu $v1, 0x116($s3)
    if (v1 == 0) goto label_0x553cbc;                           // 0x00553b7c: beqz $v1, 0x553cbc
    a0 = 0x71 << 16;                                            // 0x00553b80: lui $a0, 0x71
    s2 = 0;                                                     // 0x00553b84: move $s2, $zero
    goto label_0x553c30;                                        // 0x00553b88: b 0x553c30
    a0 = 0x00717520;  // a0 + 0x7520                            // 0x00553b8c: addiu $a0, $a0, 0x7520
label_0x553b90:
    a1 = *(uint8_t*)((s3) + 5);                                 // 0x00553b90: lbu $a1, 5($s3)
    s0 = v1 + s2;                                               // 0x00553b94: addu $s0, $v1, $s2
    v1 = a0 + s0;                                               // 0x00553b98: addu $v1, $a0, $s0
    v1 = *(uint8_t*)(v1);                                       // 0x00553b9c: lbu $v1, 0($v1)
    if (a1 != v1) goto label_0x553c2c;                          // 0x00553ba0: bne $a1, $v1, 0x553c2c
    /* nop */                                                   // 0x00553ba4: nop 
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00553ba8: lbu $v1, 3($s1)
    a0 = 0xff;                                                  // 0x00553bac: addiu $a0, $zero, 0xff
    if (v1 != a0) goto label_0x553c18;                          // 0x00553bb0: bne $v1, $a0, 0x553c18
    /* nop */                                                   // 0x00553bb4: nop 
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x00553bb8: lbu $v1, 4($s1)
    if (v1 != a0) goto label_0x553c18;                          // 0x00553bbc: bne $v1, $a0, 0x553c18
    /* nop */                                                   // 0x00553bc0: nop 
    v1 = *(uint8_t*)((s1) + 5);                                 // 0x00553bc4: lbu $v1, 5($s1)
    if (v1 != a0) goto label_0x553c18;                          // 0x00553bc8: bne $v1, $a0, 0x553c18
    /* nop */                                                   // 0x00553bcc: nop 
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00553bd0: lbu $v1, 6($s1)
    if (v1 != a0) goto label_0x553c18;                          // 0x00553bd4: bne $v1, $a0, 0x553c18
    /* nop */                                                   // 0x00553bd8: nop 
    v1 = *(uint8_t*)((s3) + 0x188);                             // 0x00553bdc: lbu $v1, 0x188($s3)
    if (v1 != 0) goto label_0x553c18;                           // 0x00553be0: bnez $v1, 0x553c18
    /* nop */                                                   // 0x00553be4: nop 
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00553be8: lbu $a0, 2($s1)
    v1 = 1;                                                     // 0x00553bec: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x553c00;                          // 0x00553bf0: beq $a0, $v1, 0x553c00
    v1 = 2;                                                     // 0x00553bf4: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x553c18;                          // 0x00553bf8: bne $a0, $v1, 0x553c18
    /* nop */                                                   // 0x00553bfc: nop 
label_0x553c00:
    v0 = 0x71 << 16;                                            // 0x00553c00: lui $v0, 0x71
    v0 = 0x00717522;  // v0 + 0x7522                            // 0x00553c04: addiu $v0, $v0, 0x7522
    v0 = v0 + s0;                                               // 0x00553c08: addu $v0, $v0, $s0
    a1 = *(uint8_t*)(v0);                                       // 0x00553c0c: lbu $a1, 0($v0)
    func_001b9dc0();  // 1b9dc0                                 // 0x00553c10: jal 0x1b9dc0
    a0 = s3;                                                    // 0x00553c14: move $a0, $s3
label_0x553c18:
    v1 = 0x71 << 16;                                            // 0x00553c18: lui $v1, 0x71
    v1 = 0x00717521;  // v1 + 0x7521                            // 0x00553c1c: addiu $v1, $v1, 0x7521
    v1 = v1 + s0;                                               // 0x00553c20: addu $v1, $v1, $s0
    goto label_0x553c3c;                                        // 0x00553c24: b 0x553c3c
    s2 = *(uint8_t*)(v1);                                       // 0x00553c28: lbu $s2, 0($v1)
label_0x553c2c:
    s2 = s2 + 1;                                                // 0x00553c2c: addiu $s2, $s2, 1
label_0x553c30:
    v1 = ((unsigned)s2 < (unsigned)6) ? 1 : 0;                  // 0x00553c30: sltiu $v1, $s2, 6
    if (v1 != 0) goto label_0x553b90;                           // 0x00553c34: bnez $v1, 0x553b90
    v1 = s2 << 1;                                               // 0x00553c38: sll $v1, $s2, 1
label_0x553c3c:
    v1 = ((unsigned)s2 < (unsigned)0x64) ? 1 : 0;               // 0x00553c3c: sltiu $v1, $s2, 0x64
    if (v1 != 0) goto label_0x553c88;                           // 0x00553c40: bnez $v1, 0x553c88
    v1 = 3;                                                     // 0x00553c44: addiu $v1, $zero, 3
    v0 = 2;                                                     // 0x00553c48: addiu $v0, $zero, 2
    a0 = s3;                                                    // 0x00553c4c: move $a0, $s3
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00553c50: sb $v0, 8($s3)
    a1 = s2;                                                    // 0x00553c54: move $a1, $s2
    v0 = *(uint8_t*)((s3) + 0x115);                             // 0x00553c58: lbu $v0, 0x115($s3)
    a2 = 0;                                                     // 0x00553c5c: move $a2, $zero
    v0 = v0 & 0xfe;                                             // 0x00553c60: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00553c64: jal 0x5abda0
    *(uint8_t*)((s3) + 0x115) = v0;                             // 0x00553c68: sb $v0, 0x115($s3)
    v1 = 0x6b;                                                  // 0x00553c6c: addiu $v1, $zero, 0x6b
    if (s2 != v1) goto label_0x553cbc;                          // 0x00553c70: bne $s2, $v1, 0x553cbc
    a0 = s3 + 0x38;                                             // 0x00553c74: addiu $a0, $s3, 0x38
    func_0068dd90();  // 68dd90                                 // 0x00553c78: jal 0x68dd90
    /* nop */                                                   // 0x00553c7c: nop 
    goto label_0x553cbc;                                        // 0x00553c80: b 0x553cbc
    /* nop */                                                   // 0x00553c84: nop 
label_0x553c88:
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x00553c88: sb $v1, 8($s3)
    v1 = *(uint8_t*)((s3) + 0x115);                             // 0x00553c8c: lbu $v1, 0x115($s3)
    v1 = v1 | 1;                                                // 0x00553c90: ori $v1, $v1, 1
    goto label_0x553cbc;                                        // 0x00553c94: b 0x553cbc
    *(uint8_t*)((s3) + 0x115) = v1;                             // 0x00553c98: sb $v1, 0x115($s3)
label_0x553c9c:
    *(uint8_t*)((s3) + 8) = a0;                                 // 0x00553c9c: sb $a0, 8($s3)
    v1 = *(uint8_t*)((s3) + 0x115);                             // 0x00553ca0: lbu $v1, 0x115($s3)
    v1 = v1 | 1;                                                // 0x00553ca4: ori $v1, $v1, 1
    goto label_0x553cbc;                                        // 0x00553ca8: b 0x553cbc
    *(uint8_t*)((s3) + 0x115) = v1;                             // 0x00553cac: sb $v1, 0x115($s3)
label_0x553cb0:
    a0 = s3;                                                    // 0x00553cb0: move $a0, $s3
label_0x553cb4:
    func_005525f0();  // 5525f0                                 // 0x00553cb4: jal 0x5525f0
    /* nop */                                                   // 0x00553cb8: nop 
label_0x553cbc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00553cbc: ld $ra, 0x40($sp)
label_0x553cc0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00553cc0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00553cc4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00553cc8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00553ccc: lq $s0, 0($sp)
    return;                                                     // 0x00553cd0: jr $ra
    sp = sp + 0x60;                                             // 0x00553cd4: addiu $sp, $sp, 0x60
}