void func_007e69f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e69f0: lw $v1, 0xbbc($a0)
    v0 = 0x200 << 16;                                           // 0x007e69f4: lui $v0, 0x200
    v0 = v1 & v0;                                               // 0x007e69f8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e6a0c;                           // 0x007e69fc: beqz $v0, 0x7e6a0c
    v0 = 0;                                                     // 0x007e6a00: move $v0, $zero
    goto label_0x7e6bac;                                        // 0x007e6a04: b 0x7e6bac
    /* nop */                                                   // 0x007e6a08: nop 
label_0x7e6a0c:
    v0 = *(uint16_t*)((a0) + 0x10ba);                           // 0x007e6a0c: lhu $v0, 0x10ba($a0)
    v0 = v0 & 0x100;                                            // 0x007e6a10: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x7e6a24;                           // 0x007e6a14: beqz $v0, 0x7e6a24
    v0 = 0;                                                     // 0x007e6a18: move $v0, $zero
    goto label_0x7e6bac;                                        // 0x007e6a1c: b 0x7e6bac
    /* nop */                                                   // 0x007e6a20: nop 
label_0x7e6a24:
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007e6a24: lbu $v1, 0xbb0($a0)
    v0 = 7;                                                     // 0x007e6a28: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x7e6a3c;                          // 0x007e6a2c: beq $v1, $v0, 0x7e6a3c
    v0 = a0 + 0xc98;                                            // 0x007e6a30: addiu $v0, $a0, 0xc98
    goto label_0x7e6bac;                                        // 0x007e6a34: b 0x7e6bac
    v0 = 0;                                                     // 0x007e6a38: move $v0, $zero
label_0x7e6a3c:
    at = 0x73 << 16;                                            // 0x007e6a3c: lui $at, 0x73
    a0 = *(int16_t*)((a1) + 0x542);                             // 0x007e6a40: lh $a0, 0x542($a1)
    v1 = 0x42c8 << 16;                                          // 0x007e6a44: lui $v1, 0x42c8
    FPU_F1 = *(float*)((at) + -0x788c);  // Load float          // 0x007e6a48: lwc1 $f1, -0x788c($at)
    a3 = *(int32_t*)((a1) + 0xbb8);                             // 0x007e6a4c: lw $a3, 0xbb8($a1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e6a50: mtc1 $v1, $f0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x007e6a54: mtc1 $a0, $f2
    v1 = a3 & 8;                                                // 0x007e6a58: andi $v1, $a3, 8
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x007e6a5c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x007e6a60: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x007e6a64: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x007e6a68: nop 
    /* nop */                                                   // 0x007e6a6c: nop 
    if (v1 != 0) goto label_0x7e6b00;                           // 0x007e6a70: bnez $v1, 0x7e6b00
    /* nop */                                                   // 0x007e6a74: nop 
    a0 = *(uint8_t*)((a1) + 0xbb2);                             // 0x007e6a78: lbu $a0, 0xbb2($a1)
    v1 = 2;                                                     // 0x007e6a7c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x7e6b04;                          // 0x007e6a80: bne $a0, $v1, 0x7e6b04
    v1 = a3 & 1;                                                // 0x007e6a84: andi $v1, $a3, 1
    v1 = *(int16_t*)((a1) + 0x540);                             // 0x007e6a88: lh $v1, 0x540($a1)
    if (v1 <= 0) goto label_0x7e6b00;                           // 0x007e6a8c: blez $v1, 0x7e6b00
    /* nop */                                                   // 0x007e6a90: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e6a94: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e6a98: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e6a9c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x007e6aa0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x7e6b00;                         // 0x007e6aa4: bc1f 0x7e6b00
    /* nop */                                                   // 0x007e6aa8: nop 
    a1 = *(uint8_t*)((v0) + 0x1c);                              // 0x007e6aac: lbu $a1, 0x1c($v0)
    if (a1 == 0) goto label_0x7e6b00;                           // 0x007e6ab0: beqz $a1, 0x7e6b00
    a0 = a1 << 4;                                               // 0x007e6ab4: sll $a0, $a1, 4
    v1 = 0x39 << 16;                                            // 0x007e6ab8: lui $v1, 0x39
    a0 = a0 - a1;                                               // 0x007e6abc: subu $a0, $a0, $a1
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e6ac0: addiu $v1, $v1, 0x7b40
    t0 = a0 << 2;                                               // 0x007e6ac4: sll $t0, $a0, 2
    v1 = v1 + t0;                                               // 0x007e6ac8: addu $v1, $v1, $t0
    v1 = *(int8_t*)(v1);                                        // 0x007e6acc: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x7e6b00;                           // 0x007e6ad0: beqz $v1, 0x7e6b00
    /* nop */                                                   // 0x007e6ad4: nop 
    a0 = 0x39 << 16;                                            // 0x007e6ad8: lui $a0, 0x39
    v1 = 0x131;                                                 // 0x007e6adc: addiu $v1, $zero, 0x131
    a0 = 0x00397b46;  // a0 + 0x7b46                            // 0x007e6ae0: addiu $a0, $a0, 0x7b46
    a0 = a0 + t0;                                               // 0x007e6ae4: addu $a0, $a0, $t0
    a0 = *(uint16_t*)(a0);                                      // 0x007e6ae8: lhu $a0, 0($a0)
    if (a0 != v1) goto label_0x7e6b00;                          // 0x007e6aec: bne $a0, $v1, 0x7e6b00
    /* nop */                                                   // 0x007e6af0: nop 
    *(uint8_t*)(a2) = a1;                                       // 0x007e6af4: sb $a1, 0($a2)
    goto label_0x7e6bac;                                        // 0x007e6af8: b 0x7e6bac
    v0 = 1;                                                     // 0x007e6afc: addiu $v0, $zero, 1
