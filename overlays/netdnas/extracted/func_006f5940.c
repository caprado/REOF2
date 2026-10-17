void func_006f5940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f5940: addiu $sp, $sp, -0x40
    t1 = 0x74 << 16;                                            // 0x006f5944: lui $t1, 0x74
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f5948: sd $s2, 0x20($sp)
    v1 = 1;                                                     // 0x006f594c: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f5950: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f5954: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f5958: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f595c: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006f5960: move $s0, $a1
    s1 = s0 + 0x38;                                             // 0x006f5964: addiu $s1, $s0, 0x38
    a1 = 0x00744858;  // t1 + 0x4858                            // 0x006f5968: addiu $a1, $t1, 0x4858
    v0 = *(int32_t*)((s0) + 0xb8);                              // 0x006f596c: lw $v0, 0xb8($s0)
    a2 = v0 >> 2;                                               // 0x006f5970: sra $a2, $v0, 2
    a0 = v0 & 3;                                                // 0x006f5974: andi $a0, $v0, 3
    t0 = a2 << 3;                                               // 0x006f5978: sll $t0, $a2, 3
    v0 = t0 + s1;                                               // 0x006f597c: addu $v0, $t0, $s1
    if (a0 == v1) goto label_0x6f59c8;                          // 0x006f5980: beq $a0, $v1, 0x6f59c8
    a3 = *(int64_t*)(v0);                                       // 0x006f5984: ld $a3, 0($v0)
    v0 = (a0 < 2) ? 1 : 0;                                      // 0x006f5988: slti $v0, $a0, 2
    if (v0 == 0) goto label_0x6f59a4;                           // 0x006f598c: beqz $v0, 0x6f59a4
    v0 = 2;                                                     // 0x006f5990: addiu $v0, $zero, 2
    if (a0 == 0) goto label_0x6f59bc;                           // 0x006f5994: beqz $a0, 0x6f59bc
    v1 = t0 + s1;                                               // 0x006f5998: addu $v1, $t0, $s1
    goto label_0x6f59f8;                                        // 0x006f599c: b 0x6f59f8
    *(uint64_t*)(v1) = a3;                                      // 0x006f59a0: sd $a3, 0($v1)
label_0x6f59a4:
    if (a0 == v0) goto label_0x6f59d8;                          // 0x006f59a4: beq $a0, $v0, 0x6f59d8
    v0 = 3;                                                     // 0x006f59a8: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x6f59e8;                          // 0x006f59ac: beq $a0, $v0, 0x6f59e8
    v1 = t0 + s1;                                               // 0x006f59b0: addu $v1, $t0, $s1
    goto label_0x6f59f8;                                        // 0x006f59b4: b 0x6f59f8
    *(uint64_t*)(v1) = a3;                                      // 0x006f59b8: sd $a3, 0($v1)
label_0x6f59bc:
    v0 = g_00744858;  // Global at 0x00744858                   // 0x006f59bc: lbu $v0, 0x4858($t1)
    a1 = 0x00744859;  // a1 + 1                                 // 0x006f59c0: addiu $a1, $a1, 1
    a3 = v0 << 0x18;  // 64-bit                                 // 0x006f59c4: dsll $a3, $v0, 0x18
label_0x6f59c8:
    v0 = *(uint8_t*)(a1);                                       // 0x006f59c8: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f59cc: addiu $a1, $a1, 1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006f59d0: dsll $v0, $v0, 0x10
    a3 = a3 | v0;                                               // 0x006f59d4: or $a3, $a3, $v0
label_0x6f59d8:
    v0 = *(uint8_t*)(a1);                                       // 0x006f59d8: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f59dc: addiu $a1, $a1, 1
    v0 = v0 << 8;  // 64-bit                                    // 0x006f59e0: dsll $v0, $v0, 8
    a3 = a3 | v0;                                               // 0x006f59e4: or $a3, $a3, $v0
label_0x6f59e8:
    v0 = *(uint8_t*)(a1);                                       // 0x006f59e8: lbu $v0, 0($a1)
    a3 = a3 | v0;                                               // 0x006f59ec: or $a3, $a3, $v0
    v1 = t0 + s1;                                               // 0x006f59f0: addu $v1, $t0, $s1
    *(uint64_t*)(v1) = a3;                                      // 0x006f59f4: sd $a3, 0($v1)
