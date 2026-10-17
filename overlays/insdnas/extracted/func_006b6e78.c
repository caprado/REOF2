void func_006b6e78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x006b6e78: lw $a0, 0($a0)
    lo = (unsigned)a2 / (unsigned)a0; hi = (unsigned)a2 % (unsigned)a0;  // 0x006b6e7c: divu $zero, $a2, $a0
    if (a0 == 0) { /* break (trap) */ goto label_0x6b6e88; }    // 0x006b6e80: beqzl $a0, 0x6b6e88
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6e84: break 0, 7
label_0x6b6e88:
    v0 = hi;                                                    // 0x006b6e88: mfhi $v0
    if (v0 == 0) goto label_0x6b6ea0;                           // 0x006b6e8c: beqz $v0, 0x6b6ea0
    v1 = a0 - v0;                                               // 0x006b6e90: subu $v1, $a0, $v0
    if (a0 == 0) { /* break (trap) */ goto label_0x6b6e9c; }    // 0x006b6e94: beqzl $a0, 0x6b6e9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6e98: break 0, 7
label_0x6b6e9c:
    a2 = a2 + v1;                                               // 0x006b6e9c: addu $a2, $a2, $v1
label_0x6b6ea0:
    *(uint32_t*)(a1) = a2;                                      // 0x006b6ea0: sw $a2, 0($a1)
    return;                                                     // 0x006b6ea4: jr $ra
    v0 = 0;                                                     // 0x006b6ea8: move $v0, $zero
}