void func_006c1ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c1ab0: addiu $sp, $sp, -0xb0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006c1ab4: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006c1ab8: dsra32 $a2, $a2, 0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c1abc: sd $fp, 0x90($sp)
    fp = a1;                                                    // 0x006c1ac0: move $fp, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c1ac4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c1ac8: sd $s1, 0x20($sp)
    s2 = fp;                                                    // 0x006c1acc: move $s2, $fp
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c1ad0: sd $s7, 0x80($sp)
    s1 = s2 + a2;                                               // 0x006c1ad4: addu $s1, $s2, $a2
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c1ad8: sd $s6, 0x70($sp)
    s7 = a0;                                                    // 0x006c1adc: move $s7, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c1ae0: sd $s5, 0x60($sp)
    a1 = 0;                                                     // 0x006c1ae4: move $a1, $zero
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c1ae8: sd $s4, 0x50($sp)
    a0 = 1;                                                     // 0x006c1aec: addiu $a0, $zero, 1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c1af0: sd $ra, 0xa0($sp)
    s4 = 0;                                                     // 0x006c1af4: move $s4, $zero
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c1af8: sd $s3, 0x40($sp)
    s6 = 1;                                                     // 0x006c1afc: addiu $s6, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c1b00: sd $s0, 0x10($sp)
    s5 = -1;                                                    // 0x006c1b04: addiu $s5, $zero, -1
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006c1b08: sw $a3, 4($sp)
    *(uint32_t*)((sp) + 8) = s1;                                // 0x006c1b0c: sw $s1, 8($sp)
label_0x6c1b10:
    v0 = 1;                                                     // 0x006c1b10: addiu $v0, $zero, 1
label_0x6c1b14:
    if (a0 == v0) goto label_0x6c1b2c;                          // 0x006c1b14: beq $a0, $v0, 0x6c1b2c
    v0 = 2;                                                     // 0x006c1b18: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6c1cb0;                          // 0x006c1b1c: beq $a0, $v0, 0x6c1cb0
    v0 = 1;                                                     // 0x006c1b20: addiu $v0, $zero, 1
    goto label_0x6c1b14;                                        // 0x006c1b24: b 0x6c1b14
    /* nop */                                                   // 0x006c1b28: nop 
label_0x6c1b2c:
    a0 = s7;                                                    // 0x006c1b2c: move $a0, $s7
    func_006c1290();  // 6c1290                                 // 0x006c1b30: jal 0x6c1290
    a1 = sp;                                                    // 0x006c1b34: move $a1, $sp
    a0 = v0;                                                    // 0x006c1b38: move $a0, $v0
    if (a0 != 0) goto label_0x6c1d58;                           // 0x006c1b3c: bnez $a0, 0x6c1d58
    v0 = *(int32_t*)(sp);                                       // 0x006c1b40: lw $v0, 0($sp)
    s3 = 0x28;                                                  // 0x006c1b44: addiu $s3, $zero, 0x28
    v1 = *(int32_t*)((s7) + 8);                                 // 0x006c1b48: lw $v1, 8($s7)
    a1 = s2;                                                    // 0x006c1b4c: move $a1, $s2
    v0 = lo = (uint64_t)v0 * s3; hi = high32;                   // 0x006c1b50: mult $v0, $v0, $s3
    a2 = s1 - s2;                                               // 0x006c1b54: subu $a2, $s1, $s2
    s0 = v1 + v0;                                               // 0x006c1b58: addu $s0, $v1, $v0
    func_006c1790();  // 6c1790                                 // 0x006c1b5c: jal 0x6c1790
    a0 = s0;                                                    // 0x006c1b60: move $a0, $s0
    a0 = v0;                                                    // 0x006c1b64: move $a0, $v0
    if (a0 != 0) goto label_0x6c1d5c;                           // 0x006c1b68: bnez $a0, 0x6c1d5c
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c1b6c: ld $ra, 0xa0($sp)
    v0 = *(uint8_t*)((s0) + 0x14);                              // 0x006c1b70: lbu $v0, 0x14($s0)
    a0 = -1;                                                    // 0x006c1b74: addiu $a0, $zero, -1
    v1 = *(uint8_t*)((s0) + 0x15);                              // 0x006c1b78: lbu $v1, 0x15($s0)
    a3 = v0 & 0x20;                                             // 0x006c1b7c: andi $a3, $v0, 0x20
    a2 = v0 & 2;                                                // 0x006c1b80: andi $a2, $v0, 2
    if (s5 != a0) goto label_0x6c1b94;                          // 0x006c1b84: bne $s5, $a0, 0x6c1b94
    s2 = s2 + v1;                                               // 0x006c1b88: addu $s2, $s2, $v1
    goto label_0x6c1ba0;                                        // 0x006c1b8c: b 0x6c1ba0
    a1 = 0;                                                     // 0x006c1b90: move $a1, $zero
