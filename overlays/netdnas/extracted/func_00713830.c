void func_00713830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) { v1 = *(int32_t*)(a0); goto label_0x713848; } // 0x00713830: bnezl $a1, 0x713848
    /* (delay slot executed only when the branch above is taken) */  // 0x00713834: lw $v1, 0($a0)
    return;                                                     // 0x00713838: jr $ra
    v0 = 0;                                                     // 0x0071383c: move $v0, $zero
label_0x713840:
    return;                                                     // 0x00713840: jr $ra
    v0 = a0;                                                    // 0x00713844: move $v0, $a0
label_0x713848:
    a0 = *(int32_t*)((a0) + 8);                                 // 0x00713848: lw $a0, 8($a0)
    v0 = v1;                                                    // 0x0071384c: move $v0, $v1
    if (v0 == 0) goto label_0x713874;                           // 0x00713850: beqz $v0, 0x713874
    v1 = v1 + -1;                                               // 0x00713854: addiu $v1, $v1, -1
label_0x713858:
    v0 = *(int32_t*)(a0);                                       // 0x00713858: lw $v0, 0($a0)
    if (v0 == a1) goto label_0x713840;                          // 0x0071385c: beq $v0, $a1, 0x713840
    /* nop */                                                   // 0x00713860: nop 
    v0 = v1;                                                    // 0x00713864: move $v0, $v1
    v1 = v1 + -1;                                               // 0x00713868: addiu $v1, $v1, -1
    if (v0 != 0) goto label_0x713858;                           // 0x0071386c: bnez $v0, 0x713858
    a0 = a0 + 0xc;                                              // 0x00713870: addiu $a0, $a0, 0xc
label_0x713874:
    return;                                                     // 0x00713874: jr $ra
    v0 = 0;                                                     // 0x00713878: move $v0, $zero
}