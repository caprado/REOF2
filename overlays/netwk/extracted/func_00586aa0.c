void func_00586aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586aa0: lw $v0, -0x5d74($gp)
    at = 0 | 0xd890;                                            // 0x00586aa4: ori $at, $zero, 0xd890
    a1 = v0 + at;                                               // 0x00586aa8: addu $a1, $v0, $at
    v1 = *(uint16_t*)(a1);                                      // 0x00586aac: lhu $v1, 0($a1)
    v0 = (v1 < 0x1f3) ? 1 : 0;                                  // 0x00586ab0: slti $v0, $v1, 0x1f3
    if (v0 != 0) goto label_0x586ac4;                           // 0x00586ab4: bnez $v0, 0x586ac4
    v0 = -1;                                                    // 0x00586ab8: addiu $v0, $zero, -1
    goto label_0x586c7c;                                        // 0x00586abc: b 0x586c7c
    /* nop */                                                   // 0x00586ac0: nop 
label_0x586ac4:
    v1 = v1 + 1;                                                // 0x00586ac4: addiu $v1, $v1, 1
    at = 1 << 16;                                               // 0x00586ac8: lui $at, 1
    *(uint16_t*)(a1) = v1;                                      // 0x00586acc: sh $v1, 0($a1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586ad0: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x00586ad4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x276c) = v1;                          // 0x00586ad8: sh $v1, -0x276c($at)
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586adc: lw $a3, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00586ae0: lui $at, 1
    at = a3 + at;                                               // 0x00586ae4: addu $at, $a3, $at
    a1 = *(uint16_t*)((at) + -0x276c);                          // 0x00586ae8: lhu $a1, -0x276c($at)
    at = 1 << 16;                                               // 0x00586aec: lui $at, 1
    v1 = a1 << 1;                                               // 0x00586af0: sll $v1, $a1, 1
    at = a3 + at;                                               // 0x00586af4: addu $at, $a3, $at
    v1 = v1 + a1;                                               // 0x00586af8: addu $v1, $v1, $a1
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00586afc: lbu $v0, -0x276e($at)
    at = 1 << 16;                                               // 0x00586b00: lui $at, 1
    v0 = v0 + 1;                                                // 0x00586b04: addiu $v0, $v0, 1
    at = a3 + at;                                               // 0x00586b08: addu $at, $a3, $at
    *(uint8_t*)((at) + -0x276e) = v0;                           // 0x00586b0c: sb $v0, -0x276e($at)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586b10: lw $a2, -0x5d74($gp)
    v0 = v1 << 3;                                               // 0x00586b14: sll $v0, $v1, 3
    v0 = v0 - a1;                                               // 0x00586b18: subu $v0, $v0, $a1
    at = 0 | 0xd892;                                            // 0x00586b1c: ori $at, $zero, 0xd892
    v0 = v0 << 2;                                               // 0x00586b20: sll $v0, $v0, 2
    v0 = a3 + v0;                                               // 0x00586b24: addu $v0, $a3, $v0
    a3 = a2 + at;                                               // 0x00586b28: addu $a3, $a2, $at
    a1 = *(uint8_t*)(a3);                                       // 0x00586b2c: lbu $a1, 0($a3)
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x00586b30: slti $v1, $a1, 0x10
    if (v1 != 0) goto label_0x586b60;                           // 0x00586b34: bnez $v1, 0x586b60
    v0 = v0 + 0x24e0;                                           // 0x00586b38: addiu $v0, $v0, 0x24e0
    v0 = 0xf;                                                   // 0x00586b3c: addiu $v0, $zero, 0xf
    at = 1 << 16;                                               // 0x00586b40: lui $at, 1
    *(uint8_t*)(a3) = v0;                                       // 0x00586b44: sb $v0, 0($a3)
    a0 = 0x10;                                                  // 0x00586b48: addiu $a0, $zero, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586b4c: lw $v1, -0x5d74($gp)
    v0 = -1;                                                    // 0x00586b50: addiu $v0, $zero, -1
    at = v1 + at;                                               // 0x00586b54: addu $at, $v1, $at
    goto label_0x586c7c;                                        // 0x00586b58: b 0x586c7c
    *(uint8_t*)((at) + -0x2746) = a0;                           // 0x00586b5c: sb $a0, -0x2746($at)
label_0x586b60:
    at = 0 | 0xd8ba;                                            // 0x00586b60: ori $at, $zero, 0xd8ba
    a2 = a2 + at;                                               // 0x00586b64: addu $a2, $a2, $at
    v1 = *(uint8_t*)(a2);                                       // 0x00586b68: lbu $v1, 0($a2)
    at = (v1 < a1) ? 1 : 0;                                     // 0x00586b6c: slt $at, $v1, $a1
    if (at == 0) goto label_0x586b7c;                           // 0x00586b70: beqz $at, 0x586b7c
    /* nop */                                                   // 0x00586b74: nop 
    *(uint8_t*)(a2) = a1;                                       // 0x00586b78: sb $a1, 0($a2)
