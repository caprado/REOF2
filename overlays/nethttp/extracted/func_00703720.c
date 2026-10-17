void func_00703720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 2;                                                     // 0x00703720: addiu $v0, $zero, 2
    *(uint8_t*)((a0) + 0x68) = v0;                              // 0x00703724: sb $v0, 0x68($a0)
    return func_001c8cf0();  // Tail call                       // 0x00703728: j 0x1c8cf0
    a0 = 1;                                                     // 0x0070372c: addiu $a0, $zero, 1
}