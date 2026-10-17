void func_001d0080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x001d0080: addiu $v0, $zero, 1
    at = 0x33 << 16;                                            // 0x001d0084: lui $at, 0x33
    g_0032b9f2 = v0;  // Global at 0x0032b9f2                   // 0x001d0088: sb $v0, -0x460e($at)
    a0 = 2;                                                     // 0x001d008c: addiu $a0, $zero, 2
    at = 0x33 << 16;                                            // 0x001d0090: lui $at, 0x33
    g_0032b9f1 = v0;  // Global at 0x0032b9f1                   // 0x001d0094: sb $v0, -0x460f($at)
    v0 = -1;                                                    // 0x001d0098: addiu $v0, $zero, -1
    at = 0x33 << 16;                                            // 0x001d009c: lui $at, 0x33
    g_0032b9f8 = v0;  // Global at 0x0032b9f8                   // 0x001d00a0: sw $v0, -0x4608($at)
    at = 0x33 << 16;                                            // 0x001d00a4: lui $at, 0x33
    return func_001d0570();  // Tail call                       // 0x001d00a8: j 0x1d0570
    g_0032b9f0 = a0;  // Global at 0x0032b9f0                   // 0x001d00ac: sb $a0, -0x4610($at)
}