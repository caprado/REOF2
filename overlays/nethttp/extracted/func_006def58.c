void func_006def58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006def58: lui $v1, 0x70
    sp = sp + -0x10;                                            // 0x006def5c: addiu $sp, $sp, -0x10
    v0 = g_0070768c;  // Global at 0x0070768c                   // 0x006def60: lw $v0, 0x768c($v1)
    *(uint64_t*)(sp) = ra;                                      // 0x006def64: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006def68: jalr $v0
    /* nop */                                                   // 0x006def6c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006def70: ld $ra, 0($sp)
    return;                                                     // 0x006def74: jr $ra
    sp = sp + 0x10;                                             // 0x006def78: addiu $sp, $sp, 0x10
}