void func_006fb7c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fb7c8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fb7cc: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006fb7d0: lw $v0, 8($a0)
    if (v0 != 0) { v0 = *(int32_t*)((v0) + 0x14); goto label_0x6fb7e4; }  // 0x006fb7d4: bnezl $v0, 0x6fb7e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb7d8: lw $v0, 0x14($v0)
    goto label_0x6fb7fc;                                        // 0x006fb7dc: b 0x6fb7fc
    v0 = -1;                                                    // 0x006fb7e0: addiu $v0, $zero, -1
label_0x6fb7e4:
    if (v0 == 0) { v0 = 1; goto label_0x6fb7fc; }               // 0x006fb7e4: beqzl $v0, 0x6fb7fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb7e8: addiu $v0, $zero, 1
    /* call function at address in v0 */                        // 0x006fb7ec: jalr $v0
    /* nop */                                                   // 0x006fb7f0: nop 
    goto label_0x6fb800;                                        // 0x006fb7f4: b 0x6fb800
    ra = *(int64_t*)(sp);                                       // 0x006fb7f8: ld $ra, 0($sp)
label_0x6fb7fc:
    ra = *(int64_t*)(sp);                                       // 0x006fb7fc: ld $ra, 0($sp)
label_0x6fb800:
    return;                                                     // 0x006fb800: jr $ra
    sp = sp + 0x10;                                             // 0x006fb804: addiu $sp, $sp, 0x10
}