void func_006d2a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1e;                                                  // 0x006d2a50: addiu $v0, $zero, 0x1e
    *(uint32_t*)((a0) + 0x5c) = 0;                              // 0x006d2a54: sw $zero, 0x5c($a0)
    *(uint32_t*)((a0) + 4) = v0;                                // 0x006d2a58: sw $v0, 4($a0)
    *(uint32_t*)(a0) = 0;                                       // 0x006d2a5c: sw $zero, 0($a0)
    return;                                                     // 0x006d2a60: jr $ra
    *(uint32_t*)((a0) + 0x58) = 0;                              // 0x006d2a64: sw $zero, 0x58($a0)
}