void func_0063aa90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x63aaa8;                           // 0x0063aa90: beqz $a0, 0x63aaa8
    /* nop */                                                   // 0x0063aa94: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0063aa98: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x63aaa8;                           // 0x0063aa9c: bnez $v1, 0x63aaa8
    /* nop */                                                   // 0x0063aaa0: nop 
    *(uint32_t*)((a0) + 0xd30) = 0;                             // 0x0063aaa4: sw $zero, 0xd30($a0)
label_0x63aaa8:
    return;                                                     // 0x0063aaa8: jr $ra
}