label_0x6c1b94:
    v1 = lo = (uint64_t)s5 * s3; hi = high32;                   // 0x006c1b94: mult $v1, $s5, $s3
    v0 = *(int32_t*)((s7) + 8);                                 // 0x006c1b98: lw $v0, 8($s7)
    a1 = v0 + v1;                                               // 0x006c1b9c: addu $a1, $v0, $v1
label_0x6c1ba0:
    if (s6 == 0) { v0 = *(int32_t*)((a1) + 0x18); goto label_0x6c1be8; }  // 0x006c1ba0: beqzl $s6, 0x6c1be8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1ba4: lw $v0, 0x18($a1)
    if (a1 == 0) goto label_0x6c1bdc;                           // 0x006c1ba8: beqz $a1, 0x6c1bdc
    *(uint32_t*)((s0) + 0x18) = a1;                             // 0x006c1bac: sw $a1, 0x18($s0)
    if (s4 != 0) goto label_0x6c1bd0;                           // 0x006c1bb0: bnez $s4, 0x6c1bd0
    *(uint32_t*)((a1) + 0x20) = s0;                             // 0x006c1bb4: sw $s0, 0x20($a1)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006c1bb8: lw $v1, 8($a1)
    v0 = *(int32_t*)(a1);                                       // 0x006c1bbc: lw $v0, 0($a1)
    s1 = v1 + v0;                                               // 0x006c1bc0: addu $s1, $v1, $v0
    v1 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006c1bc4: sltu $v1, $s1, $v1
    if (v1 != 0) goto label_0x6c1d58;                           // 0x006c1bc8: bnez $v1, 0x6c1d58
    a0 = 3;                                                     // 0x006c1bcc: addiu $a0, $zero, 3
label_0x6c1bd0:
    v0 = *(uint8_t*)((a1) + 0x14);                              // 0x006c1bd0: lbu $v0, 0x14($a1)
    goto label_0x6c1be0;                                        // 0x006c1bd4: b 0x6c1be0
    s4 = v0 & 2;                                                // 0x006c1bd8: andi $s4, $v0, 2
label_0x6c1bdc:
    s4 = 0;                                                     // 0x006c1bdc: move $s4, $zero
