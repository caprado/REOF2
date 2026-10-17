void func_006cdef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006cdef8: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x6cdf28;                          // 0x006cdefc: beq $a1, $v0, 0x6cdf28
    v1 = 0;                                                     // 0x006cdf00: move $v1, $zero
    v0 = 5;                                                     // 0x006cdf04: addiu $v0, $zero, 5
    if (a1 == v0) goto label_0x6cdf28;                          // 0x006cdf08: beq $a1, $v0, 0x6cdf28
    v0 = 6;                                                     // 0x006cdf0c: addiu $v0, $zero, 6
    if (a1 == v0) goto label_0x6cdf28;                          // 0x006cdf10: beq $a1, $v0, 0x6cdf28
    v0 = 8;                                                     // 0x006cdf14: addiu $v0, $zero, 8
    if (a1 == v0) goto label_0x6cdf28;                          // 0x006cdf18: beq $a1, $v0, 0x6cdf28
    v0 = 7;                                                     // 0x006cdf1c: addiu $v0, $zero, 7
    if (a1 != v0) { v1 = 0x2722; goto label_0x6cdf2c; }         // 0x006cdf20: bnel $a1, $v0, 0x6cdf2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdf24: addiu $v1, $zero, 0x2722
label_0x6cdf28:
    *(uint32_t*)(a2) = 0;                                       // 0x006cdf28: sw $zero, 0($a2)
label_0x6cdf2c:
    return;                                                     // 0x006cdf2c: jr $ra
    v0 = v1;                                                    // 0x006cdf30: move $v0, $v1
}