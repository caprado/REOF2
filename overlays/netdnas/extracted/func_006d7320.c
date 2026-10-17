void func_006d7320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006d7320: lui $v0, 0x7c
    v1 = g_007c0e28;  // Global at 0x007c0e28                   // 0x006d7324: lw $v1, 0xe28($v0)
    if (v1 < 0) { a1 = *(int32_t*)(a0); goto label_0x6d7340; }  // 0x006d7328: bltzl $v1, 0x6d7340
    /* (delay slot executed only when the branch above is taken) */  // 0x006d732c: lw $a1, 0($a0)
    v0 = *(int32_t*)(a0);                                       // 0x006d7330: lw $v0, 0($a0)
    if (v1 != v0) goto label_0x6d7348;                          // 0x006d7334: bne $v1, $v0, 0x6d7348
    /* nop */                                                   // 0x006d7338: nop 
    a1 = *(int32_t*)(a0);                                       // 0x006d733c: lw $a1, 0($a0)
label_0x6d7340:
    return func_006d7268();  // Tail call                       // 0x006d7340: j 0x6d7268
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006d7344: lw $a0, 8($a0)
label_0x6d7348:
    return;                                                     // 0x006d7348: jr $ra
}