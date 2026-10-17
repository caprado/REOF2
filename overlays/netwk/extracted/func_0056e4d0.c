void func_0056e4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a1);                                       // 0x0056e4d0: lw $v0, 0($a1)
    if (v0 != 0) goto label_0x56e4e4;                           // 0x0056e4d4: bnez $v0, 0x56e4e4
    /* nop */                                                   // 0x0056e4d8: nop 
    goto label_0x56e4ec;                                        // 0x0056e4dc: b 0x56e4ec
    v0 = a1;                                                    // 0x0056e4e0: move $v0, $a1
label_0x56e4e4:
    v1 = *(int32_t*)((v0) + 0x104);                             // 0x0056e4e4: lw $v1, 0x104($v0)
    if (v1 == 0) v0 = a1;                                       // 0x0056e4e8: movz $v0, $a1, $v1
label_0x56e4ec:
    return;                                                     // 0x0056e4ec: jr $ra
}