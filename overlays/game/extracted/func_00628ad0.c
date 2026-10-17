void func_00628ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00628ad0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00628ad4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00628ad8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00628adc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00628ae0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00628ae4: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x628b20;                           // 0x00628ae8: bnez $v1, 0x628b20
    s2 = a0;                                                    // 0x00628aec: move $s2, $a0
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00628af0: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x00628af4: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x00628af8: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628afc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628b00: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x628b14;                            // 0x00628b04: bltz $v1, 0x628b14
    v1 = 1;                                                     // 0x00628b08: addiu $v1, $zero, 1
    goto label_0x628c48;                                        // 0x00628b0c: b 0x628c48
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00628b10: sb $zero, 1($s2)
label_0x628b14:
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00628b14: sb $v1, 1($s2)
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00628b18: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00628b1c: sb $zero, 9($s2)
label_0x628b20:
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x00628b20: lbu $v1, 9($s2)
    if (v1 != 0) goto label_0x628bcc;                           // 0x00628b24: bnez $v1, 0x628bcc
    /* nop */                                                   // 0x00628b28: nop 
    v1 = *(int16_t*)((s2) + 0x12);                              // 0x00628b2c: lh $v1, 0x12($s2)
    v1 = v1 + -1;                                               // 0x00628b30: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x12) = v1;                             // 0x00628b34: sh $v1, 0x12($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628b38: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628b3c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x628bcc;                           // 0x00628b40: bgez $v1, 0x628bcc
    /* nop */                                                   // 0x00628b44: nop 
    a0 = *(uint8_t*)((s2) + 4);                                 // 0x00628b48: lbu $a0, 4($s2)
    if (a0 == 0) goto label_0x628bc8;                           // 0x00628b4c: beqz $a0, 0x628bc8
    v1 = 1;                                                     // 0x00628b50: addiu $v1, $zero, 1
    v1 = 3;                                                     // 0x00628b54: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x628bb8;                          // 0x00628b58: beq $a0, $v1, 0x628bb8
    v1 = 2;                                                     // 0x00628b5c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x628ba0;                          // 0x00628b60: beq $a0, $v1, 0x628ba0
    t0 = 1;                                                     // 0x00628b64: addiu $t0, $zero, 1
    if (a0 == t0) goto label_0x628b78;                          // 0x00628b68: beq $a0, $t0, 0x628b78
    /* nop */                                                   // 0x00628b6c: nop 
    goto label_0x628bc4;                                        // 0x00628b70: b 0x628bc4
    /* nop */                                                   // 0x00628b74: nop 
label_0x628b78:
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x00628b78: lw $v0, 0x24($s2)
    t1 = 0;                                                     // 0x00628b7c: move $t1, $zero
    a1 = *(int16_t*)((s2) + 0x23c);                             // 0x00628b80: lh $a1, 0x23c($s2)
    t2 = 0;                                                     // 0x00628b84: move $t2, $zero
    a2 = *(uint8_t*)((v0) + 3);                                 // 0x00628b88: lbu $a2, 3($v0)
    a3 = v0 + 0x38;                                             // 0x00628b8c: addiu $a3, $v0, 0x38
    func_001b8b40();  // 1b8b40                                 // 0x00628b90: jal 0x1b8b40
    a0 = a2 + 8;                                                // 0x00628b94: addiu $a0, $a2, 8
    goto label_0x628bc4;                                        // 0x00628b98: b 0x628bc4
    /* nop */                                                   // 0x00628b9c: nop 
label_0x628ba0:
    a1 = *(int16_t*)((s2) + 0x23c);                             // 0x00628ba0: lh $a1, 0x23c($s2)
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x00628ba4: lw $a0, 0x24($s2)
    func_006296b0();  // 6296b0                                 // 0x00628ba8: jal 0x6296b0
    a2 = s2 + 0x38;                                             // 0x00628bac: addiu $a2, $s2, 0x38
    goto label_0x628bc4;                                        // 0x00628bb0: b 0x628bc4
    /* nop */                                                   // 0x00628bb4: nop 
label_0x628bb8:
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x00628bb8: lw $a0, 0x24($s2)
    func_001b8380();  // 1b8380                                 // 0x00628bbc: jal 0x1b8380
    a1 = *(int16_t*)((s2) + 0x23c);                             // 0x00628bc0: lh $a1, 0x23c($s2)
label_0x628bc4:
    v1 = 1;                                                     // 0x00628bc4: addiu $v1, $zero, 1
label_0x628bc8:
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x00628bc8: sb $v1, 9($s2)
label_0x628bcc:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00628bcc: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x628bf0;                           // 0x00628bd0: bgez $v1, 0x628bf0
    s1 = s2 + 0x114;                                            // 0x00628bd4: addiu $s1, $s2, 0x114
    func_00627920();  // 627920                                 // 0x00628bd8: jal 0x627920
    a0 = s2;                                                    // 0x00628bdc: move $a0, $s2
    func_00626970();  // 626970                                 // 0x00628be0: jal 0x626970
    a0 = s2;                                                    // 0x00628be4: move $a0, $s2
    goto label_0x628c4c;                                        // 0x00628be8: b 0x628c4c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00628bec: ld $ra, 0x30($sp)
label_0x628bf0:
    goto label_0x628c20;                                        // 0x00628bf0: b 0x628c20
    s0 = 0;                                                     // 0x00628bf4: move $s0, $zero
label_0x628bf8:
    v0 = s0 << 1;                                               // 0x00628bf8: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x00628bfc: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x00628c00: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x00628c04: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x00628c08: lw $a1, 0x20($v1)
    func_006272b0();  // 6272b0                                 // 0x00628c0c: jal 0x6272b0
    a0 = s2;                                                    // 0x00628c10: move $a0, $s2
    v1 = s2 + s0;                                               // 0x00628c14: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00628c18: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x00628c1c: addiu $s0, $s0, 1
label_0x628c20:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x00628c20: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00628c24: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x628bf8;                           // 0x00628c28: bnez $v1, 0x628bf8
    v1 = s0 << 2;                                               // 0x00628c2c: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00628c30: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x00628c34: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00628c38: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x00628c3c: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x00628c40: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00628c44: sh $v1, 0x10($s2)
label_0x628c48:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00628c48: ld $ra, 0x30($sp)
label_0x628c4c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00628c4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00628c50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00628c54: lq $s0, 0($sp)
    return;                                                     // 0x00628c58: jr $ra
    sp = sp + 0x40;                                             // 0x00628c5c: addiu $sp, $sp, 0x40
}