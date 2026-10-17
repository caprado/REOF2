void func_00545110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int8_t*)((a0) + 0x98b);                              // 0x00545110: lb $a1, 0x98b($a0)
    v1 = 1;                                                     // 0x00545114: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x00545118: move $v0, $zero
    a1 = a1 + 1;                                                // 0x0054511c: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 0x98b) = a1;                             // 0x00545120: sb $a1, 0x98b($a0)
    *(uint8_t*)((a0) + 0x45a) = 0;                              // 0x00545124: sb $zero, 0x45a($a0)
    g_0024b38c = 0;  // Global at 0x0024b38c (gp-0x5d64)        // 0x00545128: sb $zero, -0x5d64($gp)
    return;                                                     // 0x0054512c: jr $ra
    *(uint8_t*)((a0) + 0x44d) = v1;                             // 0x00545130: sb $v1, 0x44d($a0)
}