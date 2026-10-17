void func_0011dc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x0011dc10: move $a1, $a0
    a0 = 0xb000 << 16;                                          // 0x0011dc14: lui $a0, 0xb000
    return func_0011db80();  // Tail call                       // 0x0011dc18: j 0x11db80
    a0 = 0xb0001020;  // a0 | 0x1020                            // 0x0011dc1c: ori $a0, $a0, 0x1020
}