void func_0013dc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) { a1 = *(int32_t*)(a1); goto label_0x13dc88; } // 0x0013dc60: bnezl $a1, 0x13dc88
    /* (delay slot executed only when the branch above is taken) */  // 0x0013dc64: lw $a1, 0($a1)
label_0x13dc68:
    /* nop */                                                   // 0x0013dc68: nop 
    /* nop */                                                   // 0x0013dc6c: nop 
    /* nop */                                                   // 0x0013dc70: nop 
    /* nop */                                                   // 0x0013dc74: nop 
    /* nop */                                                   // 0x0013dc78: nop 
    goto label_0x13dc68;                                        // 0x0013dc7c: b 0x13dc68
    /* nop */                                                   // 0x0013dc80: nop 
    /* nop */                                                   // 0x0013dc84: nop 
label_0x13dc88:
    if (a1 <= 0) goto label_0x13dcb4;                           // 0x0013dc88: blez $a1, 0x13dcb4
    /* nop */                                                   // 0x0013dc8c: nop 
    a1 = a1 + -1;                                               // 0x0013dc90: addiu $a1, $a1, -1
    /* nop */                                                   // 0x0013dc94: nop 
label_0x13dc98:
    /* nop */                                                   // 0x0013dc98: nop 
    /* nop */                                                   // 0x0013dc9c: nop 
    /* nop */                                                   // 0x0013dca0: nop 
    /* nop */                                                   // 0x0013dca4: nop 
    /* nop */                                                   // 0x0013dca8: nop 
    if (a1 != 0) { a1 = a1 + -1; goto label_0x13dc98; }         // 0x0013dcac: bnezl $a1, 0x13dc98
    /* (delay slot executed only when the branch above is taken) */  // 0x0013dcb0: addiu $a1, $a1, -1
label_0x13dcb4:
    return;                                                     // 0x0013dcb4: jr $ra
}