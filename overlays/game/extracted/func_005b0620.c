void func_005b0620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x3f80 << 16;                                          // 0x005b0620: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b0624: mtc1 $v0, $f12
    /* nop */                                                   // 0x005b0628: nop 
    return func_005b0640();  // Tail call                       // 0x005b062c: j 0x5b0640
    a1 = 0xa;                                                   // 0x005b0630: addiu $a1, $zero, 0xa
}