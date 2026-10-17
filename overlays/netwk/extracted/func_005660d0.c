void func_005660d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005660d0: lw $v0, -0x5d94($gp)
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x005660d4: lbu $v0, 0x2e($v0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005660d8: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005660dc: xori $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x005660e0: dsll32 $v0, $v0, 0x18
    return;                                                     // 0x005660e4: jr $ra
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005660e8: dsra32 $v0, $v0, 0x18
}