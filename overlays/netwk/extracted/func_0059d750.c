void func_0059d750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x68 << 16;                                            // 0x0059d750: lui $a1, 0x68
    a0 = 0x69 << 16;                                            // 0x0059d754: lui $a0, 0x69
    a1 = 0x00683480;  // a1 + 0x3480                            // 0x0059d758: addiu $a1, $a1, 0x3480
    a0 = 0x00694da8;  // a0 + 0x4da8                            // 0x0059d75c: addiu $a0, $a0, 0x4da8
    goto label_0x59d774;                                        // 0x0059d760: b 0x59d774
    g_0024b438 = a1;  // Global at 0x0024b438 (gp-0x5cb8)       // 0x0059d764: sw $a1, -0x5cb8($gp)
label_0x59d768:
    v1 = a1 + 0x18;                                             // 0x0059d768: addiu $v1, $a1, 0x18
    *(uint32_t*)(a1) = v1;                                      // 0x0059d76c: sw $v1, 0($a1)
    a1 = a1 + 0x18;                                             // 0x0059d770: addiu $a1, $a1, 0x18
label_0x59d774:
    v1 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x0059d774: sltu $v1, $a1, $a0
    /* nop */                                                   // 0x0059d778: nop 
    if (v1 != 0) goto label_0x59d768;                           // 0x0059d77c: bnez $v1, 0x59d768
    /* nop */                                                   // 0x0059d780: nop 
    *(uint32_t*)(a1) = 0;                                       // 0x0059d784: sw $zero, 0($a1)
    return;                                                     // 0x0059d788: jr $ra
    g_0024a9e0 = 0;  // Global at 0x0024a9e0 (gp-0x6710)        // 0x0059d78c: sw $zero, -0x6710($gp)
}