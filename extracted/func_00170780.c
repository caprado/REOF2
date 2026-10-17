void func_00170780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = (int64_t)a2 << 0x20;                                   // 0x00170780: dsll32 $a2, $a2, 0
    a1 = (int64_t)a1 << 0x20;                                   // 0x00170784: dsll32 $a1, $a1, 0
    a2 = (unsigned)a2 >> 4;  // 64-bit                          // 0x00170788: dsrl $a2, $a2, 4
    a3 = (int64_t)a3 << 0x20;                                   // 0x0017078c: dsll32 $a3, $a3, 0
    a1 = a1 | a2;                                               // 0x00170790: or $a1, $a1, $a2
    a3 = (uint64_t)a3 >> 0x20;                                  // 0x00170794: dsrl32 $a3, $a3, 0
    a1 = a1 | a3;                                               // 0x00170798: or $a1, $a1, $a3
    return;                                                     // 0x0017079c: jr $ra
    *(uint64_t*)(a0) = a1;                                      // 0x001707a0: sd $a1, 0($a0)
}