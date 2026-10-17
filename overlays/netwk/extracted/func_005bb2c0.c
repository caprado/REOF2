void func_005bb2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1;                                                    // 0x005bb2c0: move $v0, $a1
    a3 = a2;                                                    // 0x005bb2c4: move $a3, $a2
    a1 = 0xf;                                                   // 0x005bb2c8: addiu $a1, $zero, 0xf
    return func_005bb150();  // Tail call                       // 0x005bb2cc: j 0x5bb150
    a2 = v0;                                                    // 0x005bb2d0: move $a2, $v0
}