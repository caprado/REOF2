void func_00598850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x00598850: move $a1, $a0
    a0 = 0x68 << 16;                                            // 0x00598854: lui $a0, 0x68
    return func_0010ac68();  // Tail call                       // 0x00598858: j 0x10ac68
    a0 = 0x0067ac10;  // a0 + -0x53f0                           // 0x0059885c: addiu $a0, $a0, -0x53f0
}