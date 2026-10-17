void func_006b5a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006b5a70: addiu $sp, $sp, -0x90
    *(uint64_t*)(sp) = s0;                                      // 0x006b5a74: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006b5a78: sd $s7, 0x70($sp)
    s0 = a0;                                                    // 0x006b5a7c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5a80: sd $s2, 0x20($sp)
    s7 = a2;                                                    // 0x006b5a84: move $s7, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b5a88: sd $s3, 0x30($sp)
    s2 = a1;                                                    // 0x006b5a8c: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b5a90: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006b5a94: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006b5a98: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006b5a9c: sd $s5, 0x50($sp)
    func_006af3b0();  // 6af3b0                                 // 0x006b5aa0: jal 0x6af3b0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b5aa4: sd $s4, 0x40($sp)
    s3 = v0;                                                    // 0x006b5aa8: move $s3, $v0
    v0 = 3;                                                     // 0x006b5aac: addiu $v0, $zero, 3
    s1 = s3 - s0;                                               // 0x006b5ab0: subu $s1, $s3, $s0
    if (s1 != v0) goto label_0x6b5acc;                          // 0x006b5ab4: bne $s1, $v0, 0x6b5acc
    a0 = s0;                                                    // 0x006b5ab8: move $a0, $s0
    func_006b53a8();  // 6b53a8                                 // 0x006b5abc: jal 0x6b53a8
    a0 = s0;                                                    // 0x006b5ac0: move $a0, $s0
    goto label_0x6b5ad4;                                        // 0x006b5ac4: b 0x6b5ad4
    /* nop */                                                   // 0x006b5ac8: nop 
label_0x6b5acc:
    func_006b5508();  // 6b5508                                 // 0x006b5acc: jal 0x6b5508
    a1 = s1;                                                    // 0x006b5ad0: move $a1, $s1
label_0x6b5ad4:
    if (v0 < 0) goto label_0x6b5b38;                            // 0x006b5ad4: bltz $v0, 0x6b5b38
    s2 = s2 - s1;                                               // 0x006b5ad8: subu $s2, $s2, $s1
    v0 = (s2 < 0x1a) ? 1 : 0;                                   // 0x006b5adc: slti $v0, $s2, 0x1a
    if (v0 != 0) goto label_0x6b5cbc;                           // 0x006b5ae0: bnez $v0, 0x6b5cbc
    v0 = -1;                                                    // 0x006b5ae4: addiu $v0, $zero, -1
    s0 = s3;                                                    // 0x006b5ae8: move $s0, $s3
    v1 = 0x2c;                                                  // 0x006b5aec: addiu $v1, $zero, 0x2c
    v0 = *(int8_t*)(s0);                                        // 0x006b5af0: lb $v0, 0($s0)
    if (v0 != v1) goto label_0x6b5b38;                          // 0x006b5af4: bne $v0, $v1, 0x6b5b38
    s0 = s0 + 1;                                                // 0x006b5af8: addiu $s0, $s0, 1
    s1 = *(int8_t*)(s0);                                        // 0x006b5afc: lb $s1, 0($s0)
    v0 = 0x20;                                                  // 0x006b5b00: addiu $v0, $zero, 0x20
    if (s1 != v0) goto label_0x6b5b38;                          // 0x006b5b04: bne $s1, $v0, 0x6b5b38
    s0 = s0 + 1;                                                // 0x006b5b08: addiu $s0, $s0, 1
    func_006b58a8();  // 6b58a8                                 // 0x006b5b0c: jal 0x6b58a8
    a0 = s0;                                                    // 0x006b5b10: move $a0, $s0
    s6 = v0;                                                    // 0x006b5b14: move $s6, $v0
    if (s6 <= 0) goto label_0x6b5b38;                           // 0x006b5b18: blez $s6, 0x6b5b38
    s0 = s0 + 2;                                                // 0x006b5b1c: addiu $s0, $s0, 2
    v1 = *(int8_t*)(s0);                                        // 0x006b5b20: lb $v1, 0($s0)
    if (v1 == s1) goto label_0x6b5b40;                          // 0x006b5b24: beq $v1, $s1, 0x6b5b40
    a0 = *(uint8_t*)(s0);                                       // 0x006b5b28: lbu $a0, 0($s0)
    v0 = 0x2d;                                                  // 0x006b5b2c: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x6b5b44;                          // 0x006b5b30: beq $v1, $v0, 0x6b5b44
    v0 = a0 << 0x18;                                            // 0x006b5b34: sll $v0, $a0, 0x18
label_0x6b5b38:
    goto label_0x6b5cbc;                                        // 0x006b5b38: b 0x6b5cbc
    v0 = -1;                                                    // 0x006b5b3c: addiu $v0, $zero, -1
label_0x6b5b40:
    v0 = a0 << 0x18;                                            // 0x006b5b40: sll $v0, $a0, 0x18
