void func_006fd978() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fd978: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fd97c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006fd980: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006fd984: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006fd988: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fd98c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fd990: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fd994: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fd998: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006fd99c: lw $v0, 0($s1)
    s5 = *(int32_t*)((v0) + 0x10);                              // 0x006fd9a0: lw $s5, 0x10($v0)
    if (s5 != 0) goto label_0x6fd9b4;                           // 0x006fd9a4: bnez $s5, 0x6fd9b4
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fd9a8: lw $a0, 0x1c($s1)
    v0 = 0x70 << 16;                                            // 0x006fd9ac: lui $v0, 0x70
    s5 = 0x006fd4a8;  // v0 + -0x2b58                           // 0x006fd9b0: addiu $s5, $v0, -0x2b58
label_0x6fd9b4:
    s4 = *(int32_t*)(a0);                                       // 0x006fd9b4: lw $s4, 0($a0)
    v1 = s4 + -1;                                               // 0x006fd9b8: addiu $v1, $s4, -1
    *(uint32_t*)((s1) + 0x20) = v1;                             // 0x006fd9bc: sw $v1, 0x20($s1)
    s4 = v1;                                                    // 0x006fd9c0: move $s4, $v1
    v0 = s4 << 2;                                               // 0x006fd9c4: sll $v0, $s4, 2
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fd9c8: lw $v1, 4($a0)
    v0 = v0 + v1;                                               // 0x006fd9cc: addu $v0, $v0, $v1
    s3 = *(int32_t*)(v0);                                       // 0x006fd9d0: lw $s3, 0($v0)
    func_006fb0b0();  // 6fb0b0                                 // 0x006fd9d4: jal 0x6fb0b0
    a0 = s3;                                                    // 0x006fd9d8: move $a0, $s3
    s0 = v0;                                                    // 0x006fd9dc: move $s0, $v0
    func_006fb0a0();  // 6fb0a0                                 // 0x006fd9e0: jal 0x6fb0a0
    a0 = s3;                                                    // 0x006fd9e4: move $a0, $s3
    a0 = s0;                                                    // 0x006fd9e8: move $a0, $s0
    func_006fb0d0();  // 6fb0d0                                 // 0x006fd9ec: jal 0x6fb0d0
    a1 = v0;                                                    // 0x006fd9f0: move $a1, $v0
    if (v0 == 0) goto label_0x6fda3c;                           // 0x006fd9f4: beqz $v0, 0x6fda3c
    s2 = s3;                                                    // 0x006fd9f8: move $s2, $s3
    if (s4 > 0) goto label_0x6fda24;                            // 0x006fd9fc: bgtz $s4, 0x6fda24
    s4 = s4 + -1;                                               // 0x006fda00: addiu $s4, $s4, -1
    v0 = 0x15;                                                  // 0x006fda04: addiu $v0, $zero, 0x15
    *(uint32_t*)((s1) + 0x28) = s3;                             // 0x006fda08: sw $s3, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fda0c: sw $v0, 0x24($s1)
    a1 = s1;                                                    // 0x006fda10: move $a1, $s1
    /* call function at address in s5 */                        // 0x006fda14: jalr $s5
    a0 = 0;                                                     // 0x006fda18: move $a0, $zero
    goto label_0x6fdbb8;                                        // 0x006fda1c: b 0x6fdbb8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fda20: ld $ra, 0x60($sp)
label_0x6fda24:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fda24: lw $v0, 0x1c($s1)
    *(uint32_t*)((s1) + 0x20) = s4;                             // 0x006fda28: sw $s4, 0x20($s1)
    v1 = s4 << 2;                                               // 0x006fda2c: sll $v1, $s4, 2
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006fda30: lw $a0, 4($v0)
    v1 = v1 + a0;                                               // 0x006fda34: addu $v1, $v1, $a0
    s2 = *(int32_t*)(v1);                                       // 0x006fda38: lw $s2, 0($v1)
label_0x6fda3c:
    if (s4 < 0) goto label_0x6fdbb4;                            // 0x006fda3c: bltz $s4, 0x6fdbb4
    v0 = 1;                                                     // 0x006fda40: addiu $v0, $zero, 1
    /* nop */                                                   // 0x006fda44: nop 
label_0x6fda48:
    *(uint32_t*)((s1) + 0x20) = s4;                             // 0x006fda48: sw $s4, 0x20($s1)
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x006fda4c: lw $v0, 0x10($s2)
    if (v0 != 0) goto label_0x6fdb1c;                           // 0x006fda50: bnez $v0, 0x6fdb1c
    /* nop */                                                   // 0x006fda54: nop 
    func_006fb360();  // 6fb360                                 // 0x006fda58: jal 0x6fb360
    a0 = s3;                                                    // 0x006fda5c: move $a0, $s3
    s0 = v0;                                                    // 0x006fda60: move $s0, $v0
    if (s0 != 0) goto label_0x6fda8c;                           // 0x006fda64: bnez $s0, 0x6fda8c
    a1 = s0;                                                    // 0x006fda68: move $a1, $s0
    v0 = 6;                                                     // 0x006fda6c: addiu $v0, $zero, 6
    *(uint32_t*)((s1) + 0x28) = s3;                             // 0x006fda70: sw $s3, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fda74: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fda78: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fda7c: jalr $s5
    a1 = s1;                                                    // 0x006fda80: move $a1, $s1
    if (v0 == 0) goto label_0x6fdbb4;                           // 0x006fda84: beqz $v0, 0x6fdbb4
    a1 = s0;                                                    // 0x006fda88: move $a1, $s0
