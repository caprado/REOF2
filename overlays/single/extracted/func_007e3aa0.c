void func_007e3aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x007e3aa0: addiu $sp, $sp, -0xb0
    v0 = 0x200 << 16;                                           // 0x007e3aa4: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007e3aa8: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007e3aac: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007e3ab0: sq $s7, 0x70($sp)
    fp = a2;                                                    // 0x007e3ab4: move $fp, $a2
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e3ab8: sq $s6, 0x60($sp)
    s7 = a1;                                                    // 0x007e3abc: move $s7, $a1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e3ac0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e3ac4: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e3ac8: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e3acc: sq $s3, 0x30($sp)
    s4 = t0;                                                    // 0x007e3ad0: move $s4, $t0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e3ad4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e3ad8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e3adc: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xac) = a3;                             // 0x007e3ae0: sw $a3, 0xac($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e3ae4: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e3ae8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e3afc;                           // 0x007e3aec: beqz $v0, 0x7e3afc
    s3 = 0;                                                     // 0x007e3af0: move $s3, $zero
    goto label_0x7e3c2c;                                        // 0x007e3af4: b 0x7e3c2c
    v0 = 0;                                                     // 0x007e3af8: move $v0, $zero
label_0x7e3afc:
    v0 = *(uint16_t*)((s5) + 0x10ba);                           // 0x007e3afc: lhu $v0, 0x10ba($s5)
    v0 = v0 & 1;                                                // 0x007e3b00: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7e3b14;                           // 0x007e3b04: beqz $v0, 0x7e3b14
    at = 0x31 << 16;                                            // 0x007e3b08: lui $at, 0x31
    goto label_0x7e3c2c;                                        // 0x007e3b0c: b 0x7e3c2c
    v0 = 0;                                                     // 0x007e3b10: move $v0, $zero
label_0x7e3b14:
    v0 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007e3b14: lhu $v0, 0x1e2($s5)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x007e3b18: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x7e3b2c;                          // 0x007e3b1c: beq $v1, $v0, 0x7e3b2c
    v0 = 0;                                                     // 0x007e3b20: move $v0, $zero
    goto label_0x7e3c30;                                        // 0x007e3b24: b 0x7e3c30
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e3b28: ld $ra, 0x90($sp)
label_0x7e3b2c:
    *(uint8_t*)(s4) = 0;                                        // 0x007e3b2c: sb $zero, 0($s4)
    goto label_0x7e3c1c;                                        // 0x007e3b30: b 0x7e3c1c
    s1 = 0;                                                     // 0x007e3b34: move $s1, $zero
