void func_006b53b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006b53b0: lui $at, 0x76
    v1 = g_00767128;  // Global at 0x00767128                   // 0x006b53b4: lw $v1, 0x7128($at)
    if (v1 != 0) goto label_0x6b53c4;                           // 0x006b53b8: bnez $v1, 0x6b53c4
    at = 0x76 << 16;                                            // 0x006b53bc: lui $at, 0x76
    a0 = 0;                                                     // 0x006b53c0: move $a0, $zero
label_0x6b53c4:
    return;                                                     // 0x006b53c4: jr $ra
    g_00767110 = a0;  // Global at 0x00767110                   // 0x006b53c8: sw $a0, 0x7110($at)
}