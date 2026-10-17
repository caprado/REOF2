void func_005859f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005859f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005859f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005859f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005859fc: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x00585a00: lh $v0, 0x540($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00585a04: lw $s0, 0x24($a0)
    if (v0 > 0) goto label_0x585a18;                            // 0x00585a08: bgtz $v0, 0x585a18
    s1 = a0;                                                    // 0x00585a0c: move $s1, $a0
    goto label_0x585b6c;                                        // 0x00585a10: b 0x585b6c
    v0 = 0;                                                     // 0x00585a14: move $v0, $zero
label_0x585a18:
    if (s0 != 0) goto label_0x585a28;                           // 0x00585a18: bnez $s0, 0x585a28
    v0 = 0;                                                     // 0x00585a1c: move $v0, $zero
    goto label_0x585b70;                                        // 0x00585a20: b 0x585b70
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00585a24: ld $ra, 0x20($sp)
label_0x585a28:
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00585a28: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00585a2c: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00585a30: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x585a44;                         // 0x00585a34: bc1f 0x585a44
    v0 = 0;                                                     // 0x00585a38: move $v0, $zero
    goto label_0x585b6c;                                        // 0x00585a3c: b 0x585b6c
    /* nop */                                                   // 0x00585a40: nop 
label_0x585a44:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x00585a44: lbu $a0, 8($s1)
    v0 = 1;                                                     // 0x00585a48: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x585a70;                          // 0x00585a4c: bne $a0, $v0, 0x585a70
    v0 = 1;                                                     // 0x00585a50: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00585a54: lbu $v1, 9($s1)
    v0 = 2;                                                     // 0x00585a58: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x585a6c;                          // 0x00585a5c: bne $v1, $v0, 0x585a6c
    v0 = 0;                                                     // 0x00585a60: move $v0, $zero
    goto label_0x585b6c;                                        // 0x00585a64: b 0x585b6c
    /* nop */                                                   // 0x00585a68: nop 
label_0x585a6c:
    v0 = 1;                                                     // 0x00585a6c: addiu $v0, $zero, 1
label_0x585a70:
    if (a0 == v0) goto label_0x585a98;                          // 0x00585a70: beq $a0, $v0, 0x585a98
    v0 = 3;                                                     // 0x00585a74: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x585a98;                          // 0x00585a78: beq $a0, $v0, 0x585a98
    /* nop */                                                   // 0x00585a7c: nop 
    v0 = 2;                                                     // 0x00585a80: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x585b6c;                          // 0x00585a84: bne $a0, $v0, 0x585b6c
    v0 = 0;                                                     // 0x00585a88: move $v0, $zero
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00585a8c: lbu $v0, 9($s1)
    if (v0 != 0) goto label_0x585b68;                           // 0x00585a90: bnez $v0, 0x585b68
    /* nop */                                                   // 0x00585a94: nop 
label_0x585a98:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00585a98: lw $v0, 0x34($s1)
    a2 = 0;                                                     // 0x00585a9c: move $a2, $zero
    v0 = *(int32_t*)((v0) + 0x858);                             // 0x00585aa0: lw $v0, 0x858($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x00585aa4: lwc1 $f1, 0x34($v0)
    v1 = 0x48 << 16;                                            // 0x00585aa8: lui $v1, 0x48
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00585aac: addiu $v1, $v1, -0x42d0
    v0 = s1 + a2;                                               // 0x00585ab0: addu $v0, $s1, $a2
label_0x585ab4:
    a0 = *(uint8_t*)((v0) + 0xbce);                             // 0x00585ab4: lbu $a0, 0xbce($v0)
    a1 = v0 + 0xbce;                                            // 0x00585ab8: addiu $a1, $v0, 0xbce
    v0 = a0 << 4;                                               // 0x00585abc: sll $v0, $a0, 4
    v0 = v0 + a0;                                               // 0x00585ac0: addu $v0, $v0, $a0
    v0 = v0 << 8;                                               // 0x00585ac4: sll $v0, $v0, 8
    v0 = v1 + v0;                                               // 0x00585ac8: addu $v0, $v1, $v0
    FPU_F0 = *(float*)((v0) + 0x3c);  // Load float             // 0x00585acc: lwc1 $f0, 0x3c($v0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00585ad0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x585ae0;                          // 0x00585ad4: bc1t 0x585ae0
    /* nop */                                                   // 0x00585ad8: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x00585adc: sb $zero, 0($a1)
label_0x585ae0:
    a2 = a2 + 1;                                                // 0x00585ae0: addiu $a2, $a2, 1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x00585ae4: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x585ab4;                           // 0x00585ae8: bnez $v0, 0x585ab4
    v0 = s1 + a2;                                               // 0x00585aec: addu $v0, $s1, $a2
    FPU_F12 = *(float*)((s1) + 0xbe4);  // Load float           // 0x00585af0: lwc1 $f12, 0xbe4($s1)
    a1 = *(int32_t*)((s1) + 0xca8);                             // 0x00585af4: lw $a1, 0xca8($s1)
    FPU_F13 = *(float*)((s1) + 0xbe8);  // Load float           // 0x00585af8: lwc1 $f13, 0xbe8($s1)
    a0 = s1;                                                    // 0x00585afc: move $a0, $s1
    func_006129c0();  // 6129c0                                 // 0x00585b00: jal 0x6129c0
    a2 = 0xe;                                                   // 0x00585b04: addiu $a2, $zero, 0xe
    a0 = s1;                                                    // 0x00585b08: move $a0, $s1
    func_00612150();  // 612150                                 // 0x00585b0c: jal 0x612150
    a1 = 0xfa;                                                  // 0x00585b10: addiu $a1, $zero, 0xfa
    v0 = 0x42c8 << 16;                                          // 0x00585b14: lui $v0, 0x42c8
    a1 = s0;                                                    // 0x00585b18: move $a1, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00585b1c: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x00585b20: move $a0, $s1
    a2 = 1 << 16;                                               // 0x00585b24: lui $a2, 1
    func_0057b050();  // 57b050                                 // 0x00585b28: jal 0x57b050
    a3 = 0xe;                                                   // 0x00585b2c: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x585b68;                           // 0x00585b30: beqz $v0, 0x585b68
    a0 = s1;                                                    // 0x00585b34: move $a0, $s1
    a1 = 2;                                                     // 0x00585b38: addiu $a1, $zero, 2
    func_00585290();  // 585290                                 // 0x00585b3c: jal 0x585290
    a2 = 1;                                                     // 0x00585b40: addiu $a2, $zero, 1
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x00585b44: lbu $v1, 0x115($s1)
    v0 = 0x3f80 << 16;                                          // 0x00585b48: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00585b4c: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x00585b50: move $a0, $s1
    v0 = v1 | 1;                                                // 0x00585b54: ori $v0, $v1, 1
    func_0055eb00();  // 55eb00                                 // 0x00585b58: jal 0x55eb00
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x00585b5c: sb $v0, 0x115($s1)
    goto label_0x585b6c;                                        // 0x00585b60: b 0x585b6c
    v0 = 1;                                                     // 0x00585b64: addiu $v0, $zero, 1
label_0x585b68:
    v0 = 0;                                                     // 0x00585b68: move $v0, $zero
label_0x585b6c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00585b6c: ld $ra, 0x20($sp)
label_0x585b70:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00585b70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00585b74: lq $s0, 0($sp)
    return;                                                     // 0x00585b78: jr $ra
    sp = sp + 0x30;                                             // 0x00585b7c: addiu $sp, $sp, 0x30
}