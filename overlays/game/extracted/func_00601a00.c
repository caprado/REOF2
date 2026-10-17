void func_00601a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00601a00: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x1000;                                           // 0x00601a04: ori $v1, $v1, 0x1000
    return;                                                     // 0x00601a08: jr $ra
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00601a0c: sw $v1, 0xbb8($a0)
}