void func_0015d130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0015d130: lw $v0, 4($a0)
    if (v0 != 0) goto label_0x15d160;                           // 0x0015d134: bnez $v0, 0x15d160
    a1 = 0;                                                     // 0x0015d138: move $a1, $zero
    v0 = *(int32_t*)((a0) + 8);                                 // 0x0015d13c: lw $v0, 8($a0)
    if (v0 == 0) goto label_0x15d174;                           // 0x0015d140: beqz $v0, 0x15d174
    v0 = a1;                                                    // 0x0015d144: move $v0, $a1
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x0015d148: lw $v0, 0xc($a0)
    if (v0 == 0) { a1 = 2; goto label_0x15d170; }               // 0x0015d14c: beqzl $v0, 0x15d170
    /* (delay slot executed only when the branch above is taken) */  // 0x0015d150: addiu $a1, $zero, 2
    return;                                                     // 0x0015d154: jr $ra
    v0 = a1;                                                    // 0x0015d158: move $v0, $a1
    /* nop */                                                   // 0x0015d15c: nop 
label_0x15d160:
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x0015d160: lw $v1, 0xc($a0)
    v0 = 1;                                                     // 0x0015d164: addiu $v0, $zero, 1
    a1 = 3;                                                     // 0x0015d168: addiu $a1, $zero, 3
    if (v1 != 0) a1 = v0;                                       // 0x0015d16c: movn $a1, $v0, $v1
label_0x15d170:
    v0 = a1;                                                    // 0x0015d170: move $v0, $a1
label_0x15d174:
    return;                                                     // 0x0015d174: jr $ra
}