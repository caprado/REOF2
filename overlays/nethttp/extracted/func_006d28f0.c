void func_006d28f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1;                                                    // 0x006d28f0: move $v0, $a1
    a0 = *(int32_t*)((a0) + 0x78);                              // 0x006d28f4: lw $a0, 0x78($a0)
    a1 = (int64_t)a3 << 0x20;                                   // 0x006d28f8: dsll32 $a1, $a3, 0
    a0 = a0 + 0x10;                                             // 0x006d28fc: addiu $a0, $a0, 0x10
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x006d2900: dsrl32 $a1, $a1, 0
    return func_006e4320();  // Tail call                       // 0x006d2904: j 0x6e4320
    a3 = v0;                                                    // 0x006d2908: move $a3, $v0
}