label_0x7e3b38:
    v0 = s7 + v0;                                               // 0x007e3b38: addu $v0, $s7, $v0
    s0 = *(int32_t*)(v0);                                       // 0x007e3b3c: lw $s0, 0($v0)
    if (s0 == 0) goto label_0x7e3c18;                           // 0x007e3b40: beqz $s0, 0x7e3c18
    /* nop */                                                   // 0x007e3b44: nop 
    v1 = *(uint8_t*)((s0) + 0x30);                              // 0x007e3b48: lbu $v1, 0x30($s0)
    v0 = 0x80;                                                  // 0x007e3b4c: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x7e3c18;                          // 0x007e3b50: bne $v1, $v0, 0x7e3c18
    /* nop */                                                   // 0x007e3b54: nop 
    s2 = *(uint8_t*)((s0) + 0x40);                              // 0x007e3b58: lbu $s2, 0x40($s0)
    v0 = 0x39 << 16;                                            // 0x007e3b5c: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e3b60: addiu $v0, $v0, 0x7b40
    v1 = s2 << 4;                                               // 0x007e3b64: sll $v1, $s2, 4
    v1 = v1 - s2;                                               // 0x007e3b68: subu $v1, $v1, $s2
    v1 = v1 << 2;                                               // 0x007e3b6c: sll $v1, $v1, 2
    if (s2 == 0) goto label_0x7e3c18;                           // 0x007e3b70: beqz $s2, 0x7e3c18
    s6 = v0 + v1;                                               // 0x007e3b74: addu $s6, $v0, $v1
    v0 = *(int8_t*)(s6);                                        // 0x007e3b78: lb $v0, 0($s6)
    if (v0 == 0) goto label_0x7e3c18;                           // 0x007e3b7c: beqz $v0, 0x7e3c18
    /* nop */                                                   // 0x007e3b80: nop 
    v0 = *(uint16_t*)((s6) + 0x28);                             // 0x007e3b84: lhu $v0, 0x28($s6)
    if (v0 != 0) goto label_0x7e3c18;                           // 0x007e3b88: bnez $v0, 0x7e3c18
    a0 = s0;                                                    // 0x007e3b8c: move $a0, $s0
    func_005670a0();  // 5670a0                                 // 0x007e3b90: jal 0x5670a0
    a1 = s5;                                                    // 0x007e3b94: move $a1, $s5
    if (v0 == 0) goto label_0x7e3c18;                           // 0x007e3b98: beqz $v0, 0x7e3c18
    a1 = s6;                                                    // 0x007e3b9c: move $a1, $s6
    func_007e4b20();  // 7e4b20                                 // 0x007e3ba0: jal 0x7e4b20
    a0 = s5;                                                    // 0x007e3ba4: move $a0, $s5
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e3ba8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e3bac: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7e3c18;                           // 0x007e3bb0: beqz $v0, 0x7e3c18
    /* nop */                                                   // 0x007e3bb4: nop 
    a0 = *(uint8_t*)((s5) + 3);                                 // 0x007e3bb8: lbu $a0, 3($s5)
    func_00567130();  // 567130                                 // 0x007e3bbc: jal 0x567130
    a1 = s2;                                                    // 0x007e3bc0: move $a1, $s2
    if (v0 == 0) goto label_0x7e3c18;                           // 0x007e3bc4: beqz $v0, 0x7e3c18
    a0 = s5;                                                    // 0x007e3bc8: move $a0, $s5
    a1 = s2;                                                    // 0x007e3bcc: move $a1, $s2
    func_007e3dd0();  // 7e3dd0                                 // 0x007e3bd0: jal 0x7e3dd0
    a2 = s4;                                                    // 0x007e3bd4: move $a2, $s4
    s3 = (int64_t)v0 << 0x38;                                   // 0x007e3bd8: dsll32 $s3, $v0, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x007e3bdc: dsra32 $s3, $s3, 0x18
    if (s3 == 0) goto label_0x7e3c18;                           // 0x007e3be0: beqz $s3, 0x7e3c18
    /* nop */                                                   // 0x007e3be4: nop 
    v0 = *(int32_t*)((sp) + 0xac);                              // 0x007e3be8: lw $v0, 0xac($sp)
    *(uint32_t*)(v0) = s0;                                      // 0x007e3bec: sw $s0, 0($v0)
    v0 = 2;                                                     // 0x007e3bf0: addiu $v0, $zero, 2
    if (s3 != v0) goto label_0x7e3c2c;                          // 0x007e3bf4: bne $s3, $v0, 0x7e3c2c
    v0 = s3;                                                    // 0x007e3bf8: move $v0, $s3
    a0 = s5;                                                    // 0x007e3bfc: move $a0, $s5
    a1 = s2;                                                    // 0x007e3c00: move $a1, $s2
    func_007e3fe0();  // 7e3fe0                                 // 0x007e3c04: jal 0x7e3fe0
    a2 = s4;                                                    // 0x007e3c08: move $a2, $s4
    s3 = (int64_t)v0 << 0x38;                                   // 0x007e3c0c: dsll32 $s3, $v0, 0x18
    goto label_0x7e3c28;                                        // 0x007e3c10: b 0x7e3c28
    s3 = (int64_t)s3 >> 0x38;                                   // 0x007e3c14: dsra32 $s3, $s3, 0x18
label_0x7e3c18:
    s1 = s1 + 1;                                                // 0x007e3c18: addiu $s1, $s1, 1
label_0x7e3c1c:
    v0 = (s1 < fp) ? 1 : 0;                                     // 0x007e3c1c: slt $v0, $s1, $fp
    if (v0 != 0) goto label_0x7e3b38;                           // 0x007e3c20: bnez $v0, 0x7e3b38
    v0 = s1 << 2;                                               // 0x007e3c24: sll $v0, $s1, 2
label_0x7e3c28:
    v0 = s3;                                                    // 0x007e3c28: move $v0, $s3
label_0x7e3c2c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e3c2c: ld $ra, 0x90($sp)
label_0x7e3c30:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007e3c30: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007e3c34: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e3c38: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e3c3c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e3c40: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e3c44: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e3c48: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e3c4c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e3c50: lq $s0, 0($sp)
    return;                                                     // 0x007e3c54: jr $ra
    sp = sp + 0xb0;                                             // 0x007e3c58: addiu $sp, $sp, 0xb0
}