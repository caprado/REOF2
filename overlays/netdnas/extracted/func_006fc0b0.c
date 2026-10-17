void func_006fc0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fc0b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fc0b4: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006fc0b8: lw $v0, 8($a0)
    if (v0 != 0) { v0 = *(int32_t*)((v0) + 0x10); goto label_0x6fc0cc; }  // 0x006fc0bc: bnezl $v0, 0x6fc0cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc0c0: lw $v0, 0x10($v0)
    goto label_0x6fc0e4;                                        // 0x006fc0c4: b 0x6fc0e4
    v0 = 0;                                                     // 0x006fc0c8: move $v0, $zero
label_0x6fc0cc:
    if (v0 == 0) { v0 = 1; goto label_0x6fc0e4; }               // 0x006fc0cc: beqzl $v0, 0x6fc0e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc0d0: addiu $v0, $zero, 1
    /* call function at address in v0 */                        // 0x006fc0d4: jalr $v0
    /* nop */                                                   // 0x006fc0d8: nop 
    goto label_0x6fc0e8;                                        // 0x006fc0dc: b 0x6fc0e8
    ra = *(int64_t*)(sp);                                       // 0x006fc0e0: ld $ra, 0($sp)
label_0x6fc0e4:
    ra = *(int64_t*)(sp);                                       // 0x006fc0e4: ld $ra, 0($sp)
label_0x6fc0e8:
    return;                                                     // 0x006fc0e8: jr $ra
    sp = sp + 0x10;                                             // 0x006fc0ec: addiu $sp, $sp, 0x10
}