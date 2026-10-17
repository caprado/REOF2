void func_006d2a68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006d2a68: addiu $sp, $sp, -0xe0
    t1 = a1;                                                    // 0x006d2a6c: move $t1, $a1
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006d2a70: sd $fp, 0xc0($sp)
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006d2a74: sd $s7, 0xb0($sp)
    fp = -1;                                                    // 0x006d2a78: addiu $fp, $zero, -1
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006d2a7c: sd $s6, 0xa0($sp)
    s7 = t0;                                                    // 0x006d2a80: move $s7, $t0
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006d2a84: sd $s5, 0x90($sp)
    s6 = 0;                                                     // 0x006d2a88: move $s6, $zero
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d2a8c: sd $s2, 0x60($sp)
    s5 = a3;                                                    // 0x006d2a90: move $s5, $a3
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006d2a94: sd $ra, 0xd0($sp)
    s2 = a0;                                                    // 0x006d2a98: move $s2, $a0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d2a9c: sd $s4, 0x80($sp)
    t2 = s2 + 8;                                                // 0x006d2aa0: addiu $t2, $s2, 8
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d2aa4: sd $s3, 0x70($sp)
    a3 = 0;                                                     // 0x006d2aa8: move $a3, $zero
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d2aac: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d2ab0: sd $s0, 0x40($sp)
    *(uint32_t*)(sp) = a2;                                      // 0x006d2ab4: sw $a2, 0($sp)
    s0 = *(int32_t*)(s2);                                       // 0x006d2ab8: lw $s0, 0($s2)
    s4 = *(int32_t*)((s2) + 0x58);                              // 0x006d2abc: lw $s4, 0x58($s2)
    if (s7 == 0) goto label_0x6d2af0;                           // 0x006d2ac0: beqz $s7, 0x6d2af0
    s3 = *(int32_t*)((s2) + 0x5c);                              // 0x006d2ac4: lw $s3, 0x5c($s2)
    if (s0 != 0) goto label_0x6d2af8;                           // 0x006d2ac8: bnez $s0, 0x6d2af8
    v1 = 0x74 << 16;                                            // 0x006d2acc: lui $v1, 0x74
    v0 = *(uint8_t*)(s5);                                       // 0x006d2ad0: lbu $v0, 0($s5)
    v1 = 0x00741e58;  // v1 + 0x1e58                            // 0x006d2ad4: addiu $v1, $v1, 0x1e58
    a1 = 0xf2;                                                  // 0x006d2ad8: addiu $a1, $zero, 0xf2
    v0 = v0 & 0x7f;                                             // 0x006d2adc: andi $v0, $v0, 0x7f
    v0 = v0 + v1;                                               // 0x006d2ae0: addu $v0, $v0, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006d2ae4: lbu $a0, 0($v0)
    if (a0 != a1) goto label_0x6d2af8;                          // 0x006d2ae8: bne $a0, $a1, 0x6d2af8
    /* nop */                                                   // 0x006d2aec: nop 
label_0x6d2af0:
    goto label_0x6d2c4c;                                        // 0x006d2af0: b 0x6d2c4c
    v0 = 0;                                                     // 0x006d2af4: move $v0, $zero
label_0x6d2af8:
    if (s7 <= 0) goto label_0x6d2c48;                           // 0x006d2af8: blez $s7, 0x6d2c48
    a2 = 0;                                                     // 0x006d2afc: move $a2, $zero
    v0 = (s4 < 0x50) ? 1 : 0;                                   // 0x006d2b00: slti $v0, $s4, 0x50
    /* nop */                                                   // 0x006d2b04: nop 
label_0x6d2b08:
    if (v0 == 0) goto label_0x6d2b40;                           // 0x006d2b08: beqz $v0, 0x6d2b40
    a0 = 0x74 << 16;                                            // 0x006d2b0c: lui $a0, 0x74
    a1 = *(uint8_t*)(s5);                                       // 0x006d2b10: lbu $a1, 0($s5)
    a0 = 0x00741e58;  // a0 + 0x1e58                            // 0x006d2b14: addiu $a0, $a0, 0x1e58
    v0 = 0xf3;                                                  // 0x006d2b18: addiu $v0, $zero, 0xf3
    v1 = a1 & 0x7f;                                             // 0x006d2b1c: andi $v1, $a1, 0x7f
    v1 = v1 + a0;                                               // 0x006d2b20: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006d2b24: lbu $v1, 0($v1)
    a0 = v1 | 0x13;                                             // 0x006d2b28: ori $a0, $v1, 0x13
    if (a0 != v0) goto label_0x6d2b48;                          // 0x006d2b2c: bne $a0, $v0, 0x6d2b48
    s5 = s5 + 1;                                                // 0x006d2b30: addiu $s5, $s5, 1
    v0 = 0xff;                                                  // 0x006d2b34: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6d2b5c;                          // 0x006d2b38: bne $v1, $v0, 0x6d2b5c
    v0 = 0x3d;                                                  // 0x006d2b3c: addiu $v0, $zero, 0x3d
