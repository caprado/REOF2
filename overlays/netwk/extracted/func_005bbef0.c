void func_005bbef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005bbef0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005bbef4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005bbef8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005bbefc: sq $s7, 0x80($sp)
    fp = a1;                                                    // 0x005bbf00: move $fp, $a1
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005bbf04: sq $s6, 0x70($sp)
    s7 = t3;                                                    // 0x005bbf08: move $s7, $t3
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005bbf0c: sq $s5, 0x60($sp)
    s6 = t0;                                                    // 0x005bbf10: move $s6, $t0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005bbf14: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x005bbf18: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005bbf1c: sq $s3, 0x40($sp)
    s4 = a2;                                                    // 0x005bbf20: move $s4, $a2
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005bbf24: sq $s2, 0x30($sp)
    s3 = a3;                                                    // 0x005bbf28: move $s3, $a3
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005bbf2c: sq $s1, 0x20($sp)
    a1 = 0x120;                                                 // 0x005bbf30: addiu $a1, $zero, 0x120
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005bbf34: sq $s0, 0x10($sp)
    s1 = t1;                                                    // 0x005bbf38: move $s1, $t1
    s2 = *(int32_t*)((sp) + 0xc0);                              // 0x005bbf3c: lw $s2, 0xc0($sp)
    *(uint32_t*)((sp) + 0xb8) = t2;                             // 0x005bbf40: sw $t2, 0xb8($sp)
    *(uint32_t*)((sp) + 0xbc) = 0;                              // 0x005bbf44: sw $zero, 0xbc($sp)
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x005bbf48: lw $a0, 0x30($s2)
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x005bbf4c: lw $v0, 0x28($s2)
    /* call function at address in v0 */                        // 0x005bbf50: jalr $v0
    a2 = 4;                                                     // 0x005bbf54: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5bbf68;                           // 0x005bbf58: bnez $v0, 0x5bbf68
    s0 = v0;                                                    // 0x005bbf5c: move $s0, $v0
    goto label_0x5bc0d4;                                        // 0x005bbf60: b 0x5bc0d4
    v0 = -4;                                                    // 0x005bbf64: addiu $v0, $zero, -4
label_0x5bbf68:
    v0 = sp + 0xbc;                                             // 0x005bbf68: addiu $v0, $sp, 0xbc
    a3 = 0x60 << 16;                                            // 0x005bbf6c: lui $a3, 0x60
    t0 = 0x60 << 16;                                            // 0x005bbf70: lui $t0, 0x60
    *(uint64_t*)(sp) = v0;                                      // 0x005bbf74: sd $v0, 0($sp)
    t1 = s1;                                                    // 0x005bbf78: move $t1, $s1
    t3 = s7;                                                    // 0x005bbf7c: move $t3, $s7
    a0 = s4;                                                    // 0x005bbf80: move $a0, $s4
    a1 = s5;                                                    // 0x005bbf84: move $a1, $s5
    a2 = 0x101;                                                 // 0x005bbf88: addiu $a2, $zero, 0x101
    a3 = 0x005f9770;  // a3 + -0x6890                           // 0x005bbf8c: addiu $a3, $a3, -0x6890
    t0 = 0x005f97f0;  // t0 + -0x6810                           // 0x005bbf90: addiu $t0, $t0, -0x6810
    t2 = s3;                                                    // 0x005bbf94: move $t2, $s3
    func_005bb8b0();  // 5bb8b0                                 // 0x005bbf98: jal 0x5bb8b0
    *(uint64_t*)((sp) + 8) = s0;                                // 0x005bbf9c: sd $s0, 8($sp)
    s1 = v0;                                                    // 0x005bbfa0: move $s1, $v0
    if (s1 != 0) goto label_0x5bbfb8;                           // 0x005bbfa4: bnez $s1, 0x5bbfb8
    v1 = -3;                                                    // 0x005bbfa8: addiu $v1, $zero, -3
    v0 = *(int32_t*)(s3);                                       // 0x005bbfac: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x5bc000;                           // 0x005bbfb0: bnez $v0, 0x5bc000
    /* nop */                                                   // 0x005bbfb4: nop 
