void func_006e5b78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e5b78: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006e5b7c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e5b80: sd $s5, 0x50($sp)
    s6 = 0;                                                     // 0x006e5b84: move $s6, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e5b88: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e5b8c: sd $ra, 0x80($sp)
    s2 = a0;                                                    // 0x006e5b90: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006e5b94: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e5b98: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e5b9c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e5ba0: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e5ba4: sd $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0xc4);                              // 0x006e5ba8: lw $v0, 0xc4($s2)
    if (v0 == 0) goto label_0x6e5bc0;                           // 0x006e5bac: beqz $v0, 0x6e5bc0
    s5 = 0;                                                     // 0x006e5bb0: move $s5, $zero
    s5 = v0;                                                    // 0x006e5bb4: move $s5, $v0
    goto label_0x6e5bd8;                                        // 0x006e5bb8: b 0x6e5bd8
    s6 = *(int32_t*)((s2) + 0xc8);                              // 0x006e5bbc: lw $s6, 0xc8($s2)
label_0x6e5bc0:
    v0 = *(int32_t*)((s2) + 0xdc);                              // 0x006e5bc0: lw $v0, 0xdc($s2)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e5bc4: lw $v1, 0x80($v0)
    if (v1 == 0) { v0 = *(int32_t*)((s2) + 0x3c); goto label_0x6e5bdc; }  // 0x006e5bc8: beqzl $v1, 0x6e5bdc
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5bcc: lw $v0, 0x3c($s2)
    s6 = *(int32_t*)((v0) + 0x84);                              // 0x006e5bd0: lw $s6, 0x84($v0)
    s5 = v1;                                                    // 0x006e5bd4: move $s5, $v1
label_0x6e5bd8:
    v0 = *(int32_t*)((s2) + 0x3c);                              // 0x006e5bd8: lw $v0, 0x3c($s2)
label_0x6e5bdc:
    a0 = 0x1210;                                                // 0x006e5bdc: addiu $a0, $zero, 0x1210
    v1 = *(int32_t*)((s2) + 0x30);                              // 0x006e5be0: lw $v1, 0x30($s2)
    if (v1 != a0) goto label_0x6e5dd4;                          // 0x006e5be4: bne $v1, $a0, 0x6e5dd4
    s3 = *(int32_t*)((v0) + 4);                                 // 0x006e5be8: lw $s3, 4($v0)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006e5bec: lw $v0, 0x54($s2)
    s7 = s3 + 2;                                                // 0x006e5bf0: addiu $s7, $s3, 2
    func_006df5a8();  // 6df5a8                                 // 0x006e5bf4: jal 0x6df5a8
    s4 = v0 + 0x64;                                             // 0x006e5bf8: addiu $s4, $v0, 0x64
    a1 = s4;                                                    // 0x006e5bfc: move $a1, $s4
    a0 = v0;                                                    // 0x006e5c00: move $a0, $v0
    a2 = 0x20;                                                  // 0x006e5c04: addiu $a2, $zero, 0x20
    func_006df388();  // 6df388                                 // 0x006e5c08: jal 0x6df388
    s4 = s3 + 0xb;                                              // 0x006e5c0c: addiu $s4, $s3, 0xb
    a0 = 1;                                                     // 0x006e5c10: addiu $a0, $zero, 1
    v0 = 0x400 << 16;                                           // 0x006e5c14: lui $v0, 0x400
    *(uint8_t*)((s3) + 2) = a0;                                 // 0x006e5c18: sb $a0, 2($s3)
    v1 = *(int64_t*)((s2) + 0x100);                             // 0x006e5c1c: ld $v1, 0x100($s2)
    v0 = v1 & v0;                                               // 0x006e5c20: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6e5c40;                           // 0x006e5c24: bnez $v0, 0x6e5c40
    v0 = 0x200 << 16;                                           // 0x006e5c28: lui $v0, 0x200
    v1 = 3;                                                     // 0x006e5c2c: addiu $v1, $zero, 3
    *(uint8_t*)((s3) + 4) = a0;                                 // 0x006e5c30: sb $a0, 4($s3)
    *(uint8_t*)((s3) + 3) = v1;                                 // 0x006e5c34: sb $v1, 3($s3)
    goto label_0x6e5c78;                                        // 0x006e5c38: b 0x6e5c78
    v0 = 0x301;                                                 // 0x006e5c3c: addiu $v0, $zero, 0x301
label_0x6e5c40:
    v0 = v1 & v0;                                               // 0x006e5c40: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6e5c60;                           // 0x006e5c44: bnez $v0, 0x6e5c60
    v0 = 0x100 << 16;                                           // 0x006e5c48: lui $v0, 0x100
    v1 = 3;                                                     // 0x006e5c4c: addiu $v1, $zero, 3
    *(uint8_t*)((s3) + 4) = 0;                                  // 0x006e5c50: sb $zero, 4($s3)
    *(uint8_t*)((s3) + 3) = v1;                                 // 0x006e5c54: sb $v1, 3($s3)
    goto label_0x6e5c78;                                        // 0x006e5c58: b 0x6e5c78
    v0 = 0x300;                                                 // 0x006e5c5c: addiu $v0, $zero, 0x300
