void func_007e6bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007e6bc0: addiu $sp, $sp, -0x60
    v0 = 0x200 << 16;                                           // 0x007e6bc4: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007e6bc8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e6bcc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e6bd0: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007e6bd4: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e6bd8: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007e6bdc: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e6be0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e6be4: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e6be8: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e6bec: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e6c00;                           // 0x007e6bf0: beqz $v0, 0x7e6c00
    s2 = 0;                                                     // 0x007e6bf4: move $s2, $zero
    goto label_0x7e6d10;                                        // 0x007e6bf8: b 0x7e6d10
    v0 = 0;                                                     // 0x007e6bfc: move $v0, $zero
label_0x7e6c00:
    v0 = *(uint8_t*)((s4) + 0xc8c);                             // 0x007e6c00: lbu $v0, 0xc8c($s4)
    if (v0 != 0) goto label_0x7e6c14;                           // 0x007e6c04: bnez $v0, 0x7e6c14
    s0 = 0;                                                     // 0x007e6c08: move $s0, $zero
    goto label_0x7e6d10;                                        // 0x007e6c0c: b 0x7e6d10
    v0 = 0;                                                     // 0x007e6c10: move $v0, $zero
label_0x7e6c14:
    goto label_0x7e6d04;                                        // 0x007e6c14: b 0x7e6d04
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x007e6c18: slt $v0, $s0, $s3
label_0x7e6c1c:
    a0 = *(uint8_t*)((s4) + 0xc8c);                             // 0x007e6c1c: lbu $a0, 0xc8c($s4)
    func_00586500();  // 586500                                 // 0x007e6c20: jal 0x586500
    a1 = s4;                                                    // 0x007e6c24: move $a1, $s4
    s1 = (int64_t)v0 << 0x38;                                   // 0x007e6c28: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e6c2c: dsra32 $s1, $s1, 0x18
    v0 = 3;                                                     // 0x007e6c30: addiu $v0, $zero, 3
    if (s1 == v0) goto label_0x7e6c9c;                          // 0x007e6c34: beq $s1, $v0, 0x7e6c9c
    /* nop */                                                   // 0x007e6c38: nop 
    v0 = 2;                                                     // 0x007e6c3c: addiu $v0, $zero, 2
    if (s1 == v0) goto label_0x7e6c6c;                          // 0x007e6c40: beq $s1, $v0, 0x7e6c6c
    v0 = 1;                                                     // 0x007e6c44: addiu $v0, $zero, 1
    if (s1 == v0) goto label_0x7e6c60;                          // 0x007e6c48: beq $s1, $v0, 0x7e6c60
    /* nop */                                                   // 0x007e6c4c: nop 
    if (s1 == 0) goto label_0x7e6cec;                           // 0x007e6c50: beqz $s1, 0x7e6cec
    v1 = (int64_t)s1 << 0x38;                                   // 0x007e6c54: dsll32 $v1, $s1, 0x18
    goto label_0x7e6ce8;                                        // 0x007e6c58: b 0x7e6ce8
    /* nop */                                                   // 0x007e6c5c: nop 
label_0x7e6c60:
    s2 = (int64_t)v0 << 0x38;                                   // 0x007e6c60: dsll32 $s2, $v0, 0x18
    goto label_0x7e6ce8;                                        // 0x007e6c64: b 0x7e6ce8
    s2 = (int64_t)s2 >> 0x38;                                   // 0x007e6c68: dsra32 $s2, $s2, 0x18
