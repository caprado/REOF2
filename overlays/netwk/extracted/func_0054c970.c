void func_0054c970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x0054c970: lui $at, 0x63
    v1 = 4;                                                     // 0x0054c974: addiu $v1, $zero, 4
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054c978: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54c994;                          // 0x0054c97c: beq $a0, $v1, 0x54c994
    v1 = 1;                                                     // 0x0054c980: addiu $v1, $zero, 1
    v1 = 0xe;                                                   // 0x0054c984: addiu $v1, $zero, 0xe
    if (a0 != v1) goto label_0x54c99c;                          // 0x0054c988: bne $a0, $v1, 0x54c99c
    /* nop */                                                   // 0x0054c98c: nop 
    v1 = 1;                                                     // 0x0054c990: addiu $v1, $zero, 1
label_0x54c994:
    at = 0x63 << 16;                                            // 0x0054c994: lui $at, 0x63
    g_0062e245 = v1;  // Global at 0x0062e245                   // 0x0054c998: sb $v1, -0x1dbb($at)
label_0x54c99c:
    return;                                                     // 0x0054c99c: jr $ra
}