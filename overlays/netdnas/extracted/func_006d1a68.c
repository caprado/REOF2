void func_006d1a68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d1a68: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1a6c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d1a70: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d1a74: move $s1, $a0
    s0 = a1;                                                    // 0x006d1a78: move $s0, $a1
    if (s0 != 0) goto label_0x6d1a8c;                           // 0x006d1a7c: bnez $s0, 0x6d1a8c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d1a80: sd $ra, 0x20($sp)
    goto label_0x6d1a90;                                        // 0x006d1a84: b 0x6d1a90
    s0 = *(int32_t*)(s1);                                       // 0x006d1a88: lw $s0, 0($s1)
label_0x6d1a8c:
    *(uint32_t*)(s1) = s0;                                      // 0x006d1a8c: sw $s0, 0($s1)
label_0x6d1a90:
    if (s0 != 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6d1aa8; }  // 0x006d1a90: bnezl $s0, 0x6d1aa8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1a94: lw $a0, 0xc($s1)
    a0 = 6;                                                     // 0x006d1a98: addiu $a0, $zero, 6
    a1 = 0x71;                                                  // 0x006d1a9c: addiu $a1, $zero, 0x71
    goto label_0x6d1ae8;                                        // 0x006d1aa0: b 0x6d1ae8
    a2 = 0x75;                                                  // 0x006d1aa4: addiu $a2, $zero, 0x75
label_0x6d1aa8:
    if (a0 == 0) goto label_0x6d1acc;                           // 0x006d1aa8: beqz $a0, 0x6d1acc
    /* nop */                                                   // 0x006d1aac: nop 
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006d1ab0: lw $v0, 8($s1)
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x006d1ab4: lw $v1, 0x38($s0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006d1ab8: slt $v0, $v0, $v1
    if (v0 == 0) { *(uint32_t*)((s1) + 8) = v1; goto label_0x6d1b14; }  // 0x006d1abc: beqzl $v0, 0x6d1b14
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1ac0: sw $v1, 8($s1)
    func_006e0178();  // 6e0178                                 // 0x006d1ac4: jal 0x6e0178
    /* nop */                                                   // 0x006d1ac8: nop 
label_0x6d1acc:
    func_006e0128();  // 6e0128                                 // 0x006d1acc: jal 0x6e0128
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x006d1ad0: lw $a0, 0x38($s0)
    if (v0 != 0) goto label_0x6d1afc;                           // 0x006d1ad4: bnez $v0, 0x6d1afc
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006d1ad8: sw $v0, 0xc($s1)
    a0 = 6;                                                     // 0x006d1adc: addiu $a0, $zero, 6
    a1 = 0x71;                                                  // 0x006d1ae0: addiu $a1, $zero, 0x71
    a2 = 0x21;                                                  // 0x006d1ae4: addiu $a2, $zero, 0x21
label_0x6d1ae8:
    a3 = 0;                                                     // 0x006d1ae8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d1aec: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d1af0: move $t0, $zero
    goto label_0x6d1b3c;                                        // 0x006d1af4: b 0x6d1b3c
    v0 = 0;                                                     // 0x006d1af8: move $v0, $zero
label_0x6d1afc:
    a2 = *(int32_t*)((s0) + 0x38);                              // 0x006d1afc: lw $a2, 0x38($s0)
    a0 = v0;                                                    // 0x006d1b00: move $a0, $v0
    func_00107c70();  // 107c70                                 // 0x006d1b04: jal 0x107c70
    a1 = 0;                                                     // 0x006d1b08: move $a1, $zero
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x006d1b0c: lw $v1, 0x38($s0)
    *(uint32_t*)((s1) + 8) = v1;                                // 0x006d1b10: sw $v1, 8($s1)
label_0x6d1b14:
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006d1b14: lw $v0, 0x3c($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0xc); goto label_0x6d1b30; }  // 0x006d1b18: beqzl $v0, 0x6d1b30
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1b1c: lw $v0, 0xc($s0)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006d1b20: lw $a0, 0xc($s1)
    /* call function at address in v0 */                        // 0x006d1b24: jalr $v0
    a1 = *(int32_t*)((s0) + 0x40);                              // 0x006d1b28: lw $a1, 0x40($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1b2c: lw $v0, 0xc($s0)
label_0x6d1b30:
    /* call function at address in v0 */                        // 0x006d1b30: jalr $v0
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006d1b34: lw $a0, 0xc($s1)
    v0 = 1;                                                     // 0x006d1b38: addiu $v0, $zero, 1
label_0x6d1b3c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1b3c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1b40: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1b44: ld $s0, 0($sp)
    return;                                                     // 0x006d1b48: jr $ra
    sp = sp + 0x30;                                             // 0x006d1b4c: addiu $sp, $sp, 0x30
}