void func_006cf888() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cf888: addiu $sp, $sp, -0x10
    a3 = a2;                                                    // 0x006cf88c: move $a3, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006cf890: sd $ra, 0($sp)
    v0 = 0x6e << 16;                                            // 0x006cf894: lui $v0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006cf898: lui $v1, 0x6e
    t1 = 0x6e << 16;                                            // 0x006cf89c: lui $t1, 0x6e
    t2 = 0x6e << 16;                                            // 0x006cf8a0: lui $t2, 0x6e
    a2 = 0x6e << 16;                                            // 0x006cf8a4: lui $a2, 0x6e
    t0 = 0x6d << 16;                                            // 0x006cf8a8: lui $t0, 0x6d
    ra = *(int64_t*)(sp);                                       // 0x006cf8ac: ld $ra, 0($sp)
    g_006da720 = a1;  // Global at 0x006da720                   // 0x006cf8b0: sw $a1, -0x58e0($v0)
    a1 = 0x006e07e8;  // t2 + 0x7e8                             // 0x006cf8b4: addiu $a1, $t2, 0x7e8
    g_006da728 = a0;  // Global at 0x006da728                   // 0x006cf8b8: sw $a0, -0x58d8($v1)
    a0 = 0x006e07e0;  // t1 + 0x7e0                             // 0x006cf8bc: addiu $a0, $t1, 0x7e0
    v0 = 0x6e << 16;                                            // 0x006cf8c0: lui $v0, 0x6e
    a2 = 0x006e07f0;  // a2 + 0x7f0                             // 0x006cf8c4: addiu $a2, $a2, 0x7f0
    t0 = 0x006cf988;  // t0 + -0x678                            // 0x006cf8c8: addiu $t0, $t0, -0x678
    g_006da724 = 0;  // Global at 0x006da724                    // 0x006cf8cc: sw $zero, -0x58dc($v0)
    return func_006cc4c0();  // Tail call                       // 0x006cf8d0: j 0x6cc4c0
    sp = sp + 0x10;                                             // 0x006cf8d4: addiu $sp, $sp, 0x10
}