void func_006d233c() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    /* lwl $t8, -0xcfd($ra) */                                  // 0x006d233c: lwl $t8, -0xcfd($ra)
    return func_0b433054();  // Tail call                       // 0x006d2340: j 0xb433054
    return func_0be3fe04();  // Tail call                       // 0x006d2344: j 0xbe3fe04
    return func_0fe394cc();  // Tail call                       // 0x006d2348: j 0xfe394cc
    /* ldl $t8, -0x9bd($ra) */                                  // 0x006d234c: ldl $t8, -0x9bd($ra)
}