void func_00659990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00659990: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x00659994: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00659998: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065999c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006599a0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006599a4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006599a8: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0x13e);                             // 0x006599ac: lbu $v1, 0x13e($a0)
    if (v1 == v0) goto label_0x6599c0;                          // 0x006599b0: beq $v1, $v0, 0x6599c0
    s0 = a1;                                                    // 0x006599b4: move $s0, $a1
    goto label_0x659a88;                                        // 0x006599b8: b 0x659a88
    v1 = *(int32_t*)((s1) + 0x138);                             // 0x006599bc: lw $v1, 0x138($s1)
label_0x6599c0:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x006599c0: lh $v1, 0x520($s1)
    v0 = 0x1f;                                                  // 0x006599c4: addiu $v0, $zero, 0x1f
    if (v1 != v0) goto label_0x659a04;                          // 0x006599c8: bne $v1, $v0, 0x659a04
    v0 = 0x1e;                                                  // 0x006599cc: addiu $v0, $zero, 0x1e
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x006599d0: lwc1 $f1, 0x1e4($s1)
    v0 = 0x41f0 << 16;                                          // 0x006599d4: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006599d8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006599dc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006599e0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x659a00;                          // 0x006599e4: bc1t 0x659a00
    v0 = 0x42f0 << 16;                                          // 0x006599e8: lui $v0, 0x42f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006599ec: mtc1 $v0, $f0
    /* nop */                                                   // 0x006599f0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006599f4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x659aa0;                          // 0x006599f8: bc1t 0x659aa0
    a0 = s1;                                                    // 0x006599fc: move $a0, $s1
label_0x659a00:
    v0 = 0x1e;                                                  // 0x00659a00: addiu $v0, $zero, 0x1e
label_0x659a04:
    if (v1 != v0) goto label_0x659a6c;                          // 0x00659a04: bne $v1, $v0, 0x659a6c
    /* nop */                                                   // 0x00659a08: nop 
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x00659a0c: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4248 << 16;                                          // 0x00659a10: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00659a14: mtc1 $v0, $f0
    /* nop */                                                   // 0x00659a18: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00659a1c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x659a44;                          // 0x00659a20: bc1t 0x659a44
    v0 = 0x4316 << 16;                                          // 0x00659a24: lui $v0, 0x4316
    v0 = 0x42b4 << 16;                                          // 0x00659a28: lui $v0, 0x42b4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00659a2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00659a30: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00659a34: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x659a9c;                          // 0x00659a38: bc1t 0x659a9c
    /* nop */                                                   // 0x00659a3c: nop 
    v0 = 0x4316 << 16;                                          // 0x00659a40: lui $v0, 0x4316
label_0x659a44:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00659a44: mtc1 $v0, $f0
    /* nop */                                                   // 0x00659a48: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00659a4c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x659a6c;                          // 0x00659a50: bc1t 0x659a6c
    v0 = 0x433e << 16;                                          // 0x00659a54: lui $v0, 0x433e
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00659a58: mtc1 $v0, $f0
    /* nop */                                                   // 0x00659a5c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00659a60: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x659a9c;                          // 0x00659a64: bc1t 0x659a9c
    /* nop */                                                   // 0x00659a68: nop 
label_0x659a6c:
    v1 = *(int32_t*)((s1) + 0x138);                             // 0x00659a6c: lw $v1, 0x138($s1)
    if (v1 >= 0) goto label_0x659a80;                           // 0x00659a70: bgez $v1, 0x659a80
    v0 = v1 >> 1;                                               // 0x00659a74: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00659a78: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00659a7c: sra $v0, $v0, 1
label_0x659a80:
    goto label_0x659a9c;                                        // 0x00659a80: b 0x659a9c
    *(uint32_t*)((s1) + 0x138) = v0;                            // 0x00659a84: sw $v0, 0x138($s1)
label_0x659a88:
    if (v1 >= 0) goto label_0x659a98;                           // 0x00659a88: bgez $v1, 0x659a98
    v0 = v1 >> 2;                                               // 0x00659a8c: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x00659a90: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x00659a94: sra $v0, $v0, 2
label_0x659a98:
    *(uint32_t*)((s1) + 0x138) = v0;                            // 0x00659a98: sw $v0, 0x138($s1)
label_0x659a9c:
    a0 = s1;                                                    // 0x00659a9c: move $a0, $s1
