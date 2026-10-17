void func_006b8338() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x6745 << 16;                                          // 0x006b8338: lui $v1, 0x6745
    a1 = 0xefcd << 16;                                          // 0x006b833c: lui $a1, 0xefcd
    a2 = 0x98ba << 16;                                          // 0x006b8340: lui $a2, 0x98ba
    v0 = 0x1032 << 16;                                          // 0x006b8344: lui $v0, 0x1032
    v1 = 0x67452301;  // v1 | 0x2301                            // 0x006b8348: ori $v1, $v1, 0x2301
    a1 = 0xefcdab89;  // a1 | 0xab89                            // 0x006b834c: ori $a1, $a1, 0xab89
    a2 = 0x98badcfe;  // a2 | 0xdcfe                            // 0x006b8350: ori $a2, $a2, 0xdcfe
    v0 = 0x10325476;  // v0 | 0x5476                            // 0x006b8354: ori $v0, $v0, 0x5476
    *(uint32_t*)(a0) = v1;                                      // 0x006b8358: sw $v1, 0($a0)
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006b835c: sw $v0, 0xc($a0)
    *(uint32_t*)((a0) + 4) = a1;                                // 0x006b8360: sw $a1, 4($a0)
    *(uint32_t*)((a0) + 8) = a2;                                // 0x006b8364: sw $a2, 8($a0)
    *(uint32_t*)((a0) + 0x14) = 0;                              // 0x006b8368: sw $zero, 0x14($a0)
    return;                                                     // 0x006b836c: jr $ra
    *(uint32_t*)((a0) + 0x10) = 0;                              // 0x006b8370: sw $zero, 0x10($a0)
}