void func_00629a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00629a80: addiu $sp, $sp, -0x30
    a1 = 0x10;                                                  // 0x00629a84: addiu $a1, $zero, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00629a88: sd $ra, 0x20($sp)
    v1 = -0x101;                                                // 0x00629a8c: addiu $v1, $zero, -0x101
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00629a90: sq $s1, 0x10($sp)
    v0 = -0x2101;                                               // 0x00629a94: addiu $v0, $zero, -0x2101
    *(vec128_t*)(sp) = s0;                                      // 0x00629a98: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x170);  // Load float            // 0x00629a9c: lwc1 $f0, 0x170($a0)
    *(float*)((a0) + 0xd40) = FPU_F0;  // Store float           // 0x00629aa0: swc1 $f0, 0xd40($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x00629aa4: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00629aa8: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00629aac: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x00629ab0: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x00629ab4: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00629ab8: swc1 $f0, 0x4c($a0)
    t1 = *(int16_t*)((a0) + 0x90);                              // 0x00629abc: lh $t1, 0x90($a0)
    t0 = *(int16_t*)((a0) + 0x92);                              // 0x00629ac0: lh $t0, 0x92($a0)
    a3 = *(int16_t*)((a0) + 0x94);                              // 0x00629ac4: lh $a3, 0x94($a0)
    a2 = *(int16_t*)((a0) + 0x96);                              // 0x00629ac8: lh $a2, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t1;                             // 0x00629acc: sh $t1, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = t0;                             // 0x00629ad0: sh $t0, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a3;                             // 0x00629ad4: sh $a3, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a2;                             // 0x00629ad8: sh $a2, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00629adc: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x00629ae0: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x00629ae4: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x00629ae8: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00629aec: sb $zero, 0xc54($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00629af0: lw $a1, 0xcb0($a0)
    v1 = a1 & v1;                                               // 0x00629af4: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00629af8: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00629afc: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x00629b00: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00629b04: sw $v0, 0xcb0($a0)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x00629b08: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x629b40;                           // 0x00629b0c: beqz $s1, 0x629b40
    s0 = a0;                                                    // 0x00629b10: move $s0, $a0
    func_0057e4c0();  // 57e4c0                                 // 0x00629b14: jal 0x57e4c0
    a1 = s1;                                                    // 0x00629b18: move $a1, $s1
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x00629b1c: swc1 $f0, 0xbec($s0)
    a1 = s1 + 0x38;                                             // 0x00629b20: addiu $a1, $s1, 0x38
    func_00630d70();  // 630d70                                 // 0x00629b24: jal 0x630d70
    a0 = s0;                                                    // 0x00629b28: move $a0, $s0
    v1 = (int64_t)v0 << 0x30;                                   // 0x00629b2c: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00629b30: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00629b34: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x00629b38: subu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x00629b3c: sh $v0, 0xbf4($s0)
label_0x629b40:
    func_00615980();  // 615980                                 // 0x00629b40: jal 0x615980
    a0 = s0;                                                    // 0x00629b44: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x00629b48: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x629b88;                           // 0x00629b4c: beqz $v0, 0x629b88
    a0 = s0;                                                    // 0x00629b50: move $a0, $s0
    func_0062e6e0();  // 62e6e0                                 // 0x00629b54: jal 0x62e6e0
    /* nop */                                                   // 0x00629b58: nop 
    v1 = v0 & 0xff;                                             // 0x00629b5c: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x629b88;                           // 0x00629b60: beqz $v1, 0x629b88
    /* nop */                                                   // 0x00629b64: nop 
    v0 = 1;                                                     // 0x00629b68: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x629b80;                          // 0x00629b6c: bne $v1, $v0, 0x629b80
    a0 = s0;                                                    // 0x00629b70: move $a0, $s0
    func_0062e560();  // 62e560                                 // 0x00629b74: jal 0x62e560
    a0 = s0;                                                    // 0x00629b78: move $a0, $s0
    a0 = s0;                                                    // 0x00629b7c: move $a0, $s0
label_0x629b80:
    func_0057b350();  // 57b350                                 // 0x00629b80: jal 0x57b350
    a1 = 2;                                                     // 0x00629b84: addiu $a1, $zero, 2
label_0x629b88:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00629b88: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x629bbc;                           // 0x00629b8c: blez $v0, 0x629bbc
    /* nop */                                                   // 0x00629b90: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00629b94: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00629b98: lui $v0, 0x76
    v0 = 0x00760669;  // v0 + 0x669                             // 0x00629b9c: addiu $v0, $v0, 0x669
    v1 = a0 << 1;                                               // 0x00629ba0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00629ba4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00629ba8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00629bac: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00629bb0: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x629bcc;                           // 0x00629bb4: beqz $v0, 0x629bcc
    /* nop */                                                   // 0x00629bb8: nop 
