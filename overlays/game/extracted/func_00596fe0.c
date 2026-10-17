void func_00596fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x36 << 16;                                            // 0x00596fe0: lui $a0, 0x36
    a1 = 0;                                                     // 0x00596fe4: move $a1, $zero
    a0 = 0x00361770;  // a0 + 0x1770                            // 0x00596fe8: addiu $a0, $a0, 0x1770
    return func_00107c70();  // Tail call                       // 0x00596fec: j 0x107c70
    a2 = 0x6c;                                                  // 0x00596ff0: addiu $a2, $zero, 0x6c
}