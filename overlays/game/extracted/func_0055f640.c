void func_0055f640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a2;                                                    // 0x0055f640: move $v0, $a2
    t0 = a3;                                                    // 0x0055f644: move $t0, $a3
    a2 = a1;                                                    // 0x0055f648: move $a2, $a1
    a1 = *(int32_t*)((a0) + 0x51c);                             // 0x0055f64c: lw $a1, 0x51c($a0)
    return func_0055f660();  // Tail call                       // 0x0055f650: j 0x55f660
    a3 = v0;                                                    // 0x0055f654: move $a3, $v0
}