label_0x586b7c:
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586b7c: lw $t0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00586b80: lui $at, 1
    a1 = 1;                                                     // 0x00586b84: addiu $a1, $zero, 1
    v1 = -0xa;                                                  // 0x00586b88: addiu $v1, $zero, -0xa
    at = t0 + at;                                               // 0x00586b8c: addu $at, $t0, $at
    a3 = *(uint16_t*)((at) + -0x276c);                          // 0x00586b90: lhu $a3, -0x276c($at)
    at = 1 << 16;                                               // 0x00586b94: lui $at, 1
    at = t0 + at;                                               // 0x00586b98: addu $at, $t0, $at
    a2 = *(uint8_t*)((at) + -0x276e);                           // 0x00586b9c: lbu $a2, -0x276e($at)
    a2 = a2 << 1;                                               // 0x00586ba0: sll $a2, $a2, 1
    at = 1 << 16;                                               // 0x00586ba4: lui $at, 1
    a2 = a2 + t0;                                               // 0x00586ba8: addu $a2, $a2, $t0
    at = a2 + at;                                               // 0x00586bac: addu $at, $a2, $at
    *(uint16_t*)((at) + -0x2766) = a3;                          // 0x00586bb0: sh $a3, -0x2766($at)
    *(uint8_t*)((v0) + 0x4e) = a1;                              // 0x00586bb4: sb $a1, 0x4e($v0)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586bb8: lw $a2, -0x5d74($gp)
    a1 = *(int8_t*)((a2) + 0x186);                              // 0x00586bbc: lb $a1, 0x186($a2)
    if (a1 == v1) goto label_0x586bd0;                          // 0x00586bc0: beq $a1, $v1, 0x586bd0
    at = 1 << 16;                                               // 0x00586bc4: lui $at, 1
    goto label_0x586c7c;                                        // 0x00586bc8: b 0x586c7c
    v0 = 0;                                                     // 0x00586bcc: move $v0, $zero
label_0x586bd0:
    at = a2 + at;                                               // 0x00586bd0: addu $at, $a2, $at
    v1 = *(uint8_t*)((at) + -0x276e);                           // 0x00586bd4: lbu $v1, -0x276e($at)
    *(uint8_t*)((v0) + 0x1a) = v1;                              // 0x00586bd8: sb $v1, 0x1a($v0)
    at = 1 << 16;                                               // 0x00586bdc: lui $at, 1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586be0: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x00586be4: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00586be8: lhu $v1, -0x276c($at)
    *(uint16_t*)((v0) + 0x18) = v1;                             // 0x00586bec: sh $v1, 0x18($v0)
    at = 1 << 16;                                               // 0x00586bf0: lui $at, 1
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586bf4: lw $a2, -0x5d74($gp)
    at = a2 + at;                                               // 0x00586bf8: addu $at, $a2, $at
    v1 = *(uint8_t*)((at) + -0x276e);                           // 0x00586bfc: lbu $v1, -0x276e($at)
    v1 = v1 << 1;                                               // 0x00586c00: sll $v1, $v1, 1
    at = 1 << 16;                                               // 0x00586c04: lui $at, 1
    v1 = v1 + a2;                                               // 0x00586c08: addu $v1, $v1, $a2
    at = v1 + at;                                               // 0x00586c0c: addu $at, $v1, $at
    a1 = *(uint16_t*)((at) + -0x2768);                          // 0x00586c10: lhu $a1, -0x2768($at)
    v1 = a1 << 1;                                               // 0x00586c14: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00586c18: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x00586c1c: sll $v1, $v1, 3
    v1 = v1 - a1;                                               // 0x00586c20: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00586c24: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x00586c28: addu $v1, $a2, $v1
    v1 = v1 + 0x24e0;                                           // 0x00586c2c: addiu $v1, $v1, 0x24e0
    *(uint32_t*)(v0) = v1;                                      // 0x00586c30: sw $v1, 0($v0)
    *(uint8_t*)((v0) + 0x1b) = a0;                              // 0x00586c34: sb $a0, 0x1b($v0)
    v1 = *(int32_t*)(v0);                                       // 0x00586c38: lw $v1, 0($v0)
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x00586c3c: lw $v1, 0x10($v1)
    *(uint32_t*)((v0) + 4) = v1;                                // 0x00586c40: sw $v1, 4($v0)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x00586c44: sw $zero, 8($v0)
    v1 = *(int32_t*)(v0);                                       // 0x00586c48: lw $v1, 0($v0)
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x00586c4c: sw $v0, 0x10($v1)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00586c50: lw $v1, 4($v0)
    if (v1 == 0) goto label_0x586c60;                           // 0x00586c54: beqz $v1, 0x586c60
    /* nop */                                                   // 0x00586c58: nop 
    *(uint32_t*)((v1) + 8) = v0;                                // 0x00586c5c: sw $v0, 8($v1)
label_0x586c60:
    v1 = *(int32_t*)(v0);                                       // 0x00586c60: lw $v1, 0($v0)
    a0 = v1 + 0xc;                                              // 0x00586c64: addiu $a0, $v1, 0xc
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x00586c68: lw $v1, 0xc($v1)
    if (v1 != 0) goto label_0x586c78;                           // 0x00586c6c: bnez $v1, 0x586c78
    /* nop */                                                   // 0x00586c70: nop 
    *(uint32_t*)(a0) = v0;                                      // 0x00586c74: sw $v0, 0($a0)
label_0x586c78:
    v0 = 0;                                                     // 0x00586c78: move $v0, $zero
label_0x586c7c:
    return;                                                     // 0x00586c7c: jr $ra
}