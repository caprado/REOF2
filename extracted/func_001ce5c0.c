void func_001ce5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x32 << 16;                                            // 0x001ce5c0: lui $at, 0x32
    v1 = g_00325934;  // Global at 0x00325934                   // 0x001ce5c4: lw $v1, 0x5934($at)
    if (v1 != 0) goto label_0x1ce5dc;                           // 0x001ce5c8: bnez $v1, 0x1ce5dc
    at = 0x32 << 16;                                            // 0x001ce5cc: lui $at, 0x32
    v0 = g_00325930;  // Global at 0x00325930                   // 0x001ce5d0: lw $v0, 0x5930($at)
    if (v0 == 0) goto label_0x1ce5f0;                           // 0x001ce5d4: beqz $v0, 0x1ce5f0
    v0 = 0;                                                     // 0x001ce5d8: move $v0, $zero
label_0x1ce5dc:
    if (v1 == 0) goto label_0x1ce5ec;                           // 0x001ce5dc: beqz $v1, 0x1ce5ec
    at = 0x32 << 16;                                            // 0x001ce5e0: lui $at, 0x32
    goto label_0x1ce5f0;                                        // 0x001ce5e4: b 0x1ce5f0
    v0 = v1 + 0x64;                                             // 0x001ce5e8: addiu $v0, $v1, 0x64
label_0x1ce5ec:
    v0 = g_00325930;  // Global at 0x00325930                   // 0x001ce5ec: lw $v0, 0x5930($at)
label_0x1ce5f0:
    return;                                                     // 0x001ce5f0: jr $ra
}