label_0x7e6c6c:
    a1 = *(uint8_t*)((s4) + 0xc8c);                             // 0x007e6c6c: lbu $a1, 0xc8c($s4)
    a0 = s4;                                                    // 0x007e6c70: move $a0, $s4
    func_005c5d10();  // 5c5d10                                 // 0x007e6c74: jal 0x5c5d10
    s2 = 1;                                                     // 0x007e6c78: addiu $s2, $zero, 1
    a0 = s4;                                                    // 0x007e6c7c: move $a0, $s4
    func_005c5b30();  // 5c5b30                                 // 0x007e6c80: jal 0x5c5b30
    *(uint8_t*)((s4) + 0xc8c) = 0;                              // 0x007e6c84: sb $zero, 0xc8c($s4)
    *(uint16_t*)((s4) + 0xcb8) = v0;                            // 0x007e6c88: sh $v0, 0xcb8($s4)
    func_005c5f40();  // 5c5f40                                 // 0x007e6c8c: jal 0x5c5f40
    a0 = s4;                                                    // 0x007e6c90: move $a0, $s4
    goto label_0x7e6ce8;                                        // 0x007e6c94: b 0x7e6ce8
    /* nop */                                                   // 0x007e6c98: nop 
label_0x7e6c9c:
    a0 = *(uint8_t*)((s4) + 0xc8c);                             // 0x007e6c9c: lbu $a0, 0xc8c($s4)
    v1 = 0x39 << 16;                                            // 0x007e6ca0: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e6ca4: addiu $v1, $v1, 0x7b40
    v0 = 0x1c2;                                                 // 0x007e6ca8: addiu $v0, $zero, 0x1c2
    a1 = a0 << 4;                                               // 0x007e6cac: sll $a1, $a0, 4
    a1 = a1 - a0;                                               // 0x007e6cb0: subu $a1, $a1, $a0
    a1 = a1 << 2;                                               // 0x007e6cb4: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x007e6cb8: addu $v1, $v1, $a1
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e6cbc: lhu $v1, 6($v1)
    if (v1 != v0) goto label_0x7e6ce8;                          // 0x007e6cc0: bne $v1, $v0, 0x7e6ce8
    s2 = 1;                                                     // 0x007e6cc4: addiu $s2, $zero, 1
    func_00586060();  // 586060                                 // 0x007e6cc8: jal 0x586060
    /* nop */                                                   // 0x007e6ccc: nop 
    a0 = s4;                                                    // 0x007e6cd0: move $a0, $s4
    func_005c5b30();  // 5c5b30                                 // 0x007e6cd4: jal 0x5c5b30
    *(uint8_t*)((s4) + 0xc8c) = 0;                              // 0x007e6cd8: sb $zero, 0xc8c($s4)
    *(uint16_t*)((s4) + 0xcb8) = v0;                            // 0x007e6cdc: sh $v0, 0xcb8($s4)
    func_005c5f40();  // 5c5f40                                 // 0x007e6ce0: jal 0x5c5f40
    a0 = s4;                                                    // 0x007e6ce4: move $a0, $s4
label_0x7e6ce8:
    v1 = (int64_t)s1 << 0x38;                                   // 0x007e6ce8: dsll32 $v1, $s1, 0x18
label_0x7e6cec:
    v0 = 1;                                                     // 0x007e6cec: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e6cf0: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x7e6d10;                          // 0x007e6cf4: bne $v1, $v0, 0x7e6d10
    v0 = s2;                                                    // 0x007e6cf8: move $v0, $s2
    s0 = s0 + 1;                                                // 0x007e6cfc: addiu $s0, $s0, 1
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x007e6d00: slt $v0, $s0, $s3
label_0x7e6d04:
    if (v0 != 0) goto label_0x7e6c1c;                           // 0x007e6d04: bnez $v0, 0x7e6c1c
    /* nop */                                                   // 0x007e6d08: nop 
    v0 = s2;                                                    // 0x007e6d0c: move $v0, $s2
label_0x7e6d10:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007e6d10: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e6d14: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e6d18: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e6d1c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e6d20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e6d24: lq $s0, 0($sp)
    return;                                                     // 0x007e6d28: jr $ra
    sp = sp + 0x60;                                             // 0x007e6d2c: addiu $sp, $sp, 0x60
}