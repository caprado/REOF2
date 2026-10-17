void func_0058ad50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0;                                                     // 0x0058ad50: move $a0, $zero
    a1 = 0xa;                                                   // 0x0058ad54: addiu $a1, $zero, 0xa
    return func_001b9800();  // Tail call                       // 0x0058ad58: j 0x1b9800
    a2 = 0;                                                     // 0x0058ad5c: move $a2, $zero
}