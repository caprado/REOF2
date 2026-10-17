void func_00122b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x600;                                                 // 0x00122b30: addiu $v0, $zero, 0x600
    *(uint32_t*)((a0) + 0xc0) = a1;                             // 0x00122b34: sw $a1, 0xc0($a0)
    lo = a1 / v0; hi = a1 % v0;                                 // 0x00122b38: div $zero, $a1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x122b44; }    // 0x00122b3c: beqzl $v0, 0x122b44
    /* (delay slot executed only when the branch above is taken) */  // 0x00122b40: break 0, 7
label_0x122b44:
    v1 = lo;                                                    // 0x00122b44: mflo $v1
    return;                                                     // 0x00122b48: jr $ra
    *(uint32_t*)((a0) + 0xc4) = v1;                             // 0x00122b4c: sw $v1, 0xc4($a0)
}