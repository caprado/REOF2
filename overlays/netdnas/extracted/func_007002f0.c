void func_007002f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x007002f0: lw $v0, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x007002f4: lw $v1, 0($a1)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x007002f8: lw $a0, 0xc($v0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x007002fc: lw $v0, 0xc($v1)
    return;                                                     // 0x00700300: jr $ra
    v0 = a0 - v0;                                               // 0x00700304: subu $v0, $a0, $v0
}