label_0x6f59f8:
    v0 = *(int32_t*)((s0) + 0xb8);                              // 0x006f59f8: lw $v0, 0xb8($s0)
    v0 = (v0 < 0x38) ? 1 : 0;                                   // 0x006f59fc: slti $v0, $v0, 0x38
    if (v0 != 0) goto label_0x6f5a4c;                           // 0x006f5a00: bnez $v0, 0x6f5a4c
    a2 = a2 + 1;                                                // 0x006f5a04: addiu $a2, $a2, 1
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x006f5a08: slti $v0, $a2, 0x10
    if (v0 == 0) goto label_0x6f5a34;                           // 0x006f5a0c: beqz $v0, 0x6f5a34
    v0 = a2 << 3;                                               // 0x006f5a10: sll $v0, $a2, 3
    v1 = v0 + s1;                                               // 0x006f5a14: addu $v1, $v0, $s1
label_0x6f5a18:
    *(uint64_t*)(v1) = 0;                                       // 0x006f5a18: sd $zero, 0($v1)
    a2 = a2 + 1;                                                // 0x006f5a1c: addiu $a2, $a2, 1
    v1 = v1 + 8;                                                // 0x006f5a20: addiu $v1, $v1, 8
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x006f5a24: slti $v0, $a2, 0x10
    /* nop */                                                   // 0x006f5a28: nop 
    if (v0 != 0) goto label_0x6f5a18;                           // 0x006f5a2c: bnez $v0, 0x6f5a18
    /* nop */                                                   // 0x006f5a30: nop 
label_0x6f5a34:
    v0 = *(int32_t*)((s0) + 0xbc);                              // 0x006f5a34: lw $v0, 0xbc($s0)
    a0 = s0;                                                    // 0x006f5a38: move $a0, $s0
    a1 = s1;                                                    // 0x006f5a3c: move $a1, $s1
    /* call function at address in v0 */                        // 0x006f5a40: jalr $v0
    a2 = 0x40;                                                  // 0x006f5a44: addiu $a2, $zero, 0x40
    a2 = 0;                                                     // 0x006f5a48: move $a2, $zero
label_0x6f5a4c:
    v0 = (a2 < 0xe) ? 1 : 0;                                    // 0x006f5a4c: slti $v0, $a2, 0xe
    if (v0 == 0) goto label_0x6f5a7c;                           // 0x006f5a50: beqz $v0, 0x6f5a7c
    v0 = a2 << 3;                                               // 0x006f5a54: sll $v0, $a2, 3
    v1 = v0 + s1;                                               // 0x006f5a58: addu $v1, $v0, $s1
    /* nop */                                                   // 0x006f5a5c: nop 
label_0x6f5a60:
    *(uint64_t*)(v1) = 0;                                       // 0x006f5a60: sd $zero, 0($v1)
    a2 = a2 + 1;                                                // 0x006f5a64: addiu $a2, $a2, 1
    v1 = v1 + 8;                                                // 0x006f5a68: addiu $v1, $v1, 8
    v0 = (a2 < 0xe) ? 1 : 0;                                    // 0x006f5a6c: slti $v0, $a2, 0xe
    /* nop */                                                   // 0x006f5a70: nop 
    if (v0 != 0) goto label_0x6f5a60;                           // 0x006f5a74: bnez $v0, 0x6f5a60
    /* nop */                                                   // 0x006f5a78: nop 
