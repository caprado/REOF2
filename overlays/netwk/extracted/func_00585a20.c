void func_00585a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00585a20: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x00585a24: lui $at, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00585a28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00585a2c: sq $s0, 0($sp)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585a30: lw $a1, -0x5d74($gp)
    at = a1 + at;                                               // 0x00585a34: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00585a38: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x585a54;                           // 0x00585a3c: beqz $v0, 0x585a54
    /* nop */                                                   // 0x00585a40: nop 
    func_00589ed0();  // 589ed0                                 // 0x00585a44: jal 0x589ed0
    /* nop */                                                   // 0x00585a48: nop 
    goto label_0x585c18;                                        // 0x00585a4c: b 0x585c18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585a50: ld $ra, 0x10($sp)
label_0x585a54:
    v0 = *(uint16_t*)((a1) + 0x188);                            // 0x00585a54: lhu $v0, 0x188($a1)
    at = 1 << 16;                                               // 0x00585a58: lui $at, 1
    at = a1 + at;                                               // 0x00585a5c: addu $at, $a1, $at
    v0 = v0 << 2;                                               // 0x00585a60: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x00585a64: addu $v0, $a1, $v0
    v0 = v0 + 0x1540;                                           // 0x00585a68: addiu $v0, $v0, 0x1540
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00585a6c: sw $v0, 0x2c($sp)
    a0 = *(uint16_t*)((a1) + 0x12);                             // 0x00585a70: lhu $a0, 0x12($a1)
    v1 = *(uint16_t*)((at) + -0x2744);                          // 0x00585a74: lhu $v1, -0x2744($at)
    v0 = *(int8_t*)((a1) + 0x186);                              // 0x00585a78: lb $v0, 0x186($a1)
    v1 = a0 + v1;                                               // 0x00585a7c: addu $v1, $a0, $v1
    if (v0 != 0) goto label_0x585a98;                           // 0x00585a80: bnez $v0, 0x585a98
    s0 = v1 & 0xffff;                                           // 0x00585a84: andi $s0, $v1, 0xffff
    func_005844f0();  // 5844f0                                 // 0x00585a88: jal 0x5844f0
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x00585a8c: lw $a0, 0x2c($sp)
    v0 = s0 + v0;                                               // 0x00585a90: addu $v0, $s0, $v0
    s0 = v0 & 0xffff;                                           // 0x00585a94: andi $s0, $v0, 0xffff
label_0x585a98:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585a98: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585a9c: lui $at, 1
    at = a1 + at;                                               // 0x00585aa0: addu $at, $a1, $at
    v0 = *(uint16_t*)((at) + -0x2744);                          // 0x00585aa4: lhu $v0, -0x2744($at)
    if (v0 == 0) goto label_0x585b04;                           // 0x00585aa8: beqz $v0, 0x585b04
    at = 1 << 16;                                               // 0x00585aac: lui $at, 1
    v1 = *(uint16_t*)((a1) + 0xdf6);                            // 0x00585ab0: lhu $v1, 0xdf6($a1)
    v0 = s0 & 0xffff;                                           // 0x00585ab4: andi $v0, $s0, 0xffff
    a0 = *(uint16_t*)((a1) + 0x10);                             // 0x00585ab8: lhu $a0, 0x10($a1)
    v0 = v0 + v1;                                               // 0x00585abc: addu $v0, $v0, $v1
    at = (a0 < v0) ? 1 : 0;                                     // 0x00585ac0: slt $at, $a0, $v0
    if (at == 0) goto label_0x585b00;                           // 0x00585ac4: beqz $at, 0x585b00
    /* nop */                                                   // 0x00585ac8: nop 
    a1 = s0;                                                    // 0x00585acc: move $a1, $s0
    func_00584a30();  // 584a30                                 // 0x00585ad0: jal 0x584a30
    a0 = sp + 0x2c;                                             // 0x00585ad4: addiu $a0, $sp, 0x2c
    s0 = v0 & 0xffff;                                           // 0x00585ad8: andi $s0, $v0, 0xffff
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585adc: lw $v0, -0x5d74($gp)
    v0 = *(int8_t*)((v0) + 0x186);                              // 0x00585ae0: lb $v0, 0x186($v0)
    if (v0 != 0) goto label_0x585b14;                           // 0x00585ae4: bnez $v0, 0x585b14
    /* nop */                                                   // 0x00585ae8: nop 
    func_005844f0();  // 5844f0                                 // 0x00585aec: jal 0x5844f0
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x00585af0: lw $a0, 0x2c($sp)
    v0 = s0 + v0;                                               // 0x00585af4: addu $v0, $s0, $v0
    goto label_0x585b14;                                        // 0x00585af8: b 0x585b14
    s0 = v0 & 0xffff;                                           // 0x00585afc: andi $s0, $v0, 0xffff
label_0x585b00:
    at = 1 << 16;                                               // 0x00585b00: lui $at, 1
label_0x585b04:
    at = a1 + at;                                               // 0x00585b04: addu $at, $a1, $at
    v0 = *(uint16_t*)((at) + -0x273c);                          // 0x00585b08: lhu $v0, -0x273c($at)
    v0 = s0 + v0;                                               // 0x00585b0c: addu $v0, $s0, $v0
    s0 = v0 & 0xffff;                                           // 0x00585b10: andi $s0, $v0, 0xffff
