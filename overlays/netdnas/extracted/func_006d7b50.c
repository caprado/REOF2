void func_006d7b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006d7b50: lui $v0, 0x74
    sp = sp + -0x50;                                            // 0x006d7b54: addiu $sp, $sp, -0x50
    v1 = g_00743970;  // Global at 0x00743970                   // 0x006d7b58: lw $v1, 0x3970($v0)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d7b5c: sd $ra, 0x40($sp)
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006d7b60: sw $a0, 4($sp)
    if (v1 == 0) goto label_0x6d7b94;                           // 0x006d7b64: beqz $v1, 0x6d7b94
    *(uint32_t*)((sp) + 0x30) = sp;                             // 0x006d7b68: sw $sp, 0x30($sp)
    v0 = 2;                                                     // 0x006d7b6c: addiu $v0, $zero, 2
    a0 = v1;                                                    // 0x006d7b70: move $a0, $v1
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006d7b74: sw $v0, 0x20($sp)
    a1 = sp + 0x20;                                             // 0x006d7b78: addiu $a1, $sp, 0x20
    func_006d5aa0();  // 6d5aa0                                 // 0x006d7b7c: jal 0x6d5aa0
    *(uint32_t*)((sp) + 0x24) = sp;                             // 0x006d7b80: sw $sp, 0x24($sp)
    if (v0 == 0) goto label_0x6d7b98;                           // 0x006d7b84: beqz $v0, 0x6d7b98
    a1 = 0x74 << 16;                                            // 0x006d7b88: lui $a1, 0x74
    goto label_0x6d7bc4;                                        // 0x006d7b8c: b 0x6d7bc4
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d7b90: lw $v1, 4($v0)
label_0x6d7b94:
    a1 = 0x74 << 16;                                            // 0x006d7b94: lui $a1, 0x74
label_0x6d7b98:
    t0 = 0x6e << 16;                                            // 0x006d7b98: lui $t0, 0x6e
    a1 = 0x007435d8;  // a1 + 0x35d8                            // 0x006d7b9c: addiu $a1, $a1, 0x35d8
    t0 = 0x006d80c8;  // t0 + -0x7f38                           // 0x006d7ba0: addiu $t0, $t0, -0x7f38
    a0 = sp + 0x30;                                             // 0x006d7ba4: addiu $a0, $sp, 0x30
    a2 = 0x7f;                                                  // 0x006d7ba8: addiu $a2, $zero, 0x7f
    func_006d7c98();  // 6d7c98                                 // 0x006d7bac: jal 0x6d7c98
    a3 = 4;                                                     // 0x006d7bb0: addiu $a3, $zero, 4
    if (v0 != 0) { v1 = *(int32_t*)(v0); goto label_0x6d7bc4; } // 0x006d7bb4: bnezl $v0, 0x6d7bc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7bb8: lw $v1, 0($v0)
    goto label_0x6d7bc8;                                        // 0x006d7bbc: b 0x6d7bc8
    v0 = 0;                                                     // 0x006d7bc0: move $v0, $zero
label_0x6d7bc4:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d7bc4: lw $v0, 8($v1)
label_0x6d7bc8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d7bc8: ld $ra, 0x40($sp)
    return;                                                     // 0x006d7bcc: jr $ra
    sp = sp + 0x50;                                             // 0x006d7bd0: addiu $sp, $sp, 0x50
}