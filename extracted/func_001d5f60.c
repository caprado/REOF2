void func_001d5f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x1d5f6c;                           // 0x001d5f60: bnez $a0, 0x1d5f6c
    v0 = 0x8000 << 16;                                          // 0x001d5f64: lui $v0, 0x8000
    a3 = a3 | v0;                                               // 0x001d5f68: or $a3, $a3, $v0
label_0x1d5f6c:
    return func_001d5d00();  // Tail call                       // 0x001d5f6c: j 0x1d5d00
}