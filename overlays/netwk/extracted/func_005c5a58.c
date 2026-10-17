void func_005c5a58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005c5a58: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x005c5a5c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x005c5a60: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x005c5a64: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x005c5a68: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005c5a6c: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x005c5a70: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x005c5a74: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c5a78: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c5a7c: move $s2, $a0
    s1 = 0x6b << 16;                                            // 0x005c5a80: lui $s1, 0x6b
    *(uint64_t*)(sp) = s0;                                      // 0x005c5a84: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005c5a88: sd $ra, 0x60($sp)
    func_005c5798();  // 5c5798                                 // 0x005c5a8c: jal 0x5c5798
    s0 = 0x006a8840;  // s1 + -0x77c0                           // 0x005c5a90: addiu $s0, $s1, -0x77c0
    a1 = s2;                                                    // 0x005c5a94: move $a1, $s2
    func_0010ac68();  // 10ac68                                 // 0x005c5a98: jal 0x10ac68
    a0 = 0x006a8850;  // s0 + 0x10                              // 0x005c5a9c: addiu $a0, $s0, 0x10
    g_006a8840 = s3;  // Global at 0x006a8840                   // 0x005c5aa0: sw $s3, -0x77c0($s1)
    a0 = 0x6b << 16;                                            // 0x005c5aa4: lui $a0, 0x6b
    g_006a8848 = s4;  // Global at 0x006a8848                   // 0x005c5aa8: sw $s4, 8($s0)
    a1 = s0;                                                    // 0x005c5aac: move $a1, $s0
    g_006a884c = s5;  // Global at 0x006a884c                   // 0x005c5ab0: sw $s5, 0xc($s0)
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c5ab4: addiu $a0, $a0, -0x7800
    func_005c6bd8();  // 5c6bd8                                 // 0x005c5ab8: jal 0x5c6bd8
    a2 = 1;                                                     // 0x005c5abc: addiu $a2, $zero, 1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005c5ac0: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x005c5ac4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x005c5ac8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x005c5acc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x005c5ad0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c5ad4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c5ad8: ld $s0, 0($sp)
    return;                                                     // 0x005c5adc: jr $ra
    sp = sp + 0x70;                                             // 0x005c5ae0: addiu $sp, $sp, 0x70
}