label_0x6b5b44:
    s0 = s0 + 1;                                                // 0x006b5b44: addiu $s0, $s0, 1
    s1 = v0 >> 0x18;                                            // 0x006b5b48: sra $s1, $v0, 0x18
    func_006b56b0();  // 6b56b0                                 // 0x006b5b4c: jal 0x6b56b0
    a0 = s0;                                                    // 0x006b5b50: move $a0, $s0
    s5 = v0;                                                    // 0x006b5b54: move $s5, $v0
    if (s5 <= 0) goto label_0x6b5b38;                           // 0x006b5b58: blez $s5, 0x6b5b38
    v0 = (s5 < 0xd) ? 1 : 0;                                    // 0x006b5b5c: slti $v0, $s5, 0xd
    if (v0 == 0) goto label_0x6b5b38;                           // 0x006b5b60: beqz $v0, 0x6b5b38
    s0 = s0 + 3;                                                // 0x006b5b64: addiu $s0, $s0, 3
    v0 = *(int8_t*)(s0);                                        // 0x006b5b68: lb $v0, 0($s0)
    if (v0 != s1) goto label_0x6b5b38;                          // 0x006b5b6c: bne $v0, $s1, 0x6b5b38
    s0 = s0 + 1;                                                // 0x006b5b70: addiu $s0, $s0, 1
    func_006b5900();  // 6b5900                                 // 0x006b5b74: jal 0x6b5900
    a0 = s0;                                                    // 0x006b5b78: move $a0, $s0
    s1 = v0;                                                    // 0x006b5b7c: move $s1, $v0
    v0 = (s1 < 0x7b2) ? 1 : 0;                                  // 0x006b5b80: slti $v0, $s1, 0x7b2
    if (v0 != 0) goto label_0x6b5cbc;                           // 0x006b5b84: bnez $v0, 0x6b5cbc
    v0 = -1;                                                    // 0x006b5b88: addiu $v0, $zero, -1
    s0 = s0 + 4;                                                // 0x006b5b8c: addiu $s0, $s0, 4
    v1 = 0x20;                                                  // 0x006b5b90: addiu $v1, $zero, 0x20
    v0 = *(int8_t*)(s0);                                        // 0x006b5b94: lb $v0, 0($s0)
    if (v0 != v1) goto label_0x6b5b38;                          // 0x006b5b98: bne $v0, $v1, 0x6b5b38
    s0 = s0 + 1;                                                // 0x006b5b9c: addiu $s0, $s0, 1
    func_006b58a8();  // 6b58a8                                 // 0x006b5ba0: jal 0x6b58a8
    a0 = s0;                                                    // 0x006b5ba4: move $a0, $s0
    s4 = v0;                                                    // 0x006b5ba8: move $s4, $v0
    if (s4 < 0) goto label_0x6b5b38;                            // 0x006b5bac: bltz $s4, 0x6b5b38
    v0 = (s4 < 0x18) ? 1 : 0;                                   // 0x006b5bb0: slti $v0, $s4, 0x18
    if (v0 == 0) goto label_0x6b5b38;                           // 0x006b5bb4: beqz $v0, 0x6b5b38
    s0 = s0 + 2;                                                // 0x006b5bb8: addiu $s0, $s0, 2
    v0 = 0x3a;                                                  // 0x006b5bbc: addiu $v0, $zero, 0x3a
    s2 = *(int8_t*)(s0);                                        // 0x006b5bc0: lb $s2, 0($s0)
    if (s2 != v0) goto label_0x6b5b38;                          // 0x006b5bc4: bne $s2, $v0, 0x6b5b38
    s0 = s0 + 1;                                                // 0x006b5bc8: addiu $s0, $s0, 1
    func_006b58a8();  // 6b58a8                                 // 0x006b5bcc: jal 0x6b58a8
    a0 = s0;                                                    // 0x006b5bd0: move $a0, $s0
    s3 = v0;                                                    // 0x006b5bd4: move $s3, $v0
    if (s3 < 0) goto label_0x6b5b38;                            // 0x006b5bd8: bltz $s3, 0x6b5b38
    v0 = (s3 < 0x3c) ? 1 : 0;                                   // 0x006b5bdc: slti $v0, $s3, 0x3c
    if (v0 == 0) goto label_0x6b5b38;                           // 0x006b5be0: beqz $v0, 0x6b5b38
    s0 = s0 + 2;                                                // 0x006b5be4: addiu $s0, $s0, 2
    v0 = *(int8_t*)(s0);                                        // 0x006b5be8: lb $v0, 0($s0)
    if (v0 != s2) goto label_0x6b5b38;                          // 0x006b5bec: bne $v0, $s2, 0x6b5b38
    s0 = s0 + 1;                                                // 0x006b5bf0: addiu $s0, $s0, 1
    func_006b58a8();  // 6b58a8                                 // 0x006b5bf4: jal 0x6b58a8
    a0 = s0;                                                    // 0x006b5bf8: move $a0, $s0
    s2 = v0;                                                    // 0x006b5bfc: move $s2, $v0
    if (s2 < 0) goto label_0x6b5b38;                            // 0x006b5c00: bltz $s2, 0x6b5b38
    v0 = (s2 < 0x3c) ? 1 : 0;                                   // 0x006b5c04: slti $v0, $s2, 0x3c
    if (v0 == 0) goto label_0x6b5b38;                           // 0x006b5c08: beqz $v0, 0x6b5b38
    a1 = 0x71 << 16;                                            // 0x006b5c0c: lui $a1, 0x71
    a0 = s0 + 2;                                                // 0x006b5c10: addiu $a0, $s0, 2
    func_006b3ca0();  // 6b3ca0                                 // 0x006b5c14: jal 0x6b3ca0
    a1 = 0x00709700;  // a1 + -0x6900                           // 0x006b5c18: addiu $a1, $a1, -0x6900
    if (v0 != 0) goto label_0x6b5cbc;                           // 0x006b5c1c: bnez $v0, 0x6b5cbc
    v0 = -1;                                                    // 0x006b5c20: addiu $v0, $zero, -1
    v0 = s1 & 3;                                                // 0x006b5c24: andi $v0, $s1, 3
    if (v0 != 0) goto label_0x6b5c6c;                           // 0x006b5c28: bnez $v0, 0x6b5c6c
    v1 = 0;                                                     // 0x006b5c2c: move $v1, $zero
    v0 = 0x64;                                                  // 0x006b5c30: addiu $v0, $zero, 0x64
    lo = s1 / v0; hi = s1 % v0;                                 // 0x006b5c34: div $zero, $s1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6b5c40; }    // 0x006b5c38: beqzl $v0, 0x6b5c40
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5c3c: break 0, 7
label_0x6b5c40:
    v1 = hi;                                                    // 0x006b5c40: mfhi $v1
    if (v1 != 0) goto label_0x6b5c6c;                           // 0x006b5c44: bnez $v1, 0x6b5c6c
    v1 = 1;                                                     // 0x006b5c48: addiu $v1, $zero, 1
    v0 = 0x190;                                                 // 0x006b5c4c: addiu $v0, $zero, 0x190
    lo = s1 / v0; hi = s1 % v0;                                 // 0x006b5c50: div $zero, $s1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6b5c5c; }    // 0x006b5c54: beqzl $v0, 0x6b5c5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5c58: break 0, 7
