void func_006ee9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x74 << 16;                                            // 0x006ee9a0: lui $a1, 0x74
    a0 = (int64_t)a0 << 0x20;                                   // 0x006ee9a4: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006ee9a8: dsra32 $a0, $a0, 0
    v1 = g_00744780;  // Global at 0x00744780                   // 0x006ee9ac: lw $v1, 0x4780($a1)
    v0 = 1;                                                     // 0x006ee9b0: addiu $v0, $zero, 1
    v1 = v1 | a0;                                               // 0x006ee9b4: or $v1, $v1, $a0
    return;                                                     // 0x006ee9b8: jr $ra
    g_00744780 = v1;  // Global at 0x00744780                   // 0x006ee9bc: sw $v1, 0x4780($a1)
}