label_0x6fda8c:
    func_006fc2e0();  // 6fc2e0                                 // 0x006fda8c: jal 0x6fc2e0
    a0 = s2;                                                    // 0x006fda90: move $a0, $s2
    if (v0 > 0) goto label_0x6fdab8;                            // 0x006fda94: bgtz $v0, 0x6fdab8
    v0 = 7;                                                     // 0x006fda98: addiu $v0, $zero, 7
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fda9c: sw $s2, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdaa0: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdaa4: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdaa8: jalr $s5
    a1 = s1;                                                    // 0x006fdaac: move $a1, $s1
    if (v0 == 0) goto label_0x6fdbb8;                           // 0x006fdab0: beqz $v0, 0x6fdbb8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdab4: ld $ra, 0x60($sp)
label_0x6fdab8:
    func_006fb558();  // 6fb558                                 // 0x006fdab8: jal 0x6fb558
    a0 = s2;                                                    // 0x006fdabc: move $a0, $s2
    func_006fc4b8();  // 6fc4b8                                 // 0x006fdac0: jal 0x6fc4b8
    a0 = v0;                                                    // 0x006fdac4: move $a0, $v0
    s0 = v0;                                                    // 0x006fdac8: move $s0, $v0
    if (s0 != 0) goto label_0x6fdaf0;                           // 0x006fdacc: bnez $s0, 0x6fdaf0
    v0 = 0xd;                                                   // 0x006fdad0: addiu $v0, $zero, 0xd
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdad4: sw $s2, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdad8: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdadc: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdae0: jalr $s5
    a1 = s1;                                                    // 0x006fdae4: move $a1, $s1
    if (v0 == 0) goto label_0x6fdbb8;                           // 0x006fdae8: beqz $v0, 0x6fdbb8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdaec: ld $ra, 0x60($sp)
label_0x6fdaf0:
    if (s0 <= 0) goto label_0x6fdb14;                           // 0x006fdaf0: blez $s0, 0x6fdb14
    v0 = 9;                                                     // 0x006fdaf4: addiu $v0, $zero, 9
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdaf8: sw $s2, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdafc: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdb00: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdb04: jalr $s5
    a1 = s1;                                                    // 0x006fdb08: move $a1, $s1
    if (v0 == 0) goto label_0x6fdbb8;                           // 0x006fdb0c: beqz $v0, 0x6fdbb8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdb10: ld $ra, 0x60($sp)
label_0x6fdb14:
    v0 = 1;                                                     // 0x006fdb14: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 0x10) = v0;                             // 0x006fdb18: sw $v0, 0x10($s2)
label_0x6fdb1c:
    func_006fb568();  // 6fb568                                 // 0x006fdb1c: jal 0x6fb568
    a0 = s2;                                                    // 0x006fdb20: move $a0, $s2
    func_006fc4b8();  // 6fc4b8                                 // 0x006fdb24: jal 0x6fc4b8
    a0 = v0;                                                    // 0x006fdb28: move $a0, $v0
    s0 = v0;                                                    // 0x006fdb2c: move $s0, $v0
    if (s0 != 0) goto label_0x6fdb54;                           // 0x006fdb30: bnez $s0, 0x6fdb54
    v0 = 0xe;                                                   // 0x006fdb34: addiu $v0, $zero, 0xe
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdb38: sw $s2, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdb3c: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdb40: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdb44: jalr $s5
    a1 = s1;                                                    // 0x006fdb48: move $a1, $s1
    if (v0 == 0) goto label_0x6fdbb8;                           // 0x006fdb4c: beqz $v0, 0x6fdbb8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdb50: ld $ra, 0x60($sp)
label_0x6fdb54:
    if (s0 >= 0) goto label_0x6fdb7c;                           // 0x006fdb54: bgez $s0, 0x6fdb7c
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdb58: sw $s2, 0x28($s1)
    v0 = 0xa;                                                   // 0x006fdb5c: addiu $v0, $zero, 0xa
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdb60: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdb64: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdb68: jalr $s5
    a1 = s1;                                                    // 0x006fdb6c: move $a1, $s1
    if (v0 == 0) goto label_0x6fdbb8;                           // 0x006fdb70: beqz $v0, 0x6fdbb8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdb74: ld $ra, 0x60($sp)
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdb78: sw $s2, 0x28($s1)
label_0x6fdb7c:
    a0 = 1;                                                     // 0x006fdb7c: addiu $a0, $zero, 1
    /* call function at address in s5 */                        // 0x006fdb80: jalr $s5
    a1 = s1;                                                    // 0x006fdb84: move $a1, $s1
    if (v0 == 0) goto label_0x6fdbb4;                           // 0x006fdb88: beqz $v0, 0x6fdbb4
    s4 = s4 + -1;                                               // 0x006fdb8c: addiu $s4, $s4, -1
    if (s4 < 0) goto label_0x6fdbb0;                            // 0x006fdb90: bltz $s4, 0x6fdbb0
    v1 = s4 << 2;                                               // 0x006fdb94: sll $v1, $s4, 2
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fdb98: lw $a0, 0x1c($s1)
    s3 = s2;                                                    // 0x006fdb9c: move $s3, $s2
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fdba0: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006fdba4: addu $v1, $v1, $v0
    goto label_0x6fda48;                                        // 0x006fdba8: b 0x6fda48
    s2 = *(int32_t*)(v1);                                       // 0x006fdbac: lw $s2, 0($v1)
label_0x6fdbb0:
    v0 = 1;                                                     // 0x006fdbb0: addiu $v0, $zero, 1
label_0x6fdbb4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdbb4: ld $ra, 0x60($sp)
label_0x6fdbb8:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fdbb8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fdbbc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fdbc0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fdbc4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fdbc8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fdbcc: ld $s0, 0($sp)
    return;                                                     // 0x006fdbd0: jr $ra
    sp = sp + 0x70;                                             // 0x006fdbd4: addiu $sp, $sp, 0x70
}