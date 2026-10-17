void func_005baaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0;                                                    // 0x005baaf0: move $v1, $a0
    v0 = *(int32_t*)((a1) + 0x2c);                              // 0x005baaf4: lw $v0, 0x2c($a1)
    a0 = *(int32_t*)((a1) + 0x30);                              // 0x005baaf8: lw $a0, 0x30($a1)
    a1 = v1;                                                    // 0x005baafc: move $a1, $v1
    /* indirect jump via v0 (switch / jump table) */            // 0x005bab00: jr $v0
}