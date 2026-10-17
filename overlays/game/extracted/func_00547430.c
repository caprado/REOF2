void func_00547430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x00547430: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00547434: sb $v0, 1($a0)
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00547438: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0054743c: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00547440: sb $zero, 0xb($a0)
    v0 = *(int32_t*)((a0) + 0x1f4);                             // 0x00547444: lw $v0, 0x1f4($a0)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x00547448: lw $v0, 0x18($v0)
    *(uint32_t*)((a0) + 0x1f8) = v0;                            // 0x0054744c: sw $v0, 0x1f8($a0)
    *(uint32_t*)((a0) + 0xc8) = 0;                              // 0x00547450: sw $zero, 0xc8($a0)
    *(uint32_t*)((a0) + 0xc4) = 0;                              // 0x00547454: sw $zero, 0xc4($a0)
    return func_00547460();  // Tail call                       // 0x00547458: j 0x547460
    *(uint32_t*)((a0) + 0xc0) = 0;                              // 0x0054745c: sw $zero, 0xc0($a0)
}