void func_005bc110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = g_0024aa48;  // Global at 0x0024aa48 (gp-0x66a8)       // 0x005bc110: lw $t1, -0x66a8($gp)
    t0 = 0x5f << 16;                                            // 0x005bc114: lui $t0, 0x5f
    v1 = 0x5f << 16;                                            // 0x005bc118: lui $v1, 0x5f
    t0 = 0x005e8bf0;  // t0 + -0x7410                           // 0x005bc11c: addiu $t0, $t0, -0x7410
    v1 = 0x005e9bf0;  // v1 + -0x6410                           // 0x005bc120: addiu $v1, $v1, -0x6410
    v0 = 0;                                                     // 0x005bc124: move $v0, $zero
    *(uint32_t*)(a0) = t1;                                      // 0x005bc128: sw $t1, 0($a0)
    a0 = g_0024aa4c;  // Global at 0x0024aa4c (gp-0x66a4)       // 0x005bc12c: lw $a0, -0x66a4($gp)
    *(uint32_t*)(a1) = a0;                                      // 0x005bc130: sw $a0, 0($a1)
    *(uint32_t*)(a2) = t0;                                      // 0x005bc134: sw $t0, 0($a2)
    return;                                                     // 0x005bc138: jr $ra
    *(uint32_t*)(a3) = v1;                                      // 0x005bc13c: sw $v1, 0($a3)
}