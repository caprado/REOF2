void func_0056e7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)(a0);                                       // 0x0056e7e0: lw $v1, 0($a0)
    v1 = *(int32_t*)((v1) + 0x104);                             // 0x0056e7e4: lw $v1, 0x104($v1)
    if (v1 != 0) goto label_0x56e7f8;                           // 0x0056e7e8: bnez $v1, 0x56e7f8
    v0 = 0;                                                     // 0x0056e7ec: move $v0, $zero
    goto label_0x56e818;                                        // 0x0056e7f0: b 0x56e818
    /* nop */                                                   // 0x0056e7f4: nop 
label_0x56e7f8:
    a0 = *(int32_t*)(a0);                                       // 0x0056e7f8: lw $a0, 0($a0)
    if (a0 == 0) goto label_0x56e818;                           // 0x0056e7fc: beqz $a0, 0x56e818
    /* nop */                                                   // 0x0056e800: nop 
    v1 = *(int32_t*)((a0) + 0x104);                             // 0x0056e804: lw $v1, 0x104($a0)
    if (v1 == 0) goto label_0x56e7f8;                           // 0x0056e808: beqz $v1, 0x56e7f8
    /* nop */                                                   // 0x0056e80c: nop 
    goto label_0x56e7f8;                                        // 0x0056e810: b 0x56e7f8
    v0 = a0;                                                    // 0x0056e814: move $v0, $a0
label_0x56e818:
    return;                                                     // 0x0056e818: jr $ra
}