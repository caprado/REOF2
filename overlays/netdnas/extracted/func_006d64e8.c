void func_006d64e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0xefcd << 16;                                          // 0x006d64e8: lui $a1, 0xefcd
    a2 = 0x98ba << 16;                                          // 0x006d64ec: lui $a2, 0x98ba
    v0 = a0;                                                    // 0x006d64f0: move $v0, $a0
    a1 = 0xefcdab89;  // a1 | 0xab89                            // 0x006d64f4: ori $a1, $a1, 0xab89
    a2 = 0x98badcfe;  // a2 | 0xdcfe                            // 0x006d64f8: ori $a2, $a2, 0xdcfe
    v1 = 0x6745 << 16;                                          // 0x006d64fc: lui $v1, 0x6745
    a3 = 0x1032 << 16;                                          // 0x006d6500: lui $a3, 0x1032
    v1 = 0x67452301;  // v1 | 0x2301                            // 0x006d6504: ori $v1, $v1, 0x2301
    a3 = 0x10325476;  // a3 | 0x5476                            // 0x006d6508: ori $a3, $a3, 0x5476
    *(uint32_t*)((v0) + 4) = a1;                                // 0x006d650c: sw $a1, 4($v0)
    *(uint32_t*)((v0) + 8) = a2;                                // 0x006d6510: sw $a2, 8($v0)
    a0 = v0 + 0x18;                                             // 0x006d6514: addiu $a0, $v0, 0x18
    *(uint32_t*)(v0) = v1;                                      // 0x006d6518: sw $v1, 0($v0)
    a1 = 0;                                                     // 0x006d651c: move $a1, $zero
    *(uint32_t*)((v0) + 0xc) = a3;                              // 0x006d6520: sw $a3, 0xc($v0)
    a2 = 0x40;                                                  // 0x006d6524: addiu $a2, $zero, 0x40
    *(uint32_t*)((v0) + 0x10) = 0;                              // 0x006d6528: sw $zero, 0x10($v0)
    *(uint32_t*)((v0) + 0x14) = 0;                              // 0x006d652c: sw $zero, 0x14($v0)
    return func_00107c70();  // Tail call                       // 0x006d6530: j 0x107c70
    *(uint32_t*)((v0) + 0x58) = 0;                              // 0x006d6534: sw $zero, 0x58($v0)
}