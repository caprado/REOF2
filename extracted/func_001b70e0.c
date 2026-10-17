void func_001b70e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_00249418;  // Global at 0x00249418 (gp-0x7cd8)       // 0x001b70e0: lw $v1, -0x7cd8($gp)
    *(uint32_t*)((v1) + 0x70) = a0;                             // 0x001b70e4: sw $a0, 0x70($v1)
    v1 = g_00249418;  // Global at 0x00249418 (gp-0x7cd8)       // 0x001b70e8: lw $v1, -0x7cd8($gp)
    return;                                                     // 0x001b70ec: jr $ra
    *(uint32_t*)((v1) + 0x74) = a1;                             // 0x001b70f0: sw $a1, 0x74($v1)
}