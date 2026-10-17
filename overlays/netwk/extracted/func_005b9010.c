void func_005b9010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005b9010: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005b9014: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b9018: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b901c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005b9020: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b9024: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005b9028: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005b902c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005b9030: move $s1, $a2
    a0 = *(int32_t*)((a0) + 0x30);                              // 0x005b9034: lw $a0, 0x30($a0)
    a1 = 1;                                                     // 0x005b9038: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x005b903c: lw $v0, 0x28($s3)
    /* call function at address in v0 */                        // 0x005b9040: jalr $v0
    a2 = 0x48;                                                  // 0x005b9044: addiu $a2, $zero, 0x48
    if (v0 != 0) goto label_0x5b9058;                           // 0x005b9048: bnez $v0, 0x5b9058
    s0 = v0;                                                    // 0x005b904c: move $s0, $v0
    goto label_0x5b90fc;                                        // 0x005b9050: b 0x5b90fc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b9054: ld $ra, 0x40($sp)
label_0x5b9058:
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b9058: lw $a0, 0x30($s3)
    a1 = 8;                                                     // 0x005b905c: addiu $a1, $zero, 8
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x005b9060: lw $v0, 0x28($s3)
    /* call function at address in v0 */                        // 0x005b9064: jalr $v0
    a2 = 0x5a0;                                                 // 0x005b9068: addiu $a2, $zero, 0x5a0
    if (v0 != 0) goto label_0x5b908c;                           // 0x005b906c: bnez $v0, 0x5b908c
    *(uint32_t*)((s0) + 0x28) = v0;                             // 0x005b9070: sw $v0, 0x28($s0)
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b9074: lw $a0, 0x30($s3)
    v0 = *(int32_t*)((s3) + 0x2c);                              // 0x005b9078: lw $v0, 0x2c($s3)
    /* call function at address in v0 */                        // 0x005b907c: jalr $v0
    a1 = s0;                                                    // 0x005b9080: move $a1, $s0
    goto label_0x5b90f8;                                        // 0x005b9084: b 0x5b90f8
    v0 = 0;                                                     // 0x005b9088: move $v0, $zero
label_0x5b908c:
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b908c: lw $a0, 0x30($s3)
    a1 = 1;                                                     // 0x005b9090: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x005b9094: lw $v0, 0x28($s3)
    /* call function at address in v0 */                        // 0x005b9098: jalr $v0
    a2 = s1;                                                    // 0x005b909c: move $a2, $s1
    if (v0 != 0) goto label_0x5b90d0;                           // 0x005b90a0: bnez $v0, 0x5b90d0
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x005b90a4: sw $v0, 0x2c($s0)
    a1 = *(int32_t*)((s0) + 0x28);                              // 0x005b90a8: lw $a1, 0x28($s0)
    v0 = *(int32_t*)((s3) + 0x2c);                              // 0x005b90ac: lw $v0, 0x2c($s3)
    /* call function at address in v0 */                        // 0x005b90b0: jalr $v0
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b90b4: lw $a0, 0x30($s3)
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x005b90b8: lw $a0, 0x30($s3)
    v0 = *(int32_t*)((s3) + 0x2c);                              // 0x005b90bc: lw $v0, 0x2c($s3)
    /* call function at address in v0 */                        // 0x005b90c0: jalr $v0
    a1 = s0;                                                    // 0x005b90c4: move $a1, $s0
    goto label_0x5b90f8;                                        // 0x005b90c8: b 0x5b90f8
    v0 = 0;                                                     // 0x005b90cc: move $v0, $zero
label_0x5b90d0:
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x005b90d0: lw $v0, 0x2c($s0)
    a1 = s3;                                                    // 0x005b90d4: move $a1, $s3
    a0 = s0;                                                    // 0x005b90d8: move $a0, $s0
    a2 = 0;                                                     // 0x005b90dc: move $a2, $zero
    v0 = v0 + s1;                                               // 0x005b90e0: addu $v0, $v0, $s1
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x005b90e4: sw $v0, 0x30($s0)
    *(uint32_t*)((s0) + 0x3c) = s2;                             // 0x005b90e8: sw $s2, 0x3c($s0)
    func_005b8f50();  // 5b8f50                                 // 0x005b90ec: jal 0x5b8f50
    *(uint8_t*)(s0) = 0;                                        // 0x005b90f0: sb $zero, 0($s0)
    v0 = s0;                                                    // 0x005b90f4: move $v0, $s0
label_0x5b90f8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b90f8: ld $ra, 0x40($sp)
label_0x5b90fc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b90fc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b9100: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b9104: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b9108: lq $s0, 0($sp)
    return;                                                     // 0x005b910c: jr $ra
    sp = sp + 0x50;                                             // 0x005b9110: addiu $sp, $sp, 0x50
}