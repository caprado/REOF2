void func_0069e2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xcda);                             // 0x0069e2b0: lbu $v1, 0xcda($a0)
    v0 = 1;                                                     // 0x0069e2b4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x69e2c8;                          // 0x0069e2b8: bne $v1, $v0, 0x69e2c8
    /* nop */                                                   // 0x0069e2bc: nop 
    goto label_0x69e2d0;                                        // 0x0069e2c0: b 0x69e2d0
    /* nop */                                                   // 0x0069e2c4: nop 
label_0x69e2c8:
    v0 = v1 ^ 5;                                                // 0x0069e2c8: xori $v0, $v1, 5
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0069e2cc: sltiu $v0, $v0, 1
label_0x69e2d0:
    return;                                                     // 0x0069e2d0: jr $ra
}