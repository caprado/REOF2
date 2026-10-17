void func_00627be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00627be0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00627be4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00627be8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00627bec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00627bf0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00627bf4: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x627c4c;                           // 0x00627bf8: bnez $v1, 0x627c4c
    s2 = a0;                                                    // 0x00627bfc: move $s2, $a0
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x00627c00: lbu $v1, 9($s2)
    if (v1 != 0) goto label_0x627c24;                           // 0x00627c04: bnez $v1, 0x627c24
    /* nop */                                                   // 0x00627c08: nop 
    v1 = 1;                                                     // 0x00627c0c: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x00627c10: sb $v1, 9($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00627c14: sb $zero, 1($s2)
    v1 = *(int32_t*)((s2) + 0x1f4);                             // 0x00627c18: lw $v1, 0x1f4($s2)
    v1 = *(int32_t*)((v1) + 0x18);                              // 0x00627c1c: lw $v1, 0x18($v1)
    *(uint32_t*)((s2) + 0x1f8) = v1;                            // 0x00627c20: sw $v1, 0x1f8($s2)
label_0x627c24:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00627c24: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x00627c28: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x00627c2c: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00627c30: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00627c34: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x627d1c;                           // 0x00627c38: bgez $v1, 0x627d1c
    /* nop */                                                   // 0x00627c3c: nop 
    v1 = 1;                                                     // 0x00627c40: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00627c44: sb $v1, 1($s2)
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00627c48: sb $v1, 8($s2)
label_0x627c4c:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00627c4c: lbu $v1, 0xa($s2)
    a1 = 1;                                                     // 0x00627c50: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x627d1c;                          // 0x00627c54: beq $v1, $a1, 0x627d1c
    /* nop */                                                   // 0x00627c58: nop 
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00627c5c: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x00627c60: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00627c64: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00627c68: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x627ccc;                           // 0x00627c6c: bgez $v1, 0x627ccc
    s1 = s2 + 0x114;                                            // 0x00627c70: addiu $s1, $s2, 0x114
    a0 = *(int8_t*)((s2) + 0x1ff);                              // 0x00627c74: lb $a0, 0x1ff($s2)
    v1 = 2;                                                     // 0x00627c78: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x627c8c;                          // 0x00627c7c: bne $a0, $v1, 0x627c8c
    /* nop */                                                   // 0x00627c80: nop 
    goto label_0x627cc0;                                        // 0x00627c84: b 0x627cc0
    *(uint8_t*)((s2) + 0xa) = a1;                               // 0x00627c88: sb $a1, 0xa($s2)
label_0x627c8c:
    if (a0 != a1) goto label_0x627cac;                          // 0x00627c8c: bne $a0, $a1, 0x627cac
    /* nop */                                                   // 0x00627c90: nop 
    func_00627920();  // 627920                                 // 0x00627c94: jal 0x627920
    a0 = s2;                                                    // 0x00627c98: move $a0, $s2
    func_00626970();  // 626970                                 // 0x00627c9c: jal 0x626970
    a0 = s2;                                                    // 0x00627ca0: move $a0, $s2
    goto label_0x627cc0;                                        // 0x00627ca4: b 0x627cc0
    /* nop */                                                   // 0x00627ca8: nop 
label_0x627cac:
    *(uint8_t*)((s2) + 8) = 0;                                  // 0x00627cac: sb $zero, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00627cb0: sb $zero, 9($s2)
    v1 = *(int16_t*)((s2) + 0x240);                             // 0x00627cb4: lh $v1, 0x240($s2)
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00627cb8: sh $v1, 0xe($s2)
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x00627cbc: sh $zero, 0x10($s2)
label_0x627cc0:
    goto label_0x627d20;                                        // 0x00627cc0: b 0x627d20
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00627cc4: ld $ra, 0x30($sp)
    s1 = s2 + 0x114;                                            // 0x00627cc8: addiu $s1, $s2, 0x114
label_0x627ccc:
    goto label_0x627d00;                                        // 0x00627ccc: b 0x627d00
    s0 = 0;                                                     // 0x00627cd0: move $s0, $zero
    v1 = s0 << 2;                                               // 0x00627cd4: sll $v1, $s0, 2
label_0x627cd8:
    v0 = s0 << 1;                                               // 0x00627cd8: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x00627cdc: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x00627ce0: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x00627ce4: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x00627ce8: lw $a1, 0x20($v1)
    func_006272b0();  // 6272b0                                 // 0x00627cec: jal 0x6272b0
    a0 = s2;                                                    // 0x00627cf0: move $a0, $s2
    v1 = s2 + s0;                                               // 0x00627cf4: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00627cf8: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x00627cfc: addiu $s0, $s0, 1
label_0x627d00:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x00627d00: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00627d04: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x627cd8;                           // 0x00627d08: bnez $v1, 0x627cd8
    v1 = s0 << 2;                                               // 0x00627d0c: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x00627d10: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x00627d14: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00627d18: sh $v1, 0x10($s2)
label_0x627d1c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00627d1c: ld $ra, 0x30($sp)
label_0x627d20:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00627d20: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00627d24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627d28: lq $s0, 0($sp)
    return;                                                     // 0x00627d2c: jr $ra
    sp = sp + 0x40;                                             // 0x00627d30: addiu $sp, $sp, 0x40
}