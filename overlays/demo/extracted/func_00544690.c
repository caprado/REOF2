void func_00544690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 2;                                                     // 0x00544690: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00544694: sb $v1, 2($a0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544698: lw $v1, -0x607c($gp)
    a0 = 1;                                                     // 0x0054469c: addiu $a0, $zero, 1
    *(uint32_t*)(v1) = a0;                                      // 0x005446a0: sw $a0, 0($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005446a4: lw $v1, -0x607c($gp)
    *(uint8_t*)((v1) + 8) = 0;                                  // 0x005446a8: sb $zero, 8($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005446ac: lw $v1, -0x607c($gp)
    return;                                                     // 0x005446b0: jr $ra
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x005446b4: sw $zero, 0xc($v1)
}