label_0x6d2b40:
    goto label_0x6d2c4c;                                        // 0x006d2b40: b 0x6d2c4c
    v0 = -1;                                                    // 0x006d2b44: addiu $v0, $zero, -1
label_0x6d2b48:
    v0 = t2 + s0;                                               // 0x006d2b48: addu $v0, $t2, $s0
    s4 = s4 + 1;                                                // 0x006d2b4c: addiu $s4, $s4, 1
    *(uint8_t*)(v0) = a1;                                       // 0x006d2b50: sb $a1, 0($v0)
    s0 = s0 + 1;                                                // 0x006d2b54: addiu $s0, $s0, 1
    v0 = 0x3d;                                                  // 0x006d2b58: addiu $v0, $zero, 0x3d
label_0x6d2b5c:
    if (a1 != v0) goto label_0x6d2b74;                          // 0x006d2b5c: bne $a1, $v0, 0x6d2b74
    v0 = 0xf0;                                                  // 0x006d2b60: addiu $v0, $zero, 0xf0
    v0 = ~fp;                                                   // 0x006d2b64: not $v0, $fp
    s6 = s6 + 1;                                                // 0x006d2b68: addiu $s6, $s6, 1
    if (v0 == 0) fp = s0;                                       // 0x006d2b6c: movz $fp, $s0, $v0
    v0 = 0xf0;                                                  // 0x006d2b70: addiu $v0, $zero, 0xf0
label_0x6d2b74:
    if (v1 != v0) goto label_0x6d2b90;                          // 0x006d2b74: bne $v1, $v0, 0x6d2b90
    s1 = a2 + 1;                                                // 0x006d2b78: addiu $s1, $a2, 1
    if (s3 == 0) goto label_0x6d2b90;                           // 0x006d2b7c: beqz $s3, 0x6d2b90
    s4 = 0;                                                     // 0x006d2b80: move $s4, $zero
    s1 = a2 + 1;                                                // 0x006d2b84: addiu $s1, $a2, 1
    goto label_0x6d2c38;                                        // 0x006d2b88: b 0x6d2c38
    s3 = 0;                                                     // 0x006d2b8c: move $s3, $zero
label_0x6d2b90:
    if (s1 != s7) goto label_0x6d2bb0;                          // 0x006d2b90: bne $s1, $s7, 0x6d2bb0
    s3 = 0;                                                     // 0x006d2b94: move $s3, $zero
    v0 = s0 & 3;                                                // 0x006d2b98: andi $v0, $s0, 3
    if (v0 == 0) { v1 = 0xf2; goto label_0x6d2bb0; }            // 0x006d2b9c: beqzl $v0, 0x6d2bb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2ba0: addiu $v1, $zero, 0xf2
    if (s6 == 0) goto label_0x6d2bb4;                           // 0x006d2ba4: beqz $s6, 0x6d2bb4
    v0 = 0xf2;                                                  // 0x006d2ba8: addiu $v0, $zero, 0xf2
    v1 = 0xf2;                                                  // 0x006d2bac: addiu $v1, $zero, 0xf2
label_0x6d2bb0:
    v0 = 0xf2;                                                  // 0x006d2bb0: addiu $v0, $zero, 0xf2
label_0x6d2bb4:
    if (v1 == v0) goto label_0x6d2bc8;                          // 0x006d2bb4: beq $v1, $v0, 0x6d2bc8
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x006d2bb8: slti $v0, $s0, 0x40
    if (v0 != 0) goto label_0x6d2c3c;                           // 0x006d2bbc: bnez $v0, 0x6d2c3c
    a2 = s1;                                                    // 0x006d2bc0: move $a2, $s1
    s3 = 1;                                                     // 0x006d2bc4: addiu $s3, $zero, 1
