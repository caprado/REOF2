void func_0063a420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0063a420: lw $a1, 0xbb8($a0)
    v1 = 0xf7ff << 16;                                          // 0x0063a424: lui $v1, 0xf7ff
    v1 = 0xf7ffffff;  // v1 | 0xffff                            // 0x0063a428: ori $v1, $v1, 0xffff
    v1 = a1 & v1;                                               // 0x0063a42c: and $v1, $a1, $v1
    return;                                                     // 0x0063a430: jr $ra
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0063a434: sw $v1, 0xbb8($a0)
}