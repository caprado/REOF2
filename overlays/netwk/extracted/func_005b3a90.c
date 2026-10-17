void func_005b3a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005b3a90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005b3a94: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b3a98: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b3a9c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005b3aa0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b3aa4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005b3aa8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005b3aac: sq $s0, 0($sp)
    a1 = 0x33 << 16;                                            // 0x005b3ab0: lui $a1, 0x33
    s1 = a2;                                                    // 0x005b3ab4: move $s1, $a2
    s0 = a3;                                                    // 0x005b3ab8: move $s0, $a3
    func_001c90c0();  // 1c90c0                                 // 0x005b3abc: jal 0x1c90c0
    a1 = 0x0032be74;  // a1 + -0x418c                           // 0x005b3ac0: addiu $a1, $a1, -0x418c
    if (v0 >= 0) goto label_0x5b3ad4;                           // 0x005b3ac4: bgez $v0, 0x5b3ad4
    at = 0x33 << 16;                                            // 0x005b3ac8: lui $at, 0x33
    goto label_0x5b3c48;                                        // 0x005b3acc: b 0x5b3c48
    v0 = -1;                                                    // 0x005b3ad0: addiu $v0, $zero, -1
label_0x5b3ad4:
    v0 = 4;                                                     // 0x005b3ad4: addiu $v0, $zero, 4
    v1 = g_0032be74;  // Global at 0x0032be74                   // 0x005b3ad8: lh $v1, -0x418c($at)
    if (v1 == v0) goto label_0x5b3aec;                          // 0x005b3adc: beq $v1, $v0, 0x5b3aec
    v0 = -1;                                                    // 0x005b3ae0: addiu $v0, $zero, -1
    goto label_0x5b3c4c;                                        // 0x005b3ae4: b 0x5b3c4c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b3ae8: ld $ra, 0x40($sp)
label_0x5b3aec:
    v0 = g_0024b4cc;  // Global at 0x0024b4cc (gp-0x5c24)       // 0x005b3aec: lbu $v0, -0x5c24($gp)
    if (v0 != 0) goto label_0x5b3b6c;                           // 0x005b3af0: bnez $v0, 0x5b3b6c
    at = 0x33 << 16;                                            // 0x005b3af4: lui $at, 0x33
    v0 = g_0032be7a;  // Global at 0x0032be7a                   // 0x005b3af8: lhu $v0, -0x4186($at)
    v0 = ((unsigned)v0 < (unsigned)0xc) ? 1 : 0;                // 0x005b3afc: sltiu $v0, $v0, 0xc
    if (v0 != 0) goto label_0x5b3b6c;                           // 0x005b3b00: bnez $v0, 0x5b3b6c
    a0 = s3;                                                    // 0x005b3b04: move $a0, $s3
    a1 = s2;                                                    // 0x005b3b08: move $a1, $s2
    func_001c91f0();  // 1c91f0                                 // 0x005b3b0c: jal 0x1c91f0
    a2 = 0xc;                                                   // 0x005b3b10: addiu $a2, $zero, 0xc
    v1 = 0xc;                                                   // 0x005b3b14: addiu $v1, $zero, 0xc
    if (v0 == v1) goto label_0x5b3b28;                          // 0x005b3b18: beq $v0, $v1, 0x5b3b28
    v1 = 1;                                                     // 0x005b3b1c: addiu $v1, $zero, 1
    goto label_0x5b3c48;                                        // 0x005b3b20: b 0x5b3c48
    v0 = -1;                                                    // 0x005b3b24: addiu $v0, $zero, -1
