void func_005a63f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a63f0: addiu $sp, $sp, -0x10
    a1 = 0x63 << 16;                                            // 0x005a63f4: lui $a1, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005a63f8: sd $a0, 8($sp)
    at = 0x63 << 16;                                            // 0x005a63fc: lui $at, 0x63
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005a6400: lb $a0, -0x2210($at)
    v1 = 6;                                                     // 0x005a6404: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5a644c;                          // 0x005a6408: beq $a0, $v1, 0x5a644c
    a1 = 0x0062ddf0;  // a1 + -0x2210                           // 0x005a640c: addiu $a1, $a1, -0x2210
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005a6410: lbu $a0, 0x42b($a1)
    v1 = 8;                                                     // 0x005a6414: addiu $v1, $zero, 8
    if (a0 != v1) goto label_0x5a644c;                          // 0x005a6418: bne $a0, $v1, 0x5a644c
    /* nop */                                                   // 0x005a641c: nop 
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005a6420: sb $zero, 0x42b($a1)
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005a6424: lb $v1, 0x10($a1)
    v1 = v1 + 1;                                                // 0x005a6428: addiu $v1, $v1, 1
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005a642c: sb $v1, 0x10($a1)
    v1 = *(int8_t*)((sp) + 8);                                  // 0x005a6430: lb $v1, 8($sp)
    if (v1 != 0) goto label_0x5a6448;                           // 0x005a6434: bnez $v1, 0x5a6448
    v1 = 2;                                                     // 0x005a6438: addiu $v1, $zero, 2
    v1 = 1;                                                     // 0x005a643c: addiu $v1, $zero, 1
    goto label_0x5a644c;                                        // 0x005a6440: b 0x5a644c
    g_0062e77f = v1;  // Global at 0x0062e77f                   // 0x005a6444: sb $v1, 0x98f($a1)
label_0x5a6448:
    g_0062e77f = v1;  // Global at 0x0062e77f                   // 0x005a6448: sb $v1, 0x98f($a1)
label_0x5a644c:
    return;                                                     // 0x005a644c: jr $ra
    sp = sp + 0x10;                                             // 0x005a6450: addiu $sp, $sp, 0x10
}