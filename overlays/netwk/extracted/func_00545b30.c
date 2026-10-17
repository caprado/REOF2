void func_00545b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x00545b30: lui $at, 0x63
    v1 = 6;                                                     // 0x00545b34: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x00545b38: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x545b54;                          // 0x00545b3c: beq $a0, $v1, 0x545b54
    at = 0x63 << 16;                                            // 0x00545b40: lui $at, 0x63
    v1 = g_006354a2;  // Global at 0x006354a2                   // 0x00545b44: lb $v1, 0x54a2($at)
    v1 = v1 + 1;                                                // 0x00545b48: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x00545b4c: lui $at, 0x63
    g_006354a2 = v1;  // Global at 0x006354a2                   // 0x00545b50: sb $v1, 0x54a2($at)
label_0x545b54:
    return;                                                     // 0x00545b54: jr $ra
}