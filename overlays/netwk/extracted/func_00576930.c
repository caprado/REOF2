void func_00576930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00576930: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00576934: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00576938: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057693c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00576940: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00576944: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00576948: move $s1, $a0
    s0 = a1;                                                    // 0x0057694c: move $s0, $a1
    func_00576c20();  // 576c20                                 // 0x00576950: jal 0x576c20
    a0 = s0;                                                    // 0x00576954: move $a0, $s0
    v1 = -1;                                                    // 0x00576958: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x57696c;                          // 0x0057695c: beq $v0, $v1, 0x57696c
    /* nop */                                                   // 0x00576960: nop 
    goto label_0x576bc4;                                        // 0x00576964: b 0x576bc4
    v0 = 0;                                                     // 0x00576968: move $v0, $zero
label_0x57696c:
    if (s1 == 0) goto label_0x576980;                           // 0x0057696c: beqz $s1, 0x576980
    /* nop */                                                   // 0x00576970: nop 
    v0 = *(int8_t*)(s1);                                        // 0x00576974: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x576988;                           // 0x00576978: bnez $v0, 0x576988
    /* nop */                                                   // 0x0057697c: nop 
label_0x576980:
    s1 = 0x5f << 16;                                            // 0x00576980: lui $s1, 0x5f
    s1 = 0x005f2558;  // s1 + 0x2558                            // 0x00576984: addiu $s1, $s1, 0x2558
label_0x576988:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576988: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0057698c: lui $at, 4
    at = 0x0004cf5c;  // at | 0xcf5c                            // 0x00576990: ori $at, $at, 0xcf5c
    a0 = s1;                                                    // 0x00576994: move $a0, $s1
    a2 = 1;                                                     // 0x00576998: addiu $a2, $zero, 1
    func_00576760();  // 576760                                 // 0x0057699c: jal 0x576760
    a1 = v0 + at;                                               // 0x005769a0: addu $a1, $v0, $at
    if (v0 != 0) goto label_0x5769b4;                           // 0x005769a4: bnez $v0, 0x5769b4
    a1 = s0;                                                    // 0x005769a8: move $a1, $s0
    goto label_0x576bc4;                                        // 0x005769ac: b 0x576bc4
    v0 = 0;                                                     // 0x005769b0: move $v0, $zero
label_0x5769b4:
    a0 = v0;                                                    // 0x005769b4: move $a0, $v0
    func_00576760();  // 576760                                 // 0x005769b8: jal 0x576760
    a2 = 0;                                                     // 0x005769bc: move $a2, $zero
    s0 = v0;                                                    // 0x005769c0: move $s0, $v0
    if (s0 != 0) goto label_0x5769d4;                           // 0x005769c4: bnez $s0, 0x5769d4
    a0 = s0;                                                    // 0x005769c8: move $a0, $s0
    goto label_0x576bc4;                                        // 0x005769cc: b 0x576bc4
    v0 = 0;                                                     // 0x005769d0: move $v0, $zero
label_0x5769d4:
    func_00576450();  // 576450                                 // 0x005769d4: jal 0x576450
    /* nop */                                                   // 0x005769d8: nop 
    s2 = v0;                                                    // 0x005769dc: move $s2, $v0
    a0 = s0;                                                    // 0x005769e0: move $a0, $s0
    func_00576520();  // 576520                                 // 0x005769e4: jal 0x576520
    a1 = s2;                                                    // 0x005769e8: move $a1, $s2
    s1 = v0;                                                    // 0x005769ec: move $s1, $v0
    if (s1 != 0) goto label_0x576a28;                           // 0x005769f0: bnez $s1, 0x576a28
    a0 = s1;                                                    // 0x005769f4: move $a0, $s1
    goto label_0x576bc4;                                        // 0x005769f8: b 0x576bc4
    v0 = 0;                                                     // 0x005769fc: move $v0, $zero
label_0x576a00:
    func_0010ae00();  // 10ae00                                 // 0x00576a00: jal 0x10ae00
    a0 = s3 + 1;                                                // 0x00576a04: addiu $a0, $s3, 1
    a2 = v0 + 1;                                                // 0x00576a08: addiu $a2, $v0, 1
    a0 = s3;                                                    // 0x00576a0c: move $a0, $s3
    func_00107b68();  // 107b68                                 // 0x00576a10: jal 0x107b68
    a1 = s3 + 1;                                                // 0x00576a14: addiu $a1, $s3, 1
    func_00576450();  // 576450                                 // 0x00576a18: jal 0x576450
    a0 = s1;                                                    // 0x00576a1c: move $a0, $s1
    s2 = v0;                                                    // 0x00576a20: move $s2, $v0
    a0 = s1;                                                    // 0x00576a24: move $a0, $s1
