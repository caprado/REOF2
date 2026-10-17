void func_006d7b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d7b20: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006d7b24: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006d7b28: move $s7, $a0
    a0 = a3;                                                    // 0x006d7b2c: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006d7b30: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d7b34: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x006d7b38: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d7b3c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d7b40: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006d7b44: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d7b48: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006d7b4c: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d7b50: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d7b54: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d7b58: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006d7b5c: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d7b60: sd $ra, 0x48($sp)
    func_006d7ab8();  // 6d7ab8                                 // 0x006d7b64: jal 0x6d7ab8
    s6 = a1;                                                    // 0x006d7b68: move $s6, $a1
    s2 = v0;                                                    // 0x006d7b6c: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x006d7b70: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6d7bc8; } // 0x006d7b74: beqzl $s1, 0x6d7bc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7b78: ld $s0, 0($sp)
    v0 = 0x6e << 16;                                            // 0x006d7b7c: lui $v0, 0x6e
    fp = 0x006e01a0;  // v0 + 0x1a0                             // 0x006d7b80: addiu $fp, $v0, 0x1a0
    v1 = s0 << 2;                                               // 0x006d7b84: sll $v1, $s0, 2
label_0x6d7b88:
    s0 = s0 + 1;                                                // 0x006d7b88: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x006d7b8c: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x006d7b90: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x006d7b94: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x006d7b98: move $a1, $s6
    v1 = v1 << 2;                                               // 0x006d7b9c: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x006d7ba0: move $a2, $s5
    v1 = v1 + fp;                                               // 0x006d7ba4: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x006d7ba8: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x006d7bac: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d7bb0: jalr $v0
    t0 = s3;                                                    // 0x006d7bb4: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006d7bb8: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x6d7b88;                           // 0x006d7bbc: bnez $v1, 0x6d7b88
    v1 = s0 << 2;                                               // 0x006d7bc0: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x006d7bc4: ld $s0, 0($sp)
label_0x6d7bc8:
    v0 = 0;                                                     // 0x006d7bc8: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d7bcc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d7bd0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d7bd4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d7bd8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d7bdc: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d7be0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006d7be4: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006d7be8: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d7bec: ld $ra, 0x48($sp)
    return;                                                     // 0x006d7bf0: jr $ra
    sp = sp + 0x50;                                             // 0x006d7bf4: addiu $sp, $sp, 0x50
}