void func_0071b9e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x6745 << 16;                                          // 0x0071b9e8: lui $v1, 0x6745
    a1 = 0xefcd << 16;                                          // 0x0071b9ec: lui $a1, 0xefcd
    a2 = 0x98ba << 16;                                          // 0x0071b9f0: lui $a2, 0x98ba
    a3 = 0x1032 << 16;                                          // 0x0071b9f4: lui $a3, 0x1032
    v0 = 0xc3d2 << 16;                                          // 0x0071b9f8: lui $v0, 0xc3d2
    v1 = 0x67452301;  // v1 | 0x2301                            // 0x0071b9fc: ori $v1, $v1, 0x2301
    a1 = 0xefcdab89;  // a1 | 0xab89                            // 0x0071ba00: ori $a1, $a1, 0xab89
    a2 = 0x98badcfe;  // a2 | 0xdcfe                            // 0x0071ba04: ori $a2, $a2, 0xdcfe
    a3 = 0x10325476;  // a3 | 0x5476                            // 0x0071ba08: ori $a3, $a3, 0x5476
    v0 = 0xc3d2e1f0;  // v0 | 0xe1f0                            // 0x0071ba0c: ori $v0, $v0, 0xe1f0
    *(uint32_t*)(a0) = v1;                                      // 0x0071ba10: sw $v1, 0($a0)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x0071ba14: sw $v0, 0x10($a0)
    *(uint32_t*)((a0) + 4) = a1;                                // 0x0071ba18: sw $a1, 4($a0)
    *(uint32_t*)((a0) + 8) = a2;                                // 0x0071ba1c: sw $a2, 8($a0)
    return;                                                     // 0x0071ba20: jr $ra
    *(uint32_t*)((a0) + 0xc) = a3;                              // 0x0071ba24: sw $a3, 0xc($a0)
}