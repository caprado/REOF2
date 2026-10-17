void func_006c8ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)(a0);                                        // 0x006c8ef8: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6c8f24;                           // 0x006c8efc: beqz $v0, 0x6c8f24
    v1 = a0;                                                    // 0x006c8f00: move $v1, $a0
    a0 = a0 + 1;                                                // 0x006c8f04: addiu $a0, $a0, 1
label_0x6c8f08:
    v0 = *(int8_t*)(a0);                                        // 0x006c8f08: lb $v0, 0($a0)
    /* nop */                                                   // 0x006c8f0c: nop 
    /* nop */                                                   // 0x006c8f10: nop 
    /* nop */                                                   // 0x006c8f14: nop 
    /* nop */                                                   // 0x006c8f18: nop 
    if (v0 != 0) { a0 = a0 + 1; goto label_0x6c8f08; }          // 0x006c8f1c: bnezl $v0, 0x6c8f08
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8f20: addiu $a0, $a0, 1
label_0x6c8f24:
    return;                                                     // 0x006c8f24: jr $ra
    v0 = a0 - v1;                                               // 0x006c8f28: subu $v0, $a0, $v1
}