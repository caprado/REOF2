void func_005aa900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005aa900: lui $at, 0x63
    a1 = 6;                                                     // 0x005aa904: addiu $a1, $zero, 6
    a2 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aa908: lb $a2, -0x2210($at)
    if (a2 == a1) goto label_0x5aa944;                          // 0x005aa90c: beq $a2, $a1, 0x5aa944
    at = 0x63 << 16;                                            // 0x005aa910: lui $at, 0x63
    v1 = 0x10;                                                  // 0x005aa914: addiu $v1, $zero, 0x10
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005aa918: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5aa944;                          // 0x005aa91c: bne $a0, $v1, 0x5aa944
    /* nop */                                                   // 0x005aa920: nop 
    at = 0x63 << 16;                                            // 0x005aa924: lui $at, 0x63
    if (a2 == a1) goto label_0x5aa944;                          // 0x005aa928: beq $a2, $a1, 0x5aa944
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa92c: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005aa930: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005aa934: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005aa938: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005aa93c: lui $at, 0x63
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005aa940: sb $v1, -0x2200($at)
label_0x5aa944:
    return;                                                     // 0x005aa944: jr $ra
}