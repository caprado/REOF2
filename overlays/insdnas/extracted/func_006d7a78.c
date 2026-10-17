void func_006d7a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 <= 0) goto label_0x6d7aac;                           // 0x006d7a78: blez $a1, 0x6d7aac
    a3 = 0;                                                     // 0x006d7a7c: move $a3, $zero
    v1 = *(int32_t*)(a2);                                       // 0x006d7a80: lw $v1, 0($a2)
    /* nop */                                                   // 0x006d7a84: nop 
label_0x6d7a88:
    a2 = a2 + 4;                                                // 0x006d7a88: addiu $a2, $a2, 4
    if (a0 == v1) goto label_0x6d7ab0;                          // 0x006d7a8c: beq $a0, $v1, 0x6d7ab0
    v0 = 0;                                                     // 0x006d7a90: move $v0, $zero
    a3 = a3 + 1;                                                // 0x006d7a94: addiu $a3, $a3, 1
    v0 = (a3 < a1) ? 1 : 0;                                     // 0x006d7a98: slt $v0, $a3, $a1
    /* nop */                                                   // 0x006d7a9c: nop 
    /* nop */                                                   // 0x006d7aa0: nop 
    if (v0 != 0) { v1 = *(int32_t*)(a2); goto label_0x6d7a88; } // 0x006d7aa4: bnezl $v0, 0x6d7a88
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7aa8: lw $v1, 0($a2)
label_0x6d7aac:
    v0 = 1;                                                     // 0x006d7aac: addiu $v0, $zero, 1
label_0x6d7ab0:
    return;                                                     // 0x006d7ab0: jr $ra
}