label_0x7e6b00:
    v1 = a3 & 1;                                                // 0x007e6b00: andi $v1, $a3, 1
label_0x7e6b04:
    if (v1 == 0) goto label_0x7e6ba8;                           // 0x007e6b04: beqz $v1, 0x7e6ba8
    a1 = 0x39 << 16;                                            // 0x007e6b08: lui $a1, 0x39
    t1 = 0;                                                     // 0x007e6b0c: move $t1, $zero
    t2 = 0;                                                     // 0x007e6b10: move $t2, $zero
    a0 = 0x12d;                                                 // 0x007e6b14: addiu $a0, $zero, 0x12d
    goto label_0x7e6b5c;                                        // 0x007e6b18: b 0x7e6b5c
    a1 = 0x00397b40;  // a1 + 0x7b40                            // 0x007e6b1c: addiu $a1, $a1, 0x7b40
label_0x7e6b20:
    a3 = *(uint8_t*)((v1) + 0xa);                               // 0x007e6b20: lbu $a3, 0xa($v1)
    if (a3 == 0) goto label_0x7e6b58;                           // 0x007e6b24: beqz $a3, 0x7e6b58
    v1 = a3 << 4;                                               // 0x007e6b28: sll $v1, $a3, 4
    v1 = v1 - a3;                                               // 0x007e6b2c: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x007e6b30: sll $v1, $v1, 2
    t0 = a1 + v1;                                               // 0x007e6b34: addu $t0, $a1, $v1
    v1 = *(int8_t*)(t0);                                        // 0x007e6b38: lb $v1, 0($t0)
    if (v1 == 0) goto label_0x7e6b58;                           // 0x007e6b3c: beqz $v1, 0x7e6b58
    /* nop */                                                   // 0x007e6b40: nop 
    v1 = *(uint16_t*)((t0) + 6);                                // 0x007e6b44: lhu $v1, 6($t0)
    if (v1 != a0) goto label_0x7e6b58;                          // 0x007e6b48: bne $v1, $a0, 0x7e6b58
    /* nop */                                                   // 0x007e6b4c: nop 
    goto label_0x7e6b68;                                        // 0x007e6b50: b 0x7e6b68
    t1 = a3;                                                    // 0x007e6b54: move $t1, $a3
label_0x7e6b58:
    t2 = t2 + 1;                                                // 0x007e6b58: addiu $t2, $t2, 1
label_0x7e6b5c:
    v1 = (t2 < 9) ? 1 : 0;                                      // 0x007e6b5c: slti $v1, $t2, 9
    if (v1 != 0) goto label_0x7e6b20;                           // 0x007e6b60: bnez $v1, 0x7e6b20
    v1 = v0 + t2;                                               // 0x007e6b64: addu $v1, $v0, $t2
label_0x7e6b68:
    a0 = t1 & 0xff;                                             // 0x007e6b68: andi $a0, $t1, 0xff
    if (a0 == 0) goto label_0x7e6bac;                           // 0x007e6b6c: beqz $a0, 0x7e6bac
    v0 = 0;                                                     // 0x007e6b70: move $v0, $zero
    v0 = a0 << 4;                                               // 0x007e6b74: sll $v0, $a0, 4
    v1 = 0x39 << 16;                                            // 0x007e6b78: lui $v1, 0x39
    a0 = v0 - a0;                                               // 0x007e6b7c: subu $a0, $v0, $a0
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x007e6b80: addiu $v1, $v1, 0x7b46
    a0 = a0 << 2;                                               // 0x007e6b84: sll $a0, $a0, 2
    v0 = 0x12d;                                                 // 0x007e6b88: addiu $v0, $zero, 0x12d
    v1 = v1 + a0;                                               // 0x007e6b8c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x007e6b90: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x7e6ba8;                          // 0x007e6b94: bne $v1, $v0, 0x7e6ba8
    /* nop */                                                   // 0x007e6b98: nop 
    *(uint8_t*)(a2) = t1;                                       // 0x007e6b9c: sb $t1, 0($a2)
    goto label_0x7e6bac;                                        // 0x007e6ba0: b 0x7e6bac
    v0 = 1;                                                     // 0x007e6ba4: addiu $v0, $zero, 1
label_0x7e6ba8:
    v0 = 0;                                                     // 0x007e6ba8: move $v0, $zero
label_0x7e6bac:
    return;                                                     // 0x007e6bac: jr $ra
}