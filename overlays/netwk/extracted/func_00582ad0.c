void func_00582ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00582ad0: addiu $sp, $sp, -0x20
    at = 1 << 16;                                               // 0x00582ad4: lui $at, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582ad8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582adc: sq $s0, 0($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582ae0: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x00582ae4: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00582ae8: lbu $v0, -0x276e($at)
    if (v0 != 0) goto label_0x582afc;                           // 0x00582aec: bnez $v0, 0x582afc
    s0 = a1;                                                    // 0x00582af0: move $s0, $a1
    goto label_0x582c5c;                                        // 0x00582af4: b 0x582c5c
    v0 = 0;                                                     // 0x00582af8: move $v0, $zero
label_0x582afc:
    func_005881e0();  // 5881e0                                 // 0x00582afc: jal 0x5881e0
    a2 = 2;                                                     // 0x00582b00: addiu $a2, $zero, 2
    if (v0 >= 0) goto label_0x582b14;                           // 0x00582b04: bgez $v0, 0x582b14
    /* nop */                                                   // 0x00582b08: nop 
    goto label_0x582c5c;                                        // 0x00582b0c: b 0x582c5c
    v0 = -1;                                                    // 0x00582b10: addiu $v0, $zero, -1
label_0x582b14:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582b14: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582b18: lui $at, 1
    at = v1 + at;                                               // 0x00582b1c: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00582b20: lbu $v0, -0x276e($at)
    v0 = v0 << 1;                                               // 0x00582b24: sll $v0, $v0, 1
    at = 1 << 16;                                               // 0x00582b28: lui $at, 1
    v0 = v0 + v1;                                               // 0x00582b2c: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x00582b30: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2766);                          // 0x00582b34: lhu $v0, -0x2766($at)
    at = 1 << 16;                                               // 0x00582b38: lui $at, 1
    at = v1 + at;                                               // 0x00582b3c: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x276c) = v0;                          // 0x00582b40: sh $v0, -0x276c($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582b44: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582b48: lui $at, 1
    at = a0 + at;                                               // 0x00582b4c: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00582b50: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00582b54: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00582b58: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00582b5c: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00582b60: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00582b64: sll $v0, $v0, 2
    v1 = a0 + v0;                                               // 0x00582b68: addu $v1, $a0, $v0
    a3 = *(int32_t*)((v1) + 0x24e0);                            // 0x00582b6c: lw $a3, 0x24e0($v1)
    if (a3 != 0) goto label_0x582b80;                           // 0x00582b70: bnez $a3, 0x582b80
    v0 = v1 + 0x24e0;                                           // 0x00582b74: addiu $v0, $v1, 0x24e0
    goto label_0x582c5c;                                        // 0x00582b78: b 0x582c5c
    v0 = -1;                                                    // 0x00582b7c: addiu $v0, $zero, -1
label_0x582b80:
    *(uint8_t*)((v0) + 0x4e) = 0;                               // 0x00582b80: sb $zero, 0x4e($v0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582b84: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x00582b88: sw $zero, 4($v1)
    *(uint8_t*)(s0) = 0;                                        // 0x00582b8c: sb $zero, 0($s0)
    a1 = *(uint16_t*)((v0) + 0x32);                             // 0x00582b90: lhu $a1, 0x32($v0)
    a0 = *(uint16_t*)((v0) + 0x1e);                             // 0x00582b94: lhu $a0, 0x1e($v0)
    v1 = *(uint16_t*)((a3) + 0x2e);                             // 0x00582b98: lhu $v1, 0x2e($a3)
    a0 = a1 + a0;                                               // 0x00582b9c: addu $a0, $a1, $a0
    a0 = a0 & 0xffff;                                           // 0x00582ba0: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x00582ba4: addu $v1, $v1, $a0
    *(uint16_t*)((a3) + 0x2e) = v1;                             // 0x00582ba8: sh $v1, 0x2e($a3)
    v1 = *(uint16_t*)((a3) + 0x2e);                             // 0x00582bac: lhu $v1, 0x2e($a3)
    *(uint16_t*)((a3) + 0x24) = v1;                             // 0x00582bb0: sh $v1, 0x24($a3)
    a1 = *(uint16_t*)((v0) + 0x20);                             // 0x00582bb4: lhu $a1, 0x20($v0)
    a0 = *(uint16_t*)((v0) + 0x32);                             // 0x00582bb8: lhu $a0, 0x32($v0)
    v1 = *(uint16_t*)((v0) + 0x1c);                             // 0x00582bbc: lhu $v1, 0x1c($v0)
    a0 = a1 - a0;                                               // 0x00582bc0: subu $a0, $a1, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x00582bc4: slt $at, $v1, $a0
    if (at == 0) goto label_0x582bd4;                           // 0x00582bc8: beqz $at, 0x582bd4
    /* nop */                                                   // 0x00582bcc: nop 
    *(uint16_t*)((v0) + 0x1c) = a0;                             // 0x00582bd0: sh $a0, 0x1c($v0)
