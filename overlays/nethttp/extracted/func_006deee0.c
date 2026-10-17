void func_006deee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6deef0;                           // 0x006deee0: beqz $a0, 0x6deef0
    v0 = 0x70 << 16;                                            // 0x006deee4: lui $v0, 0x70
    v1 = g_00707684;  // Global at 0x00707684                   // 0x006deee8: lw $v1, 0x7684($v0)
    *(uint32_t*)(a0) = v1;                                      // 0x006deeec: sw $v1, 0($a0)
label_0x6deef0:
    if (a1 == 0) goto label_0x6def00;                           // 0x006deef0: beqz $a1, 0x6def00
    v0 = 0x70 << 16;                                            // 0x006deef4: lui $v0, 0x70
    v1 = g_00707688;  // Global at 0x00707688                   // 0x006deef8: lw $v1, 0x7688($v0)
    *(uint32_t*)(a1) = v1;                                      // 0x006deefc: sw $v1, 0($a1)
label_0x6def00:
    return;                                                     // 0x006def00: jr $ra
}