label_0x6c1be0:
    goto label_0x6c1bf4;                                        // 0x006c1be0: b 0x6c1bf4
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006c1be4: sw $zero, 0x1c($s0)
label_0x6c1be8:
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006c1be8: sw $zero, 0x1c($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006c1bec: sw $v0, 0x18($s0)
    *(uint32_t*)((a1) + 0x1c) = s0;                             // 0x006c1bf0: sw $s0, 0x1c($a1)
label_0x6c1bf4:
    a1 = s0;                                                    // 0x006c1bf4: move $a1, $s0
    s6 = 0;                                                     // 0x006c1bf8: move $s6, $zero
    v0 = *(int32_t*)((a1) + 0x10);                              // 0x006c1bfc: lw $v0, 0x10($a1)
    if (v0 != 0) goto label_0x6c1c48;                           // 0x006c1c00: bnez $v0, 0x6c1c48
    s5 = *(int32_t*)(sp);                                       // 0x006c1c04: lw $s5, 0($sp)
    v0 = *(int64_t*)(a1);                                       // 0x006c1c08: ld $v0, 0($a1)
    if (v0 != 0) goto label_0x6c1c48;                           // 0x006c1c0c: bnez $v0, 0x6c1c48
    /* nop */                                                   // 0x006c1c10: nop 
    v0 = *(uint8_t*)((a1) + 0x14);                              // 0x006c1c14: lbu $v0, 0x14($a1)
    v0 = v0 & 0xc0;                                             // 0x006c1c18: andi $v0, $v0, 0xc0
    if (v0 != 0) goto label_0x6c1c48;                           // 0x006c1c1c: bnez $v0, 0x6c1c48
    /* nop */                                                   // 0x006c1c20: nop 
    if (s4 == 0) goto label_0x6c1c40;                           // 0x006c1c24: beqz $s4, 0x6c1c40
    a0 = 2;                                                     // 0x006c1c28: addiu $a0, $zero, 2
    v1 = *(int32_t*)((a1) + 0x18);                              // 0x006c1c2c: lw $v1, 0x18($a1)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c1c30: lw $v0, 8($v1)
    v0 = s2 - v0;                                               // 0x006c1c34: subu $v0, $s2, $v0
    goto label_0x6c1b10;                                        // 0x006c1c38: b 0x6c1b10
    *(uint64_t*)(v1) = v0;                                      // 0x006c1c3c: sd $v0, 0($v1)
label_0x6c1c40:
    goto label_0x6c1d58;                                        // 0x006c1c40: b 0x6c1d58
    a0 = 0xb;                                                   // 0x006c1c44: addiu $a0, $zero, 0xb
label_0x6c1c48:
    if (a3 == 0) { v0 = *(int32_t*)(s0); goto label_0x6c1c70; } // 0x006c1c48: beqzl $a3, 0x6c1c70
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1c4c: lw $v0, 0($s0)
    if (a2 != 0) { s4 = a2; goto label_0x6c1c68; }              // 0x006c1c50: bnezl $a2, 0x6c1c68
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1c54: move $s4, $a2
    v0 = *(int64_t*)(s0);                                       // 0x006c1c58: ld $v0, 0($s0)
    if (v0 == 0) { v0 = *(int32_t*)(s0); goto label_0x6c1c70; } // 0x006c1c5c: beqzl $v0, 0x6c1c70
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1c60: lw $v0, 0($s0)
    s4 = a2;                                                    // 0x006c1c64: move $s4, $a2
label_0x6c1c68:
    goto label_0x6c1c80;                                        // 0x006c1c68: b 0x6c1c80
    s6 = 1;                                                     // 0x006c1c6c: addiu $s6, $zero, 1
label_0x6c1c70:
    s2 = s2 + v0;                                               // 0x006c1c70: addu $s2, $s2, $v0
    v1 = ((unsigned)s2 < (unsigned)fp) ? 1 : 0;                 // 0x006c1c74: sltu $v1, $s2, $fp
    if (v1 != 0) { a0 = 3; goto label_0x6c1d58; }               // 0x006c1c78: bnezl $v1, 0x6c1d58
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1c7c: addiu $a0, $zero, 3
label_0x6c1c80:
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x006c1c80: sltu $v0, $s1, $s2
    if (v0 != 0) goto label_0x6c1d58;                           // 0x006c1c84: bnez $v0, 0x6c1d58
    a0 = 2;                                                     // 0x006c1c88: addiu $a0, $zero, 2
    a0 = 1;                                                     // 0x006c1c8c: addiu $a0, $zero, 1
    v0 = s2 ^ s1;                                               // 0x006c1c90: xor $v0, $s2, $s1
    v1 = 2;                                                     // 0x006c1c94: addiu $v1, $zero, 2
    if (a2 == 0) goto label_0x6c1b10;                           // 0x006c1c98: beqz $a2, 0x6c1b10
    if (v0 == 0) a0 = v1;                                       // 0x006c1c9c: movz $a0, $v1, $v0
    if (a3 != 0) goto label_0x6c1b14;                           // 0x006c1ca0: bnez $a3, 0x6c1b14
    v0 = 1;                                                     // 0x006c1ca4: addiu $v0, $zero, 1
    goto label_0x6c1d58;                                        // 0x006c1ca8: b 0x6c1d58
    a0 = 0xc;                                                   // 0x006c1cac: addiu $a0, $zero, 0xc
label_0x6c1cb0:
    a0 = *(int32_t*)((a1) + 0x18);                              // 0x006c1cb0: lw $a0, 0x18($a1)
    v1 = 0xcccc << 16;                                          // 0x006c1cb4: lui $v1, 0xcccc
    v1 = 0xcccccccd;  // v1 | 0xcccd                            // 0x006c1cb8: ori $v1, $v1, 0xcccd
    s6 = 0;                                                     // 0x006c1cbc: move $s6, $zero
    v0 = a0 - a1;                                               // 0x006c1cc0: subu $v0, $a0, $a1
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c1cc4: mult $v0, $v0, $v1
    a1 = a0;                                                    // 0x006c1cc8: move $a1, $a0
    v0 = v0 >> 3;                                               // 0x006c1ccc: sra $v0, $v0, 3
    if (a0 != 0) goto label_0x6c1cf4;                           // 0x006c1cd0: bnez $a0, 0x6c1cf4
    s5 = s5 + v0;                                               // 0x006c1cd4: addu $s5, $s5, $v0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c1cd8: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6c1d58;                           // 0x006c1cdc: beqz $v0, 0x6c1d58
    a0 = 0;                                                     // 0x006c1ce0: move $a0, $zero
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c1ce4: lw $v1, 4($sp)
    v0 = s2 - fp;                                               // 0x006c1ce8: subu $v0, $s2, $fp
    goto label_0x6c1d58;                                        // 0x006c1cec: b 0x6c1d58
    *(uint64_t*)(v1) = v0;                                      // 0x006c1cf0: sd $v0, 0($v1)
label_0x6c1cf4:
    a0 = *(int32_t*)((a0) + 0x18);                              // 0x006c1cf4: lw $a0, 0x18($a0)
    if (a0 == 0) goto label_0x6c1d34;                           // 0x006c1cf8: beqz $a0, 0x6c1d34
    s1 = *(int32_t*)((sp) + 8);                                 // 0x006c1cfc: lw $s1, 8($sp)
    v0 = *(uint8_t*)((a0) + 0x14);                              // 0x006c1d00: lbu $v0, 0x14($a0)
    s4 = v0 & 2;                                                // 0x006c1d04: andi $s4, $v0, 2
    if (s4 == 0) { v0 = *(int32_t*)((a0) + 8); goto label_0x6c1d18; }  // 0x006c1d08: beqzl $s4, 0x6c1d18
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1d0c: lw $v0, 8($a0)
    goto label_0x6c1d3c;                                        // 0x006c1d10: b 0x6c1d3c
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x006c1d14: sltu $v0, $s1, $s2
label_0x6c1d18:
    v1 = *(int32_t*)(a0);                                       // 0x006c1d18: lw $v1, 0($a0)
    s1 = v0 + v1;                                               // 0x006c1d1c: addu $s1, $v0, $v1
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x006c1d20: sltu $v0, $s1, $v0
    if (v0 == 0) goto label_0x6c1d3c;                           // 0x006c1d24: beqz $v0, 0x6c1d3c
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x006c1d28: sltu $v0, $s1, $s2
    goto label_0x6c1d58;                                        // 0x006c1d2c: b 0x6c1d58
    a0 = 3;                                                     // 0x006c1d30: addiu $a0, $zero, 3
label_0x6c1d34:
    s4 = 0;                                                     // 0x006c1d34: move $s4, $zero
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x006c1d38: sltu $v0, $s1, $s2
label_0x6c1d3c:
    if (v0 != 0) goto label_0x6c1d58;                           // 0x006c1d3c: bnez $v0, 0x6c1d58
    a0 = 2;                                                     // 0x006c1d40: addiu $a0, $zero, 2
    a0 = 1;                                                     // 0x006c1d44: addiu $a0, $zero, 1
    v0 = s1 ^ s2;                                               // 0x006c1d48: xor $v0, $s1, $s2
    v1 = 2;                                                     // 0x006c1d4c: addiu $v1, $zero, 2
    goto label_0x6c1b10;                                        // 0x006c1d50: b 0x6c1b10
    if (v0 == 0) a0 = v1;                                       // 0x006c1d54: movz $a0, $v1, $v0
label_0x6c1d58:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c1d58: ld $ra, 0xa0($sp)
label_0x6c1d5c:
    v0 = a0;                                                    // 0x006c1d5c: move $v0, $a0
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c1d60: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c1d64: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c1d68: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c1d6c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c1d70: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c1d74: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c1d78: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c1d7c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c1d80: ld $s0, 0x10($sp)
    return;                                                     // 0x006c1d84: jr $ra
    sp = sp + 0xb0;                                             // 0x006c1d88: addiu $sp, $sp, 0xb0
}