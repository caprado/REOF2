void func_0054cc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x0054cc60: lui $at, 0x63
    v1 = 6;                                                     // 0x0054cc64: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054cc68: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54cc88;                          // 0x0054cc6c: beq $a0, $v1, 0x54cc88
    v1 = 5;                                                     // 0x0054cc70: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x54cc88;                          // 0x0054cc74: bne $a0, $v1, 0x54cc88
    /* nop */                                                   // 0x0054cc78: nop 
    v1 = 1;                                                     // 0x0054cc7c: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x0054cc80: lui $at, 0x63
    g_0062e779 = v1;  // Global at 0x0062e779                   // 0x0054cc84: sb $v1, -0x1887($at)
label_0x54cc88:
    return;                                                     // 0x0054cc88: jr $ra
}