void func_006019e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006019e0: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x006019e4: sb $v0, 8($a0)
    v0 = 0x80;                                                  // 0x006019e8: addiu $v0, $zero, 0x80
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006019ec: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006019f0: sb $zero, 0xa($a0)
    return func_0063b140();  // Tail call                       // 0x006019f4: j 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006019f8: sb $zero, 0xb($a0)
}