label_0x659aa0:
    a1 = 0x26;                                                  // 0x00659aa0: addiu $a1, $zero, 0x26
    func_001b8a80();  // 1b8a80                                 // 0x00659aa4: jal 0x1b8a80
    a2 = 0;                                                     // 0x00659aa8: move $a2, $zero
    a1 = s0;                                                    // 0x00659aac: move $a1, $s0
    a0 = s1;                                                    // 0x00659ab0: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x00659ab4: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x00659ab8: addiu $a2, $zero, 0x3e8
    s0 = (int64_t)v0 << 0x38;                                   // 0x00659abc: dsll32 $s0, $v0, 0x18
    a1 = 1;                                                     // 0x00659ac0: addiu $a1, $zero, 1
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00659ac4: dsra32 $s0, $s0, 0x18
    if (s0 != a1) goto label_0x659af0;                          // 0x00659ac8: bne $s0, $a1, 0x659af0
    /* nop */                                                   // 0x00659acc: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00659ad0: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x00659ad4: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00659ad8: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x00659adc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00659ae0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00659ae4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00659ae8: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x00659aec: sb $a1, 0($v0)
label_0x659af0:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x00659af0: lbu $v0, 8($s1)
    a1 = 2;                                                     // 0x00659af4: addiu $a1, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x00659af8: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00659afc: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x00659b00: sb $v0, 0xbfd($s1)
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x00659b04: lbu $v0, 8($s1)
    if (v0 != a1) goto label_0x659b88;                          // 0x00659b08: bne $v0, $a1, 0x659b88
    a0 = 3;                                                     // 0x00659b0c: addiu $a0, $zero, 3
    at = 0x49 << 16;                                            // 0x00659b10: lui $at, 0x49
    s2 = g_004912bd;  // Global at 0x004912bd                   // 0x00659b14: lbu $s2, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x00659b18: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x00659b1c: lhu $a0, 0x1e2($s1)
    if (s2 != v0) goto label_0x659b2c;                          // 0x00659b20: bne $s2, $v0, 0x659b2c
    /* nop */                                                   // 0x00659b24: nop 
    *(uint16_t*)((s1) + 0xd28) = 0;                             // 0x00659b28: sh $zero, 0xd28($s1)
label_0x659b2c:
    v0 = 1;                                                     // 0x00659b2c: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x659b44;                          // 0x00659b30: bne $s0, $v0, 0x659b44
    v0 = 4;                                                     // 0x00659b34: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00659b38: sb $v0, 8($s1)
    goto label_0x659b78;                                        // 0x00659b3c: b 0x659b78
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00659b40: sb $v0, 9($s1)
label_0x659b44:
    v1 = *(uint8_t*)((s1) + 0x140);                             // 0x00659b44: lbu $v1, 0x140($s1)
    v0 = 2;                                                     // 0x00659b48: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x659b68;                          // 0x00659b4c: bne $v1, $v0, 0x659b68
    a1 = s1 + 0xcf0;                                            // 0x00659b50: addiu $a1, $s1, 0xcf0
    v1 = 3;                                                     // 0x00659b54: addiu $v1, $zero, 3
    v0 = 6;                                                     // 0x00659b58: addiu $v0, $zero, 6
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00659b5c: sb $v1, 8($s1)
    goto label_0x659b78;                                        // 0x00659b60: b 0x659b78
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00659b64: sb $v0, 9($s1)
label_0x659b68:
    func_0057c2b0();  // 57c2b0                                 // 0x00659b68: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x00659b6c: addiu $a0, $gp, -0x7400
    goto label_0x659c6c;                                        // 0x00659b70: b 0x659c6c
    v0 = 2;                                                     // 0x00659b74: addiu $v0, $zero, 2
label_0x659b78:
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x00659b78: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x00659b7c: ori $v0, $v0, 1
    goto label_0x659c60;                                        // 0x00659b80: b 0x659c60
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x00659b84: sb $v0, 0x115($s1)
label_0x659b88:
    if (v0 != a0) goto label_0x659bbc;                          // 0x00659b88: bne $v0, $a0, 0x659bbc
    v1 = 4;                                                     // 0x00659b8c: addiu $v1, $zero, 4
    v0 = 1;                                                     // 0x00659b90: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x659bac;                          // 0x00659b94: bne $s0, $v0, 0x659bac
    a1 = s1 + 0xcf0;                                            // 0x00659b98: addiu $a1, $s1, 0xcf0
    v0 = 4;                                                     // 0x00659b9c: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00659ba0: sb $v0, 8($s1)
    goto label_0x659c60;                                        // 0x00659ba4: b 0x659c60
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00659ba8: sb $v0, 9($s1)
label_0x659bac:
    func_0057c2b0();  // 57c2b0                                 // 0x00659bac: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x00659bb0: addiu $a0, $gp, -0x7400
    goto label_0x659c6c;                                        // 0x00659bb4: b 0x659c6c
    v0 = 2;                                                     // 0x00659bb8: addiu $v0, $zero, 2
