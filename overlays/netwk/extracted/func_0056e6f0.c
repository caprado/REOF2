void func_0056e6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x0056e6f0: lbu $v1, 1($a0)
    v0 = a1 & 0xffff;                                           // 0x0056e6f4: andi $v0, $a1, 0xffff
    v0 = v1 & v0;                                               // 0x0056e6f8: and $v0, $v1, $v0
    return;                                                     // 0x0056e6fc: jr $ra
    v0 = v0 & 0xff;                                             // 0x0056e700: andi $v0, $v0, 0xff
}