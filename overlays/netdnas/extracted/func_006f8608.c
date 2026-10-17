void func_006f8608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) { v0 = *(int64_t*)((a0) + 0x38); goto label_0x6f8618; }  // 0x006f8608: bnezl $a0, 0x6f8618
    /* (delay slot executed only when the branch above is taken) */  // 0x006f860c: ld $v0, 0x38($a0)
    return;                                                     // 0x006f8610: jr $ra
    v0 = 0;                                                     // 0x006f8614: move $v0, $zero
label_0x6f8618:
    return;                                                     // 0x006f8618: jr $ra
    *(uint64_t*)((a0) + 0x38) = a1;                             // 0x006f861c: sd $a1, 0x38($a0)
}