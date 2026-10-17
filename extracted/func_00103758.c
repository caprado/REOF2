void func_00103758() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x00103758: lw $v0, 0($a0)
    *(uint32_t*)(a0) = a1;                                      // 0x0010375c: sw $a1, 0($a0)
    v0 = (unsigned)v0 >> 8;                                     // 0x00103760: srl $v0, $v0, 8
    return;                                                     // 0x00103764: jr $ra
    v0 = v0 & 1;                                                // 0x00103768: andi $v0, $v0, 1
}