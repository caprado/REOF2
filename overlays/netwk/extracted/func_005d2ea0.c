void func_005d2ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005d2ea0: lui $at, 0x63
    v1 = 6;                                                     // 0x005d2ea4: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d2ea8: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d2ee0;                          // 0x005d2eac: beq $a0, $v1, 0x5d2ee0
    at = 0x63 << 16;                                            // 0x005d2eb0: lui $at, 0x63
    v1 = 0xc;                                                   // 0x005d2eb4: addiu $v1, $zero, 0xc
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d2eb8: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d2ee0;                          // 0x005d2ebc: bne $a0, $v1, 0x5d2ee0
    /* nop */                                                   // 0x005d2ec0: nop 
    at = 0x63 << 16;                                            // 0x005d2ec4: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d2ec8: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d2ecc: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005d2ed0: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005d2ed4: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005d2ed8: lui $at, 0x63
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005d2edc: sb $v1, -0x2200($at)
label_0x5d2ee0:
    return;                                                     // 0x005d2ee0: jr $ra
}