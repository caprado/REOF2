void func_006f4b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f4b10: addiu $sp, $sp, -0x40
    t1 = 0x71 << 16;                                            // 0x006f4b14: lui $t1, 0x71
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f4b18: sd $s2, 0x20($sp)
    v1 = 1;                                                     // 0x006f4b1c: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f4b20: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f4b24: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f4b28: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f4b2c: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006f4b30: move $s0, $a1
    s1 = s0 + 0x38;                                             // 0x006f4b34: addiu $s1, $s0, 0x38
    a1 = 0x00708348;  // t1 + -0x7cb8                           // 0x006f4b38: addiu $a1, $t1, -0x7cb8
    v0 = *(int32_t*)((s0) + 0xb8);                              // 0x006f4b3c: lw $v0, 0xb8($s0)
    a2 = v0 >> 2;                                               // 0x006f4b40: sra $a2, $v0, 2
    a0 = v0 & 3;                                                // 0x006f4b44: andi $a0, $v0, 3
    t0 = a2 << 3;                                               // 0x006f4b48: sll $t0, $a2, 3
    v0 = t0 + s1;                                               // 0x006f4b4c: addu $v0, $t0, $s1
    if (a0 == v1) goto label_0x6f4b98;                          // 0x006f4b50: beq $a0, $v1, 0x6f4b98
    a3 = *(int64_t*)(v0);                                       // 0x006f4b54: ld $a3, 0($v0)
    v0 = (a0 < 2) ? 1 : 0;                                      // 0x006f4b58: slti $v0, $a0, 2
    if (v0 == 0) goto label_0x6f4b74;                           // 0x006f4b5c: beqz $v0, 0x6f4b74
    v0 = 2;                                                     // 0x006f4b60: addiu $v0, $zero, 2
    if (a0 == 0) goto label_0x6f4b8c;                           // 0x006f4b64: beqz $a0, 0x6f4b8c
    v1 = t0 + s1;                                               // 0x006f4b68: addu $v1, $t0, $s1
    goto label_0x6f4bc8;                                        // 0x006f4b6c: b 0x6f4bc8
    *(uint64_t*)(v1) = a3;                                      // 0x006f4b70: sd $a3, 0($v1)
label_0x6f4b74:
    if (a0 == v0) goto label_0x6f4ba8;                          // 0x006f4b74: beq $a0, $v0, 0x6f4ba8
    v0 = 3;                                                     // 0x006f4b78: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x6f4bb8;                          // 0x006f4b7c: beq $a0, $v0, 0x6f4bb8
    v1 = t0 + s1;                                               // 0x006f4b80: addu $v1, $t0, $s1
    goto label_0x6f4bc8;                                        // 0x006f4b84: b 0x6f4bc8
    *(uint64_t*)(v1) = a3;                                      // 0x006f4b88: sd $a3, 0($v1)
label_0x6f4b8c:
    v0 = g_00708348;  // Global at 0x00708348                   // 0x006f4b8c: lbu $v0, -0x7cb8($t1)
    a1 = 0x00708349;  // a1 + 1                                 // 0x006f4b90: addiu $a1, $a1, 1
    a3 = v0 << 0x18;  // 64-bit                                 // 0x006f4b94: dsll $a3, $v0, 0x18
label_0x6f4b98:
    v0 = *(uint8_t*)(a1);                                       // 0x006f4b98: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f4b9c: addiu $a1, $a1, 1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f4ba0: dsll $v0, $v0, 0x10
    a3 = a3 | v0;                                               // 0x006f4ba4: or $a3, $a3, $v0
label_0x6f4ba8:
    v0 = *(uint8_t*)(a1);                                       // 0x006f4ba8: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f4bac: addiu $a1, $a1, 1
    v0 = v0 << 8;  // 64-bit                                    // 0x006f4bb0: dsll $v0, $v0, 8
    a3 = a3 | v0;                                               // 0x006f4bb4: or $a3, $a3, $v0
label_0x6f4bb8:
    v0 = *(uint8_t*)(a1);                                       // 0x006f4bb8: lbu $v0, 0($a1)
    a3 = a3 | v0;                                               // 0x006f4bbc: or $a3, $a3, $v0
    v1 = t0 + s1;                                               // 0x006f4bc0: addu $v1, $t0, $s1
    *(uint64_t*)(v1) = a3;                                      // 0x006f4bc4: sd $a3, 0($v1)