label_0x5b3b28:
    at = 0x33 << 16;                                            // 0x005b3b28: lui $at, 0x33
    g_0024b4cc = v1;  // Global at 0x0024b4cc (gp-0x5c24)       // 0x005b3b2c: sb $v1, -0x5c24($gp)
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x005b3b30: lbu $v1, 4($s2)
    v0 = g_0032be7a;  // Global at 0x0032be7a                   // 0x005b3b34: lhu $v0, -0x4186($at)
    v1 = v1 << 8;                                               // 0x005b3b38: sll $v1, $v1, 8
    v1 = v1 & 0xffff;                                           // 0x005b3b3c: andi $v1, $v1, 0xffff
    v0 = v0 + -0xc;                                             // 0x005b3b40: addiu $v0, $v0, -0xc
    g_0024b4c4 = v1;  // Global at 0x0024b4c4 (gp-0x5c2c)       // 0x005b3b44: sw $v1, -0x5c2c($gp)
    at = 0x33 << 16;                                            // 0x005b3b48: lui $at, 0x33
    a0 = *(uint8_t*)((s2) + 5);                                 // 0x005b3b4c: lbu $a0, 5($s2)
    v1 = g_0024b4c4;  // Global at 0x0024b4c4 (gp-0x5c2c)       // 0x005b3b50: lw $v1, -0x5c2c($gp)
    g_0032be7a = v0;  // Global at 0x0032be7a                   // 0x005b3b54: sh $v0, -0x4186($at)
    v0 = v1 + a0;                                               // 0x005b3b58: addu $v0, $v1, $a0
    g_0024b4c0 = 0;  // Global at 0x0024b4c0 (gp-0x5c30)        // 0x005b3b5c: sw $zero, -0x5c30($gp)
    g_0024b4c4 = v0;  // Global at 0x0024b4c4 (gp-0x5c2c)       // 0x005b3b60: sw $v0, -0x5c2c($gp)
    v0 = g_0024b4c4;  // Global at 0x0024b4c4 (gp-0x5c2c)       // 0x005b3b64: lhu $v0, -0x5c2c($gp)
    g_0024b4c4 = v0;  // Global at 0x0024b4c4 (gp-0x5c2c)       // 0x005b3b68: sw $v0, -0x5c2c($gp)
label_0x5b3b6c:
    v0 = g_0024b4cc;  // Global at 0x0024b4cc (gp-0x5c24)       // 0x005b3b6c: lbu $v0, -0x5c24($gp)
    if (v0 == 0) goto label_0x5b3c48;                           // 0x005b3b70: beqz $v0, 0x5b3c48
    v0 = 0;                                                     // 0x005b3b74: move $v0, $zero
    v1 = g_0024b4c0;  // Global at 0x0024b4c0 (gp-0x5c30)       // 0x005b3b78: lw $v1, -0x5c30($gp)
    v0 = g_0024b4c4;  // Global at 0x0024b4c4 (gp-0x5c2c)       // 0x005b3b7c: lw $v0, -0x5c2c($gp)
    a0 = v0 - v1;                                               // 0x005b3b80: subu $a0, $v0, $v1
    if (a0 != 0) goto label_0x5b3b9c;                           // 0x005b3b84: bnez $a0, 0x5b3b9c
    at = 0x33 << 16;                                            // 0x005b3b88: lui $at, 0x33
    func_005b3a40();  // 5b3a40                                 // 0x005b3b8c: jal 0x5b3a40
    /* nop */                                                   // 0x005b3b90: nop 
    goto label_0x5b3c48;                                        // 0x005b3b94: b 0x5b3c48
    v0 = 1;                                                     // 0x005b3b98: addiu $v0, $zero, 1
label_0x5b3b9c:
    v0 = g_0032be7a;  // Global at 0x0032be7a                   // 0x005b3b9c: lhu $v0, -0x4186($at)
    at = (v0 < a0) ? 1 : 0;                                     // 0x005b3ba0: slt $at, $v0, $a0
    if (at == 0) goto label_0x5b3bb0;                           // 0x005b3ba4: beqz $at, 0x5b3bb0
    /* nop */                                                   // 0x005b3ba8: nop 
    a0 = v0;                                                    // 0x005b3bac: move $a0, $v0
label_0x5b3bb0:
    v0 = s0 - v1;                                               // 0x005b3bb0: subu $v0, $s0, $v1
    at = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x005b3bb4: sltu $at, $v0, $a0
    if (at == 0) goto label_0x5b3bc8;                           // 0x005b3bb8: beqz $at, 0x5b3bc8
    at = (0 < a0) ? 1 : 0;                                      // 0x005b3bbc: slt $at, $zero, $a0
    a0 = v0;                                                    // 0x005b3bc0: move $a0, $v0
    at = (0 < a0) ? 1 : 0;                                      // 0x005b3bc4: slt $at, $zero, $a0
