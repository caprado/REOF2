void func_006d2458() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x006d2458: move $t0, $a0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d245c: dsll32 $v0, $a3, 0
    a0 = a2;                                                    // 0x006d2460: move $a0, $a2
    t1 = *(int32_t*)((t0) + 4);                                 // 0x006d2464: lw $t1, 4($t0)
    a3 = *(int32_t*)((t0) + 0x78);                              // 0x006d2468: lw $a3, 0x78($t0)
    a2 = (uint64_t)v0 >> 0x20;                                  // 0x006d246c: dsrl32 $a2, $v0, 0
    return func_006d0538();  // Tail call                       // 0x006d2470: j 0x6d0538
    t0 = t0 + 0x2c;                                             // 0x006d2474: addiu $t0, $t0, 0x2c
}