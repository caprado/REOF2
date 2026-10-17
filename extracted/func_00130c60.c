void func_00130c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 << 0xb;                                             // 0x00130c60: sll $a1, $a1, 0xb
    return;                                                     // 0x00130c64: jr $ra
    *(uint32_t*)((a0) + 0x10) = a1;                             // 0x00130c68: sw $a1, 0x10($a0)
}