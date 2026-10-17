void func_006f3eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x6f << 16;                                            // 0x006f3eb0: lui $v0, 0x6f
    v1 = 0x6745 << 16;                                          // 0x006f3eb4: lui $v1, 0x6745
    v1 = 0x67452301;  // v1 | 0x2301                            // 0x006f3eb8: ori $v1, $v1, 0x2301
    v0 = 0x006f45f0;  // v0 + 0x45f0                            // 0x006f3ebc: addiu $v0, $v0, 0x45f0
    a1 = 0 | 0xefcd;                                            // 0x006f3ec0: ori $a1, $zero, 0xefcd
    a1 = a1 << 0x10;  // 64-bit                                 // 0x006f3ec4: dsll $a1, $a1, 0x10
    a1 = a1 | 0xab89;                                           // 0x006f3ec8: ori $a1, $a1, 0xab89
    a2 = 0 | 0x98ba;                                            // 0x006f3ecc: ori $a2, $zero, 0x98ba
    a2 = a2 << 0x10;  // 64-bit                                 // 0x006f3ed0: dsll $a2, $a2, 0x10
    a2 = a2 | 0xdcfe;                                           // 0x006f3ed4: ori $a2, $a2, 0xdcfe
    a3 = 0x1032 << 16;                                          // 0x006f3ed8: lui $a3, 0x1032
    a3 = 0x10325476;  // a3 | 0x5476                            // 0x006f3edc: ori $a3, $a3, 0x5476
    t0 = 0 | 0xc3d2;                                            // 0x006f3ee0: ori $t0, $zero, 0xc3d2
    t0 = t0 << 0x10;  // 64-bit                                 // 0x006f3ee4: dsll $t0, $t0, 0x10
    t0 = t0 | 0xe1f0;                                           // 0x006f3ee8: ori $t0, $t0, 0xe1f0
    *(uint32_t*)((a0) + 0xbc) = v0;                             // 0x006f3eec: sw $v0, 0xbc($a0)
    *(uint64_t*)(a0) = v1;                                      // 0x006f3ef0: sd $v1, 0($a0)
    *(uint64_t*)((a0) + 8) = a1;                                // 0x006f3ef4: sd $a1, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a2;                             // 0x006f3ef8: sd $a2, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = a3;                             // 0x006f3efc: sd $a3, 0x18($a0)
    *(uint64_t*)((a0) + 0x20) = t0;                             // 0x006f3f00: sd $t0, 0x20($a0)
    *(uint64_t*)((a0) + 0x28) = 0;                              // 0x006f3f04: sd $zero, 0x28($a0)
    *(uint64_t*)((a0) + 0x30) = 0;                              // 0x006f3f08: sd $zero, 0x30($a0)
    return;                                                     // 0x006f3f0c: jr $ra
    *(uint32_t*)((a0) + 0xb8) = 0;                              // 0x006f3f10: sw $zero, 0xb8($a0)
}