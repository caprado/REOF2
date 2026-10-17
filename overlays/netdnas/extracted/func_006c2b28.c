void func_006c2b28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c2b28: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2b2c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c2b30: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c2b34: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2b38: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c2b3c: sd $ra, 0x30($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006c2b40: jal 0x6ccda0
    s0 = a0;                                                    // 0x006c2b44: move $s0, $a0
    s2 = *(int32_t*)(v0);                                       // 0x006c2b48: lw $s2, 0($v0)
    a0 = 8;                                                     // 0x006c2b4c: addiu $a0, $zero, 8
    v0 = 1;                                                     // 0x006c2b50: addiu $v0, $zero, 1
    *(uint32_t*)(s0) = s1;                                      // 0x006c2b54: sw $s1, 0($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c2b58: sw $zero, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006c2b5c: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c2b60: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006c2b64: sw $zero, 0x14($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006c2b68: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006c2b6c: sw $zero, 0x1c($s0)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006c2b70: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x006c2b74: sw $zero, 0x28($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x006c2b78: sw $zero, 0x24($s0)
    *(uint64_t*)((s0) + 0x30) = 0;                              // 0x006c2b7c: sd $zero, 0x30($s0)
    *(uint64_t*)((s0) + 0x38) = 0;                              // 0x006c2b80: sd $zero, 0x38($s0)
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x006c2b84: sw $v0, 0x2c($s0)
    func_006e0128();  // 6e0128                                 // 0x006c2b88: jal 0x6e0128
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c2b8c: sw $v0, 0x10($s0)
    if (v0 != 0) goto label_0x6c2ba0;                           // 0x006c2b90: bnez $v0, 0x6c2ba0
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006c2b94: sw $v0, 0x40($s0)
    goto label_0x6c2bd4;                                        // 0x006c2b98: b 0x6c2bd4
    v0 = 0;                                                     // 0x006c2b9c: move $v0, $zero
label_0x6c2ba0:
    a0 = s2;                                                    // 0x006c2ba0: move $a0, $s2
    a2 = v0;                                                    // 0x006c2ba4: move $a2, $v0
    func_006d4c98();  // 6d4c98                                 // 0x006c2ba8: jal 0x6d4c98
    a1 = s0;                                                    // 0x006c2bac: move $a1, $s0
    a1 = *(int32_t*)((s1) + 0x1c);                              // 0x006c2bb0: lw $a1, 0x1c($s1)
    if (a1 == 0) { v0 = 1; goto label_0x6c2bd4; }               // 0x006c2bb4: beqzl $a1, 0x6c2bd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2bb8: addiu $v0, $zero, 1
    /* call function at address in a1 */                        // 0x006c2bbc: jalr $a1
    a0 = s0;                                                    // 0x006c2bc0: move $a0, $s0
    v1 = v0;                                                    // 0x006c2bc4: move $v1, $v0
    if (v1 == 0) goto label_0x6c2bd4;                           // 0x006c2bc8: beqz $v1, 0x6c2bd4
    v0 = 0;                                                     // 0x006c2bcc: move $v0, $zero
    v0 = 1;                                                     // 0x006c2bd0: addiu $v0, $zero, 1
label_0x6c2bd4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c2bd4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2bd8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2bdc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2be0: ld $s0, 0($sp)
    return;                                                     // 0x006c2be4: jr $ra
    sp = sp + 0x40;                                             // 0x006c2be8: addiu $sp, $sp, 0x40
}