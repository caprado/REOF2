void func_001339d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x001339d0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x001339d4: sd $s4, 0x70($sp)
    s4 = a0;                                                    // 0x001339d8: move $s4, $a0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x001339dc: sd $s0, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = s1;                             // 0x001339e0: sd $s1, 0x58($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x001339e4: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x68) = s3;                             // 0x001339e8: sd $s3, 0x68($sp)
    *(uint64_t*)((sp) + 0x78) = s5;                             // 0x001339ec: sd $s5, 0x78($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x001339f0: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x001339f4: sd $ra, 0x88($sp)
    v0 = *(int8_t*)((s4) + 0x98);                               // 0x001339f8: lb $v0, 0x98($s4)
    s2 = *(int32_t*)((s4) + 4);                                 // 0x001339fc: lw $s2, 4($s4)
    if (v0 == 0) goto label_0x133c74;                           // 0x00133a00: beqz $v0, 0x133c74
    s1 = *(int32_t*)((s4) + 0x14);                              // 0x00133a04: lw $s1, 0x14($s4)
    v0 = *(int32_t*)(s1);                                       // 0x00133a08: lw $v0, 0($s1)
    a2 = 0x7fff << 16;                                          // 0x00133a0c: lui $a2, 0x7fff
    *(uint16_t*)((sp) + 0x42) = 0;                              // 0x00133a10: sh $zero, 0x42($sp)
    a3 = sp;                                                    // 0x00133a14: move $a3, $sp
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00133a18: lw $v1, 0x18($v0)
    a0 = s1;                                                    // 0x00133a1c: move $a0, $s1
    a1 = 1;                                                     // 0x00133a20: addiu $a1, $zero, 1
    /* call function at address in v1 */                        // 0x00133a24: jalr $v1
    a2 = 0x7fffffff;  // a2 | 0xffff                            // 0x00133a28: ori $a2, $a2, 0xffff
    v0 = *(int32_t*)(s1);                                       // 0x00133a2c: lw $v0, 0($s1)
    s5 = sp + 0x20;                                             // 0x00133a30: addiu $s5, $sp, 0x20
    a2 = 0x7fff << 16;                                          // 0x00133a34: lui $a2, 0x7fff
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00133a38: lw $v1, 0x18($v0)
    a0 = s1;                                                    // 0x00133a3c: move $a0, $s1
    a1 = 1;                                                     // 0x00133a40: addiu $a1, $zero, 1
    a2 = 0x7fffffff;  // a2 | 0xffff                            // 0x00133a44: ori $a2, $a2, 0xffff
    /* call function at address in v1 */                        // 0x00133a48: jalr $v1
    a3 = s5;                                                    // 0x00133a4c: move $a3, $s5
    s3 = sp + 0x40;                                             // 0x00133a50: addiu $s3, $sp, 0x40
    a0 = *(int32_t*)(sp);                                       // 0x00133a54: lw $a0, 0($sp)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00133a58: lw $a1, 4($sp)
    func_00126be0();  // 126be0                                 // 0x00133a5c: jal 0x126be0
    a2 = s3;                                                    // 0x00133a60: move $a2, $s3
    if (v0 == 0) goto label_0x133aa8;                           // 0x00133a64: beqz $v0, 0x133aa8
    a2 = s5;                                                    // 0x00133a68: move $a2, $s5
    *(uint8_t*)((s4) + 0x98) = 0;                               // 0x00133a6c: sb $zero, 0x98($s4)
    a0 = s1;                                                    // 0x00133a70: move $a0, $s1
    v0 = *(int32_t*)(s1);                                       // 0x00133a74: lw $v0, 0($s1)
    v1 = *(int32_t*)((v0) + 0x1c);                              // 0x00133a78: lw $v1, 0x1c($v0)
    /* call function at address in v1 */                        // 0x00133a7c: jalr $v1
    a1 = 1;                                                     // 0x00133a80: addiu $a1, $zero, 1
    a2 = *(int32_t*)(s1);                                       // 0x00133a84: lw $a2, 0($s1)
    a0 = s1;                                                    // 0x00133a88: move $a0, $s1
    a1 = 1;                                                     // 0x00133a8c: addiu $a1, $zero, 1
    v0 = *(int32_t*)((a2) + 0x1c);                              // 0x00133a90: lw $v0, 0x1c($a2)
    /* call function at address in v0 */                        // 0x00133a94: jalr $v0
    a2 = sp;                                                    // 0x00133a98: move $a2, $sp
    goto label_0x133c78;                                        // 0x00133a9c: b 0x133c78
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x00133aa0: ld $s0, 0x50($sp)
    /* nop */                                                   // 0x00133aa4: nop 
