void func_0070bbb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) { v1 = *(int32_t*)(a0); goto label_0x70bbd0; } // 0x0070bbb8: bnezl $a1, 0x70bbd0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bbbc: lw $v1, 0($a0)
    return;                                                     // 0x0070bbc0: jr $ra
    v0 = 0;                                                     // 0x0070bbc4: move $v0, $zero
label_0x70bbc8:
    return;                                                     // 0x0070bbc8: jr $ra
    v0 = a0;                                                    // 0x0070bbcc: move $v0, $a0
label_0x70bbd0:
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0070bbd0: lw $a0, 8($a0)
    v0 = v1;                                                    // 0x0070bbd4: move $v0, $v1
    if (v0 == 0) goto label_0x70bbfc;                           // 0x0070bbd8: beqz $v0, 0x70bbfc
    v1 = v1 + -1;                                               // 0x0070bbdc: addiu $v1, $v1, -1
label_0x70bbe0:
    v0 = *(int32_t*)(a0);                                       // 0x0070bbe0: lw $v0, 0($a0)
    if (v0 == a1) goto label_0x70bbc8;                          // 0x0070bbe4: beq $v0, $a1, 0x70bbc8
    /* nop */                                                   // 0x0070bbe8: nop 
    v0 = v1;                                                    // 0x0070bbec: move $v0, $v1
    v1 = v1 + -1;                                               // 0x0070bbf0: addiu $v1, $v1, -1
    if (v0 != 0) goto label_0x70bbe0;                           // 0x0070bbf4: bnez $v0, 0x70bbe0
    a0 = a0 + 0xc;                                              // 0x0070bbf8: addiu $a0, $a0, 0xc
label_0x70bbfc:
    return;                                                     // 0x0070bbfc: jr $ra
    v0 = 0;                                                     // 0x0070bc00: move $v0, $zero
}