label_0x6e5c60:
    v0 = v1 & v0;                                               // 0x006e5c60: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6e5c84;                           // 0x006e5c64: bnez $v0, 0x6e5c84
    v1 = 2;                                                     // 0x006e5c68: addiu $v1, $zero, 2
    *(uint8_t*)((s3) + 3) = 0;                                  // 0x006e5c6c: sb $zero, 3($s3)
    *(uint8_t*)((s3) + 4) = v1;                                 // 0x006e5c70: sb $v1, 4($s3)
    v0 = 2;                                                     // 0x006e5c74: addiu $v0, $zero, 2
label_0x6e5c78:
    *(uint32_t*)((s2) + 0x10c) = v0;                            // 0x006e5c78: sw $v0, 0x10c($s2)
    goto label_0x6e5cac;                                        // 0x006e5c7c: b 0x6e5cac
    s0 = s3 + 5;                                                // 0x006e5c80: addiu $s0, $s3, 5
label_0x6e5c84:
    if (s5 == 0) goto label_0x6e5c9c;                           // 0x006e5c84: beqz $s5, 0x6e5c9c
    a0 = s2;                                                    // 0x006e5c88: move $a0, $s2
    a3 = s6;                                                    // 0x006e5c8c: move $a3, $s6
    a1 = 0x4008;                                                // 0x006e5c90: addiu $a1, $zero, 0x4008
    /* call function at address in s5 */                        // 0x006e5c94: jalr $s5
    a2 = 0;                                                     // 0x006e5c98: move $a2, $zero
label_0x6e5c9c:
    a0 = 0x14;                                                  // 0x006e5c9c: addiu $a0, $zero, 0x14
    a1 = 0x74;                                                  // 0x006e5ca0: addiu $a1, $zero, 0x74
    goto label_0x6e5cf4;                                        // 0x006e5ca4: b 0x6e5cf4
    a2 = 0xbf;                                                  // 0x006e5ca8: addiu $a2, $zero, 0xbf
label_0x6e5cac:
    func_006ec690();  // 6ec690                                 // 0x006e5cac: jal 0x6ec690
    a0 = s2;                                                    // 0x006e5cb0: move $a0, $s2
    a1 = v0;                                                    // 0x006e5cb4: move $a1, $v0
    a0 = s2;                                                    // 0x006e5cb8: move $a0, $s2
    func_006ec6f8();  // 6ec6f8                                 // 0x006e5cbc: jal 0x6ec6f8
    a2 = s4;                                                    // 0x006e5cc0: move $a2, $s4
    s1 = v0;                                                    // 0x006e5cc4: move $s1, $v0
    if (s1 != 0) goto label_0x6e5d08;                           // 0x006e5cc8: bnez $s1, 0x6e5d08
    v0 = s1 >> 8;                                               // 0x006e5ccc: sra $v0, $s1, 8
    if (s5 == 0) goto label_0x6e5ce8;                           // 0x006e5cd0: beqz $s5, 0x6e5ce8
    a0 = s2;                                                    // 0x006e5cd4: move $a0, $s2
    a3 = s6;                                                    // 0x006e5cd8: move $a3, $s6
    a1 = 0x4004;                                                // 0x006e5cdc: addiu $a1, $zero, 0x4004
    /* call function at address in s5 */                        // 0x006e5ce0: jalr $s5
    a2 = 1;                                                     // 0x006e5ce4: addiu $a2, $zero, 1
label_0x6e5ce8:
    a0 = 0x14;                                                  // 0x006e5ce8: addiu $a0, $zero, 0x14
    a1 = 0x74;                                                  // 0x006e5cec: addiu $a1, $zero, 0x74
    a2 = 0xb5;                                                  // 0x006e5cf0: addiu $a2, $zero, 0xb5
label_0x6e5cf4:
    a3 = 0;                                                     // 0x006e5cf4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e5cf8: jal 0x6d3230
    t0 = 0;                                                     // 0x006e5cfc: move $t0, $zero
    goto label_0x6e5ddc;                                        // 0x006e5d00: b 0x6e5ddc
    v0 = -1;                                                    // 0x006e5d04: addiu $v0, $zero, -1
