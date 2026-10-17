void func_00715090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 <= 0) goto label_0x7150c4;                           // 0x00715090: blez $a1, 0x7150c4
    a3 = 0;                                                     // 0x00715094: move $a3, $zero
    v1 = *(int32_t*)(a2);                                       // 0x00715098: lw $v1, 0($a2)
    /* nop */                                                   // 0x0071509c: nop 
label_0x7150a0:
    a2 = a2 + 4;                                                // 0x007150a0: addiu $a2, $a2, 4
    if (a0 == v1) goto label_0x7150c8;                          // 0x007150a4: beq $a0, $v1, 0x7150c8
    v0 = 0;                                                     // 0x007150a8: move $v0, $zero
    a3 = a3 + 1;                                                // 0x007150ac: addiu $a3, $a3, 1
    v0 = (a3 < a1) ? 1 : 0;                                     // 0x007150b0: slt $v0, $a3, $a1
    /* nop */                                                   // 0x007150b4: nop 
    /* nop */                                                   // 0x007150b8: nop 
    if (v0 != 0) { v1 = *(int32_t*)(a2); goto label_0x7150a0; } // 0x007150bc: bnezl $v0, 0x7150a0
    /* (delay slot executed only when the branch above is taken) */  // 0x007150c0: lw $v1, 0($a2)
label_0x7150c4:
    v0 = 1;                                                     // 0x007150c4: addiu $v0, $zero, 1
label_0x7150c8:
    return;                                                     // 0x007150c8: jr $ra
}