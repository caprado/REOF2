void func_006def30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006def30: lui $v1, 0x70
    sp = sp + -0x10;                                            // 0x006def34: addiu $sp, $sp, -0x10
    v0 = g_00707688;  // Global at 0x00707688                   // 0x006def38: lw $v0, 0x7688($v1)
    *(uint64_t*)(sp) = ra;                                      // 0x006def3c: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006def40: jalr $v0
    /* nop */                                                   // 0x006def44: nop 
    ra = *(int64_t*)(sp);                                       // 0x006def48: ld $ra, 0($sp)
    return;                                                     // 0x006def4c: jr $ra
    sp = sp + 0x10;                                             // 0x006def50: addiu $sp, $sp, 0x10
}