label_0x629bbc:
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00629bbc: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x301;                                            // 0x00629bc0: ori $v0, $v0, 0x301
    goto label_0x629bdc;                                        // 0x00629bc4: b 0x629bdc
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00629bc8: sw $v0, 0xcb0($s0)
label_0x629bcc:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00629bcc: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x00629bd0: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x00629bd4: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00629bd8: sw $v0, 0xcb0($s0)
label_0x629bdc:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00629bdc: lbu $v1, 0xbbb($s0)
    v0 = 0x72 << 16;                                            // 0x00629be0: lui $v0, 0x72
    v0 = 0x0071f660;  // v0 + -0x9a0                            // 0x00629be4: addiu $v0, $v0, -0x9a0
    *(uint8_t*)((s0) + 0xc46) = v1;                             // 0x00629be8: sb $v1, 0xc46($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00629bec: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x00629bf0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00629bf4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00629bf8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00629bfc: jalr $v0
    a0 = s0;                                                    // 0x00629c00: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x00629c04: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x629c20;                           // 0x00629c08: bnez $v0, 0x629c20
    a0 = s0 + 0xc0;                                             // 0x00629c0c: addiu $a0, $s0, 0xc0
    func_0062ea90();  // 62ea90                                 // 0x00629c10: jal 0x62ea90
    a0 = s0;                                                    // 0x00629c14: move $a0, $s0
    goto label_0x629c30;                                        // 0x00629c18: b 0x629c30
    a0 = s0;                                                    // 0x00629c1c: move $a0, $s0
label_0x629c20:
    a1 = 0;                                                     // 0x00629c20: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00629c24: jal 0x107c70
    a2 = 0xc;                                                   // 0x00629c28: addiu $a2, $zero, 0xc
    a0 = s0;                                                    // 0x00629c2c: move $a0, $s0
label_0x629c30:
    func_0062ffd0();  // 62ffd0                                 // 0x00629c30: jal 0x62ffd0
    /* nop */                                                   // 0x00629c34: nop 
    func_00630260();  // 630260                                 // 0x00629c38: jal 0x630260
    a0 = s0;                                                    // 0x00629c3c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00629c40: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x00629c44: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x629c5c;                          // 0x00629c48: bne $v1, $v0, 0x629c5c
    a0 = s0;                                                    // 0x00629c4c: move $a0, $s0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00629c50: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x00629c54: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00629c58: sh $v0, 0x546($s0)
label_0x629c5c:
    func_00611280();  // 611280                                 // 0x00629c5c: jal 0x611280
    /* nop */                                                   // 0x00629c60: nop 
    a1 = 0x72 << 16;                                            // 0x00629c64: lui $a1, 0x72
    a0 = s0;                                                    // 0x00629c68: move $a0, $s0
    a1 = 0x0071f718;  // a1 + -0x8e8                            // 0x00629c6c: addiu $a1, $a1, -0x8e8
    func_0057c370();  // 57c370                                 // 0x00629c70: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x00629c74: addiu $a2, $s0, 0xcf0
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00629c78: lbu $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x629c88;                           // 0x00629c7c: beqz $v0, 0x629c88
    v0 = 1;                                                     // 0x00629c80: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x00629c84: sb $v0, 0xbbd($s0)
label_0x629c88:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00629c88: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x00629c8c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x629d00;                          // 0x00629c90: bne $v1, $v0, 0x629d00
    /* nop */                                                   // 0x00629c94: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00629c98: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x00629c9c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x629cbc;                          // 0x00629ca0: beq $v1, $v0, 0x629cbc
    v0 = 6;                                                     // 0x00629ca4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x629cbc;                          // 0x00629ca8: beq $v1, $v0, 0x629cbc
    /* nop */                                                   // 0x00629cac: nop 
    v0 = 7;                                                     // 0x00629cb0: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x629d00;                          // 0x00629cb4: bne $v1, $v0, 0x629d00
    /* nop */                                                   // 0x00629cb8: nop 
