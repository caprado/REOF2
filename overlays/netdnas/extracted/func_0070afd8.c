void func_0070afd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070afd8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070afdc: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0070afe0: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070afe4: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x0070afe8: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070afec: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0070aff0: sd $ra, 0x28($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0070aff4: lw $a0, 4($s0)
    if (a0 != 0) goto label_0x70b034;                           // 0x0070aff8: bnez $a0, 0x70b034
    s2 = a2;                                                    // 0x0070affc: move $s2, $a2
    func_00714330();  // 714330                                 // 0x0070b000: jal 0x714330
    a0 = 0x7d00;                                                // 0x0070b004: addiu $a0, $zero, 0x7d00
    v1 = v0;                                                    // 0x0070b008: move $v1, $v0
    v0 = 0x803;                                                 // 0x0070b00c: addiu $v0, $zero, 0x803
    if (v1 == 0) goto label_0x70b0d4;                           // 0x0070b010: beqz $v1, 0x70b0d4
    *(uint32_t*)((s0) + 4) = v1;                                // 0x0070b014: sw $v1, 4($s0)
    v0 = v1 + 0x7d00;                                           // 0x0070b018: addiu $v0, $v1, 0x7d00
    v1 = 0x7d00;                                                // 0x0070b01c: addiu $v1, $zero, 0x7d00
    *(uint32_t*)(s1) = v0;                                      // 0x0070b020: sw $v0, 0($s1)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0070b024: sw $v1, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0070b028: sw $v1, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x0070b02c: sw $zero, 0x14($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0070b030: lw $a0, 4($s0)
label_0x70b034:
    v0 = *(int32_t*)(s1);                                       // 0x0070b034: lw $v0, 0($s1)
    if (v0 == a0) goto label_0x70b0c4;                          // 0x0070b038: beq $v0, $a0, 0x70b0c4
    v0 = v0 - a0;                                               // 0x0070b03c: subu $v0, $v0, $a0
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x0070b040: lw $a2, 0x10($s0)
    a2 = a2 - v0;                                               // 0x0070b044: subu $a2, $a2, $v0
    *(uint32_t*)((s0) + 0x10) = a2;                             // 0x0070b048: sw $a2, 0x10($s0)
    func_007142d8();  // 7142d8                                 // 0x0070b04c: jal 0x7142d8
    a1 = *(int32_t*)(s1);                                       // 0x0070b050: lw $a1, 0($s1)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x0070b054: sw $zero, 0x14($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0070b058: lw $v0, 8($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x70b0c4; }  // 0x0070b05c: bnezl $v0, 0x70b0c4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b060: lw $a0, 4($s0)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x0070b064: lw $a0, 0x18($s0)
    a2 = sp;                                                    // 0x0070b068: move $a2, $sp
    t0 = *(int32_t*)((s0) + 0x10);                              // 0x0070b06c: lw $t0, 0x10($s0)
    v1 = *(int32_t*)(a0);                                       // 0x0070b070: lw $v1, 0($a0)
    a1 = *(int32_t*)((s0) + 4);                                 // 0x0070b074: lw $a1, 4($s0)
    a3 = *(int32_t*)((s0) + 0xc);                               // 0x0070b078: lw $a3, 0xc($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x0070b07c: lw $v0, 4($v1)
    a1 = a1 + t0;                                               // 0x0070b080: addu $a1, $a1, $t0
    /* call function at address in v0 */                        // 0x0070b084: jalr $v0
    a3 = a3 - t0;                                               // 0x0070b088: subu $a3, $a3, $t0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70b0d8; }  // 0x0070b08c: bnezl $v0, 0x70b0d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070b090: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0070b094: lw $v0, 0x10($s0)
    a0 = *(int32_t*)(sp);                                       // 0x0070b098: lw $a0, 0($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0070b09c: lw $v1, 0xc($s0)
    v0 = v0 + a0;                                               // 0x0070b0a0: addu $v0, $v0, $a0
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0070b0a4: sltu $v1, $v0, $v1
    if (v1 == 0) goto label_0x70b0c0;                           // 0x0070b0a8: beqz $v1, 0x70b0c0
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0070b0ac: sw $v0, 0x10($s0)
    v0 = 1;                                                     // 0x0070b0b0: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0070b0b4: lw $a0, 4($s0)
    goto label_0x70b0c4;                                        // 0x0070b0b8: b 0x70b0c4
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0070b0bc: sw $v0, 8($s0)
label_0x70b0c0:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0070b0c0: lw $a0, 4($s0)
label_0x70b0c4:
    *(uint32_t*)(s1) = a0;                                      // 0x0070b0c4: sw $a0, 0($s1)
    v0 = 0;                                                     // 0x0070b0c8: move $v0, $zero
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0070b0cc: lw $v1, 0x10($s0)
    *(uint32_t*)(s2) = v1;                                      // 0x0070b0d0: sw $v1, 0($s2)
label_0x70b0d4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070b0d4: ld $s0, 0x10($sp)
label_0x70b0d8:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070b0d8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070b0dc: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0070b0e0: ld $ra, 0x28($sp)
    return;                                                     // 0x0070b0e4: jr $ra
    sp = sp + 0x30;                                             // 0x0070b0e8: addiu $sp, $sp, 0x30
}