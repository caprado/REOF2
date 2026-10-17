void func_005aa810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005aa810: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005aa814: lui $at, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005aa818: sd $a0, 8($sp)
    v1 = 6;                                                     // 0x005aa81c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aa820: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aa86c;                          // 0x005aa824: beq $a0, $v1, 0x5aa86c
    at = 0x63 << 16;                                            // 0x005aa828: lui $at, 0x63
    v1 = 0xd;                                                   // 0x005aa82c: addiu $v1, $zero, 0xd
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005aa830: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5aa86c;                          // 0x005aa834: bne $a0, $v1, 0x5aa86c
    /* nop */                                                   // 0x005aa838: nop 
    a0 = *(int8_t*)((sp) + 8);                                  // 0x005aa83c: lb $a0, 8($sp)
    if (a0 == 0) goto label_0x5aa854;                           // 0x005aa840: beqz $a0, 0x5aa854
    at = 0x63 << 16;                                            // 0x005aa844: lui $at, 0x63
    v1 = -1;                                                    // 0x005aa848: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x5aa86c;                          // 0x005aa84c: bne $a0, $v1, 0x5aa86c
    /* nop */                                                   // 0x005aa850: nop 
label_0x5aa854:
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa854: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005aa858: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005aa85c: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005aa860: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005aa864: lui $at, 0x63
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005aa868: sb $v1, -0x2200($at)
label_0x5aa86c:
    return;                                                     // 0x005aa86c: jr $ra
    sp = sp + 0x10;                                             // 0x005aa870: addiu $sp, $sp, 0x10
}