label_0x629cbc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00629cbc: lbu $v0, 0xa($s0)
    if (v0 == 0) goto label_0x629d00;                           // 0x00629cc0: beqz $v0, 0x629d00
    /* nop */                                                   // 0x00629cc4: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00629cc8: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x00629ccc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x629cf8;                          // 0x00629cd0: beq $v1, $v0, 0x629cf8
    a0 = s0;                                                    // 0x00629cd4: move $a0, $s0
    if (v1 == 0) goto label_0x629ce8;                           // 0x00629cd8: beqz $v1, 0x629ce8
    a0 = s0;                                                    // 0x00629cdc: move $a0, $s0
    goto label_0x629d04;                                        // 0x00629ce0: b 0x629d04
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00629ce4: lbu $v1, 9($s0)
label_0x629ce8:
    func_0062eda0();  // 62eda0                                 // 0x00629ce8: jal 0x62eda0
    /* nop */                                                   // 0x00629cec: nop 
    goto label_0x629d00;                                        // 0x00629cf0: b 0x629d00
    /* nop */                                                   // 0x00629cf4: nop 
label_0x629cf8:
    func_0062f100();  // 62f100                                 // 0x00629cf8: jal 0x62f100
    /* nop */                                                   // 0x00629cfc: nop 
label_0x629d00:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00629d00: lbu $v1, 9($s0)
label_0x629d04:
    v0 = 0xb;                                                   // 0x00629d04: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x629d60;                          // 0x00629d08: beq $v1, $v0, 0x629d60
    /* nop */                                                   // 0x00629d0c: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00629d10: lbu $v1, 0xbbb($s0)
    v0 = 2;                                                     // 0x00629d14: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x629d60;                          // 0x00629d18: beq $v1, $v0, 0x629d60
    v0 = 1;                                                     // 0x00629d1c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x629d58;                          // 0x00629d20: bne $v1, $v0, 0x629d58
    a0 = s0;                                                    // 0x00629d24: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xbc);  // Load float             // 0x00629d28: lwc1 $f1, 0xbc($s0)
    v0 = 0x4248 << 16;                                          // 0x00629d2c: lui $v0, 0x4248
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00629d30: mtc1 $v0, $f2
    FPU_F3 = *(float*)((s0) + 0xd40);  // Load float            // 0x00629d34: lwc1 $f3, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00629d38: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00629d3c: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F3 + FPU_F1;                                   // 0x00629d40: add.s $f1, $f3, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00629d44: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x629d54;                         // 0x00629d48: bc1f 0x629d54
    /* nop */                                                   // 0x00629d4c: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00629d50: swc1 $f1, 0x3c($s0)
label_0x629d54:
    a0 = s0;                                                    // 0x00629d54: move $a0, $s0
label_0x629d58:
    func_0062eca0();  // 62eca0                                 // 0x00629d58: jal 0x62eca0
    /* nop */                                                   // 0x00629d5c: nop 
label_0x629d60:
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x00629d60: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x00629d64: jal 0x57b350
    a0 = s0;                                                    // 0x00629d68: move $a0, $s0
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00629d6c: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x629dac;                           // 0x00629d70: beqz $v1, 0x629dac
    /* nop */                                                   // 0x00629d74: nop 
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00629d78: lhu $v1, 0xbd2($s0)
    if (v1 != 0) goto label_0x629dac;                           // 0x00629d7c: bnez $v1, 0x629dac
    /* nop */                                                   // 0x00629d80: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00629d84: lw $v0, 0x34($s0)
    FPU_F12 = *(float*)((gp) + -0x7e94);  // Load float         // 0x00629d88: lwc1 $f12, -0x7e94($gp)
    v0 = *(int32_t*)((v0) + 0x8c4);                             // 0x00629d8c: lw $v0, 0x8c4($v0)
    func_0018fd60();  // 18fd60                                 // 0x00629d90: jal 0x18fd60
    a0 = v0 + 0x40;                                             // 0x00629d94: addiu $a0, $v0, 0x40
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00629d98: lw $v0, 0x34($s0)
    FPU_F12 = *(float*)((gp) + -0x7e94);  // Load float         // 0x00629d9c: lwc1 $f12, -0x7e94($gp)
    v0 = *(int32_t*)((v0) + 0x8c8);                             // 0x00629da0: lw $v0, 0x8c8($v0)
    func_0018fd60();  // 18fd60                                 // 0x00629da4: jal 0x18fd60
    a0 = v0 + 0x40;                                             // 0x00629da8: addiu $a0, $v0, 0x40
label_0x629dac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00629dac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00629db0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00629db4: lq $s0, 0($sp)
    return;                                                     // 0x00629db8: jr $ra
    sp = sp + 0x30;                                             // 0x00629dbc: addiu $sp, $sp, 0x30
}