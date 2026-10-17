void func_006ee688() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x006ee688: lw $a0, 0($a0)
    v0 = 0x301;                                                 // 0x006ee68c: addiu $v0, $zero, 0x301
    if (a0 != v0) { v0 = 0x300; goto label_0x6ee6a4; }          // 0x006ee690: bnel $a0, $v0, 0x6ee6a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee694: addiu $v0, $zero, 0x300
    v0 = 0x75 << 16;                                            // 0x006ee698: lui $v0, 0x75
    return;                                                     // 0x006ee69c: jr $ra
    v0 = 0x0074e280;  // v0 + -0x1d80                           // 0x006ee6a0: addiu $v0, $v0, -0x1d80
label_0x6ee6a4:
    if (a0 != v0) { v0 = 2; goto label_0x6ee6b8; }              // 0x006ee6a4: bnel $a0, $v0, 0x6ee6b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee6a8: addiu $v0, $zero, 2
    v0 = 0x75 << 16;                                            // 0x006ee6ac: lui $v0, 0x75
    return;                                                     // 0x006ee6b0: jr $ra
    v0 = 0x0074e288;  // v0 + -0x1d78                           // 0x006ee6b4: addiu $v0, $v0, -0x1d78
label_0x6ee6b8:
    if (a0 != v0) { v0 = 0x75 << 16; goto label_0x6ee6cc; }     // 0x006ee6b8: bnel $a0, $v0, 0x6ee6cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee6bc: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ee6c0: lui $v0, 0x75
    return;                                                     // 0x006ee6c4: jr $ra
    v0 = 0x0074e290;  // v0 + -0x1d70                           // 0x006ee6c8: addiu $v0, $v0, -0x1d70
label_0x6ee6cc:
    return;                                                     // 0x006ee6cc: jr $ra
    v0 = 0x0074e298;  // v0 + -0x1d68                           // 0x006ee6d0: addiu $v0, $v0, -0x1d68
}