label_0x6e5d08:
    *(uint8_t*)((s0) + 1) = s1;                                 // 0x006e5d08: sb $s1, 1($s0)
    *(uint8_t*)(s0) = v0;                                       // 0x006e5d0c: sb $v0, 0($s0)
    a3 = 0x10;                                                  // 0x006e5d10: addiu $a3, $zero, 0x10
    s0 = s0 + 2;                                                // 0x006e5d14: addiu $s0, $s0, 2
    a0 = 0x20;                                                  // 0x006e5d18: addiu $a0, $zero, 0x20
    *(uint8_t*)(s0) = 0;                                        // 0x006e5d1c: sb $zero, 0($s0)
    s4 = s4 + s1;                                               // 0x006e5d20: addu $s4, $s4, $s1
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006e5d24: sb $zero, 1($s0)
    s1 = 0x20;                                                  // 0x006e5d28: addiu $s1, $zero, 0x20
    s0 = s0 + 2;                                                // 0x006e5d2c: addiu $s0, $s0, 2
    a1 = 0;                                                     // 0x006e5d30: move $a1, $zero
    v0 = *(int64_t*)((s2) + 0x100);                             // 0x006e5d34: ld $v0, 0x100($s2)
    a2 = 0x20;                                                  // 0x006e5d38: addiu $a2, $zero, 0x20
    *(uint8_t*)(s0) = 0;                                        // 0x006e5d3c: sb $zero, 0($s0)
    v0 = v0 & 2;                                                // 0x006e5d40: andi $v0, $v0, 2
    if (v0 != 0) a0 = a3;                                       // 0x006e5d44: movn $a0, $a3, $v0
    v1 = (a0 < 0x21) ? 1 : 0;                                   // 0x006e5d48: slti $v1, $a0, 0x21
    if (v1 != 0) s1 = a0;                                       // 0x006e5d4c: movn $s1, $a0, $v1
    *(uint8_t*)((s0) + 1) = s1;                                 // 0x006e5d50: sb $s1, 1($s0)
    s0 = s1 + -0x84;                                            // 0x006e5d54: addiu $s0, $s1, -0x84
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006e5d58: lw $a0, 0x54($s2)
    func_00107c70();  // 107c70                                 // 0x006e5d5c: jal 0x107c70
    a0 = a0 + 0x64;                                             // 0x006e5d60: addiu $a0, $a0, 0x64
    func_006df5a8();  // 6df5a8                                 // 0x006e5d64: jal 0x6df5a8
    /* nop */                                                   // 0x006e5d68: nop 
    a1 = *(int32_t*)((s2) + 0x54);                              // 0x006e5d6c: lw $a1, 0x54($s2)
    a2 = s1;                                                    // 0x006e5d70: move $a2, $s1
    a0 = v0;                                                    // 0x006e5d74: move $a0, $v0
    func_006df388();  // 6df388                                 // 0x006e5d78: jal 0x6df388
    a1 = a1 - s0;                                               // 0x006e5d7c: subu $a1, $a1, $s0
    a1 = *(int32_t*)((s2) + 0x54);                              // 0x006e5d80: lw $a1, 0x54($s2)
    a0 = s4;                                                    // 0x006e5d84: move $a0, $s4
    a2 = s1;                                                    // 0x006e5d88: move $a2, $s1
    s4 = s4 + s1;                                               // 0x006e5d8c: addu $s4, $s4, $s1
    func_00107ab8();  // 107ab8                                 // 0x006e5d90: jal 0x107ab8
    a1 = a1 - s0;                                               // 0x006e5d94: subu $a1, $a1, $s0
    v1 = s4 + -2;                                               // 0x006e5d98: addiu $v1, $s4, -2
    a3 = 0x1211;                                                // 0x006e5d9c: addiu $a3, $zero, 0x1211
    s1 = v1 - s3;                                               // 0x006e5da0: subu $s1, $v1, $s3
    a1 = s7;                                                    // 0x006e5da4: move $a1, $s7
    v0 = s1 >> 8;                                               // 0x006e5da8: sra $v0, $s1, 8
    *(uint8_t*)((s3) + 1) = s1;                                 // 0x006e5dac: sb $s1, 1($s3)
    v0 = v0 | 0x80;                                             // 0x006e5db0: ori $v0, $v0, 0x80
    v1 = s1 + 2;                                                // 0x006e5db4: addiu $v1, $s1, 2
    *(uint8_t*)(s3) = v0;                                       // 0x006e5db8: sb $v0, 0($s3)
    a2 = s1;                                                    // 0x006e5dbc: move $a2, $s1
    *(uint32_t*)((s2) + 0x44) = 0;                              // 0x006e5dc0: sw $zero, 0x44($s2)
    a0 = s2;                                                    // 0x006e5dc4: move $a0, $s2
    *(uint32_t*)((s2) + 0x30) = a3;                             // 0x006e5dc8: sw $a3, 0x30($s2)
    func_006ea5f8();  // 6ea5f8                                 // 0x006e5dcc: jal 0x6ea5f8
    *(uint32_t*)((s2) + 0x40) = v1;                             // 0x006e5dd0: sw $v1, 0x40($s2)
label_0x6e5dd4:
    func_006e65f8();  // 6e65f8                                 // 0x006e5dd4: jal 0x6e65f8
    a0 = s2;                                                    // 0x006e5dd8: move $a0, $s2
label_0x6e5ddc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e5ddc: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006e5de0: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006e5de4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e5de8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e5dec: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e5df0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e5df4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e5df8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e5dfc: ld $s0, 0($sp)
    return;                                                     // 0x006e5e00: jr $ra
    sp = sp + 0x90;                                             // 0x006e5e04: addiu $sp, $sp, 0x90
}