void func_00713ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xfec) = 0;                              // 0x00713ea0: sb $zero, 0xfec($a0)
    v1 = *(int32_t*)((a0) + 0x1168);                            // 0x00713ea4: lw $v1, 0x1168($a0)
    v1 = v1 + 1;                                                // 0x00713ea8: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x1168) = v1;                           // 0x00713eac: sw $v1, 0x1168($a0)
    *(uint8_t*)((a0) + 0xfee) = 0;                              // 0x00713eb0: sb $zero, 0xfee($a0)
    return;                                                     // 0x00713eb4: jr $ra
    *(uint8_t*)((a0) + 0xfef) = 0;                              // 0x00713eb8: sb $zero, 0xfef($a0)
}