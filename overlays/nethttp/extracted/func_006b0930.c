void func_006b0930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006b0930: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b0934: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006b0938: sd $ra, 0xa0($sp)
    s0 = a0;                                                    // 0x006b093c: move $s0, $a0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006b0940: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006b0944: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006b0948: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006b094c: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006b0950: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006b0954: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b0958: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b095c: sd $s1, 0x20($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x006b0960: sw $a1, 0($sp)
    if (s0 == 0) goto label_0x6b0bb8;                           // 0x006b0964: beqz $s0, 0x6b0bb8
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006b0968: sw $a2, 4($sp)
    v0 = *(int8_t*)(s0);                                        // 0x006b096c: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6b0bbc;                           // 0x006b0970: beqz $v0, 0x6b0bbc
    v0 = -1;                                                    // 0x006b0974: addiu $v0, $zero, -1
    func_0010ae00();  // 10ae00                                 // 0x006b0978: jal 0x10ae00
    s5 = 0;                                                     // 0x006b097c: move $s5, $zero
    v0 = s0 + v0;                                               // 0x006b0980: addu $v0, $s0, $v0
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006b0984: sw $v0, 8($sp)
    v0 = *(int8_t*)(s0);                                        // 0x006b0988: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6b0ba0;                           // 0x006b098c: beqz $v0, 0x6b0ba0
    s4 = 0;                                                     // 0x006b0990: move $s4, $zero
    v0 = 0x22 << 16;                                            // 0x006b0994: lui $v0, 0x22
    fp = 0x3d;                                                  // 0x006b0998: addiu $fp, $zero, 0x3d
    s7 = v0;                                                    // 0x006b099c: move $s7, $v0
    s6 = 0x0021ffe9;  // v0 + -0x17                             // 0x006b09a0: addiu $s6, $v0, -0x17
    /* nop */                                                   // 0x006b09a4: nop 
label_0x6b09a8:
    func_006af408();  // 6af408                                 // 0x006b09a8: jal 0x6af408
    a0 = s0;                                                    // 0x006b09ac: move $a0, $s0
    s0 = v0;                                                    // 0x006b09b0: move $s0, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b09b4: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b09b8: move $a0, $s0
    s1 = v0;                                                    // 0x006b09bc: move $s1, $v0
    if (s1 == s0) goto label_0x6b0bbc;                          // 0x006b09c0: beq $s1, $s0, 0x6b0bbc
    v0 = -1;                                                    // 0x006b09c4: addiu $v0, $zero, -1
    if (s1 == 0) goto label_0x6b0bbc;                           // 0x006b09c8: beqz $s1, 0x6b0bbc
    a0 = s1 + 1;                                                // 0x006b09cc: addiu $a0, $s1, 1
    s2 = *(int8_t*)(s1);                                        // 0x006b09d0: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b09d4: sb $zero, 0($s1)
    a1 = 0x2c;                                                  // 0x006b09d8: addiu $a1, $zero, 0x2c
    func_0010a990();  // 10a990                                 // 0x006b09dc: jal 0x10a990
    s3 = *(int32_t*)((sp) + 8);                                 // 0x006b09e0: lw $s3, 8($sp)
    if (v0 != 0) s3 = v0;                                       // 0x006b09e4: movn $s3, $v0, $v0
    a0 = s0;                                                    // 0x006b09e8: move $a0, $s0
    v0 = 0x71 << 16;                                            // 0x006b09ec: lui $v0, 0x71
    func_006b3b90();  // 6b3b90                                 // 0x006b09f0: jal 0x6b3b90
    a1 = 0x00709260;  // v0 + -0x6da0                           // 0x006b09f4: addiu $a1, $v0, -0x6da0
    if (v0 != 0) goto label_0x6b0ab8;                           // 0x006b09f8: bnez $v0, 0x6b0ab8
    v1 = 0x71 << 16;                                            // 0x006b09fc: lui $v1, 0x71
    if (s4 != 0) goto label_0x6b0abc;                           // 0x006b0a00: bnez $s4, 0x6b0abc
    a0 = s0;                                                    // 0x006b0a04: move $a0, $s0
    *(uint8_t*)(s1) = s2;                                       // 0x006b0a08: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b0a0c: jal 0x6af408
    a0 = s1;                                                    // 0x006b0a10: move $a0, $s1
    s0 = v0;                                                    // 0x006b0a14: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b0a18: lb $v0, 0($s0)
    if (v0 != fp) goto label_0x6b0bbc;                          // 0x006b0a1c: bne $v0, $fp, 0x6b0bbc
    v0 = -1;                                                    // 0x006b0a20: addiu $v0, $zero, -1
    func_006af408();  // 6af408                                 // 0x006b0a24: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b0a28: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b0a2c: move $s0, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b0a30: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b0a34: move $a0, $s0
    s1 = v0;                                                    // 0x006b0a38: move $s1, $v0
    if (s1 == 0) goto label_0x6b0bbc;                           // 0x006b0a3c: beqz $s1, 0x6b0bbc
    v0 = -1;                                                    // 0x006b0a40: addiu $v0, $zero, -1
    s2 = *(int8_t*)(s1);                                        // 0x006b0a44: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b0a48: sb $zero, 0($s1)
    a1 = *(uint8_t*)(s0);                                       // 0x006b0a4c: lbu $a1, 0($s0)
    v1 = a1 << 0x18;                                            // 0x006b0a50: sll $v1, $a1, 0x18
    v1 = v1 >> 0x18;                                            // 0x006b0a54: sra $v1, $v1, 0x18
    v1 = v1 + s6;                                               // 0x006b0a58: addu $v1, $v1, $s6
    v0 = *(uint8_t*)(v1);                                       // 0x006b0a5c: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b0a60: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b0b78;                           // 0x006b0a64: beqz $v0, 0x6b0b78
    a2 = a1;                                                    // 0x006b0a68: move $a2, $a1
    t0 = 0xa;                                                   // 0x006b0a6c: addiu $t0, $zero, 0xa
    a3 = s7 + -0x17;                                            // 0x006b0a70: addiu $a3, $s7, -0x17
    /* nop */                                                   // 0x006b0a74: nop 
