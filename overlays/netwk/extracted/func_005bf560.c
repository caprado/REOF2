void func_005bf560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1;                                                    // 0x005bf560: move $a2, $a1
    at = 1 << 16;                                               // 0x005bf564: lui $at, 1
    at = 0x00019af4;  // at | 0x9af4                            // 0x005bf568: ori $at, $at, 0x9af4
    a1 = 0x60 << 16;                                            // 0x005bf56c: lui $a1, 0x60
    a3 = 0x60 << 16;                                            // 0x005bf570: lui $a3, 0x60
    a0 = a0 + at;                                               // 0x005bf574: addu $a0, $a0, $at
    a1 = 0x005f9ca0;  // a1 + -0x6360                           // 0x005bf578: addiu $a1, $a1, -0x6360
    return func_0010a4d8();  // Tail call                       // 0x005bf57c: j 0x10a4d8
    a3 = 0x005f9cb0;  // a3 + -0x6350                           // 0x005bf580: addiu $a3, $a3, -0x6350
}