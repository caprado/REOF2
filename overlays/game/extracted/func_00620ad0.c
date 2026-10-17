void func_00620ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00620ad0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00620ad4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00620ad8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00620adc: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x620b00;                           // 0x00620ae0: bnez $v0, 0x620b00
    s0 = a0;                                                    // 0x00620ae4: move $s0, $a0
    func_006235c0();  // 6235c0                                 // 0x00620ae8: jal 0x6235c0
    /* nop */                                                   // 0x00620aec: nop 
    if (v0 == 0) goto label_0x620b04;                           // 0x00620af0: beqz $v0, 0x620b04
    a0 = s0;                                                    // 0x00620af4: move $a0, $s0
    goto label_0x620c64;                                        // 0x00620af8: b 0x620c64
    v0 = 1;                                                     // 0x00620afc: addiu $v0, $zero, 1
label_0x620b00:
    a0 = s0;                                                    // 0x00620b00: move $a0, $s0
label_0x620b04:
    func_006243d0();  // 6243d0                                 // 0x00620b04: jal 0x6243d0
    /* nop */                                                   // 0x00620b08: nop 
    if (v0 == 0) goto label_0x620b1c;                           // 0x00620b0c: beqz $v0, 0x620b1c
    /* nop */                                                   // 0x00620b10: nop 
    goto label_0x620c64;                                        // 0x00620b14: b 0x620c64
    v0 = 1;                                                     // 0x00620b18: addiu $v0, $zero, 1
label_0x620b1c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620b1c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620b40;                           // 0x00620b20: bnez $v0, 0x620b40
    a0 = s0;                                                    // 0x00620b24: move $a0, $s0
    func_00623710();  // 623710                                 // 0x00620b28: jal 0x623710
    /* nop */                                                   // 0x00620b2c: nop 
    if (v0 == 0) goto label_0x620b40;                           // 0x00620b30: beqz $v0, 0x620b40
    /* nop */                                                   // 0x00620b34: nop 
    goto label_0x620c64;                                        // 0x00620b38: b 0x620c64
    v0 = 1;                                                     // 0x00620b3c: addiu $v0, $zero, 1
label_0x620b40:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620b40: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620b64;                           // 0x00620b44: bnez $v0, 0x620b64
    a0 = s0;                                                    // 0x00620b48: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00620b4c: jal 0x623720
    /* nop */                                                   // 0x00620b50: nop 
    if (v0 == 0) goto label_0x620b64;                           // 0x00620b54: beqz $v0, 0x620b64
    /* nop */                                                   // 0x00620b58: nop 
    goto label_0x620c64;                                        // 0x00620b5c: b 0x620c64
    v0 = 1;                                                     // 0x00620b60: addiu $v0, $zero, 1
label_0x620b64:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620b64: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620b88;                           // 0x00620b68: bnez $v0, 0x620b88
    a0 = s0;                                                    // 0x00620b6c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00620b70: jal 0x624330
    /* nop */                                                   // 0x00620b74: nop 
    if (v0 == 0) goto label_0x620b88;                           // 0x00620b78: beqz $v0, 0x620b88
    /* nop */                                                   // 0x00620b7c: nop 
    goto label_0x620c64;                                        // 0x00620b80: b 0x620c64
    v0 = 1;                                                     // 0x00620b84: addiu $v0, $zero, 1
label_0x620b88:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620b88: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620bac;                           // 0x00620b8c: bnez $v0, 0x620bac
    a0 = s0;                                                    // 0x00620b90: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00620b94: jal 0x623e60
    /* nop */                                                   // 0x00620b98: nop 
    if (v0 == 0) goto label_0x620bac;                           // 0x00620b9c: beqz $v0, 0x620bac
    /* nop */                                                   // 0x00620ba0: nop 
    goto label_0x620c64;                                        // 0x00620ba4: b 0x620c64
    v0 = 1;                                                     // 0x00620ba8: addiu $v0, $zero, 1
label_0x620bac:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620bac: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620bd0;                           // 0x00620bb0: bnez $v0, 0x620bd0
    a0 = s0;                                                    // 0x00620bb4: move $a0, $s0
    func_00623380();  // 623380                                 // 0x00620bb8: jal 0x623380
    /* nop */                                                   // 0x00620bbc: nop 
    if (v0 == 0) goto label_0x620bd0;                           // 0x00620bc0: beqz $v0, 0x620bd0
    /* nop */                                                   // 0x00620bc4: nop 
    goto label_0x620c64;                                        // 0x00620bc8: b 0x620c64
    v0 = 1;                                                     // 0x00620bcc: addiu $v0, $zero, 1
label_0x620bd0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620bd0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620bf4;                           // 0x00620bd4: bnez $v0, 0x620bf4
    a0 = s0;                                                    // 0x00620bd8: move $a0, $s0
    func_00623470();  // 623470                                 // 0x00620bdc: jal 0x623470
    /* nop */                                                   // 0x00620be0: nop 
    if (v0 == 0) goto label_0x620bf4;                           // 0x00620be4: beqz $v0, 0x620bf4
    /* nop */                                                   // 0x00620be8: nop 
    goto label_0x620c64;                                        // 0x00620bec: b 0x620c64
    v0 = 1;                                                     // 0x00620bf0: addiu $v0, $zero, 1
label_0x620bf4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620bf4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620c18;                           // 0x00620bf8: bnez $v0, 0x620c18
    a0 = s0;                                                    // 0x00620bfc: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00620c00: jal 0x622b10
    a1 = 0;                                                     // 0x00620c04: move $a1, $zero
    if (v0 == 0) goto label_0x620c18;                           // 0x00620c08: beqz $v0, 0x620c18
    /* nop */                                                   // 0x00620c0c: nop 
    goto label_0x620c64;                                        // 0x00620c10: b 0x620c64
    v0 = 1;                                                     // 0x00620c14: addiu $v0, $zero, 1
label_0x620c18:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620c18: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620c3c;                           // 0x00620c1c: bnez $v0, 0x620c3c
    a0 = s0;                                                    // 0x00620c20: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00620c24: jal 0x622be0
    a1 = 0;                                                     // 0x00620c28: move $a1, $zero
    if (v0 == 0) goto label_0x620c3c;                           // 0x00620c2c: beqz $v0, 0x620c3c
    /* nop */                                                   // 0x00620c30: nop 
    goto label_0x620c64;                                        // 0x00620c34: b 0x620c64
    v0 = 1;                                                     // 0x00620c38: addiu $v0, $zero, 1
label_0x620c3c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620c3c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620c64;                           // 0x00620c40: bnez $v0, 0x620c64
    v0 = 0;                                                     // 0x00620c44: move $v0, $zero
    func_00624f20();  // 624f20                                 // 0x00620c48: jal 0x624f20
    a0 = s0;                                                    // 0x00620c4c: move $a0, $s0
    if (v0 == 0) goto label_0x620c60;                           // 0x00620c50: beqz $v0, 0x620c60
    /* nop */                                                   // 0x00620c54: nop 
    goto label_0x620c64;                                        // 0x00620c58: b 0x620c64
    v0 = 1;                                                     // 0x00620c5c: addiu $v0, $zero, 1
label_0x620c60:
    v0 = 0;                                                     // 0x00620c60: move $v0, $zero
label_0x620c64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00620c64: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00620c68: lq $s0, 0($sp)
    return;                                                     // 0x00620c6c: jr $ra
    sp = sp + 0x20;                                             // 0x00620c70: addiu $sp, $sp, 0x20
}