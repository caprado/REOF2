void func_006d7aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006d7aa8: lui $v0, 0x71
    v1 = g_0070f720;  // Global at 0x0070f720                   // 0x006d7aac: lw $v1, -0x8e0($v0)
    if (v1 < 0) { a1 = *(int32_t*)(a0); goto label_0x6d7ac8; }  // 0x006d7ab0: bltzl $v1, 0x6d7ac8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7ab4: lw $a1, 0($a0)
    v0 = *(int32_t*)(a0);                                       // 0x006d7ab8: lw $v0, 0($a0)
    if (v1 != v0) goto label_0x6d7ad0;                          // 0x006d7abc: bne $v1, $v0, 0x6d7ad0
    /* nop */                                                   // 0x006d7ac0: nop 
    a1 = *(int32_t*)(a0);                                       // 0x006d7ac4: lw $a1, 0($a0)
label_0x6d7ac8:
    return func_006d79f0();  // Tail call                       // 0x006d7ac8: j 0x6d79f0
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006d7acc: lw $a0, 8($a0)
label_0x6d7ad0:
    return;                                                     // 0x006d7ad0: jr $ra
}