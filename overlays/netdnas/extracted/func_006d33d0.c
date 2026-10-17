void func_006d33d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int64_t*)(a0);                                       // 0x006d33d0: ld $v0, 0($a0)
    v1 = *(int64_t*)(a1);                                       // 0x006d33d4: ld $v1, 0($a1)
    v0 = v0 - v1;  // 64-bit                                    // 0x006d33d8: dsubu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d33dc: dsll32 $v0, $v0, 0
    return;                                                     // 0x006d33e0: jr $ra
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d33e4: dsra32 $v0, $v0, 0
}