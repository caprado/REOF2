void func_006bd088() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) { v1 = *(int32_t*)(a0); goto label_0x6bd0a0; } // 0x006bd088: bnezl $a1, 0x6bd0a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd08c: lw $v1, 0($a0)
    return;                                                     // 0x006bd090: jr $ra
    v0 = 0;                                                     // 0x006bd094: move $v0, $zero
label_0x6bd098:
    return;                                                     // 0x006bd098: jr $ra
    v0 = a0;                                                    // 0x006bd09c: move $v0, $a0
label_0x6bd0a0:
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006bd0a0: lw $a0, 8($a0)
    v0 = v1;                                                    // 0x006bd0a4: move $v0, $v1
    if (v0 == 0) goto label_0x6bd0cc;                           // 0x006bd0a8: beqz $v0, 0x6bd0cc
    v1 = v1 + -1;                                               // 0x006bd0ac: addiu $v1, $v1, -1
label_0x6bd0b0:
    v0 = *(int32_t*)(a0);                                       // 0x006bd0b0: lw $v0, 0($a0)
    if (v0 == a1) goto label_0x6bd098;                          // 0x006bd0b4: beq $v0, $a1, 0x6bd098
    /* nop */                                                   // 0x006bd0b8: nop 
    v0 = v1;                                                    // 0x006bd0bc: move $v0, $v1
    v1 = v1 + -1;                                               // 0x006bd0c0: addiu $v1, $v1, -1
    if (v0 != 0) goto label_0x6bd0b0;                           // 0x006bd0c4: bnez $v0, 0x6bd0b0
    a0 = a0 + 0xc;                                              // 0x006bd0c8: addiu $a0, $a0, 0xc
label_0x6bd0cc:
    return;                                                     // 0x006bd0cc: jr $ra
    v0 = 0;                                                     // 0x006bd0d0: move $v0, $zero
}