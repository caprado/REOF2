void func_007d66d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xf000;                                           // 0x007d66d0: andi $v0, $a0, 0xf000
    a0 = v0 >> 0xc;                                             // 0x007d66d4: sra $a0, $v0, 0xc
    v0 = ((unsigned)a0 < (unsigned)8) ? 1 : 0;                  // 0x007d66d8: sltiu $v0, $a0, 8
    if (v0 != 0) goto label_0x7d66e8;                           // 0x007d66dc: bnez $v0, 0x7d66e8
    /* nop */                                                   // 0x007d66e0: nop 
    a0 = 0;                                                     // 0x007d66e4: move $a0, $zero
label_0x7d66e8:
    return func_001c17d0();  // Tail call                       // 0x007d66e8: j 0x1c17d0
}