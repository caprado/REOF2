void func_0011d430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x0011d430: lw $v0, 0($a0)
    if (v0 == a2) goto label_0x11d464;                          // 0x0011d434: beq $v0, $a2, 0x11d464
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x0011d438: sltu $v0, $a0, $a1
    if (v0 == 0) { if (v0 == 0) a0 = 0; goto label_0x11d468; }  // 0x0011d43c: beqzl $v0, 0x11d468
    /* (delay slot executed only when the branch above is taken) */  // 0x0011d440: movz $a0, $zero, $v0
    a0 = a0 + 4;                                                // 0x0011d444: addiu $a0, $a0, 4
label_0x11d448:
    v0 = *(int32_t*)(a0);                                       // 0x0011d448: lw $v0, 0($a0)
    if (v0 == a2) goto label_0x11d464;                          // 0x0011d44c: beq $v0, $a2, 0x11d464
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x0011d450: sltu $v0, $a0, $a1
    if (v0 != 0) { a0 = a0 + 4; goto label_0x11d448; }          // 0x0011d454: bnezl $v0, 0x11d448
    /* (delay slot executed only when the branch above is taken) */  // 0x0011d458: addiu $a0, $a0, 4
    goto label_0x11d468;                                        // 0x0011d45c: b 0x11d468
    if (v0 == 0) a0 = 0;                                        // 0x0011d460: movz $a0, $zero, $v0
label_0x11d464:
    if (v0 == 0) a0 = 0;                                        // 0x0011d464: movz $a0, $zero, $v0
label_0x11d468:
    return;                                                     // 0x0011d468: jr $ra
    v0 = a0;                                                    // 0x0011d46c: move $v0, $a0
}