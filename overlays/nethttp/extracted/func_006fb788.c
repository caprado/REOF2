void func_006fb788() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fb788: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fb78c: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006fb790: lw $v0, 8($a0)
    if (v0 != 0) { v0 = *(int32_t*)((v0) + 0x10); goto label_0x6fb7a4; }  // 0x006fb794: bnezl $v0, 0x6fb7a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb798: lw $v0, 0x10($v0)
    goto label_0x6fb7bc;                                        // 0x006fb79c: b 0x6fb7bc
    v0 = 0;                                                     // 0x006fb7a0: move $v0, $zero
label_0x6fb7a4:
    if (v0 == 0) { v0 = 1; goto label_0x6fb7bc; }               // 0x006fb7a4: beqzl $v0, 0x6fb7bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb7a8: addiu $v0, $zero, 1
    /* call function at address in v0 */                        // 0x006fb7ac: jalr $v0
    /* nop */                                                   // 0x006fb7b0: nop 
    goto label_0x6fb7c0;                                        // 0x006fb7b4: b 0x6fb7c0
    ra = *(int64_t*)(sp);                                       // 0x006fb7b8: ld $ra, 0($sp)
label_0x6fb7bc:
    ra = *(int64_t*)(sp);                                       // 0x006fb7bc: ld $ra, 0($sp)
label_0x6fb7c0:
    return;                                                     // 0x006fb7c0: jr $ra
    sp = sp + 0x10;                                             // 0x006fb7c4: addiu $sp, $sp, 0x10
}