label_0x576a28:
    func_00576650();  // 576650                                 // 0x00576a28: jal 0x576650
    a1 = s2;                                                    // 0x00576a2c: move $a1, $s2
    if (v0 != 0) goto label_0x576a00;                           // 0x00576a30: bnez $v0, 0x576a00
    s3 = v0;                                                    // 0x00576a34: move $s3, $v0
    func_00576d50();  // 576d50                                 // 0x00576a38: jal 0x576d50
    a0 = s0;                                                    // 0x00576a3c: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x00576a40: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x00576a44: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x576a88;                          // 0x00576a48: beq $v1, $v0, 0x576a88
    a0 = s1;                                                    // 0x00576a4c: move $a0, $s1
    goto label_0x576b68;                                        // 0x00576a50: b 0x576b68
    a0 = s1;                                                    // 0x00576a54: move $a0, $s1
label_0x576a58:
    if (s3 != s1) goto label_0x576ae8;                          // 0x00576a58: bne $s3, $s1, 0x576ae8
    a0 = s1;                                                    // 0x00576a5c: move $a0, $s1
    func_0010ae00();  // 10ae00                                 // 0x00576a60: jal 0x10ae00
    a0 = s3 + 3;                                                // 0x00576a64: addiu $a0, $s3, 3
    a2 = v0 + 1;                                                // 0x00576a68: addiu $a2, $v0, 1
    a0 = s3;                                                    // 0x00576a6c: move $a0, $s3
    func_00107b68();  // 107b68                                 // 0x00576a70: jal 0x107b68
    a1 = s3 + 3;                                                // 0x00576a74: addiu $a1, $s3, 3
    func_00576450();  // 576450                                 // 0x00576a78: jal 0x576450
    a0 = s1;                                                    // 0x00576a7c: move $a0, $s1
    s2 = v0;                                                    // 0x00576a80: move $s2, $v0
    a0 = s1;                                                    // 0x00576a84: move $a0, $s1
label_0x576a88:
    func_00576700();  // 576700                                 // 0x00576a88: jal 0x576700
    a1 = s2;                                                    // 0x00576a8c: move $a1, $s2
    if (v0 != 0) goto label_0x576a58;                           // 0x00576a90: bnez $v0, 0x576a58
    s3 = v0;                                                    // 0x00576a94: move $s3, $v0
    goto label_0x576ae4;                                        // 0x00576a98: b 0x576ae4
    /* nop */                                                   // 0x00576a9c: nop 
label_0x576aa0:
    a0 = s1;                                                    // 0x00576aa0: move $a0, $s1
    func_00576490();  // 576490                                 // 0x00576aa4: jal 0x576490
    a1 = s3 + -1;                                               // 0x00576aa8: addiu $a1, $s3, -1
    s2 = v0;                                                    // 0x00576aac: move $s2, $v0
    if (s2 != 0) goto label_0x576ac0;                           // 0x00576ab0: bnez $s2, 0x576ac0
    a0 = s3 + 3;                                                // 0x00576ab4: addiu $a0, $s3, 3
    goto label_0x576bc4;                                        // 0x00576ab8: b 0x576bc4
    v0 = 0;                                                     // 0x00576abc: move $v0, $zero
label_0x576ac0:
    func_0010ae00();  // 10ae00                                 // 0x00576ac0: jal 0x10ae00
    /* nop */                                                   // 0x00576ac4: nop 
    a2 = v0 + 1;                                                // 0x00576ac8: addiu $a2, $v0, 1
    a0 = s2;                                                    // 0x00576acc: move $a0, $s2
    func_00107b68();  // 107b68                                 // 0x00576ad0: jal 0x107b68
    a1 = s3 + 3;                                                // 0x00576ad4: addiu $a1, $s3, 3
    func_00576450();  // 576450                                 // 0x00576ad8: jal 0x576450
    a0 = s1;                                                    // 0x00576adc: move $a0, $s1
    s2 = v0;                                                    // 0x00576ae0: move $s2, $v0
label_0x576ae4:
    a0 = s1;                                                    // 0x00576ae4: move $a0, $s1
label_0x576ae8:
    func_00576700();  // 576700                                 // 0x00576ae8: jal 0x576700
    a1 = s2;                                                    // 0x00576aec: move $a1, $s2
    if (v0 != 0) goto label_0x576aa0;                           // 0x00576af0: bnez $v0, 0x576aa0
    s3 = v0;                                                    // 0x00576af4: move $s3, $v0
    goto label_0x576bb0;                                        // 0x00576af8: b 0x576bb0
    a1 = s2;                                                    // 0x00576afc: move $a1, $s2