label_0x6f4bc8:
    v0 = *(int32_t*)((s0) + 0xb8);                              // 0x006f4bc8: lw $v0, 0xb8($s0)
    v0 = (v0 < 0x38) ? 1 : 0;                                   // 0x006f4bcc: slti $v0, $v0, 0x38
    if (v0 != 0) goto label_0x6f4c1c;                           // 0x006f4bd0: bnez $v0, 0x6f4c1c
    a2 = a2 + 1;                                                // 0x006f4bd4: addiu $a2, $a2, 1
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x006f4bd8: slti $v0, $a2, 0x10
    if (v0 == 0) goto label_0x6f4c04;                           // 0x006f4bdc: beqz $v0, 0x6f4c04
    v0 = a2 << 3;                                               // 0x006f4be0: sll $v0, $a2, 3
    v1 = v0 + s1;                                               // 0x006f4be4: addu $v1, $v0, $s1
label_0x6f4be8:
    *(uint64_t*)(v1) = 0;                                       // 0x006f4be8: sd $zero, 0($v1)
    a2 = a2 + 1;                                                // 0x006f4bec: addiu $a2, $a2, 1
    v1 = v1 + 8;                                                // 0x006f4bf0: addiu $v1, $v1, 8
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x006f4bf4: slti $v0, $a2, 0x10
    /* nop */                                                   // 0x006f4bf8: nop 
    if (v0 != 0) goto label_0x6f4be8;                           // 0x006f4bfc: bnez $v0, 0x6f4be8
    /* nop */                                                   // 0x006f4c00: nop 
label_0x6f4c04:
    v0 = *(int32_t*)((s0) + 0xbc);                              // 0x006f4c04: lw $v0, 0xbc($s0)
    a0 = s0;                                                    // 0x006f4c08: move $a0, $s0
    a1 = s1;                                                    // 0x006f4c0c: move $a1, $s1
    /* call function at address in v0 */                        // 0x006f4c10: jalr $v0
    a2 = 0x40;                                                  // 0x006f4c14: addiu $a2, $zero, 0x40
    a2 = 0;                                                     // 0x006f4c18: move $a2, $zero
label_0x6f4c1c:
    v0 = (a2 < 0xe) ? 1 : 0;                                    // 0x006f4c1c: slti $v0, $a2, 0xe
    if (v0 == 0) goto label_0x6f4c4c;                           // 0x006f4c20: beqz $v0, 0x6f4c4c
    v0 = a2 << 3;                                               // 0x006f4c24: sll $v0, $a2, 3
    v1 = v0 + s1;                                               // 0x006f4c28: addu $v1, $v0, $s1
    /* nop */                                                   // 0x006f4c2c: nop 
label_0x6f4c30:
    *(uint64_t*)(v1) = 0;                                       // 0x006f4c30: sd $zero, 0($v1)
    a2 = a2 + 1;                                                // 0x006f4c34: addiu $a2, $a2, 1
    v1 = v1 + 8;                                                // 0x006f4c38: addiu $v1, $v1, 8
    v0 = (a2 < 0xe) ? 1 : 0;                                    // 0x006f4c3c: slti $v0, $a2, 0xe
    /* nop */                                                   // 0x006f4c40: nop 
    if (v0 != 0) goto label_0x6f4c30;                           // 0x006f4c44: bnez $v0, 0x6f4c30
    /* nop */                                                   // 0x006f4c48: nop 
