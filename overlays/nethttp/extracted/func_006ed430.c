void func_006ed430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x6f << 16;                                            // 0x006ed430: lui $a1, 0x6f
    v1 = a0;                                                    // 0x006ed434: move $v1, $a0
    a1 = 0x006ec198;  // a1 + -0x3e68                           // 0x006ed438: addiu $a1, $a1, -0x3e68
    v0 = 0x5000;                                                // 0x006ed43c: addiu $v0, $zero, 0x5000
    *(uint32_t*)((v1) + 0x20) = a1;                             // 0x006ed440: sw $a1, 0x20($v1)
    *(uint32_t*)((v1) + 0x30) = v0;                             // 0x006ed444: sw $v0, 0x30($v1)
    a1 = 0;                                                     // 0x006ed448: move $a1, $zero
    *(uint32_t*)((v1) + 0x24) = 0;                              // 0x006ed44c: sw $zero, 0x24($v1)
    return func_006ebb18();  // Tail call                       // 0x006ed450: j 0x6ebb18
    *(uint32_t*)((v1) + 0x2c) = 0;                              // 0x006ed454: sw $zero, 0x2c($v1)
}