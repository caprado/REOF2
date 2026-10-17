void func_005ce480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a2;                                                    // 0x005ce480: move $a3, $a2
    t0 = 0;                                                     // 0x005ce484: move $t0, $zero
    return func_005ce240();  // Tail call                       // 0x005ce488: j 0x5ce240
    a2 = -1;                                                    // 0x005ce48c: addiu $a2, $zero, -1
}