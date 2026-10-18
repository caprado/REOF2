/** @category graphics/fade @status complete @author caprado */
void func_001bb280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001bb280: lui $at, 0x31
    v1 = 2;                                                     // 0x001bb284: addiu $v1, $zero, 2
    g_00308024 = a0;  // Global at 0x00308024                   // 0x001bb288: sw $a0, -0x7fdc($at)
    at = 0x31 << 16;                                            // 0x001bb28c: lui $at, 0x31
    g_00308028 = a0;  // Global at 0x00308028                   // 0x001bb290: sw $a0, -0x7fd8($at)
    at = 0x31 << 16;                                            // 0x001bb294: lui $at, 0x31
    a0 = 1;                                                     // 0x001bb298: addiu $a0, $zero, 1
    g_00308034 = 0;  // Global at 0x00308034                    // 0x001bb29c: sw $zero, -0x7fcc($at)
    if (a1 != 0) a0 = v1;                                       // 0x001bb2a0: movn $a0, $v1, $a1
    at = 0x31 << 16;                                            // 0x001bb2a4: lui $at, 0x31
    g_00308040 = 0;  // Global at 0x00308040                    // 0x001bb2a8: sw $zero, -0x7fc0($at)
    at = 0x31 << 16;                                            // 0x001bb2ac: lui $at, 0x31
    return;                                                     // 0x001bb2b0: jr $ra
    g_00308020 = a0;  // Global at 0x00308020                   // 0x001bb2b4: sb $a0, -0x7fe0($at)
}