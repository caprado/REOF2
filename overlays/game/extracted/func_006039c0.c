void func_006039c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006039c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006039c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006039c8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006039cc: move $s1, $a0
    func_0063a820();  // 63a820                                 // 0x006039d0: jal 0x63a820
    *(vec128_t*)(sp) = s0;                                      // 0x006039d4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x006039d8: move $s0, $v0
    if (s0 != 0) goto label_0x603a10;                           // 0x006039dc: bnez $s0, 0x603a10
    /* nop */                                                   // 0x006039e0: nop 
    v0 = 1;                                                     // 0x006039e4: addiu $v0, $zero, 1
    v1 = 0xad;                                                  // 0x006039e8: addiu $v1, $zero, 0xad
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006039ec: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x006039f0: move $a0, $s1
    v0 = 0xff;                                                  // 0x006039f4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006039f8: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006039fc: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603a00: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603a04: sb $zero, 0xb($s1)
    goto label_0x603bf8;                                        // 0x00603a08: b 0x603bf8
    v0 = 1;                                                     // 0x00603a0c: addiu $v0, $zero, 1
label_0x603a10:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00603a10: lw $v0, 0xbb8($s1)
    v0 = v0 & 2;                                                // 0x00603a14: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x603a38;                           // 0x00603a18: beqz $v0, 0x603a38
    a0 = s0;                                                    // 0x00603a1c: move $a0, $s0
    func_005c5e00();  // 5c5e00                                 // 0x00603a20: jal 0x5c5e00
    a1 = 0x1a2;                                                 // 0x00603a24: addiu $a1, $zero, 0x1a2
    if (v0 == 0) goto label_0x603a38;                           // 0x00603a28: beqz $v0, 0x603a38
    a0 = s1;                                                    // 0x00603a2c: move $a0, $s1
    func_006340e0();  // 6340e0                                 // 0x00603a30: jal 0x6340e0
    a1 = 3;                                                     // 0x00603a34: addiu $a1, $zero, 3
label_0x603a38:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00603a38: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x603a5c;                           // 0x00603a3c: bnez $v0, 0x603a5c
    a0 = s1;                                                    // 0x00603a40: move $a0, $s1
    func_00623e60();  // 623e60                                 // 0x00603a44: jal 0x623e60
    /* nop */                                                   // 0x00603a48: nop 
    if (v0 == 0) goto label_0x603a5c;                           // 0x00603a4c: beqz $v0, 0x603a5c
    /* nop */                                                   // 0x00603a50: nop 
    goto label_0x603bf8;                                        // 0x00603a54: b 0x603bf8
    v0 = 1;                                                     // 0x00603a58: addiu $v0, $zero, 1
label_0x603a5c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00603a5c: lbu $v1, 8($s0)
    v0 = 2;                                                     // 0x00603a60: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x603ad4;                          // 0x00603a64: beq $v1, $v0, 0x603ad4
    v0 = 1;                                                     // 0x00603a68: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x603a7c;                          // 0x00603a6c: beq $v1, $v0, 0x603a7c
    /* nop */                                                   // 0x00603a70: nop 
    goto label_0x603b10;                                        // 0x00603a74: b 0x603b10
    v1 = 1;                                                     // 0x00603a78: addiu $v1, $zero, 1
label_0x603a7c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00603a7c: lbu $v1, 9($s0)
    v0 = 0xdd;                                                  // 0x00603a80: addiu $v0, $zero, 0xdd
    if (v1 == v0) goto label_0x603aa8;                          // 0x00603a84: beq $v1, $v0, 0x603aa8
    v0 = 0xb5;                                                  // 0x00603a88: addiu $v0, $zero, 0xb5
    if (v1 == v0) goto label_0x603aa8;                          // 0x00603a8c: beq $v1, $v0, 0x603aa8
    /* nop */                                                   // 0x00603a90: nop 
    v0 = 0xa2;                                                  // 0x00603a94: addiu $v0, $zero, 0xa2
    if (v1 == v0) goto label_0x603aa8;                          // 0x00603a98: beq $v1, $v0, 0x603aa8
    /* nop */                                                   // 0x00603a9c: nop 
    goto label_0x603b38;                                        // 0x00603aa0: b 0x603b38
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00603aa4: lbu $v0, 9($s1)
label_0x603aa8:
    v1 = 1;                                                     // 0x00603aa8: addiu $v1, $zero, 1
    v0 = 0xad;                                                  // 0x00603aac: addiu $v0, $zero, 0xad
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603ab0: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603ab4: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603ab8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603abc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603ac0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603ac4: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603ac8: sb $zero, 0xb($s1)
    goto label_0x603bf8;                                        // 0x00603acc: b 0x603bf8
    v0 = 1;                                                     // 0x00603ad0: addiu $v0, $zero, 1
