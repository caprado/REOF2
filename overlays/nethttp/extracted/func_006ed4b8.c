void func_006ed4b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x006ed4b8: lw $a0, 0($a0)
    v0 = 0x301;                                                 // 0x006ed4bc: addiu $v0, $zero, 0x301
    if (a0 != v0) { v0 = 0x300; goto label_0x6ed4d4; }          // 0x006ed4c0: bnel $a0, $v0, 0x6ed4d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed4c4: addiu $v0, $zero, 0x300
    v0 = 0x71 << 16;                                            // 0x006ed4c8: lui $v0, 0x71
    return;                                                     // 0x006ed4cc: jr $ra
    v0 = 0x0070d110;  // v0 + -0x2ef0                           // 0x006ed4d0: addiu $v0, $v0, -0x2ef0
label_0x6ed4d4:
    if (a0 != v0) { v0 = 2; goto label_0x6ed4e8; }              // 0x006ed4d4: bnel $a0, $v0, 0x6ed4e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed4d8: addiu $v0, $zero, 2
    v0 = 0x71 << 16;                                            // 0x006ed4dc: lui $v0, 0x71
    return;                                                     // 0x006ed4e0: jr $ra
    v0 = 0x0070d118;  // v0 + -0x2ee8                           // 0x006ed4e4: addiu $v0, $v0, -0x2ee8
label_0x6ed4e8:
    if (a0 != v0) { v0 = 0x71 << 16; goto label_0x6ed4fc; }     // 0x006ed4e8: bnel $a0, $v0, 0x6ed4fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed4ec: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ed4f0: lui $v0, 0x71
    return;                                                     // 0x006ed4f4: jr $ra
    v0 = 0x0070d120;  // v0 + -0x2ee0                           // 0x006ed4f8: addiu $v0, $v0, -0x2ee0
label_0x6ed4fc:
    return;                                                     // 0x006ed4fc: jr $ra
    v0 = 0x0070d128;  // v0 + -0x2ed8                           // 0x006ed500: addiu $v0, $v0, -0x2ed8
}