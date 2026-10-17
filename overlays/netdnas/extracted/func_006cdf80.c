void func_006cdf80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006cdf80: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cdf94;                          // 0x006cdf84: bne $a1, $v0, 0x6cdf94
    v1 = 0;                                                     // 0x006cdf88: move $v1, $zero
    goto label_0x6cdf98;                                        // 0x006cdf8c: b 0x6cdf98
    *(uint32_t*)(a2) = 0;                                       // 0x006cdf90: sw $zero, 0($a2)
label_0x6cdf94:
    v1 = 0x2722;                                                // 0x006cdf94: addiu $v1, $zero, 0x2722
label_0x6cdf98:
    return;                                                     // 0x006cdf98: jr $ra
    v0 = v1;                                                    // 0x006cdf9c: move $v0, $v1
}