void func_006ed7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x71 << 16;                                            // 0x006ed7d0: lui $a1, 0x71
    a0 = (int64_t)a0 << 0x20;                                   // 0x006ed7d4: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006ed7d8: dsra32 $a0, $a0, 0
    v1 = g_00708270;  // Global at 0x00708270                   // 0x006ed7dc: lw $v1, -0x7d90($a1)
    v0 = 1;                                                     // 0x006ed7e0: addiu $v0, $zero, 1
    v1 = v1 | a0;                                               // 0x006ed7e4: or $v1, $v1, $a0
    return;                                                     // 0x006ed7e8: jr $ra
    g_00708270 = v1;  // Global at 0x00708270                   // 0x006ed7ec: sw $v1, -0x7d90($a1)
}