void func_006b2c88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0;                                                    // 0x006b2c88: move $v1, $a0
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006b2c8c: lw $a0, 4($v1)
    if (a0 == 0) { a0 = *(int32_t*)(v1); goto label_0x6b2ca4; } // 0x006b2c90: beqzl $a0, 0x6b2ca4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2c94: lw $a0, 0($v1)
    v0 = *(int32_t*)(v1);                                       // 0x006b2c98: lw $v0, 0($v1)
    *(uint32_t*)(a0) = v0;                                      // 0x006b2c9c: sw $v0, 0($a0)
    a0 = *(int32_t*)(v1);                                       // 0x006b2ca0: lw $a0, 0($v1)
label_0x6b2ca4:
    if (a0 == 0) { a0 = v1; goto label_0x6b2cb8; }              // 0x006b2ca4: beqzl $a0, 0x6b2cb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2ca8: move $a0, $v1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006b2cac: lw $v0, 4($v1)
    *(uint32_t*)((a0) + 4) = v0;                                // 0x006b2cb0: sw $v0, 4($a0)
    a0 = v1;                                                    // 0x006b2cb4: move $a0, $v1
label_0x6b2cb8:
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006b2cb8: sw $zero, 4($v1)
    return func_006b2ad8();  // Tail call                       // 0x006b2cbc: j 0x6b2ad8
    *(uint32_t*)(v1) = 0;                                       // 0x006b2cc0: sw $zero, 0($v1)
}