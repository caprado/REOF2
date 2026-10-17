void func_006fda48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fda48: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fda4c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006fda50: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006fda54: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006fda58: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fda5c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fda60: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fda64: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fda68: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006fda6c: lw $v0, 0($s1)
    s5 = *(int32_t*)((v0) + 0x10);                              // 0x006fda70: lw $s5, 0x10($v0)
    if (s5 != 0) goto label_0x6fda84;                           // 0x006fda74: bnez $s5, 0x6fda84
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fda78: lw $a0, 0x1c($s1)
    v0 = 0x70 << 16;                                            // 0x006fda7c: lui $v0, 0x70
    s5 = 0x006fd578;  // v0 + -0x2a88                           // 0x006fda80: addiu $s5, $v0, -0x2a88
label_0x6fda84:
    s4 = *(int32_t*)(a0);                                       // 0x006fda84: lw $s4, 0($a0)
    v1 = s4 + -1;                                               // 0x006fda88: addiu $v1, $s4, -1
    *(uint32_t*)((s1) + 0x20) = v1;                             // 0x006fda8c: sw $v1, 0x20($s1)
    s4 = v1;                                                    // 0x006fda90: move $s4, $v1
    v0 = s4 << 2;                                               // 0x006fda94: sll $v0, $s4, 2
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fda98: lw $v1, 4($a0)
    v0 = v0 + v1;                                               // 0x006fda9c: addu $v0, $v0, $v1
    s3 = *(int32_t*)(v0);                                       // 0x006fdaa0: lw $s3, 0($v0)
    func_006fbc88();  // 6fbc88                                 // 0x006fdaa4: jal 0x6fbc88
    a0 = s3;                                                    // 0x006fdaa8: move $a0, $s3
    s0 = v0;                                                    // 0x006fdaac: move $s0, $v0
    func_006fbc78();  // 6fbc78                                 // 0x006fdab0: jal 0x6fbc78
    a0 = s3;                                                    // 0x006fdab4: move $a0, $s3
    a0 = s0;                                                    // 0x006fdab8: move $a0, $s0
    func_006fbca8();  // 6fbca8                                 // 0x006fdabc: jal 0x6fbca8
    a1 = v0;                                                    // 0x006fdac0: move $a1, $v0
    if (v0 == 0) goto label_0x6fdb0c;                           // 0x006fdac4: beqz $v0, 0x6fdb0c
    s2 = s3;                                                    // 0x006fdac8: move $s2, $s3
    if (s4 > 0) goto label_0x6fdaf4;                            // 0x006fdacc: bgtz $s4, 0x6fdaf4
    s4 = s4 + -1;                                               // 0x006fdad0: addiu $s4, $s4, -1
    v0 = 0x15;                                                  // 0x006fdad4: addiu $v0, $zero, 0x15
    *(uint32_t*)((s1) + 0x28) = s3;                             // 0x006fdad8: sw $s3, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdadc: sw $v0, 0x24($s1)
    a1 = s1;                                                    // 0x006fdae0: move $a1, $s1
    /* call function at address in s5 */                        // 0x006fdae4: jalr $s5
    a0 = 0;                                                     // 0x006fdae8: move $a0, $zero
    goto label_0x6fdc88;                                        // 0x006fdaec: b 0x6fdc88
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdaf0: ld $ra, 0x60($sp)
label_0x6fdaf4:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fdaf4: lw $v0, 0x1c($s1)
    *(uint32_t*)((s1) + 0x20) = s4;                             // 0x006fdaf8: sw $s4, 0x20($s1)
    v1 = s4 << 2;                                               // 0x006fdafc: sll $v1, $s4, 2
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006fdb00: lw $a0, 4($v0)
    v1 = v1 + a0;                                               // 0x006fdb04: addu $v1, $v1, $a0
    s2 = *(int32_t*)(v1);                                       // 0x006fdb08: lw $s2, 0($v1)
