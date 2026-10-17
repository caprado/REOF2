void func_007109a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 8);                                 // 0x007109a8: lw $v1, 8($a0)
    v0 = *(int64_t*)(v1);                                       // 0x007109ac: ld $v0, 0($v1)
    v0 = v0 & 1;                                                // 0x007109b0: andi $v0, $v0, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x007109b4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x007109b8: dsra32 $v0, $v0, 0
    return;                                                     // 0x007109bc: jr $ra
    v0 = v0 ^ 1;                                                // 0x007109c0: xori $v0, $v0, 1
}