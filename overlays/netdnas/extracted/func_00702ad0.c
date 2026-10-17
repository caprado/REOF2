void func_00702ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00702ad0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00702ad4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00702ad8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00702adc: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00702ae0: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00702ae4: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00702ae8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00702aec: sd $ra, 0x18($sp)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x00702af0: lw $v0, 0x28($s0)
    if (v0 != v1) goto label_0x702b38;                          // 0x00702af4: bne $v0, $v1, 0x702b38
    s2 = a2;                                                    // 0x00702af8: move $s2, $a2
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00702afc: lw $v1, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x00702b00: lw $a0, 0x1c($s0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00702b04: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x00702b08: jalr $v0
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x00702b0c: lw $a1, 0x14($s0)
    v1 = v0;                                                    // 0x00702b10: move $v1, $v0
    if (v1 == 0) goto label_0x702b38;                           // 0x00702b14: beqz $v1, 0x702b38
    a0 = v1;                                                    // 0x00702b18: move $a0, $v1
    s0 = *(int64_t*)(sp);                                       // 0x00702b1c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00702b20: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00702b24: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00702b28: ld $ra, 0x18($sp)
    return func_007047b0();  // Tail call                       // 0x00702b2c: j 0x7047b0
    sp = sp + 0x20;                                             // 0x00702b30: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00702b34: nop 
label_0x702b38:
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00702b38: lw $v1, 0xc($s0)
    a1 = s1;                                                    // 0x00702b3c: move $a1, $s1
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x00702b40: sw $zero, 0x28($s0)
    a2 = s2;                                                    // 0x00702b44: move $a2, $s2
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x00702b48: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x00702b4c: jalr $v0
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x00702b50: lw $a0, 0x1c($s0)
    v1 = v0;                                                    // 0x00702b54: move $v1, $v0
    if (v1 == 0) goto label_0x702b78;                           // 0x00702b58: beqz $v1, 0x702b78
    a0 = v1;                                                    // 0x00702b5c: move $a0, $v1
    s0 = *(int64_t*)(sp);                                       // 0x00702b60: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00702b64: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00702b68: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00702b6c: ld $ra, 0x18($sp)
    return func_007047b0();  // Tail call                       // 0x00702b70: j 0x7047b0
    sp = sp + 0x20;                                             // 0x00702b74: addiu $sp, $sp, 0x20
label_0x702b78:
    s0 = *(int64_t*)(sp);                                       // 0x00702b78: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00702b7c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00702b80: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00702b84: ld $ra, 0x18($sp)
    return;                                                     // 0x00702b88: jr $ra
    sp = sp + 0x20;                                             // 0x00702b8c: addiu $sp, $sp, 0x20
}