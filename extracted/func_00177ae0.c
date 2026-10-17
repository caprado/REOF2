void func_00177ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int64_t*)(a1);                                       // 0x00177ae0: ld $v0, 0($a1)
    *(uint64_t*)((a0) + 0x168) = v0;                            // 0x00177ae4: sd $v0, 0x168($a0)
    v1 = *(int64_t*)((a1) + 8);                                 // 0x00177ae8: ld $v1, 8($a1)
    return;                                                     // 0x00177aec: jr $ra
    *(uint64_t*)((a0) + 0x170) = v1;                            // 0x00177af0: sd $v1, 0x170($a0)
}