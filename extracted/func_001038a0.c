void func_001038a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x1038cc;                           // 0x001038a0: beqz $a1, 0x1038cc
    v0 = a1 + -1;                                               // 0x001038a4: addiu $v0, $a1, -1
    v1 = -1;                                                    // 0x001038a8: addiu $v1, $zero, -1
    /* nop */                                                   // 0x001038ac: nop 
label_0x1038b0:
    v0 = v0 + -1;                                               // 0x001038b0: addiu $v0, $v0, -1
    *(uint8_t*)(a0) = 0;                                        // 0x001038b4: sb $zero, 0($a0)
    /* nop */                                                   // 0x001038b8: nop 
    /* nop */                                                   // 0x001038bc: nop 
    /* nop */                                                   // 0x001038c0: nop 
    if (v0 != v1) goto label_0x1038b0;                          // 0x001038c4: bne $v0, $v1, 0x1038b0
    a0 = a0 + 1;                                                // 0x001038c8: addiu $a0, $a0, 1
label_0x1038cc:
    return;                                                     // 0x001038cc: jr $ra
}