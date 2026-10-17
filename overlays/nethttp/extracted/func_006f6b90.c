void func_006f6b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) { v0 = *(int64_t*)((a0) + 8); goto label_0x6f6ba4; }  // 0x006f6b90: bnezl $a0, 0x6f6ba4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6b94: ld $v0, 8($a0)
    v0 = 0x71 << 16;                                            // 0x006f6b98: lui $v0, 0x71
    return;                                                     // 0x006f6b9c: jr $ra
    v0 = 0x0070e540;  // v0 + -0x1ac0                           // 0x006f6ba0: addiu $v0, $v0, -0x1ac0
label_0x6f6ba4:
    v1 = 3;                                                     // 0x006f6ba4: addiu $v1, $zero, 3
    a0 = v0 << 8;  // 64-bit                                    // 0x006f6ba8: dsll $a0, $v0, 8
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006f6bac: dsra32 $a0, $a0, 0
    if (a0 != v1) { v0 = 2; goto label_0x6f6bc4; }              // 0x006f6bb0: bnel $a0, $v1, 0x6f6bc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6bb4: addiu $v0, $zero, 2
    v0 = 0x71 << 16;                                            // 0x006f6bb8: lui $v0, 0x71
    return;                                                     // 0x006f6bbc: jr $ra
    v0 = 0x0070e548;  // v0 + -0x1ab8                           // 0x006f6bc0: addiu $v0, $v0, -0x1ab8
label_0x6f6bc4:
    if (a0 != v0) { v0 = 0x71 << 16; goto label_0x6f6bd8; }     // 0x006f6bc4: bnel $a0, $v0, 0x6f6bd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6bc8: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006f6bcc: lui $v0, 0x71
    return;                                                     // 0x006f6bd0: jr $ra
    v0 = 0x0070e308;  // v0 + -0x1cf8                           // 0x006f6bd4: addiu $v0, $v0, -0x1cf8
label_0x6f6bd8:
    return;                                                     // 0x006f6bd8: jr $ra
    v0 = 0x0070e4b0;  // v0 + -0x1b50                           // 0x006f6bdc: addiu $v0, $v0, -0x1b50
}