label_0x133aa8:
    s0 = *(int16_t*)((sp) + 0x40);                              // 0x00133aa8: lh $s0, 0x40($sp)
    a2 = s3;                                                    // 0x00133aac: move $a2, $s3
    a0 = *(int32_t*)(sp);                                       // 0x00133ab0: lw $a0, 0($sp)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00133ab4: lw $a1, 4($sp)
    a0 = a0 + s0;                                               // 0x00133ab8: addu $a0, $a0, $s0
    func_00126330();  // 126330                                 // 0x00133abc: jal 0x126330
    a1 = a1 - s0;                                               // 0x00133ac0: subu $a1, $a1, $s0
    s3 = v0;                                                    // 0x00133ac4: move $s3, $v0
    if (s3 == 0) goto label_0x133ae4;                           // 0x00133ac8: beqz $s3, 0x133ae4
    v1 = -1;                                                    // 0x00133acc: addiu $v1, $zero, -1
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x00133ad0: lw $a0, 0x20($sp)
    a2 = sp + 0x42;                                             // 0x00133ad4: addiu $a2, $sp, 0x42
    func_00126330();  // 126330                                 // 0x00133ad8: jal 0x126330
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x00133adc: lw $a1, 0x24($sp)
    v1 = v0;                                                    // 0x00133ae0: move $v1, $v0
label_0x133ae4:
    v0 = *(int16_t*)((sp) + 0x40);                              // 0x00133ae4: lh $v0, 0x40($sp)
    s6 = *(int16_t*)((sp) + 0x42);                              // 0x00133ae8: lh $s6, 0x42($sp)
    if (s3 == 0) goto label_0x133b30;                           // 0x00133aec: beqz $s3, 0x133b30
    s0 = s0 + v0;                                               // 0x00133af0: addu $s0, $s0, $v0
    if (v1 == 0) goto label_0x133b98;                           // 0x00133af4: beqz $v1, 0x133b98
    a2 = s5;                                                    // 0x00133af8: move $a2, $s5
    v1 = *(int32_t*)(s1);                                       // 0x00133afc: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x00133b00: move $a0, $s1
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00133b04: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x00133b08: jalr $v0
    a1 = 1;                                                     // 0x00133b0c: addiu $a1, $zero, 1
    v1 = *(int32_t*)(s1);                                       // 0x00133b10: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x00133b14: move $a0, $s1
    a1 = 1;                                                     // 0x00133b18: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00133b1c: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x00133b20: jalr $v0
    a2 = sp;                                                    // 0x00133b24: move $a2, $sp
    goto label_0x133c74;                                        // 0x00133b28: b 0x133c74
    *(uint8_t*)((s4) + 0x98) = 0;                               // 0x00133b2c: sb $zero, 0x98($s4)
label_0x133b30:
    v1 = *(int32_t*)(s1);                                       // 0x00133b30: lw $v1, 0($s1)
    a2 = s5;                                                    // 0x00133b34: move $a2, $s5
    a0 = s1;                                                    // 0x00133b38: move $a0, $s1
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00133b3c: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x00133b40: jalr $v0
    a1 = 1;                                                     // 0x00133b44: addiu $a1, $zero, 1
    a1 = s0;                                                    // 0x00133b48: move $a1, $s0
    s0 = sp + 0x10;                                             // 0x00133b4c: addiu $s0, $sp, 0x10
    a0 = sp;                                                    // 0x00133b50: move $a0, $sp
    a2 = sp;                                                    // 0x00133b54: move $a2, $sp
    func_001404a0();  // 1404a0                                 // 0x00133b58: jal 0x1404a0
    a3 = s0;                                                    // 0x00133b5c: move $a3, $s0
    v1 = *(int32_t*)(s1);                                       // 0x00133b60: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x00133b64: move $a0, $s1
    a1 = 0;                                                     // 0x00133b68: move $a1, $zero
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00133b6c: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x00133b70: jalr $v0
    a2 = sp;                                                    // 0x00133b74: move $a2, $sp
    v1 = *(int32_t*)(s1);                                       // 0x00133b78: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x00133b7c: move $a0, $s1
    a2 = s0;                                                    // 0x00133b80: move $a2, $s0
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00133b84: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x00133b88: jalr $v0
    a1 = 1;                                                     // 0x00133b8c: addiu $a1, $zero, 1
    goto label_0x133bf8;                                        // 0x00133b90: b 0x133bf8
    /* nop */                                                   // 0x00133b94: nop 