label_0x6fdb0c:
    if (s4 < 0) goto label_0x6fdc84;                            // 0x006fdb0c: bltz $s4, 0x6fdc84
    v0 = 1;                                                     // 0x006fdb10: addiu $v0, $zero, 1
    /* nop */                                                   // 0x006fdb14: nop 
label_0x6fdb18:
    *(uint32_t*)((s1) + 0x20) = s4;                             // 0x006fdb18: sw $s4, 0x20($s1)
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x006fdb1c: lw $v0, 0x10($s2)
    if (v0 != 0) goto label_0x6fdbec;                           // 0x006fdb20: bnez $v0, 0x6fdbec
    /* nop */                                                   // 0x006fdb24: nop 
    func_006fbf38();  // 6fbf38                                 // 0x006fdb28: jal 0x6fbf38
    a0 = s3;                                                    // 0x006fdb2c: move $a0, $s3
    s0 = v0;                                                    // 0x006fdb30: move $s0, $v0
    if (s0 != 0) goto label_0x6fdb5c;                           // 0x006fdb34: bnez $s0, 0x6fdb5c
    a1 = s0;                                                    // 0x006fdb38: move $a1, $s0
    v0 = 6;                                                     // 0x006fdb3c: addiu $v0, $zero, 6
    *(uint32_t*)((s1) + 0x28) = s3;                             // 0x006fdb40: sw $s3, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdb44: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdb48: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdb4c: jalr $s5
    a1 = s1;                                                    // 0x006fdb50: move $a1, $s1
    if (v0 == 0) goto label_0x6fdc84;                           // 0x006fdb54: beqz $v0, 0x6fdc84
    a1 = s0;                                                    // 0x006fdb58: move $a1, $s0
label_0x6fdb5c:
    func_006fcc08();  // 6fcc08                                 // 0x006fdb5c: jal 0x6fcc08
    a0 = s2;                                                    // 0x006fdb60: move $a0, $s2
    if (v0 > 0) goto label_0x6fdb88;                            // 0x006fdb64: bgtz $v0, 0x6fdb88
    v0 = 7;                                                     // 0x006fdb68: addiu $v0, $zero, 7
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdb6c: sw $s2, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdb70: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdb74: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdb78: jalr $s5
    a1 = s1;                                                    // 0x006fdb7c: move $a1, $s1
    if (v0 == 0) goto label_0x6fdc88;                           // 0x006fdb80: beqz $v0, 0x6fdc88
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdb84: ld $ra, 0x60($sp)
label_0x6fdb88:
    func_006fbf90();  // 6fbf90                                 // 0x006fdb88: jal 0x6fbf90
    a0 = s2;                                                    // 0x006fdb8c: move $a0, $s2
    func_006fcdb0();  // 6fcdb0                                 // 0x006fdb90: jal 0x6fcdb0
    a0 = v0;                                                    // 0x006fdb94: move $a0, $v0
    s0 = v0;                                                    // 0x006fdb98: move $s0, $v0
    if (s0 != 0) goto label_0x6fdbc0;                           // 0x006fdb9c: bnez $s0, 0x6fdbc0
    v0 = 0xd;                                                   // 0x006fdba0: addiu $v0, $zero, 0xd
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdba4: sw $s2, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdba8: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdbac: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdbb0: jalr $s5
    a1 = s1;                                                    // 0x006fdbb4: move $a1, $s1
    if (v0 == 0) goto label_0x6fdc88;                           // 0x006fdbb8: beqz $v0, 0x6fdc88
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdbbc: ld $ra, 0x60($sp)
label_0x6fdbc0:
    if (s0 <= 0) goto label_0x6fdbe4;                           // 0x006fdbc0: blez $s0, 0x6fdbe4
    v0 = 9;                                                     // 0x006fdbc4: addiu $v0, $zero, 9
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdbc8: sw $s2, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdbcc: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdbd0: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdbd4: jalr $s5
    a1 = s1;                                                    // 0x006fdbd8: move $a1, $s1
    if (v0 == 0) goto label_0x6fdc88;                           // 0x006fdbdc: beqz $v0, 0x6fdc88
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdbe0: ld $ra, 0x60($sp)
label_0x6fdbe4:
    v0 = 1;                                                     // 0x006fdbe4: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 0x10) = v0;                             // 0x006fdbe8: sw $v0, 0x10($s2)
