void func_001d09a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x5c;                                                  // 0x001d09a0: addiu $v0, $zero, 0x5c
    goto label_0x1d09bc;                                        // 0x001d09a4: b 0x1d09bc
    v1 = 0x2f;                                                  // 0x001d09a8: addiu $v1, $zero, 0x2f
label_0x1d09ac:
    if (a1 != v1) goto label_0x1d09b8;                          // 0x001d09ac: bne $a1, $v1, 0x1d09b8
    /* nop */                                                   // 0x001d09b0: nop 
    *(uint8_t*)(a0) = v0;                                       // 0x001d09b4: sb $v0, 0($a0)
label_0x1d09b8:
    a0 = a0 + 1;                                                // 0x001d09b8: addiu $a0, $a0, 1
label_0x1d09bc:
    a1 = *(int8_t*)(a0);                                        // 0x001d09bc: lb $a1, 0($a0)
    if (a1 != 0) goto label_0x1d09ac;                           // 0x001d09c0: bnez $a1, 0x1d09ac
    /* nop */                                                   // 0x001d09c4: nop 
    return;                                                     // 0x001d09c8: jr $ra
    v0 = 0;                                                     // 0x001d09cc: move $v0, $zero
}