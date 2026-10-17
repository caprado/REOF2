void func_006d4230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x006d4230: move $a1, $a0
    if (a1 == 0) goto label_0x6d424c;                           // 0x006d4234: beqz $a1, 0x6d424c
    v0 = 0x71 << 16;                                            // 0x006d4238: lui $v0, 0x71
    a0 = 0x71 << 16;                                            // 0x006d423c: lui $a0, 0x71
    a2 = 0x4f;                                                  // 0x006d4240: addiu $a2, $zero, 0x4f
    return func_0010b2a0();  // Tail call                       // 0x006d4244: j 0x10b2a0
    a0 = 0x0070f6a8;  // a0 + -0x958                            // 0x006d4248: addiu $a0, $a0, -0x958
label_0x6d424c:
    return;                                                     // 0x006d424c: jr $ra
    g_0070f6a8 = 0;  // Global at 0x0070f6a8                    // 0x006d4250: sb $zero, -0x958($v0)
}