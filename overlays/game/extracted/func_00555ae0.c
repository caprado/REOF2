void func_00555ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00555ae0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00555ae4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00555ae8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00555aec: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x555b10;                           // 0x00555af0: bnez $v0, 0x555b10
    s0 = a0;                                                    // 0x00555af4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00555af8: jal 0x623e60
    /* nop */                                                   // 0x00555afc: nop 
    if (v0 == 0) goto label_0x555b10;                           // 0x00555b00: beqz $v0, 0x555b10
    /* nop */                                                   // 0x00555b04: nop 
    goto label_0x555c98;                                        // 0x00555b08: b 0x555c98
    v0 = 1;                                                     // 0x00555b0c: addiu $v0, $zero, 1
label_0x555b10:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555b10: lw $v0, 0xf90($s0)
    v0 = v0 & 0x440;                                            // 0x00555b14: andi $v0, $v0, 0x440
    if (v0 != 0) goto label_0x555b44;                           // 0x00555b18: bnez $v0, 0x555b44
    v1 = 2;                                                     // 0x00555b1c: addiu $v1, $zero, 2
    v0 = 9;                                                     // 0x00555b20: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555b24: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555b28: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555b2c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555b30: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555b34: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555b38: sb $zero, 0xb($s0)
    goto label_0x555c98;                                        // 0x00555b3c: b 0x555c98
    v0 = 1;                                                     // 0x00555b40: addiu $v0, $zero, 1
label_0x555b44:
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x00555b44: lw $v1, 0xf88($s0)
    v0 = v1 & 0x20;                                             // 0x00555b48: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x555b64;                           // 0x00555b4c: beqz $v0, 0x555b64
    v0 = v1 & 0x10;                                             // 0x00555b50: andi $v0, $v1, 0x10
    func_005551a0();  // 5551a0                                 // 0x00555b54: jal 0x5551a0
    a0 = s0;                                                    // 0x00555b58: move $a0, $s0
    goto label_0x555c98;                                        // 0x00555b5c: b 0x555c98
    v0 = 1;                                                     // 0x00555b60: addiu $v0, $zero, 1
label_0x555b64:
    if (v0 == 0) goto label_0x555b84;                           // 0x00555b64: beqz $v0, 0x555b84
    a0 = s0;                                                    // 0x00555b68: move $a0, $s0
    func_005579b0();  // 5579b0                                 // 0x00555b6c: jal 0x5579b0
    /* nop */                                                   // 0x00555b70: nop 
    if (v0 == 0) goto label_0x555b84;                           // 0x00555b74: beqz $v0, 0x555b84
    /* nop */                                                   // 0x00555b78: nop 
    goto label_0x555c98;                                        // 0x00555b7c: b 0x555c98
    v0 = 1;                                                     // 0x00555b80: addiu $v0, $zero, 1
label_0x555b84:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00555b84: lw $v0, 0xf88($s0)
    v0 = v0 & 0x800;                                            // 0x00555b88: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x555bec;                           // 0x00555b8c: beqz $v0, 0x555bec
    /* nop */                                                   // 0x00555b90: nop 
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555b94: lw $v0, 0xf90($s0)
    v0 = v0 & 0x400;                                            // 0x00555b98: andi $v0, $v0, 0x400
    if (v0 != 0) goto label_0x555bac;                           // 0x00555b9c: bnez $v0, 0x555bac
    a0 = s0;                                                    // 0x00555ba0: move $a0, $s0
    goto label_0x555c98;                                        // 0x00555ba4: b 0x555c98
    v0 = 0;                                                     // 0x00555ba8: move $v0, $zero
label_0x555bac:
    func_00632760();  // 632760                                 // 0x00555bac: jal 0x632760
    /* nop */                                                   // 0x00555bb0: nop 
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00555bb4: sw $v0, 0x24($s0)
    v1 = *(uint8_t*)((s0) + 0xce4);                             // 0x00555bb8: lbu $v1, 0xce4($s0)
    v0 = 0xff;                                                  // 0x00555bbc: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x555bec;                          // 0x00555bc0: beq $v1, $v0, 0x555bec
    v1 = 2;                                                     // 0x00555bc4: addiu $v1, $zero, 2
    v0 = 0xa;                                                   // 0x00555bc8: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555bcc: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555bd0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555bd4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555bd8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555bdc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555be0: sb $zero, 0xb($s0)
    goto label_0x555c98;                                        // 0x00555be4: b 0x555c98
    v0 = 1;                                                     // 0x00555be8: addiu $v0, $zero, 1
label_0x555bec:
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00555bec: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x00555bf0: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x00555bf4: addiu $v1, $v1, 0x6f95
    v0 = 0xc;                                                   // 0x00555bf8: addiu $v0, $zero, 0xc
    a0 = a1 << 4;                                               // 0x00555bfc: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00555c00: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00555c04: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00555c08: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00555c0c: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x555c60;                          // 0x00555c10: beq $v1, $v0, 0x555c60
    v0 = 0xff;                                                  // 0x00555c14: addiu $v0, $zero, 0xff
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x00555c18: lw $v1, 0xf90($s0)
    v0 = v1 & 0x800;                                            // 0x00555c1c: andi $v0, $v1, 0x800
    if (v0 == 0) goto label_0x555c5c;                           // 0x00555c20: beqz $v0, 0x555c5c
    v0 = v1 & 0xf;                                              // 0x00555c24: andi $v0, $v1, 0xf
    if (v0 == 0) goto label_0x555c5c;                           // 0x00555c28: beqz $v0, 0x555c5c
    v1 = 2;                                                     // 0x00555c2c: addiu $v1, $zero, 2
    v0 = 0x32;                                                  // 0x00555c30: addiu $v0, $zero, 0x32
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555c34: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555c38: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555c3c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555c40: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555c44: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555c48: sb $zero, 0xb($s0)
    func_00556720();  // 556720                                 // 0x00555c4c: jal 0x556720
    a0 = s0;                                                    // 0x00555c50: move $a0, $s0
    goto label_0x555c98;                                        // 0x00555c54: b 0x555c98
    v0 = 1;                                                     // 0x00555c58: addiu $v0, $zero, 1
label_0x555c5c:
    v0 = 0xff;                                                  // 0x00555c5c: addiu $v0, $zero, 0xff
label_0x555c60:
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x00555c60: sb $v0, 0xce4($s0)
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555c64: lw $v0, 0xf90($s0)
    v0 = v0 & 8;                                                // 0x00555c68: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x555c98;                           // 0x00555c6c: bnez $v0, 0x555c98
    v0 = 0;                                                     // 0x00555c70: move $v0, $zero
    v1 = 2;                                                     // 0x00555c74: addiu $v1, $zero, 2
    v0 = 9;                                                     // 0x00555c78: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555c7c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555c80: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555c84: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555c88: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555c8c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555c90: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00555c94: addiu $v0, $zero, 1
label_0x555c98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00555c98: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00555c9c: lq $s0, 0($sp)
    return;                                                     // 0x00555ca0: jr $ra
    sp = sp + 0x20;                                             // 0x00555ca4: addiu $sp, $sp, 0x20
}