label_0x6b0a78:
    s0 = s0 + 1;                                                // 0x006b0a78: addiu $s0, $s0, 1
    a0 = lo = (uint64_t)s4 * t0; hi = high32;                   // 0x006b0a7c: mult $a0, $s4, $t0
    a1 = *(uint8_t*)(s0);                                       // 0x006b0a80: lbu $a1, 0($s0)
    v0 = a2 << 0x18;                                            // 0x006b0a84: sll $v0, $a2, 0x18
    v0 = v0 >> 0x18;                                            // 0x006b0a88: sra $v0, $v0, 0x18
    v1 = a1 << 0x18;                                            // 0x006b0a8c: sll $v1, $a1, 0x18
    a2 = a1;                                                    // 0x006b0a90: move $a2, $a1
    v1 = v1 >> 0x18;                                            // 0x006b0a94: sra $v1, $v1, 0x18
    a0 = a0 + v0;                                               // 0x006b0a98: addu $a0, $a0, $v0
    v1 = v1 + a3;                                               // 0x006b0a9c: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006b0aa0: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b0aa4: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x6b0a78;                           // 0x006b0aa8: bnez $v0, 0x6b0a78
    s4 = a0 + -0x30;                                            // 0x006b0aac: addiu $s4, $a0, -0x30
    goto label_0x6b0b78;                                        // 0x006b0ab0: b 0x6b0b78
    /* nop */                                                   // 0x006b0ab4: nop 
label_0x6b0ab8:
    a0 = s0;                                                    // 0x006b0ab8: move $a0, $s0
label_0x6b0abc:
    func_006b3b90();  // 6b3b90                                 // 0x006b0abc: jal 0x6b3b90
    a1 = 0x00709268;  // v1 + -0x6d98                           // 0x006b0ac0: addiu $a1, $v1, -0x6d98
    if (v0 != 0) { v0 = *(int8_t*)(s3); goto label_0x6b0b88; }  // 0x006b0ac4: bnezl $v0, 0x6b0b88
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0ac8: lb $v0, 0($s3)
    if (s5 != 0) { v0 = *(int8_t*)(s3); goto label_0x6b0b88; }  // 0x006b0acc: bnezl $s5, 0x6b0b88
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0ad0: lb $v0, 0($s3)
    *(uint8_t*)(s1) = s2;                                       // 0x006b0ad4: sb $s2, 0($s1)
    func_006af408();  // 6af408                                 // 0x006b0ad8: jal 0x6af408
    a0 = s1;                                                    // 0x006b0adc: move $a0, $s1
    s0 = v0;                                                    // 0x006b0ae0: move $s0, $v0
    v0 = *(int8_t*)(s0);                                        // 0x006b0ae4: lb $v0, 0($s0)
    if (v0 != fp) goto label_0x6b0bbc;                          // 0x006b0ae8: bne $v0, $fp, 0x6b0bbc
    v0 = -1;                                                    // 0x006b0aec: addiu $v0, $zero, -1
    func_006af408();  // 6af408                                 // 0x006b0af0: jal 0x6af408
    a0 = s0 + 1;                                                // 0x006b0af4: addiu $a0, $s0, 1
    s0 = v0;                                                    // 0x006b0af8: move $s0, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b0afc: jal 0x6af3b0
    a0 = s0;                                                    // 0x006b0b00: move $a0, $s0
    s1 = v0;                                                    // 0x006b0b04: move $s1, $v0
    if (s1 == 0) goto label_0x6b0bbc;                           // 0x006b0b08: beqz $s1, 0x6b0bbc
    v0 = -1;                                                    // 0x006b0b0c: addiu $v0, $zero, -1
    s2 = *(int8_t*)(s1);                                        // 0x006b0b10: lb $s2, 0($s1)
    *(uint8_t*)(s1) = 0;                                        // 0x006b0b14: sb $zero, 0($s1)
    a1 = *(uint8_t*)(s0);                                       // 0x006b0b18: lbu $a1, 0($s0)
    v1 = a1 << 0x18;                                            // 0x006b0b1c: sll $v1, $a1, 0x18
    v1 = v1 >> 0x18;                                            // 0x006b0b20: sra $v1, $v1, 0x18
    v1 = v1 + s6;                                               // 0x006b0b24: addu $v1, $v1, $s6
    v0 = *(uint8_t*)(v1);                                       // 0x006b0b28: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b0b2c: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6b0b78;                           // 0x006b0b30: beqz $v0, 0x6b0b78
    a2 = a1;                                                    // 0x006b0b34: move $a2, $a1
    t0 = 0xa;                                                   // 0x006b0b38: addiu $t0, $zero, 0xa
    a3 = s7 + -0x17;                                            // 0x006b0b3c: addiu $a3, $s7, -0x17