label_0x6f4c4c:
    v1 = *(int64_t*)((s0) + 0x30);                              // 0x006f4c4c: ld $v1, 0x30($s0)
    a1 = s1;                                                    // 0x006f4c50: move $a1, $s1
    a0 = s0;                                                    // 0x006f4c54: move $a0, $s0
    *(uint64_t*)((s1) + 0x70) = v1;                             // 0x006f4c58: sd $v1, 0x70($s1)
    v0 = *(int64_t*)((s0) + 0x28);                              // 0x006f4c5c: ld $v0, 0x28($s0)
    *(uint64_t*)((s1) + 0x78) = v0;                             // 0x006f4c60: sd $v0, 0x78($s1)
    v1 = *(int32_t*)((s0) + 0xbc);                              // 0x006f4c64: lw $v1, 0xbc($s0)
    /* call function at address in v1 */                        // 0x006f4c68: jalr $v1
    a2 = 0x40;                                                  // 0x006f4c6c: addiu $a2, $zero, 0x40
    a3 = *(int64_t*)(s0);                                       // 0x006f4c70: ld $a3, 0($s0)
    a1 = s2;                                                    // 0x006f4c74: move $a1, $s2
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x006f4c78: lbu $v0, 3($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f4c7c: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f4c80: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f4c84: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f4c88: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f4c8c: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f4c90: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f4c94: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f4c98: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f4c9c: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f4ca0: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f4ca4: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f4ca8: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f4cac: sb $a0, 0($a1)
    v0 = v0 & 0xff;                                             // 0x006f4cb0: andi $v0, $v0, 0xff
    a1 = a1 + 1;                                                // 0x006f4cb4: addiu $a1, $a1, 1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f4cb8: ld $ra, 0x30($sp)
    *(uint8_t*)(a1) = v0;                                       // 0x006f4cbc: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f4cc0: addiu $a1, $a1, 1
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f4cc4: ld $s2, 0x20($sp)
    a3 = *(int64_t*)((s0) + 8);                                 // 0x006f4cc8: ld $a3, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006f4ccc: lbu $v0, 0xb($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f4cd0: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f4cd4: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f4cd8: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f4cdc: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f4ce0: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f4ce4: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f4ce8: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f4cec: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f4cf0: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f4cf4: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f4cf8: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f4cfc: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f4d00: sb $a0, 0($a1)
    v0 = v0 & 0xff;                                             // 0x006f4d04: andi $v0, $v0, 0xff
    a1 = a1 + 1;                                                // 0x006f4d08: addiu $a1, $a1, 1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f4d0c: ld $s1, 0x10($sp)
    *(uint8_t*)(a1) = v0;                                       // 0x006f4d10: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f4d14: addiu $a1, $a1, 1
    a3 = *(int64_t*)((s0) + 0x10);                              // 0x006f4d18: ld $a3, 0x10($s0)
    v0 = *(uint8_t*)((s0) + 0x13);                              // 0x006f4d1c: lbu $v0, 0x13($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f4d20: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f4d24: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f4d28: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f4d2c: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f4d30: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f4d34: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f4d38: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f4d3c: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f4d40: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f4d44: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f4d48: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f4d4c: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f4d50: sb $a0, 0($a1)
    v0 = v0 & 0xff;                                             // 0x006f4d54: andi $v0, $v0, 0xff
    a1 = a1 + 1;                                                // 0x006f4d58: addiu $a1, $a1, 1
    *(uint8_t*)(a1) = v0;                                       // 0x006f4d5c: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f4d60: addiu $a1, $a1, 1
    a3 = *(int64_t*)((s0) + 0x18);                              // 0x006f4d64: ld $a3, 0x18($s0)
    v0 = *(uint8_t*)((s0) + 0x1b);                              // 0x006f4d68: lbu $v0, 0x1b($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f4d6c: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f4d70: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f4d74: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f4d78: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f4d7c: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f4d80: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f4d84: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f4d88: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f4d8c: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f4d90: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f4d94: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f4d98: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f4d9c: sb $a0, 0($a1)
    v0 = v0 & 0xff;                                             // 0x006f4da0: andi $v0, $v0, 0xff
    a1 = a1 + 1;                                                // 0x006f4da4: addiu $a1, $a1, 1
    *(uint8_t*)(a1) = v0;                                       // 0x006f4da8: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f4dac: addiu $a1, $a1, 1
    a3 = *(int64_t*)((s0) + 0x20);                              // 0x006f4db0: ld $a3, 0x20($s0)
    v0 = *(uint8_t*)((s0) + 0x23);                              // 0x006f4db4: lbu $v0, 0x23($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f4db8: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f4dbc: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f4dc0: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f4dc4: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f4dc8: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f4dcc: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f4dd0: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f4dd4: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f4dd8: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f4ddc: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f4de0: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f4de4: andi $a0, $a0, 0xff
    v0 = v0 & 0xff;                                             // 0x006f4de8: andi $v0, $v0, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f4dec: sb $a0, 0($a1)
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x006f4df0: sb $v0, 1($a1)
    *(uint32_t*)((s0) + 0xb8) = 0;                              // 0x006f4df4: sw $zero, 0xb8($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006f4df8: ld $s0, 0($sp)
    return;                                                     // 0x006f4dfc: jr $ra
    sp = sp + 0x40;                                             // 0x006f4e00: addiu $sp, $sp, 0x40
}