label_0x576b00:
    if (s3 == s1) goto label_0x576b48;                          // 0x00576b00: beq $s3, $s1, 0x576b48
    a0 = 0x5f << 16;                                            // 0x00576b04: lui $a0, 0x5f
    a0 = s1;                                                    // 0x00576b08: move $a0, $s1
    func_00576490();  // 576490                                 // 0x00576b0c: jal 0x576490
    a1 = s3 + -1;                                               // 0x00576b10: addiu $a1, $s3, -1
    s2 = v0;                                                    // 0x00576b14: move $s2, $v0
    if (s2 != 0) goto label_0x576b28;                           // 0x00576b18: bnez $s2, 0x576b28
    a0 = s3 + 3;                                                // 0x00576b1c: addiu $a0, $s3, 3
    goto label_0x576bc4;                                        // 0x00576b20: b 0x576bc4
    v0 = 0;                                                     // 0x00576b24: move $v0, $zero
label_0x576b28:
    func_0010ae00();  // 10ae00                                 // 0x00576b28: jal 0x10ae00
    /* nop */                                                   // 0x00576b2c: nop 
    a2 = v0 + 1;                                                // 0x00576b30: addiu $a2, $v0, 1
    a0 = s2;                                                    // 0x00576b34: move $a0, $s2
    func_00107b68();  // 107b68                                 // 0x00576b38: jal 0x107b68
    a1 = s3 + 3;                                                // 0x00576b3c: addiu $a1, $s3, 3
    goto label_0x576b58;                                        // 0x00576b40: b 0x576b58
    a0 = s1;                                                    // 0x00576b44: move $a0, $s1
label_0x576b48:
    func_0010ae00();  // 10ae00                                 // 0x00576b48: jal 0x10ae00
    a0 = 0x005f2568;  // a0 + 0x2568                            // 0x00576b4c: addiu $a0, $a0, 0x2568
    s1 = s1 + v0;                                               // 0x00576b50: addu $s1, $s1, $v0
    a0 = s1;                                                    // 0x00576b54: move $a0, $s1
label_0x576b58:
    func_00576450();  // 576450                                 // 0x00576b58: jal 0x576450
    /* nop */                                                   // 0x00576b5c: nop 
    s2 = v0;                                                    // 0x00576b60: move $s2, $v0
    a0 = s1;                                                    // 0x00576b64: move $a0, $s1
label_0x576b68:
    func_00576700();  // 576700                                 // 0x00576b68: jal 0x576700
    a1 = s2;                                                    // 0x00576b6c: move $a1, $s2
    if (v0 != 0) goto label_0x576b00;                           // 0x00576b70: bnez $v0, 0x576b00
    s3 = v0;                                                    // 0x00576b74: move $s3, $v0
    func_00576520();  // 576520                                 // 0x00576b78: jal 0x576520
    a0 = s0;                                                    // 0x00576b7c: move $a0, $s0
    goto label_0x576bac;                                        // 0x00576b80: b 0x576bac
    s1 = v0;                                                    // 0x00576b84: move $s1, $v0
label_0x576b88:
    func_0010ae00();  // 10ae00                                 // 0x00576b88: jal 0x10ae00
    a0 = s2 + 2;                                                // 0x00576b8c: addiu $a0, $s2, 2
    a2 = v0 + 1;                                                // 0x00576b90: addiu $a2, $v0, 1
    a0 = s2;                                                    // 0x00576b94: move $a0, $s2
    func_00107b68();  // 107b68                                 // 0x00576b98: jal 0x107b68
    a1 = s2 + 2;                                                // 0x00576b9c: addiu $a1, $s2, 2
    func_00576450();  // 576450                                 // 0x00576ba0: jal 0x576450
    a0 = s1;                                                    // 0x00576ba4: move $a0, $s1
    s2 = v0;                                                    // 0x00576ba8: move $s2, $v0
label_0x576bac:
    a1 = s2;                                                    // 0x00576bac: move $a1, $s2
label_0x576bb0:
    func_005766a0();  // 5766a0                                 // 0x00576bb0: jal 0x5766a0
    a0 = s1;                                                    // 0x00576bb4: move $a0, $s1
    if (v0 != 0) goto label_0x576b88;                           // 0x00576bb8: bnez $v0, 0x576b88
    s2 = v0;                                                    // 0x00576bbc: move $s2, $v0
    v0 = s0;                                                    // 0x00576bc0: move $v0, $s0
label_0x576bc4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00576bc4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00576bc8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00576bcc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00576bd0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00576bd4: lq $s0, 0($sp)
    return;                                                     // 0x00576bd8: jr $ra
    sp = sp + 0x50;                                             // 0x00576bdc: addiu $sp, $sp, 0x50
}