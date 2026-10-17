void func_006d4f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x6745 << 16;                                          // 0x006d4f30: lui $v1, 0x6745
    a1 = 0xefcd << 16;                                          // 0x006d4f34: lui $a1, 0xefcd
    a2 = 0x98ba << 16;                                          // 0x006d4f38: lui $a2, 0x98ba
    a3 = 0x1032 << 16;                                          // 0x006d4f3c: lui $a3, 0x1032
    v0 = 0xc3d2 << 16;                                          // 0x006d4f40: lui $v0, 0xc3d2
    v1 = 0x67452301;  // v1 | 0x2301                            // 0x006d4f44: ori $v1, $v1, 0x2301
    a1 = 0xefcdab89;  // a1 | 0xab89                            // 0x006d4f48: ori $a1, $a1, 0xab89
    a2 = 0x98badcfe;  // a2 | 0xdcfe                            // 0x006d4f4c: ori $a2, $a2, 0xdcfe
    a3 = 0x10325476;  // a3 | 0x5476                            // 0x006d4f50: ori $a3, $a3, 0x5476
    v0 = 0xc3d2e1f0;  // v0 | 0xe1f0                            // 0x006d4f54: ori $v0, $v0, 0xe1f0
    *(uint32_t*)(a0) = v1;                                      // 0x006d4f58: sw $v1, 0($a0)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006d4f5c: sw $v0, 0x10($a0)
    *(uint32_t*)((a0) + 4) = a1;                                // 0x006d4f60: sw $a1, 4($a0)
    *(uint32_t*)((a0) + 8) = a2;                                // 0x006d4f64: sw $a2, 8($a0)
    return;                                                     // 0x006d4f68: jr $ra
    *(uint32_t*)((a0) + 0xc) = a3;                              // 0x006d4f6c: sw $a3, 0xc($a0)
}