label_0x603ad4:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00603ad4: lbu $v1, 9($s0)
    v0 = 0x25;                                                  // 0x00603ad8: addiu $v0, $zero, 0x25
    if (v1 != v0) goto label_0x603b0c;                          // 0x00603adc: bne $v1, $v0, 0x603b0c
    v1 = 1;                                                     // 0x00603ae0: addiu $v1, $zero, 1
    v0 = 0xad;                                                  // 0x00603ae4: addiu $v0, $zero, 0xad
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603ae8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603aec: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603af0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603af4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603af8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603afc: sb $zero, 0xb($s1)
    v0 = 1;                                                     // 0x00603b00: addiu $v0, $zero, 1
    goto label_0x603bf8;                                        // 0x00603b04: b 0x603bf8
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x00603b08: sb $v0, 0xb($s1)
label_0x603b0c:
    v1 = 1;                                                     // 0x00603b0c: addiu $v1, $zero, 1
label_0x603b10:
    v0 = 0xad;                                                  // 0x00603b10: addiu $v0, $zero, 0xad
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603b14: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603b18: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603b1c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603b20: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603b24: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603b28: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603b2c: sb $zero, 0xb($s1)
    goto label_0x603bf8;                                        // 0x00603b30: b 0x603bf8
    v0 = 1;                                                     // 0x00603b34: addiu $v0, $zero, 1
label_0x603b38:
    v0 = v0 + -0xa3;                                            // 0x00603b38: addi $v0, $v0, -0xa3
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x00603b3c: sltiu $at, $v0, 9
    if (at == 0) goto label_0x603bf4;                           // 0x00603b40: beqz $at, 0x603bf4
    v1 = 0x75 << 16;                                            // 0x00603b44: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00603b48: sll $v0, $v0, 2
    v1 = 0x00752b20;  // v1 + 0x2b20                            // 0x00603b4c: addiu $v1, $v1, 0x2b20
    v0 = v0 + v1;                                               // 0x00603b50: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00603b54: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00603b58: jr $v0
    /* nop */                                                   // 0x00603b5c: nop 
label_0x603b60:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603b60: lw $v0, 0xf88($s1)
    v0 = v0 & 0xe3f;                                            // 0x00603b64: andi $v0, $v0, 0xe3f
    if (v0 == 0) goto label_0x603bf8;                           // 0x00603b68: beqz $v0, 0x603bf8
    v0 = 0;                                                     // 0x00603b6c: move $v0, $zero
    func_001afb50();  // 1afb50                                 // 0x00603b70: jal 0x1afb50
    /* nop */                                                   // 0x00603b74: nop 
    v1 = 1;                                                     // 0x00603b78: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x603bd8;                          // 0x00603b7c: bne $v0, $v1, 0x603bd8
    /* nop */                                                   // 0x00603b80: nop 
    v0 = 2;                                                     // 0x00603b84: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x00603b88: move $a0, $s0
    *(uint8_t*)((s1) + 0xc74) = v0;                             // 0x00603b8c: sb $v0, 0xc74($s1)
    v0 = 4;                                                     // 0x00603b90: addiu $v0, $zero, 4
    func_0063a8a0();  // 63a8a0                                 // 0x00603b94: jal 0x63a8a0
    *(uint8_t*)((s1) + 0xc75) = v0;                             // 0x00603b98: sb $v0, 0xc75($s1)
    *(uint16_t*)((s1) + 0xc76) = v0;                            // 0x00603b9c: sh $v0, 0xc76($s1)
    a0 = s1;                                                    // 0x00603ba0: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00603ba4: jal 0x65d140
    a1 = 8;                                                     // 0x00603ba8: addiu $a1, $zero, 8
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x00603bac: sb $zero, 0xc74($s1)
    v0 = 1;                                                     // 0x00603bb0: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00603bb4: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00603bb8: move $a0, $s1
    v0 = 0xad;                                                  // 0x00603bbc: addiu $v0, $zero, 0xad
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603bc0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603bc4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603bc8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603bcc: sb $zero, 0xb($s1)
    goto label_0x603bec;                                        // 0x00603bd0: b 0x603bec
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603bd4: sb $zero, 0xb($s1)
label_0x603bd8:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00603bd8: sb $v1, 8($s0)
    v0 = 0xa2;                                                  // 0x00603bdc: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00603be0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00603be4: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00603be8: sb $zero, 0xa($s0)
label_0x603bec:
    goto label_0x603bf8;                                        // 0x00603bec: b 0x603bf8
    v0 = 1;                                                     // 0x00603bf0: addiu $v0, $zero, 1
label_0x603bf4:
    v0 = 0;                                                     // 0x00603bf4: move $v0, $zero
label_0x603bf8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00603bf8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00603bfc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00603c00: lq $s0, 0($sp)
    return;                                                     // 0x00603c04: jr $ra
    sp = sp + 0x30;                                             // 0x00603c08: addiu $sp, $sp, 0x30
}