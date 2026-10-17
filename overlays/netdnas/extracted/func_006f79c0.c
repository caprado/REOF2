void func_006f79c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) { v0 = *(int64_t*)((a0) + 8); goto label_0x6f79d4; }  // 0x006f79c0: bnezl $a0, 0x6f79d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f79c4: ld $v0, 8($a0)
    v0 = 0x75 << 16;                                            // 0x006f79c8: lui $v0, 0x75
    return;                                                     // 0x006f79cc: jr $ra
    v0 = 0x0074f6b0;  // v0 + -0x950                            // 0x006f79d0: addiu $v0, $v0, -0x950
label_0x6f79d4:
    v1 = 3;                                                     // 0x006f79d4: addiu $v1, $zero, 3
    a0 = v0 << 8;  // 64-bit                                    // 0x006f79d8: dsll $a0, $v0, 8
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006f79dc: dsra32 $a0, $a0, 0
    if (a0 != v1) { v0 = 2; goto label_0x6f79f4; }              // 0x006f79e0: bnel $a0, $v1, 0x6f79f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f79e4: addiu $v0, $zero, 2
    v0 = 0x75 << 16;                                            // 0x006f79e8: lui $v0, 0x75
    return;                                                     // 0x006f79ec: jr $ra
    v0 = 0x0074f6b8;  // v0 + -0x948                            // 0x006f79f0: addiu $v0, $v0, -0x948
label_0x6f79f4:
    if (a0 != v0) { v0 = 0x75 << 16; goto label_0x6f7a08; }     // 0x006f79f4: bnel $a0, $v0, 0x6f7a08
    /* (delay slot executed only when the branch above is taken) */  // 0x006f79f8: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006f79fc: lui $v0, 0x75
    return;                                                     // 0x006f7a00: jr $ra
    v0 = 0x0074f478;  // v0 + -0xb88                            // 0x006f7a04: addiu $v0, $v0, -0xb88
label_0x6f7a08:
    return;                                                     // 0x006f7a08: jr $ra
    v0 = 0x0074f620;  // v0 + -0x9e0                            // 0x006f7a0c: addiu $v0, $v0, -0x9e0
}