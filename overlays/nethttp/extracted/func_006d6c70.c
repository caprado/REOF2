void func_006d6c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0xefcd << 16;                                          // 0x006d6c70: lui $a1, 0xefcd
    a2 = 0x98ba << 16;                                          // 0x006d6c74: lui $a2, 0x98ba
    v0 = a0;                                                    // 0x006d6c78: move $v0, $a0
    a1 = 0xefcdab89;  // a1 | 0xab89                            // 0x006d6c7c: ori $a1, $a1, 0xab89
    a2 = 0x98badcfe;  // a2 | 0xdcfe                            // 0x006d6c80: ori $a2, $a2, 0xdcfe
    v1 = 0x6745 << 16;                                          // 0x006d6c84: lui $v1, 0x6745
    a3 = 0x1032 << 16;                                          // 0x006d6c88: lui $a3, 0x1032
    v1 = 0x67452301;  // v1 | 0x2301                            // 0x006d6c8c: ori $v1, $v1, 0x2301
    a3 = 0x10325476;  // a3 | 0x5476                            // 0x006d6c90: ori $a3, $a3, 0x5476
    *(uint32_t*)((v0) + 4) = a1;                                // 0x006d6c94: sw $a1, 4($v0)
    *(uint32_t*)((v0) + 8) = a2;                                // 0x006d6c98: sw $a2, 8($v0)
    a0 = v0 + 0x18;                                             // 0x006d6c9c: addiu $a0, $v0, 0x18
    *(uint32_t*)(v0) = v1;                                      // 0x006d6ca0: sw $v1, 0($v0)
    a1 = 0;                                                     // 0x006d6ca4: move $a1, $zero
    *(uint32_t*)((v0) + 0xc) = a3;                              // 0x006d6ca8: sw $a3, 0xc($v0)
    a2 = 0x40;                                                  // 0x006d6cac: addiu $a2, $zero, 0x40
    *(uint32_t*)((v0) + 0x10) = 0;                              // 0x006d6cb0: sw $zero, 0x10($v0)
    *(uint32_t*)((v0) + 0x14) = 0;                              // 0x006d6cb4: sw $zero, 0x14($v0)
    return func_00107c70();  // Tail call                       // 0x006d6cb8: j 0x107c70
    *(uint32_t*)((v0) + 0x58) = 0;                              // 0x006d6cbc: sw $zero, 0x58($v0)
}