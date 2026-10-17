void func_006ba508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x1d;                                                  // 0x006ba508: addiu $v1, $zero, 0x1d
    v0 = 0;                                                     // 0x006ba50c: move $v0, $zero
    return;                                                     // 0x006ba510: jr $ra
    *(uint32_t*)((a0) + 0x174) = v1;                            // 0x006ba514: sw $v1, 0x174($a0)
}