label_0x6f5a7c:
    v1 = *(int64_t*)((s0) + 0x30);                              // 0x006f5a7c: ld $v1, 0x30($s0)
    a1 = s1;                                                    // 0x006f5a80: move $a1, $s1
    a0 = s0;                                                    // 0x006f5a84: move $a0, $s0
    *(uint64_t*)((s1) + 0x70) = v1;                             // 0x006f5a88: sd $v1, 0x70($s1)
    v0 = *(int64_t*)((s0) + 0x28);                              // 0x006f5a8c: ld $v0, 0x28($s0)
    *(uint64_t*)((s1) + 0x78) = v0;                             // 0x006f5a90: sd $v0, 0x78($s1)
    v1 = *(int32_t*)((s0) + 0xbc);                              // 0x006f5a94: lw $v1, 0xbc($s0)
    /* call function at address in v1 */                        // 0x006f5a98: jalr $v1
    a2 = 0x40;                                                  // 0x006f5a9c: addiu $a2, $zero, 0x40
    a3 = *(int64_t*)(s0);                                       // 0x006f5aa0: ld $a3, 0($s0)
    a1 = s2;                                                    // 0x006f5aa4: move $a1, $s2
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x006f5aa8: lbu $v0, 3($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f5aac: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f5ab0: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f5ab4: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f5ab8: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f5abc: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f5ac0: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f5ac4: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f5ac8: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f5acc: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f5ad0: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f5ad4: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f5ad8: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f5adc: sb $a0, 0($a1)
    v0 = v0 & 0xff;                                             // 0x006f5ae0: andi $v0, $v0, 0xff
    a1 = a1 + 1;                                                // 0x006f5ae4: addiu $a1, $a1, 1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f5ae8: ld $ra, 0x30($sp)
    *(uint8_t*)(a1) = v0;                                       // 0x006f5aec: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f5af0: addiu $a1, $a1, 1
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f5af4: ld $s2, 0x20($sp)
    a3 = *(int64_t*)((s0) + 8);                                 // 0x006f5af8: ld $a3, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006f5afc: lbu $v0, 0xb($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f5b00: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f5b04: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f5b08: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f5b0c: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f5b10: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f5b14: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f5b18: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f5b1c: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f5b20: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f5b24: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f5b28: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f5b2c: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f5b30: sb $a0, 0($a1)
    v0 = v0 & 0xff;                                             // 0x006f5b34: andi $v0, $v0, 0xff
    a1 = a1 + 1;                                                // 0x006f5b38: addiu $a1, $a1, 1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f5b3c: ld $s1, 0x10($sp)
    *(uint8_t*)(a1) = v0;                                       // 0x006f5b40: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f5b44: addiu $a1, $a1, 1
    a3 = *(int64_t*)((s0) + 0x10);                              // 0x006f5b48: ld $a3, 0x10($s0)
    v0 = *(uint8_t*)((s0) + 0x13);                              // 0x006f5b4c: lbu $v0, 0x13($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f5b50: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f5b54: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f5b58: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f5b5c: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f5b60: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f5b64: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f5b68: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f5b6c: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f5b70: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f5b74: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f5b78: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f5b7c: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f5b80: sb $a0, 0($a1)
    v0 = v0 & 0xff;                                             // 0x006f5b84: andi $v0, $v0, 0xff
    a1 = a1 + 1;                                                // 0x006f5b88: addiu $a1, $a1, 1
    *(uint8_t*)(a1) = v0;                                       // 0x006f5b8c: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f5b90: addiu $a1, $a1, 1
    a3 = *(int64_t*)((s0) + 0x18);                              // 0x006f5b94: ld $a3, 0x18($s0)
    v0 = *(uint8_t*)((s0) + 0x1b);                              // 0x006f5b98: lbu $v0, 0x1b($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f5b9c: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f5ba0: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f5ba4: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f5ba8: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f5bac: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f5bb0: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f5bb4: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f5bb8: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f5bbc: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f5bc0: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f5bc4: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f5bc8: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f5bcc: sb $a0, 0($a1)
    v0 = v0 & 0xff;                                             // 0x006f5bd0: andi $v0, $v0, 0xff
    a1 = a1 + 1;                                                // 0x006f5bd4: addiu $a1, $a1, 1
    *(uint8_t*)(a1) = v0;                                       // 0x006f5bd8: sb $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006f5bdc: addiu $a1, $a1, 1
    a3 = *(int64_t*)((s0) + 0x20);                              // 0x006f5be0: ld $a3, 0x20($s0)
    v0 = *(uint8_t*)((s0) + 0x23);                              // 0x006f5be4: lbu $v0, 0x23($s0)
    v1 = (unsigned)a3 >> 0x10;  // 64-bit                       // 0x006f5be8: dsrl $v1, $a3, 0x10
    a0 = (unsigned)a3 >> 8;  // 64-bit                          // 0x006f5bec: dsrl $a0, $a3, 8
    v0 = v0 & 0xff;                                             // 0x006f5bf0: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006f5bf4: andi $v1, $v1, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006f5bf8: sb $v0, 0($a1)
    v1 = v1 & 0xff;                                             // 0x006f5bfc: andi $v1, $v1, 0xff
    a1 = a1 + 1;                                                // 0x006f5c00: addiu $a1, $a1, 1
    v0 = a3 & 0xff;                                             // 0x006f5c04: andi $v0, $a3, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006f5c08: sb $v1, 0($a1)
    a0 = a0 & 0xff;                                             // 0x006f5c0c: andi $a0, $a0, 0xff
    a1 = a1 + 1;                                                // 0x006f5c10: addiu $a1, $a1, 1
    a0 = a0 & 0xff;                                             // 0x006f5c14: andi $a0, $a0, 0xff
    v0 = v0 & 0xff;                                             // 0x006f5c18: andi $v0, $v0, 0xff
    *(uint8_t*)(a1) = a0;                                       // 0x006f5c1c: sb $a0, 0($a1)
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x006f5c20: sb $v0, 1($a1)
    *(uint32_t*)((s0) + 0xb8) = 0;                              // 0x006f5c24: sw $zero, 0xb8($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006f5c28: ld $s0, 0($sp)
    return;                                                     // 0x006f5c2c: jr $ra
    sp = sp + 0x40;                                             // 0x006f5c30: addiu $sp, $sp, 0x40
}