label_0x582bd4:
    a1 = *(uint8_t*)((v0) + 0x45);                              // 0x00582bd4: lbu $a1, 0x45($v0)
    a0 = *(uint16_t*)((v0) + 0x32);                             // 0x00582bd8: lhu $a0, 0x32($v0)
    a2 = *(uint16_t*)((v0) + 0x1c);                             // 0x00582bdc: lhu $a2, 0x1c($v0)
    v1 = *(uint16_t*)((a3) + 0x1c);                             // 0x00582be0: lhu $v1, 0x1c($a3)
    a1 = a1 << 1;                                               // 0x00582be4: sll $a1, $a1, 1
    a0 = a0 << 1;                                               // 0x00582be8: sll $a0, $a0, 1
    a1 = a2 + a1;                                               // 0x00582bec: addu $a1, $a2, $a1
    a0 = a1 + a0;                                               // 0x00582bf0: addu $a0, $a1, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x00582bf4: slt $at, $v1, $a0
    if (at == 0) goto label_0x582c04;                           // 0x00582bf8: beqz $at, 0x582c04
    /* nop */                                                   // 0x00582bfc: nop 
    *(uint16_t*)((a3) + 0x1c) = a0;                             // 0x00582c00: sh $a0, 0x1c($a3)
label_0x582c04:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582c04: lw $a1, -0x5d74($gp)
    v1 = -0xa;                                                  // 0x00582c08: addiu $v1, $zero, -0xa
    a0 = *(int8_t*)((a1) + 0x186);                              // 0x00582c0c: lb $a0, 0x186($a1)
    if (a0 != v1) goto label_0x582c38;                          // 0x00582c10: bne $a0, $v1, 0x582c38
    /* nop */                                                   // 0x00582c14: nop 
    a0 = *(uint16_t*)((v0) + 0x28);                             // 0x00582c18: lhu $a0, 0x28($v0)
    v1 = *(uint16_t*)((v0) + 0x1c);                             // 0x00582c1c: lhu $v1, 0x1c($v0)
    v0 = *(uint16_t*)((a1) + 0x182);                            // 0x00582c20: lhu $v0, 0x182($a1)
    v1 = a0 + v1;                                               // 0x00582c24: addu $v1, $a0, $v1
    at = (v0 < v1) ? 1 : 0;                                     // 0x00582c28: slt $at, $v0, $v1
    if (at == 0) goto label_0x582c38;                           // 0x00582c2c: beqz $at, 0x582c38
    a2 = a1 + 0x182;                                            // 0x00582c30: addiu $a2, $a1, 0x182
    *(uint16_t*)(a2) = v1;                                      // 0x00582c34: sh $v1, 0($a2)
label_0x582c38:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582c38: lw $v0, -0x5d74($gp)
    at = 0 | 0xd892;                                            // 0x00582c3c: ori $at, $zero, 0xd892
    v1 = v0 + at;                                               // 0x00582c40: addu $v1, $v0, $at
    v0 = *(uint8_t*)(v1);                                       // 0x00582c44: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x582c58;                           // 0x00582c48: beqz $v0, 0x582c58
    /* nop */                                                   // 0x00582c4c: nop 
    v0 = v0 + -1;                                               // 0x00582c50: addiu $v0, $v0, -1
    *(uint8_t*)(v1) = v0;                                       // 0x00582c54: sb $v0, 0($v1)
label_0x582c58:
    v0 = 0;                                                     // 0x00582c58: move $v0, $zero
label_0x582c5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582c5c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582c60: lq $s0, 0($sp)
    return;                                                     // 0x00582c64: jr $ra
    sp = sp + 0x20;                                             // 0x00582c68: addiu $sp, $sp, 0x20
}