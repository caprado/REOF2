void func_00189a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int64_t*)(a0);                                       // 0x00189a70: ld $v0, 0($a0)
    v1 = *(int64_t*)((a0) + 8);                                 // 0x00189a74: ld $v1, 8($a0)
    t0 = *(int64_t*)((a0) + 0x10);                              // 0x00189a78: ld $t0, 0x10($a0)
    t1 = *(int64_t*)((a0) + 0x18);                              // 0x00189a7c: ld $t1, 0x18($a0)
    *(uint64_t*)(a1) = v0;                                      // 0x00189a80: sd $v0, 0($a1)
    *(uint64_t*)((a1) + 8) = v1;                                // 0x00189a84: sd $v1, 8($a1)
    *(uint64_t*)((a1) + 0x10) = t0;                             // 0x00189a88: sd $t0, 0x10($a1)
    *(uint64_t*)((a1) + 0x18) = t1;                             // 0x00189a8c: sd $t1, 0x18($a1)
    a2 = a2 + -1;                                               // 0x00189a90: addiu $a2, $a2, -1
    a0 = a0 + 0x20;                                             // 0x00189a94: addiu $a0, $a0, 0x20
    if (a2 != 0) goto label_0x189a70;                           // 0x00189a98: bnez $a2, 0x189a70
    a1 = a1 + 0x20;                                             // 0x00189a9c: addiu $a1, $a1, 0x20
    return;                                                     // 0x00189aa0: jr $ra
}