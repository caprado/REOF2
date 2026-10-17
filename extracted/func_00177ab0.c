void func_00177ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int64_t*)(a1);                                       // 0x00177ab0: ld $v0, 0($a1)
    *(uint64_t*)((a0) + 0x148) = v0;                            // 0x00177ab4: sd $v0, 0x148($a0)
    v1 = *(int64_t*)((a1) + 8);                                 // 0x00177ab8: ld $v1, 8($a1)
    return;                                                     // 0x00177abc: jr $ra
    *(uint64_t*)((a0) + 0x150) = v1;                            // 0x00177ac0: sd $v1, 0x150($a0)
}