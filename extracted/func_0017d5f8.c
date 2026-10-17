void func_0017d5f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 + 8;                                                // 0x0017d5f8: addiu $a0, $a0, 8
    v1 = 1;                                                     // 0x0017d5fc: addiu $v1, $zero, 1
    v0 = *(int32_t*)(a0);                                       // 0x0017d600: lw $v0, 0($a0)
    if (v0 == v1) { v0 = *(int32_t*)((a0) + 8); goto label_0x17d618; }  // 0x0017d604: beql $v0, $v1, 0x17d618
    /* (delay slot executed only when the branch above is taken) */  // 0x0017d608: lw $v0, 8($a0)
    *(uint32_t*)(a1) = 0;                                       // 0x0017d60c: sw $zero, 0($a1)
    return;                                                     // 0x0017d610: jr $ra
    *(uint32_t*)(a2) = 0;                                       // 0x0017d614: sw $zero, 0($a2)
label_0x17d618:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0017d618: lw $v1, 4($a0)
    *(uint32_t*)(a2) = v0;                                      // 0x0017d61c: sw $v0, 0($a2)
    return;                                                     // 0x0017d620: jr $ra
    *(uint32_t*)(a1) = v1;                                      // 0x0017d624: sw $v1, 0($a1)
}