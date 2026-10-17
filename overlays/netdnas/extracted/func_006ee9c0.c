void func_006ee9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006ee9c0: lui $v1, 0x74
    a0 = (int64_t)a0 << 0x20;                                   // 0x006ee9c4: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006ee9c8: dsra32 $a0, $a0, 0
    a1 = g_00744780;  // Global at 0x00744780                   // 0x006ee9cc: lw $a1, 0x4780($v1)
    a0 = ~a0;                                                   // 0x006ee9d0: not $a0, $a0
    v0 = 1;                                                     // 0x006ee9d4: addiu $v0, $zero, 1
    a1 = a1 & a0;                                               // 0x006ee9d8: and $a1, $a1, $a0
    return;                                                     // 0x006ee9dc: jr $ra
    g_00744780 = a1;  // Global at 0x00744780                   // 0x006ee9e0: sw $a1, 0x4780($v1)
}