label_0x6d2bc8:
    if (s0 <= 0) goto label_0x6d2c0c;                           // 0x006d2bc8: blez $s0, 0x6d2c0c
    a0 = t1;                                                    // 0x006d2bcc: move $a0, $t1
    a1 = t2;                                                    // 0x006d2bd0: move $a1, $t2
    a2 = s0;                                                    // 0x006d2bd4: move $a2, $s0
    *(vec128_t*)((sp) + 0x10) = a3;                             // 0x006d2bd8: sq $a3, 0x10($sp)
    *(vec128_t*)((sp) + 0x20) = t1;                             // 0x006d2bdc: sq $t1, 0x20($sp)
    func_006d2c90();  // 6d2c90                                 // 0x006d2be0: jal 0x6d2c90
    *(vec128_t*)((sp) + 0x30) = t2;                             // 0x006d2be4: sq $t2, 0x30($sp)
    v1 = v0;                                                    // 0x006d2be8: move $v1, $v0
    a3 = *(vec128_t*)((sp) + 0x10);                             // 0x006d2bec: lq $a3, 0x10($sp)
    t1 = *(vec128_t*)((sp) + 0x20);                             // 0x006d2bf0: lq $t1, 0x20($sp)
    if (v1 < 0) goto label_0x6d2af0;                            // 0x006d2bf4: bltz $v1, 0x6d2af0
    t2 = *(vec128_t*)((sp) + 0x30);                             // 0x006d2bf8: lq $t2, 0x30($sp)
    v0 = v1 - s6;                                               // 0x006d2bfc: subu $v0, $v1, $s6
    s0 = 0;                                                     // 0x006d2c00: move $s0, $zero
    goto label_0x6d2c14;                                        // 0x006d2c04: b 0x6d2c14
    a3 = a3 + v0;                                               // 0x006d2c08: addu $a3, $a3, $v0
label_0x6d2c0c:
    s6 = 1;                                                     // 0x006d2c0c: addiu $s6, $zero, 1
    v1 = 0;                                                     // 0x006d2c10: move $v1, $zero
label_0x6d2c14:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006d2c14: lw $v0, 4($s2)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006d2c18: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6d2c2c;                           // 0x006d2c1c: beqz $v0, 0x6d2c2c
    /* nop */                                                   // 0x006d2c20: nop 
    if (s6 != 0) goto label_0x6d2c4c;                           // 0x006d2c24: bnez $s6, 0x6d2c4c
    v0 = 0;                                                     // 0x006d2c28: move $v0, $zero
label_0x6d2c2c:
    if (fp >= 0) goto label_0x6d2af0;                           // 0x006d2c2c: bgez $fp, 0x6d2af0
    *(uint32_t*)((s2) + 4) = v1;                                // 0x006d2c30: sw $v1, 4($s2)
    t1 = t1 + v1;                                               // 0x006d2c34: addu $t1, $t1, $v1
label_0x6d2c38:
    a2 = s1;                                                    // 0x006d2c38: move $a2, $s1
label_0x6d2c3c:
    v0 = (a2 < s7) ? 1 : 0;                                     // 0x006d2c3c: slt $v0, $a2, $s7
    if (v0 != 0) goto label_0x6d2b08;                           // 0x006d2c40: bnez $v0, 0x6d2b08
    v0 = (s4 < 0x50) ? 1 : 0;                                   // 0x006d2c44: slti $v0, $s4, 0x50
label_0x6d2c48:
    v0 = 1;                                                     // 0x006d2c48: addiu $v0, $zero, 1
label_0x6d2c4c:
    v1 = *(int32_t*)(sp);                                       // 0x006d2c4c: lw $v1, 0($sp)
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006d2c50: ld $ra, 0xd0($sp)
    *(uint32_t*)(v1) = a3;                                      // 0x006d2c54: sw $a3, 0($v1)
    *(uint32_t*)((s2) + 0x5c) = s3;                             // 0x006d2c58: sw $s3, 0x5c($s2)
    *(uint32_t*)(s2) = s0;                                      // 0x006d2c5c: sw $s0, 0($s2)
    *(uint32_t*)((s2) + 0x58) = s4;                             // 0x006d2c60: sw $s4, 0x58($s2)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006d2c64: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006d2c68: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006d2c6c: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006d2c70: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d2c74: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d2c78: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d2c7c: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d2c80: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d2c84: ld $s0, 0x40($sp)
    return;                                                     // 0x006d2c88: jr $ra
    sp = sp + 0xe0;                                             // 0x006d2c8c: addiu $sp, $sp, 0xe0
}