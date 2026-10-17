void func_005ac0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x38 << 16;                                            // 0x005ac0e0: lui $a0, 0x38
    a1 = 0;                                                     // 0x005ac0e4: move $a1, $zero
    a0 = 0x00387dd0;  // a0 + 0x7dd0                            // 0x005ac0e8: addiu $a0, $a0, 0x7dd0
    a2 = 0x100;                                                 // 0x005ac0ec: addiu $a2, $zero, 0x100
    return func_00107c70();  // Tail call                       // 0x005ac0f0: j 0x107c70
    g_0024af4c = 0;  // Global at 0x0024af4c (gp-0x61a4)        // 0x005ac0f4: sh $zero, -0x61a4($gp)
}