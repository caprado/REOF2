void func_006f7b68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f7b68: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f7b6c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f7b70: sd $ra, 0x10($sp)
    func_006e0128();  // 6e0128                                 // 0x006f7b74: jal 0x6e0128
    a0 = 0xd0;                                                  // 0x006f7b78: addiu $a0, $zero, 0xd0
    s0 = v0;                                                    // 0x006f7b7c: move $s0, $v0
    if (s0 != 0) goto label_0x6f7ba8;                           // 0x006f7b80: bnez $s0, 0x6f7ba8
    a0 = s0;                                                    // 0x006f7b84: move $a0, $s0
    a0 = 0x14;                                                  // 0x006f7b88: addiu $a0, $zero, 0x14
    a1 = 0xbd;                                                  // 0x006f7b8c: addiu $a1, $zero, 0xbd
    a2 = 0x21;                                                  // 0x006f7b90: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f7b94: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f7b98: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f7b9c: move $t0, $zero
    goto label_0x6f7bec;                                        // 0x006f7ba0: b 0x6f7bec
    v0 = 0;                                                     // 0x006f7ba4: move $v0, $zero
label_0x6f7ba8:
    a1 = 0;                                                     // 0x006f7ba8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f7bac: jal 0x107c70
    a2 = 0xd0;                                                  // 0x006f7bb0: addiu $a2, $zero, 0xd0
    v1 = 1;                                                     // 0x006f7bb4: addiu $v1, $zero, 1
    v0 = 0x130;                                                 // 0x006f7bb8: addiu $v0, $zero, 0x130
    *(uint32_t*)((s0) + 0x98) = v1;                             // 0x006f7bbc: sw $v1, 0x98($s0)
    func_006e0918();  // 6e0918                                 // 0x006f7bc0: jal 0x6e0918
    *(uint64_t*)((s0) + 0xa0) = v0;                             // 0x006f7bc4: sd $v0, 0xa0($s0)
    v1 = 0x74 << 16;                                            // 0x006f7bc8: lui $v1, 0x74
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x006f7bcc: sw $zero, 0xc4($s0)
    a0 = g_00744e5c;  // Global at 0x00744e5c                   // 0x006f7bd0: lw $a0, 0x4e5c($v1)
    a1 = s0;                                                    // 0x006f7bd4: move $a1, $s0
    *(uint32_t*)((s0) + 0xc8) = 0;                              // 0x006f7bd8: sw $zero, 0xc8($s0)
    a2 = s0 + 0xbc;                                             // 0x006f7bdc: addiu $a2, $s0, 0xbc
    func_006d4c98();  // 6d4c98                                 // 0x006f7be0: jal 0x6d4c98
    *(uint32_t*)((s0) + 0xa8) = v0;                             // 0x006f7be4: sw $v0, 0xa8($s0)
    v0 = s0;                                                    // 0x006f7be8: move $v0, $s0
label_0x6f7bec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7bec: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7bf0: ld $s0, 0($sp)
    return;                                                     // 0x006f7bf4: jr $ra
    sp = sp + 0x20;                                             // 0x006f7bf8: addiu $sp, $sp, 0x20
}