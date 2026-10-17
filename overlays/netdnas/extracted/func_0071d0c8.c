void func_0071d0c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (s0 != fp) goto label_0x7067a8;                          // 0x0071d0c8: bne $s0, $fp, 0x7067a8
    func_0762854c();  // 762854c                                // 0x0071d0cc: jal 0x762854c
    return func_0671b55c();  // Tail call                       // 0x0071d0d0: j 0x671b55c
    func_0162b444();  // 162b444                                // 0x0071d0d4: jal 0x162b444
}