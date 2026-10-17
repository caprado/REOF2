void func_00543980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x00543980: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x00543984: lui $at, 0x63
    *(uint8_t*)(a0) = v0;                                       // 0x00543988: sb $v0, 0($a0)
    v0 = 3;                                                     // 0x0054398c: addiu $v0, $zero, 3
    *(uint8_t*)((a0) + 0xe) = v0;                               // 0x00543990: sb $v0, 0xe($a0)
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x00543994: sb $zero, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x00543998: sb $zero, 0x10($a0)
    return func_00554fa0();  // Tail call                       // 0x0054399c: j 0x554fa0
    g_0062d878 = a1;  // Global at 0x0062d878                   // 0x005439a0: sb $a1, -0x2788($at)
}