label_0x5bbfb8:
    if (s1 != v1) goto label_0x5bbfd0;                          // 0x005bbfb8: bne $s1, $v1, 0x5bbfd0
    v0 = -4;                                                    // 0x005bbfbc: addiu $v0, $zero, -4
    v0 = 0x60 << 16;                                            // 0x005bbfc0: lui $v0, 0x60
    v0 = 0x005f99d0;  // v0 + -0x6630                           // 0x005bbfc4: addiu $v0, $v0, -0x6630
    goto label_0x5bbfe8;                                        // 0x005bbfc8: b 0x5bbfe8
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bbfcc: sw $v0, 0x20($s2)
label_0x5bbfd0:
    if (s1 == v0) goto label_0x5bbfe8;                          // 0x005bbfd0: beq $s1, $v0, 0x5bbfe8
    /* nop */                                                   // 0x005bbfd4: nop 
    v0 = 0x60 << 16;                                            // 0x005bbfd8: lui $v0, 0x60
    s1 = v1;                                                    // 0x005bbfdc: move $s1, $v1
    v0 = 0x005f9a00;  // v0 + -0x6600                           // 0x005bbfe0: addiu $v0, $v0, -0x6600
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bbfe4: sw $v0, 0x20($s2)
label_0x5bbfe8:
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x005bbfe8: lw $a0, 0x30($s2)
    v0 = *(int32_t*)((s2) + 0x2c);                              // 0x005bbfec: lw $v0, 0x2c($s2)
    /* call function at address in v0 */                        // 0x005bbff0: jalr $v0
    a1 = s0;                                                    // 0x005bbff4: move $a1, $s0
    goto label_0x5bc0d4;                                        // 0x005bbff8: b 0x5bc0d4
    v0 = s1;                                                    // 0x005bbffc: move $v0, $s1
label_0x5bc000:
    t1 = *(int32_t*)((sp) + 0xb8);                              // 0x005bc000: lw $t1, 0xb8($sp)
    v1 = sp + 0xbc;                                             // 0x005bc004: addiu $v1, $sp, 0xbc
    v0 = s5 << 2;                                               // 0x005bc008: sll $v0, $s5, 2
    a3 = 0x60 << 16;                                            // 0x005bc00c: lui $a3, 0x60
    t0 = 0x60 << 16;                                            // 0x005bc010: lui $t0, 0x60
    a1 = fp;                                                    // 0x005bc014: move $a1, $fp
    a0 = s4 + v0;                                               // 0x005bc018: addu $a0, $s4, $v0
    a2 = 0;                                                     // 0x005bc01c: move $a2, $zero
    a3 = 0x005f9870;  // a3 + -0x6790                           // 0x005bc020: addiu $a3, $a3, -0x6790
    t0 = 0x005f98f0;  // t0 + -0x6710                           // 0x005bc024: addiu $t0, $t0, -0x6710
    t2 = s6;                                                    // 0x005bc028: move $t2, $s6
    *(uint64_t*)(sp) = v1;                                      // 0x005bc02c: sd $v1, 0($sp)
    func_005bb8b0();  // 5bb8b0                                 // 0x005bc030: jal 0x5bb8b0
    *(uint64_t*)((sp) + 8) = s0;                                // 0x005bc034: sd $s0, 8($sp)
    s1 = v0;                                                    // 0x005bc038: move $s1, $v0
    if (s1 != 0) goto label_0x5bc05c;                           // 0x005bc03c: bnez $s1, 0x5bc05c
    v1 = -3;                                                    // 0x005bc040: addiu $v1, $zero, -3
    v0 = *(int32_t*)(s6);                                       // 0x005bc044: lw $v0, 0($s6)
    if (v0 != 0) goto label_0x5bc0c0;                           // 0x005bc048: bnez $v0, 0x5bc0c0
    at = ((unsigned)s5 < (unsigned)0x102) ? 1 : 0;              // 0x005bc04c: sltiu $at, $s5, 0x102
    if (at != 0) goto label_0x5bc0c0;                           // 0x005bc050: bnez $at, 0x5bc0c0
    /* nop */                                                   // 0x005bc054: nop 
    v1 = -3;                                                    // 0x005bc058: addiu $v1, $zero, -3
