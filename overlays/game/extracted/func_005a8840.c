void func_005a8840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a8840: addiu $sp, $sp, -0x10
    a0 = sp + 0;                                                // 0x005a8844: addiu $a0, $sp, 0
    if (a0 == 0) goto label_0x5a886c;                           // 0x005a8848: beqz $a0, 0x5a886c
    v1 = 0xc;                                                   // 0x005a884c: addiu $v1, $zero, 0xc
label_0x5a8850:
    *(uint8_t*)(a0) = 0;                                        // 0x005a8850: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005a8854: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005a8858: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005a885c: nop 
    /* nop */                                                   // 0x005a8860: nop 
    if (v1 != 0) goto label_0x5a8850;                           // 0x005a8864: bnez $v1, 0x5a8850
    /* nop */                                                   // 0x005a8868: nop 
label_0x5a886c:
    return;                                                     // 0x005a886c: jr $ra
    sp = sp + 0x10;                                             // 0x005a8870: addiu $sp, $sp, 0x10
}