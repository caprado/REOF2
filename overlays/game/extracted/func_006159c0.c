void func_006159c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x006159c0: lw $v0, 0xcb0($a0)
    v0 = v0 & 8;                                                // 0x006159c4: andi $v0, $v0, 8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006159c8: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x006159cc: xori $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x006159d0: dsll32 $v0, $v0, 0x18
    return;                                                     // 0x006159d4: jr $ra
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006159d8: dsra32 $v0, $v0, 0x18
}