label_0x6fdbec:
    func_006fbfa0();  // 6fbfa0                                 // 0x006fdbec: jal 0x6fbfa0
    a0 = s2;                                                    // 0x006fdbf0: move $a0, $s2
    func_006fcdb0();  // 6fcdb0                                 // 0x006fdbf4: jal 0x6fcdb0
    a0 = v0;                                                    // 0x006fdbf8: move $a0, $v0
    s0 = v0;                                                    // 0x006fdbfc: move $s0, $v0
    if (s0 != 0) goto label_0x6fdc24;                           // 0x006fdc00: bnez $s0, 0x6fdc24
    v0 = 0xe;                                                   // 0x006fdc04: addiu $v0, $zero, 0xe
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdc08: sw $s2, 0x28($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdc0c: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdc10: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdc14: jalr $s5
    a1 = s1;                                                    // 0x006fdc18: move $a1, $s1
    if (v0 == 0) goto label_0x6fdc88;                           // 0x006fdc1c: beqz $v0, 0x6fdc88
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdc20: ld $ra, 0x60($sp)
label_0x6fdc24:
    if (s0 >= 0) goto label_0x6fdc4c;                           // 0x006fdc24: bgez $s0, 0x6fdc4c
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdc28: sw $s2, 0x28($s1)
    v0 = 0xa;                                                   // 0x006fdc2c: addiu $v0, $zero, 0xa
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006fdc30: sw $v0, 0x24($s1)
    a0 = 0;                                                     // 0x006fdc34: move $a0, $zero
    /* call function at address in s5 */                        // 0x006fdc38: jalr $s5
    a1 = s1;                                                    // 0x006fdc3c: move $a1, $s1
    if (v0 == 0) goto label_0x6fdc88;                           // 0x006fdc40: beqz $v0, 0x6fdc88
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdc44: ld $ra, 0x60($sp)
    *(uint32_t*)((s1) + 0x28) = s2;                             // 0x006fdc48: sw $s2, 0x28($s1)
label_0x6fdc4c:
    a0 = 1;                                                     // 0x006fdc4c: addiu $a0, $zero, 1
    /* call function at address in s5 */                        // 0x006fdc50: jalr $s5
    a1 = s1;                                                    // 0x006fdc54: move $a1, $s1
    if (v0 == 0) goto label_0x6fdc84;                           // 0x006fdc58: beqz $v0, 0x6fdc84
    s4 = s4 + -1;                                               // 0x006fdc5c: addiu $s4, $s4, -1
    if (s4 < 0) goto label_0x6fdc80;                            // 0x006fdc60: bltz $s4, 0x6fdc80
    v1 = s4 << 2;                                               // 0x006fdc64: sll $v1, $s4, 2
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fdc68: lw $a0, 0x1c($s1)
    s3 = s2;                                                    // 0x006fdc6c: move $s3, $s2
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fdc70: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006fdc74: addu $v1, $v1, $v0
    goto label_0x6fdb18;                                        // 0x006fdc78: b 0x6fdb18
    s2 = *(int32_t*)(v1);                                       // 0x006fdc7c: lw $s2, 0($v1)
label_0x6fdc80:
    v0 = 1;                                                     // 0x006fdc80: addiu $v0, $zero, 1
label_0x6fdc84:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fdc84: ld $ra, 0x60($sp)
label_0x6fdc88:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fdc88: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fdc8c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fdc90: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fdc94: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fdc98: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fdc9c: ld $s0, 0($sp)
    return;                                                     // 0x006fdca0: jr $ra
    sp = sp + 0x70;                                             // 0x006fdca4: addiu $sp, $sp, 0x70
}