void func_00544630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544630: lw $v1, -0x607c($gp)
    a1 = 3;                                                     // 0x00544634: addiu $a1, $zero, 3
    *(uint32_t*)(v1) = a1;                                      // 0x00544638: sw $a1, 0($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054463c: lw $v1, -0x607c($gp)
    *(uint8_t*)((v1) + 8) = 0;                                  // 0x00544640: sb $zero, 8($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544644: lw $v1, -0x607c($gp)
    return;                                                     // 0x00544648: jr $ra
    *(uint32_t*)((v1) + 0xc) = a0;                              // 0x0054464c: sw $a0, 0xc($v1)
}