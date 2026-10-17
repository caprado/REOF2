void func_005962f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 & 0xffff;                                           // 0x005962f0: andi $v0, $a1, 0xffff
    v1 = v0 & 0x100;                                            // 0x005962f4: andi $v1, $v0, 0x100
    v0 = a0 & 0xff;                                             // 0x005962f8: andi $v0, $a0, 0xff
    v1 = v1 + 0x2400;                                           // 0x005962fc: addiu $v1, $v1, 0x2400
    v0 = v0 | v1;                                               // 0x00596300: or $v0, $v0, $v1
    return;                                                     // 0x00596304: jr $ra
    v0 = v0 & 0xffff;                                           // 0x00596308: andi $v0, $v0, 0xffff
}