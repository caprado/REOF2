void func_0016f7e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x26 << 16;                                            // 0x0016f7e8: lui $a1, 0x26
    v1 = 0x002677e8;  // a1 + 0x77e8                            // 0x0016f7ec: addiu $v1, $a1, 0x77e8
    v0 = g_00267804;  // Global at 0x00267804                   // 0x0016f7f0: lw $v0, 0x1c($v1)
    v0 = v0 + -1;                                               // 0x0016f7f4: addiu $v0, $v0, -1
    v0 = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x0016f7f8: sltiu $v0, $v0, 0x10
    if (v0 != 0) { v0 = g_002677f8;  // Global at 0x002677f8 goto label_0x16f810; }  // 0x0016f7fc: bnezl $v0, 0x16f810
    /* (delay slot executed only when the branch above is taken) */  // 0x0016f800: lw $v0, 0x10($v1)
label_0x16f804:
    return;                                                     // 0x0016f804: jr $ra
    v0 = -1;                                                    // 0x0016f808: addiu $v0, $zero, -1
    /* nop */                                                   // 0x0016f80c: nop 
label_0x16f810:
    if (v0 == 0) goto label_0x16f828;                           // 0x0016f810: beqz $v0, 0x16f828
    v0 = 0x26 << 16;                                            // 0x0016f814: lui $v0, 0x26
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x0016f818: lw $v0, 0x20($v1)
    if (v0 != 0) goto label_0x16f8a4;                           // 0x0016f81c: bnez $v0, 0x16f8a4
    /* nop */                                                   // 0x0016f820: nop 
    v0 = 0x26 << 16;                                            // 0x0016f824: lui $v0, 0x26
label_0x16f828:
    v1 = 0;                                                     // 0x0016f828: move $v1, $zero
    a0 = 0x00267810;  // v0 + 0x7810                            // 0x0016f82c: addiu $a0, $v0, 0x7810
    v0 = g_00267810;  // Global at 0x00267810                   // 0x0016f830: lw $v0, 0($a0)
    /* nop */                                                   // 0x0016f834: nop 
label_0x16f838:
    if (v0 == 0) goto label_0x16f804;                           // 0x0016f838: beqz $v0, 0x16f804
    a0 = a0 + 4;                                                // 0x0016f83c: addiu $a0, $a0, 4
    v1 = v1 + 1;                                                // 0x0016f840: addiu $v1, $v1, 1
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x0016f844: slti $v0, $v1, 2
    /* nop */                                                   // 0x0016f848: nop 
    /* nop */                                                   // 0x0016f84c: nop 
    /* nop */                                                   // 0x0016f850: nop 
    if (v0 != 0) { v0 = *(int32_t*)(a0); goto label_0x16f838; } // 0x0016f854: bnezl $v0, 0x16f838
    /* (delay slot executed only when the branch above is taken) */  // 0x0016f858: lw $v0, 0($a0)
    v0 = a1 + 0x77e8;                                           // 0x0016f85c: addiu $v0, $a1, 0x77e8
    a0 = *(int32_t*)((v0) + 0x1c);                              // 0x0016f860: lw $a0, 0x1c($v0)
    if (a0 <= 0) goto label_0x16f8a4;                           // 0x0016f864: blez $a0, 0x16f8a4
    v1 = 0;                                                     // 0x0016f868: move $v1, $zero
    v0 = 0x26 << 16;                                            // 0x0016f86c: lui $v0, 0x26
    a1 = a0;                                                    // 0x0016f870: move $a1, $a0
    a0 = 0x00267818;  // v0 + 0x7818                            // 0x0016f874: addiu $a0, $v0, 0x7818
    v0 = g_00267818;  // Global at 0x00267818                   // 0x0016f878: lw $v0, 0($a0)
    /* nop */                                                   // 0x0016f87c: nop 
label_0x16f880:
    if (v0 == 0) goto label_0x16f804;                           // 0x0016f880: beqz $v0, 0x16f804
    a0 = a0 + 4;                                                // 0x0016f884: addiu $a0, $a0, 4
    v1 = v1 + 1;                                                // 0x0016f888: addiu $v1, $v1, 1
    v0 = (v1 < a1) ? 1 : 0;                                     // 0x0016f88c: slt $v0, $v1, $a1
    /* nop */                                                   // 0x0016f890: nop 
    /* nop */                                                   // 0x0016f894: nop 
    /* nop */                                                   // 0x0016f898: nop 
    if (v0 != 0) { v0 = *(int32_t*)(a0); goto label_0x16f880; } // 0x0016f89c: bnezl $v0, 0x16f880
    /* (delay slot executed only when the branch above is taken) */  // 0x0016f8a0: lw $v0, 0($a0)
label_0x16f8a4:
    return;                                                     // 0x0016f8a4: jr $ra
    v0 = 0;                                                     // 0x0016f8a8: move $v0, $zero
}