label_0x5b3bc8:
    if (at == 0) goto label_0x5b3c44;                           // 0x005b3bc8: beqz $at, 0x5b3c44
    a2 = (int64_t)a0 << 0x30;                                   // 0x005b3bcc: dsll32 $a2, $a0, 0x10
    a1 = s1 + v1;                                               // 0x005b3bd0: addu $a1, $s1, $v1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005b3bd4: dsra32 $a2, $a2, 0x10
    func_001c91f0();  // 1c91f0                                 // 0x005b3bd8: jal 0x1c91f0
    a0 = s3;                                                    // 0x005b3bdc: move $a0, $s3
    if (v0 >= 0) goto label_0x5b3bf0;                           // 0x005b3be0: bgez $v0, 0x5b3bf0
    /* nop */                                                   // 0x005b3be4: nop 
    goto label_0x5b3c48;                                        // 0x005b3be8: b 0x5b3c48
    v0 = -1;                                                    // 0x005b3bec: addiu $v0, $zero, -1
label_0x5b3bf0:
    a0 = g_0024b4c0;  // Global at 0x0024b4c0 (gp-0x5c30)       // 0x005b3bf0: lw $a0, -0x5c30($gp)
    v1 = g_0024b4c4;  // Global at 0x0024b4c4 (gp-0x5c2c)       // 0x005b3bf4: lw $v1, -0x5c2c($gp)
    v0 = a0 + v0;                                               // 0x005b3bf8: addu $v0, $a0, $v0
    g_0024b4c0 = v0;  // Global at 0x0024b4c0 (gp-0x5c30)       // 0x005b3bfc: sw $v0, -0x5c30($gp)
    v0 = g_0024b4c0;  // Global at 0x0024b4c0 (gp-0x5c30)       // 0x005b3c00: lw $v0, -0x5c30($gp)
    if (v1 != v0) goto label_0x5b3c1c;                          // 0x005b3c04: bne $v1, $v0, 0x5b3c1c
    /* nop */                                                   // 0x005b3c08: nop 
    func_005b3a40();  // 5b3a40                                 // 0x005b3c0c: jal 0x5b3a40
    /* nop */                                                   // 0x005b3c10: nop 
    goto label_0x5b3c48;                                        // 0x005b3c14: b 0x5b3c48
    v0 = 1;                                                     // 0x005b3c18: addiu $v0, $zero, 1
label_0x5b3c1c:
    if (v0 != s0) goto label_0x5b3c44;                          // 0x005b3c1c: bne $v0, $s0, 0x5b3c44
    /* nop */                                                   // 0x005b3c20: nop 
    v0 = v1 - s0;                                               // 0x005b3c24: subu $v0, $v1, $s0
    g_0024b4c0 = 0;  // Global at 0x0024b4c0 (gp-0x5c30)        // 0x005b3c28: sw $zero, -0x5c30($gp)
    g_0024b4c4 = v0;  // Global at 0x0024b4c4 (gp-0x5c2c)       // 0x005b3c2c: sw $v0, -0x5c2c($gp)
    v0 = g_0024b4c8;  // Global at 0x0024b4c8 (gp-0x5c28)       // 0x005b3c30: lbu $v0, -0x5c28($gp)
    v0 = v0 + 1;                                                // 0x005b3c34: addiu $v0, $v0, 1
    g_0024b4c8 = v0;  // Global at 0x0024b4c8 (gp-0x5c28)       // 0x005b3c38: sb $v0, -0x5c28($gp)
    goto label_0x5b3c48;                                        // 0x005b3c3c: b 0x5b3c48
    v0 = v0 & 0xff;                                             // 0x005b3c40: andi $v0, $v0, 0xff
label_0x5b3c44:
    v0 = 0;                                                     // 0x005b3c44: move $v0, $zero
label_0x5b3c48:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b3c48: ld $ra, 0x40($sp)
label_0x5b3c4c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b3c4c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b3c50: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3c54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3c58: lq $s0, 0($sp)
    return;                                                     // 0x005b3c5c: jr $ra
    sp = sp + 0x50;                                             // 0x005b3c60: addiu $sp, $sp, 0x50
}