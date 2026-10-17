void func_005c1de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1de0: lw $a1, -0x5c20($gp)
    v1 = 1;                                                     // 0x005c1de4: addiu $v1, $zero, 1
    v0 = *(int8_t*)((a1) + 0x20);                               // 0x005c1de8: lb $v0, 0x20($a1)
    *(uint8_t*)((a1) + 0x21) = v0;                              // 0x005c1dec: sb $v0, 0x21($a1)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1df0: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x20) = a0;                              // 0x005c1df4: sb $a0, 0x20($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1df8: lw $v0, -0x5c20($gp)
    *(uint8_t*)((v0) + 0x1f) = 0;                               // 0x005c1dfc: sb $zero, 0x1f($v0)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1e00: lw $v0, -0x5c20($gp)
    return func_005c8790();  // Tail call                       // 0x005c1e04: j 0x5c8790
    *(uint8_t*)((v0) + 0x4e) = v1;                              // 0x005c1e08: sb $v1, 0x4e($v0)
}