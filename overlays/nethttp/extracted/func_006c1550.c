void func_006c1550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0x16);                              // 0x006c1550: lbu $v0, 0x16($a0)
    a2 = (int64_t)a2 << 0x20;                                   // 0x006c1554: dsll32 $a2, $a2, 0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x006c1558: dsrl32 $a2, $a2, 0
    *(uint32_t*)((a0) + 8) = a1;                                // 0x006c155c: sw $a1, 8($a0)
    v0 = v0 | 8;                                                // 0x006c1560: ori $v0, $v0, 8
    *(uint64_t*)(a0) = a2;                                      // 0x006c1564: sd $a2, 0($a0)
    return;                                                     // 0x006c1568: jr $ra
    *(uint8_t*)((a0) + 0x16) = v0;                              // 0x006c156c: sb $v0, 0x16($a0)
}