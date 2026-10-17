void func_001507c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x1507d8;                           // 0x001507c8: beqz $a1, 0x1507d8
    a0 = a0 + 0x11c;                                            // 0x001507cc: addiu $a0, $a0, 0x11c
    v0 = *(int32_t*)(a0);                                       // 0x001507d0: lw $v0, 0($a0)
    *(uint32_t*)(a1) = v0;                                      // 0x001507d4: sw $v0, 0($a1)
label_0x1507d8:
    if (a2 == 0) goto label_0x1507e8;                           // 0x001507d8: beqz $a2, 0x1507e8
    /* nop */                                                   // 0x001507dc: nop 
    v0 = *(int32_t*)((a0) + 8);                                 // 0x001507e0: lw $v0, 8($a0)
    *(uint32_t*)(a2) = v0;                                      // 0x001507e4: sw $v0, 0($a2)
label_0x1507e8:
    return;                                                     // 0x001507e8: jr $ra
}