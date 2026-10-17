void func_006d23e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a0;                                                    // 0x006d23e0: move $t2, $a0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006d23e4: dsll32 $v0, $a3, 0
    a3 = *(int32_t*)((t2) + 0x78);                              // 0x006d23e8: lw $a3, 0x78($t2)
    a0 = a2;                                                    // 0x006d23ec: move $a0, $a2
    t3 = *(int32_t*)((t2) + 4);                                 // 0x006d23f0: lw $t3, 4($t2)
    a2 = (uint64_t)v0 >> 0x20;                                  // 0x006d23f4: dsrl32 $a2, $v0, 0
    t0 = a3 + 0x180;                                            // 0x006d23f8: addiu $t0, $a3, 0x180
    t1 = a3 + 0x300;                                            // 0x006d23fc: addiu $t1, $a3, 0x300
    return func_006d0cf8();  // Tail call                       // 0x006d2400: j 0x6d0cf8
    t2 = t2 + 0x2c;                                             // 0x006d2404: addiu $t2, $t2, 0x2c
}