void func_001bb330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 4);                                 // 0x001bb330: lw $a1, 4($a0)
    v1 = 2;                                                     // 0x001bb334: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x1bb344;                          // 0x001bb338: bne $a1, $v1, 0x1bb344
    /* nop */                                                   // 0x001bb33c: nop 
    g_0024aefc = a0;  // Global at 0x0024aefc (gp-0x61f4)       // 0x001bb340: sw $a0, -0x61f4($gp)
label_0x1bb344:
    return;                                                     // 0x001bb344: jr $ra
}