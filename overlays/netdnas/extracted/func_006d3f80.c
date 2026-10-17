void func_006d3f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x006d3f80: move $a1, $a0
    if (a1 == 0) goto label_0x6d3f9c;                           // 0x006d3f84: beqz $a1, 0x6d3f9c
    v0 = 0x7c << 16;                                            // 0x006d3f88: lui $v0, 0x7c
    a0 = 0x7c << 16;                                            // 0x006d3f8c: lui $a0, 0x7c
    a2 = 0x4f;                                                  // 0x006d3f90: addiu $a2, $zero, 0x4f
    return func_0010b2a0();  // Tail call                       // 0x006d3f94: j 0x10b2a0
    a0 = 0x007c0db0;  // a0 + 0xdb0                             // 0x006d3f98: addiu $a0, $a0, 0xdb0
label_0x6d3f9c:
    return;                                                     // 0x006d3f9c: jr $ra
    g_007c0db0 = 0;  // Global at 0x007c0db0                    // 0x006d3fa0: sb $zero, 0xdb0($v0)
}