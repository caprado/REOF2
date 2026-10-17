void func_001bddd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1;                                                    // 0x001bddd0: move $a2, $a1
    a1 = 0x24 << 16;                                            // 0x001bddd4: lui $a1, 0x24
    return func_0010a4d8();  // Tail call                       // 0x001bddd8: j 0x10a4d8
    a1 = 0x0023e040;  // a1 + -0x1fc0                           // 0x001bdddc: addiu $a1, $a1, -0x1fc0
}