void func_006ea2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ea2c0: lh $v1, 0x540($a0)
    at = 0x76 << 16;                                            // 0x006ea2c4: lui $at, 0x76
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006ea2c8: sh $v1, 0x1c($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ea2cc: lh $v1, 0x540($a0)
    return;                                                     // 0x006ea2d0: jr $ra
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ea2d4: sh $v1, 0x604($at)
}