label_0x659bbc:
    if (v0 != v1) goto label_0x659bd8;                          // 0x00659bbc: bne $v0, $v1, 0x659bd8
    /* nop */                                                   // 0x00659bc0: nop 
    a1 = s1 + 0xcf0;                                            // 0x00659bc4: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x00659bc8: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x00659bcc: addiu $a0, $gp, -0x7400
    goto label_0x659c6c;                                        // 0x00659bd0: b 0x659c6c
    v0 = 2;                                                     // 0x00659bd4: addiu $v0, $zero, 2
label_0x659bd8:
    v0 = 1;                                                     // 0x00659bd8: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x659bf0;                          // 0x00659bdc: bne $s0, $v0, 0x659bf0
    /* nop */                                                   // 0x00659be0: nop 
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00659be4: sb $v1, 8($s1)
    goto label_0x659c60;                                        // 0x00659be8: b 0x659c60
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00659bec: sb $v1, 9($s1)
label_0x659bf0:
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x00659bf0: lbu $v0, 0x140($s1)
    if (v0 != a1) goto label_0x659c0c;                          // 0x00659bf4: bne $v0, $a1, 0x659c0c
    /* nop */                                                   // 0x00659bf8: nop 
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00659bfc: sb $a0, 8($s1)
    v0 = 6;                                                     // 0x00659c00: addiu $v0, $zero, 6
    goto label_0x659c60;                                        // 0x00659c04: b 0x659c60
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00659c08: sb $v0, 9($s1)
label_0x659c0c:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00659c0c: lbu $v1, 9($s1)
    v0 = 0xb;                                                   // 0x00659c10: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x659c28;                          // 0x00659c14: beq $v1, $v0, 0x659c28
    a1 = s1 + 0xcf0;                                            // 0x00659c18: addiu $a1, $s1, 0xcf0
    v0 = 0xc;                                                   // 0x00659c1c: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x659c38;                          // 0x00659c20: bne $v1, $v0, 0x659c38
    at = 0x49 << 16;                                            // 0x00659c24: lui $at, 0x49
label_0x659c28:
    func_0057c2b0();  // 57c2b0                                 // 0x00659c28: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x00659c2c: addiu $a0, $gp, -0x7400
    goto label_0x659c6c;                                        // 0x00659c30: b 0x659c6c
    v0 = 2;                                                     // 0x00659c34: addiu $v0, $zero, 2
label_0x659c38:
    s0 = g_004912bd;  // Global at 0x004912bd                   // 0x00659c38: lbu $s0, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x00659c3c: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x00659c40: lhu $a0, 0x1e2($s1)
    if (s0 != v0) goto label_0x659c50;                          // 0x00659c44: bne $s0, $v0, 0x659c50
    a1 = s1 + 0xcf0;                                            // 0x00659c48: addiu $a1, $s1, 0xcf0
    *(uint16_t*)((s1) + 0xd28) = 0;                             // 0x00659c4c: sh $zero, 0xd28($s1)
label_0x659c50:
    func_0057c2b0();  // 57c2b0                                 // 0x00659c50: jal 0x57c2b0
    a0 = 0x00249cf0;  // gp-0x7400                              // 0x00659c54: addiu $a0, $gp, -0x7400
    goto label_0x659c6c;                                        // 0x00659c58: b 0x659c6c
    v0 = 2;                                                     // 0x00659c5c: addiu $v0, $zero, 2
label_0x659c60:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00659c60: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x00659c64: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00659c68: sb $zero, 0xb($s1)
label_0x659c6c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00659c6c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00659c70: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00659c74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00659c78: lq $s0, 0($sp)
    return;                                                     // 0x00659c7c: jr $ra
    sp = sp + 0x40;                                             // 0x00659c80: addiu $sp, $sp, 0x40
}