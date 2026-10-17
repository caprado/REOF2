void func_0011f2d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f << 16;                                            // 0x0011f2d8: lui $v0, 0x1f
    v1 = 0x1f << 16;                                            // 0x0011f2dc: lui $v1, 0x1f
    a0 = 0x25 << 16;                                            // 0x0011f2e0: lui $a0, 0x25
    g_001f1a08 = 0;  // Global at 0x001f1a08                    // 0x0011f2e4: sw $zero, 0x1a08($v0)
    g_001f1a0c = 0;  // Global at 0x001f1a0c                    // 0x0011f2e8: sw $zero, 0x1a0c($v1)
    a0 = 0x00253488;  // a0 + 0x3488                            // 0x0011f2ec: addiu $a0, $a0, 0x3488
    a1 = 0;                                                     // 0x0011f2f0: move $a1, $zero
    return func_00107c70();  // Tail call                       // 0x0011f2f4: j 0x107c70
    a2 = 0x200;                                                 // 0x0011f2f8: addiu $a2, $zero, 0x200
}