label_0x6b5c5c:
    v1 = hi;                                                    // 0x006b5c5c: mfhi $v1
    if (v1 != 0) goto label_0x6b5c6c;                           // 0x006b5c60: bnez $v1, 0x6b5c6c
    v1 = 0;                                                     // 0x006b5c64: move $v1, $zero
    v1 = 1;                                                     // 0x006b5c68: addiu $v1, $zero, 1
label_0x6b5c6c:
    v0 = 0xc;                                                   // 0x006b5c6c: addiu $v0, $zero, 0xc
    a0 = 0x70 << 16;                                            // 0x006b5c70: lui $a0, 0x70
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006b5c74: mult $v0, $v1, $v0
    a0 = 0x00704108;  // a0 + 0x4108                            // 0x006b5c78: addiu $a0, $a0, 0x4108
    v0 = v0 + -1;                                               // 0x006b5c7c: addiu $v0, $v0, -1
    v0 = s5 + v0;                                               // 0x006b5c80: addu $v0, $s5, $v0
    v0 = v0 + a0;                                               // 0x006b5c84: addu $v0, $v0, $a0
    v1 = *(int8_t*)(v0);                                        // 0x006b5c88: lb $v1, 0($v0)
    v1 = (v1 < s6) ? 1 : 0;                                     // 0x006b5c8c: slt $v1, $v1, $s6
    if (v1 != 0) goto label_0x6b5cbc;                           // 0x006b5c90: bnez $v1, 0x6b5cbc
    v0 = -1;                                                    // 0x006b5c94: addiu $v0, $zero, -1
    a0 = s1;                                                    // 0x006b5c98: move $a0, $s1
    a1 = s5;                                                    // 0x006b5c9c: move $a1, $s5
    a2 = s6;                                                    // 0x006b5ca0: move $a2, $s6
    a3 = s4;                                                    // 0x006b5ca4: move $a3, $s4
    t0 = s3;                                                    // 0x006b5ca8: move $t0, $s3
    func_006b59a8();  // 6b59a8                                 // 0x006b5cac: jal 0x6b59a8
    t1 = s2;                                                    // 0x006b5cb0: move $t1, $s2
    *(uint64_t*)(s7) = v0;                                      // 0x006b5cb4: sd $v0, 0($s7)
    v0 = 0;                                                     // 0x006b5cb8: move $v0, $zero
label_0x6b5cbc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006b5cbc: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006b5cc0: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006b5cc4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006b5cc8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b5ccc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b5cd0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b5cd4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b5cd8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b5cdc: ld $s0, 0($sp)
    return;                                                     // 0x006b5ce0: jr $ra
    sp = sp + 0x90;                                             // 0x006b5ce4: addiu $sp, $sp, 0x90
}