void func_0069e4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0069e4b0: lbu $v0, 8($a0)
    if (v0 != 0) goto label_0x69e4c4;                           // 0x0069e4b4: bnez $v0, 0x69e4c4
    /* nop */                                                   // 0x0069e4b8: nop 
    goto label_0x69e4cc;                                        // 0x0069e4bc: b 0x69e4cc
    v0 = 0;                                                     // 0x0069e4c0: move $v0, $zero
label_0x69e4c4:
    v0 = v0 ^ 4;                                                // 0x0069e4c4: xori $v0, $v0, 4
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0069e4c8: sltu $v0, $zero, $v0
label_0x69e4cc:
    return;                                                     // 0x0069e4cc: jr $ra
}