label_0x585b14:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585b14: lw $a1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x00585b18: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x00585b1c: lb $v1, 0x186($a1)
    if (v1 != v0) goto label_0x585b48;                          // 0x00585b20: bne $v1, $v0, 0x585b48
    /* nop */                                                   // 0x00585b24: nop 
    a0 = *(uint16_t*)((a1) + 0xdf6);                            // 0x00585b28: lhu $a0, 0xdf6($a1)
    v1 = s0 & 0xffff;                                           // 0x00585b2c: andi $v1, $s0, 0xffff
    v0 = *(uint16_t*)((a1) + 0x182);                            // 0x00585b30: lhu $v0, 0x182($a1)
    v1 = v1 + a0;                                               // 0x00585b34: addu $v1, $v1, $a0
    at = (v0 < v1) ? 1 : 0;                                     // 0x00585b38: slt $at, $v0, $v1
    if (at == 0) goto label_0x585b48;                           // 0x00585b3c: beqz $at, 0x585b48
    a2 = a1 + 0x182;                                            // 0x00585b40: addiu $a2, $a1, 0x182
    *(uint16_t*)(a2) = v1;                                      // 0x00585b44: sh $v1, 0($a2)
label_0x585b48:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585b48: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585b4c: lui $at, 1
    a2 = *(int32_t*)((sp) + 0x2c);                              // 0x00585b50: lw $a2, 0x2c($sp)
    a0 = s0;                                                    // 0x00585b54: move $a0, $s0
    at = v0 + at;                                               // 0x00585b58: addu $at, $v0, $at
    v1 = *(uint16_t*)((at) + -0x273a);                          // 0x00585b5c: lhu $v1, -0x273a($at)
    at = 1 << 16;                                               // 0x00585b60: lui $at, 1
    at = v0 + at;                                               // 0x00585b64: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2742);                          // 0x00585b68: lhu $v0, -0x2742($at)
    v0 = v1 + v0;                                               // 0x00585b6c: addu $v0, $v1, $v0
    func_00585670();  // 585670                                 // 0x00585b70: jal 0x585670
    a1 = v0 & 0xffff;                                           // 0x00585b74: andi $a1, $v0, 0xffff
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585b78: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585b7c: lui $at, 1
    a0 = 1;                                                     // 0x00585b80: addiu $a0, $zero, 1
    at = a2 + at;                                               // 0x00585b84: addu $at, $a2, $at
    v1 = *(uint16_t*)((a2) + 0xdf6);                            // 0x00585b88: lhu $v1, 0xdf6($a2)
    a1 = *(uint16_t*)((at) + -0x2744);                          // 0x00585b8c: lhu $a1, -0x2744($at)
    at = 1 << 16;                                               // 0x00585b90: lui $at, 1
    a1 = a1 + v1;                                               // 0x00585b94: addu $a1, $a1, $v1
    at = a2 + at;                                               // 0x00585b98: addu $at, $a2, $at
    *(uint16_t*)((at) + -0x2740) = a1;                          // 0x00585b9c: sh $a1, -0x2740($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585ba0: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585ba4: lui $at, 1
    at = v1 + at;                                               // 0x00585ba8: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2744) = a1;                          // 0x00585bac: sh $a1, -0x2744($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585bb0: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585bb4: lui $at, 1
    at = v1 + at;                                               // 0x00585bb8: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x2734) = a0;                           // 0x00585bbc: sb $a0, -0x2734($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585bc0: lw $a1, -0x5d74($gp)
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x00585bc4: lb $v1, 0x186($a1)
    if (v1 != a0) goto label_0x585c14;                          // 0x00585bc8: bne $v1, $a0, 0x585c14
    at = 1 << 16;                                               // 0x00585bcc: lui $at, 1
    at = a1 + at;                                               // 0x00585bd0: addu $at, $a1, $at
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x00585bd4: lw $a1, 0x2c($sp)
    a0 = *(uint16_t*)((at) + -0x2740);                          // 0x00585bd8: lhu $a0, -0x2740($at)
    v1 = *(uint16_t*)(a1);                                      // 0x00585bdc: lhu $v1, 0($a1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00585be0: slt $at, $v1, $a0
    if (at == 0) goto label_0x585bf0;                           // 0x00585be4: beqz $at, 0x585bf0
    /* nop */                                                   // 0x00585be8: nop 
    *(uint16_t*)(a1) = a0;                                      // 0x00585bec: sh $a0, 0($a1)
label_0x585bf0:
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x00585bf0: lw $v1, 0x2c($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585bf4: lw $a0, -0x5d74($gp)
    a1 = v1 + 2;                                                // 0x00585bf8: addiu $a1, $v1, 2
    a0 = *(uint16_t*)((a0) + 0xdf8);                            // 0x00585bfc: lhu $a0, 0xdf8($a0)
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00585c00: lhu $v1, 2($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00585c04: slt $at, $v1, $a0
    if (at == 0) goto label_0x585c14;                           // 0x00585c08: beqz $at, 0x585c14
    /* nop */                                                   // 0x00585c0c: nop 
    *(uint16_t*)(a1) = a0;                                      // 0x00585c10: sh $a0, 0($a1)
label_0x585c14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585c14: ld $ra, 0x10($sp)
label_0x585c18:
    s0 = *(vec128_t*)(sp);                                      // 0x00585c18: lq $s0, 0($sp)
    return;                                                     // 0x00585c1c: jr $ra
    sp = sp + 0x30;                                             // 0x00585c20: addiu $sp, $sp, 0x30
}