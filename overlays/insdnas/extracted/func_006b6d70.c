void func_006b6d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b6d70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b6d74: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006b6d78: lw $v0, 8($a0)
    /* call function at address in v0 */                        // 0x006b6d7c: jalr $v0
    /* nop */                                                   // 0x006b6d80: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b6d84: ld $ra, 0($sp)
    return;                                                     // 0x006b6d88: jr $ra
    sp = sp + 0x10;                                             // 0x006b6d8c: addiu $sp, $sp, 0x10
}