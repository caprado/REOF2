void func_007da650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint16_t*)((a0) + 0x1014);                           // 0x007da650: lhu $v0, 0x1014($a0)
    *(uint16_t*)((a0) + 0x1016) = v0;                           // 0x007da654: sh $v0, 0x1016($a0)
    return func_007da660();  // Tail call                       // 0x007da658: j 0x7da660
    *(uint16_t*)((a0) + 0x1014) = a1;                           // 0x007da65c: sh $a1, 0x1014($a0)
}