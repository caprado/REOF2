void func_001f16a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xb000 << 16;                                          // 0x001f16a0: lui $v0, 0xb000
    v0 = 0xb0001820;  // v0 | 0x1820                            // 0x001f16a4: ori $v0, $v0, 0x1820
    g_b0001820 = a0;  // Global at 0xb0001820                   // 0x001f16a8: sw $a0, 0($v0)
    /* memory sync */                                           // 0x001f16ac: sync 
    v0 = 0xb000 << 16;                                          // 0x001f16b0: lui $v0, 0xb000
    v1 = 0x583;                                                 // 0x001f16b4: addiu $v1, $zero, 0x583
    v0 = 0xb0001810;  // v0 | 0x1810                            // 0x001f16b8: ori $v0, $v0, 0x1810
    return;                                                     // 0x001f16bc: jr $ra
    g_b0001810 = v1;  // Global at 0xb0001810                   // 0x001f16c0: sw $v1, 0($v0)
}