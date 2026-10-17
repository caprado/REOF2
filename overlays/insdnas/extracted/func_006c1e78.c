void func_006c1e78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006c1e78: lw $v1, 8($a0)
    v0 = *(int64_t*)(v1);                                       // 0x006c1e7c: ld $v0, 0($v1)
    v0 = v0 & 1;                                                // 0x006c1e80: andi $v0, $v0, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c1e84: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c1e88: dsra32 $v0, $v0, 0
    return;                                                     // 0x006c1e8c: jr $ra
    v0 = v0 ^ 1;                                                // 0x006c1e90: xori $v0, $v0, 1
}