label_0x5bc05c:
    if (s1 != v1) goto label_0x5bc074;                          // 0x005bc05c: bne $s1, $v1, 0x5bc074
    v0 = -5;                                                    // 0x005bc060: addiu $v0, $zero, -5
    v0 = 0x60 << 16;                                            // 0x005bc064: lui $v0, 0x60
    v0 = 0x005f9a20;  // v0 + -0x65e0                           // 0x005bc068: addiu $v0, $v0, -0x65e0
    goto label_0x5bc0a8;                                        // 0x005bc06c: b 0x5bc0a8
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bc070: sw $v0, 0x20($s2)
label_0x5bc074:
    if (s1 != v0) goto label_0x5bc090;                          // 0x005bc074: bne $s1, $v0, 0x5bc090
    /* nop */                                                   // 0x005bc078: nop 
    v0 = 0x60 << 16;                                            // 0x005bc07c: lui $v0, 0x60
    s1 = v1;                                                    // 0x005bc080: move $s1, $v1
    v0 = 0x005f9a40;  // v0 + -0x65c0                           // 0x005bc084: addiu $v0, $v0, -0x65c0
    goto label_0x5bc0a8;                                        // 0x005bc088: b 0x5bc0a8
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bc08c: sw $v0, 0x20($s2)
label_0x5bc090:
    v0 = -4;                                                    // 0x005bc090: addiu $v0, $zero, -4
    if (s1 == v0) goto label_0x5bc0a8;                          // 0x005bc094: beq $s1, $v0, 0x5bc0a8
    v0 = 0x60 << 16;                                            // 0x005bc098: lui $v0, 0x60
    s1 = v1;                                                    // 0x005bc09c: move $s1, $v1
    v0 = 0x005f9a60;  // v0 + -0x65a0                           // 0x005bc0a0: addiu $v0, $v0, -0x65a0
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x005bc0a4: sw $v0, 0x20($s2)
label_0x5bc0a8:
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x005bc0a8: lw $a0, 0x30($s2)
    v0 = *(int32_t*)((s2) + 0x2c);                              // 0x005bc0ac: lw $v0, 0x2c($s2)
    /* call function at address in v0 */                        // 0x005bc0b0: jalr $v0
    a1 = s0;                                                    // 0x005bc0b4: move $a1, $s0
    goto label_0x5bc0d4;                                        // 0x005bc0b8: b 0x5bc0d4
    v0 = s1;                                                    // 0x005bc0bc: move $v0, $s1
label_0x5bc0c0:
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x005bc0c0: lw $a0, 0x30($s2)
    v0 = *(int32_t*)((s2) + 0x2c);                              // 0x005bc0c4: lw $v0, 0x2c($s2)
    /* call function at address in v0 */                        // 0x005bc0c8: jalr $v0
    a1 = s0;                                                    // 0x005bc0cc: move $a1, $s0
    v0 = 0;                                                     // 0x005bc0d0: move $v0, $zero
label_0x5bc0d4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005bc0d4: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005bc0d8: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005bc0dc: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005bc0e0: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005bc0e4: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005bc0e8: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005bc0ec: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005bc0f0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005bc0f4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005bc0f8: lq $s0, 0x10($sp)
    return;                                                     // 0x005bc0fc: jr $ra
    sp = sp + 0xc0;                                             // 0x005bc100: addiu $sp, $sp, 0xc0
}