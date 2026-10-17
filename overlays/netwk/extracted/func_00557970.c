void func_00557970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x63 << 16;                                            // 0x00557970: lui $a0, 0x63
    a1 = 0;                                                     // 0x00557974: move $a1, $zero
    a0 = 0x00637cd8;  // a0 + 0x7cd8                            // 0x00557978: addiu $a0, $a0, 0x7cd8
    return func_00107c70();  // Tail call                       // 0x0055797c: j 0x107c70
    a2 = 0xe00;                                                 // 0x00557980: addiu $a2, $zero, 0xe00
}