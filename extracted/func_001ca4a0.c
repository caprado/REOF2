void func_001ca4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xffff;                                           // 0x001ca4a0: andi $v0, $a0, 0xffff
    v1 = v0 << 8;                                               // 0x001ca4a4: sll $v1, $v0, 8
    v0 = v0 >> 8;                                               // 0x001ca4a8: sra $v0, $v0, 8
    v1 = v1 & 0xff00;                                           // 0x001ca4ac: andi $v1, $v1, 0xff00
    v0 = v0 & 0xff;                                             // 0x001ca4b0: andi $v0, $v0, 0xff
    v0 = v1 | v0;                                               // 0x001ca4b4: or $v0, $v1, $v0
    return;                                                     // 0x001ca4b8: jr $ra
    v0 = v0 & 0xffff;                                           // 0x001ca4bc: andi $v0, $v0, 0xffff
}