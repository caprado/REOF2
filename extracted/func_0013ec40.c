void func_0013ec40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1;                                                    // 0x0013ec40: move $a2, $a1
    v0 = 0 | 0xbb80;                                            // 0x0013ec44: ori $v0, $zero, 0xbb80
    lo = v0 / a2; hi = v0 % a2;                                 // 0x0013ec48: div $zero, $v0, $a2
}