void func_001dd150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x33 << 16;                                            // 0x001dd150: lui $v0, 0x33
    a1 = 0x33 << 16;                                            // 0x001dd154: lui $a1, 0x33
    v1 = g_00330001;  // Global at 0x00330001                   // 0x001dd158: lbu $v1, 1($v0)
    a0 = g_0032ffc1;  // Global at 0x0032ffc1                   // 0x001dd15c: lbu $a0, -0x3f($a1)
    v0 = -1;                                                    // 0x001dd160: addiu $v0, $zero, -1
    v1 = v1 ^ a0;                                               // 0x001dd164: xor $v1, $v1, $a0
    return;                                                     // 0x001dd168: jr $ra
    if (v1 == 0) v0 = 0;                                        // 0x001dd16c: movz $v0, $zero, $v1
}