void func_00718c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)(a0);                                        // 0x00718c00: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x718c2c;                           // 0x00718c04: beqz $v0, 0x718c2c
    v1 = a0;                                                    // 0x00718c08: move $v1, $a0
    a0 = a0 + 1;                                                // 0x00718c0c: addiu $a0, $a0, 1
label_0x718c10:
    v0 = *(int8_t*)(a0);                                        // 0x00718c10: lb $v0, 0($a0)
    /* nop */                                                   // 0x00718c14: nop 
    /* nop */                                                   // 0x00718c18: nop 
    /* nop */                                                   // 0x00718c1c: nop 
    /* nop */                                                   // 0x00718c20: nop 
    if (v0 != 0) { a0 = a0 + 1; goto label_0x718c10; }          // 0x00718c24: bnezl $v0, 0x718c10
    /* (delay slot executed only when the branch above is taken) */  // 0x00718c28: addiu $a0, $a0, 1
label_0x718c2c:
    return;                                                     // 0x00718c2c: jr $ra
    v0 = a0 - v1;                                               // 0x00718c30: subu $v0, $a0, $v1
}