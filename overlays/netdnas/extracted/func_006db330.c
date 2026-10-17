void func_006db330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 <= 0) goto label_0x6db364;                           // 0x006db330: blez $a1, 0x6db364
    a3 = 0;                                                     // 0x006db334: move $a3, $zero
    v1 = *(int32_t*)(a2);                                       // 0x006db338: lw $v1, 0($a2)
    /* nop */                                                   // 0x006db33c: nop 
label_0x6db340:
    a2 = a2 + 4;                                                // 0x006db340: addiu $a2, $a2, 4
    if (a0 == v1) goto label_0x6db368;                          // 0x006db344: beq $a0, $v1, 0x6db368
    v0 = 0;                                                     // 0x006db348: move $v0, $zero
    a3 = a3 + 1;                                                // 0x006db34c: addiu $a3, $a3, 1
    v0 = (a3 < a1) ? 1 : 0;                                     // 0x006db350: slt $v0, $a3, $a1
    /* nop */                                                   // 0x006db354: nop 
    /* nop */                                                   // 0x006db358: nop 
    if (v0 != 0) { v1 = *(int32_t*)(a2); goto label_0x6db340; } // 0x006db35c: bnezl $v0, 0x6db340
    /* (delay slot executed only when the branch above is taken) */  // 0x006db360: lw $v1, 0($a2)
label_0x6db364:
    v0 = 1;                                                     // 0x006db364: addiu $v0, $zero, 1
label_0x6db368:
    return;                                                     // 0x006db368: jr $ra
}