void func_006c4d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) { v1 = *(int32_t*)(a0); goto label_0x6c4d18; } // 0x006c4d00: bnezl $a1, 0x6c4d18
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4d04: lw $v1, 0($a0)
    return;                                                     // 0x006c4d08: jr $ra
    v0 = 0;                                                     // 0x006c4d0c: move $v0, $zero
label_0x6c4d10:
    return;                                                     // 0x006c4d10: jr $ra
    v0 = a0;                                                    // 0x006c4d14: move $v0, $a0
label_0x6c4d18:
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006c4d18: lw $a0, 8($a0)
    v0 = v1;                                                    // 0x006c4d1c: move $v0, $v1
    if (v0 == 0) goto label_0x6c4d44;                           // 0x006c4d20: beqz $v0, 0x6c4d44
    v1 = v1 + -1;                                               // 0x006c4d24: addiu $v1, $v1, -1
label_0x6c4d28:
    v0 = *(int32_t*)(a0);                                       // 0x006c4d28: lw $v0, 0($a0)
    if (v0 == a1) goto label_0x6c4d10;                          // 0x006c4d2c: beq $v0, $a1, 0x6c4d10
    /* nop */                                                   // 0x006c4d30: nop 
    v0 = v1;                                                    // 0x006c4d34: move $v0, $v1
    v1 = v1 + -1;                                               // 0x006c4d38: addiu $v1, $v1, -1
    if (v0 != 0) goto label_0x6c4d28;                           // 0x006c4d3c: bnez $v0, 0x6c4d28
    a0 = a0 + 0xc;                                              // 0x006c4d40: addiu $a0, $a0, 0xc
label_0x6c4d44:
    return;                                                     // 0x006c4d44: jr $ra
    v0 = 0;                                                     // 0x006c4d48: move $v0, $zero
}