label_0x6b0b40:
    s0 = s0 + 1;                                                // 0x006b0b40: addiu $s0, $s0, 1
    a0 = lo = (uint64_t)s5 * t0; hi = high32;                   // 0x006b0b44: mult $a0, $s5, $t0
    a1 = *(uint8_t*)(s0);                                       // 0x006b0b48: lbu $a1, 0($s0)
    v0 = a2 << 0x18;                                            // 0x006b0b4c: sll $v0, $a2, 0x18
    v0 = v0 >> 0x18;                                            // 0x006b0b50: sra $v0, $v0, 0x18
    v1 = a1 << 0x18;                                            // 0x006b0b54: sll $v1, $a1, 0x18
    a2 = a1;                                                    // 0x006b0b58: move $a2, $a1
    v1 = v1 >> 0x18;                                            // 0x006b0b5c: sra $v1, $v1, 0x18
    a0 = a0 + v0;                                               // 0x006b0b60: addu $a0, $a0, $v0
    v1 = v1 + a3;                                               // 0x006b0b64: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006b0b68: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006b0b6c: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x6b0b40;                           // 0x006b0b70: bnez $v0, 0x6b0b40
    s5 = a0 + -0x30;                                            // 0x006b0b74: addiu $s5, $a0, -0x30
label_0x6b0b78:
    if (a1 != 0) goto label_0x6b0bbc;                           // 0x006b0b78: bnez $a1, 0x6b0bbc
    v0 = -1;                                                    // 0x006b0b7c: addiu $v0, $zero, -1
    *(uint8_t*)(s1) = s2;                                       // 0x006b0b80: sb $s2, 0($s1)
    v0 = *(int8_t*)(s3);                                        // 0x006b0b84: lb $v0, 0($s3)
label_0x6b0b88:
    v0 = v0 ^ 0x2c;                                             // 0x006b0b88: xori $v0, $v0, 0x2c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b0b8c: sltiu $v0, $v0, 1
    s0 = s3 + v0;                                               // 0x006b0b90: addu $s0, $s3, $v0
    v1 = *(int8_t*)(s0);                                        // 0x006b0b94: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x6b09a8;                           // 0x006b0b98: bnez $v1, 0x6b09a8
    /* nop */                                                   // 0x006b0b9c: nop 
label_0x6b0ba0:
    v0 = *(int32_t*)(sp);                                       // 0x006b0ba0: lw $v0, 0($sp)
    *(uint32_t*)(v0) = s4;                                      // 0x006b0ba4: sw $s4, 0($v0)
    v0 = 0;                                                     // 0x006b0ba8: move $v0, $zero
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006b0bac: lw $v1, 4($sp)
    goto label_0x6b0bbc;                                        // 0x006b0bb0: b 0x6b0bbc
    *(uint32_t*)(v1) = s5;                                      // 0x006b0bb4: sw $s5, 0($v1)
label_0x6b0bb8:
    v0 = -1;                                                    // 0x006b0bb8: addiu $v0, $zero, -1
label_0x6b0bbc:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006b0bbc: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006b0bc0: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006b0bc4: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006b0bc8: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006b0bcc: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006b0bd0: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006b0bd4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b0bd8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b0bdc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b0be0: ld $s0, 0x10($sp)
    return;                                                     // 0x006b0be4: jr $ra
    sp = sp + 0xb0;                                             // 0x006b0be8: addiu $sp, $sp, 0xb0
}