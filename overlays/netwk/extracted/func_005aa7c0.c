void func_005aa7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005aa7c0: lui $at, 0x63
    v1 = 6;                                                     // 0x005aa7c4: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aa7c8: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aa800;                          // 0x005aa7cc: beq $a0, $v1, 0x5aa800
    at = 0x63 << 16;                                            // 0x005aa7d0: lui $at, 0x63
    v1 = 0xe;                                                   // 0x005aa7d4: addiu $v1, $zero, 0xe
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005aa7d8: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5aa800;                          // 0x005aa7dc: bne $a0, $v1, 0x5aa800
    /* nop */                                                   // 0x005aa7e0: nop 
    at = 0x63 << 16;                                            // 0x005aa7e4: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa7e8: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005aa7ec: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005aa7f0: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005aa7f4: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005aa7f8: lui $at, 0x63
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005aa7fc: sb $v1, -0x2200($at)
label_0x5aa800:
    return;                                                     // 0x005aa800: jr $ra
}