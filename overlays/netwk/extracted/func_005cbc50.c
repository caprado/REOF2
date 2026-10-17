void func_005cbc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x6b << 16;                                            // 0x005cbc50: lui $a0, 0x6b
    a1 = 0;                                                     // 0x005cbc54: move $a1, $zero
    a0 = 0x006ae400;  // a0 + -0x1c00                           // 0x005cbc58: addiu $a0, $a0, -0x1c00
    return func_00107c70();  // Tail call                       // 0x005cbc5c: j 0x107c70
    a2 = 0xc;                                                   // 0x005cbc60: addiu $a2, $zero, 0xc
}