label_0x133b98:
    v1 = *(int32_t*)(s1);                                       // 0x00133b98: lw $v1, 0($s1)
    a2 = sp;                                                    // 0x00133b9c: move $a2, $sp
    a0 = s1;                                                    // 0x00133ba0: move $a0, $s1
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00133ba4: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x00133ba8: jalr $v0
    a1 = 0;                                                     // 0x00133bac: move $a1, $zero
    a0 = s5;                                                    // 0x00133bb0: move $a0, $s5
    s0 = sp + 0x30;                                             // 0x00133bb4: addiu $s0, $sp, 0x30
    a1 = s6;                                                    // 0x00133bb8: move $a1, $s6
    a2 = s5;                                                    // 0x00133bbc: move $a2, $s5
    func_001404a0();  // 1404a0                                 // 0x00133bc0: jal 0x1404a0
    a3 = s0;                                                    // 0x00133bc4: move $a3, $s0
    v1 = *(int32_t*)(s1);                                       // 0x00133bc8: lw $v1, 0($s1)
    a2 = s5;                                                    // 0x00133bcc: move $a2, $s5
    a0 = s1;                                                    // 0x00133bd0: move $a0, $s1
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00133bd4: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x00133bd8: jalr $v0
    a1 = 0;                                                     // 0x00133bdc: move $a1, $zero
    v1 = *(int32_t*)(s1);                                       // 0x00133be0: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x00133be4: move $a0, $s1
    a2 = s0;                                                    // 0x00133be8: move $a2, $s0
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00133bec: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x00133bf0: jalr $v0
    a1 = 1;                                                     // 0x00133bf4: addiu $a1, $zero, 1
label_0x133bf8:
    func_0012d3a0();  // 12d3a0                                 // 0x00133bf8: jal 0x12d3a0
    a0 = s2;                                                    // 0x00133bfc: move $a0, $s2
    v1 = *(int32_t*)((s4) + 0xa4);                              // 0x00133c00: lw $v1, 0xa4($s4)
    a0 = s2;                                                    // 0x00133c04: move $a0, $s2
    v1 = v1 + v0;                                               // 0x00133c08: addu $v1, $v1, $v0
    func_0012c970();  // 12c970                                 // 0x00133c0c: jal 0x12c970
    *(uint32_t*)((s4) + 0xa4) = v1;                             // 0x00133c10: sw $v1, 0xa4($s4)
    func_0012c940();  // 12c940                                 // 0x00133c14: jal 0x12c940
    a0 = s2;                                                    // 0x00133c18: move $a0, $s2
    func_0012d2f8();  // 12d2f8                                 // 0x00133c1c: jal 0x12d2f8
    a0 = s2;                                                    // 0x00133c20: move $a0, $s2
    func_0012c878();  // 12c878                                 // 0x00133c24: jal 0x12c878
    a0 = s2;                                                    // 0x00133c28: move $a0, $s2
    v1 = 2;                                                     // 0x00133c2c: addiu $v1, $zero, 2
    if (v0 == v1) { a1 = *(int32_t*)((s4) + 0x48); goto label_0x133c40; }  // 0x00133c30: beql $v0, $v1, 0x133c40
    /* (delay slot executed only when the branch above is taken) */  // 0x00133c34: lw $a1, 0x48($s4)
    goto label_0x133c74;                                        // 0x00133c38: b 0x133c74
    *(uint8_t*)((s4) + 0x98) = 0;                               // 0x00133c3c: sb $zero, 0x98($s4)
label_0x133c40:
    func_0012c8d0();  // 12c8d0                                 // 0x00133c40: jal 0x12c8d0
    a0 = s2;                                                    // 0x00133c44: move $a0, $s2
    func_0012d4c8();  // 12d4c8                                 // 0x00133c48: jal 0x12d4c8
    a0 = s2;                                                    // 0x00133c4c: move $a0, $s2
    a0 = s2;                                                    // 0x00133c50: move $a0, $s2
    func_0012d408();  // 12d408                                 // 0x00133c54: jal 0x12d408
    a1 = v0;                                                    // 0x00133c58: move $a1, $v0
    a0 = s2;                                                    // 0x00133c5c: move $a0, $s2
    func_0012d428();  // 12d428                                 // 0x00133c60: jal 0x12d428
    a1 = 0;                                                     // 0x00133c64: move $a1, $zero
    a0 = s2;                                                    // 0x00133c68: move $a0, $s2
    func_0012d418();  // 12d418                                 // 0x00133c6c: jal 0x12d418
    a1 = 0;                                                     // 0x00133c70: move $a1, $zero
label_0x133c74:
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x00133c74: ld $s0, 0x50($sp)
label_0x133c78:
    s1 = *(int64_t*)((sp) + 0x58);                              // 0x00133c78: ld $s1, 0x58($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x00133c7c: ld $s2, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x68);                              // 0x00133c80: ld $s3, 0x68($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x00133c84: ld $s4, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x78);                              // 0x00133c88: ld $s5, 0x78($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x00133c8c: ld $s6, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x00133c90: ld $ra, 0x88($sp)
    return;                                                     // 0x00133c94: jr $ra
    sp = sp + 0x90;                                             // 0x00133c98: addiu $sp, $sp, 0x90
}