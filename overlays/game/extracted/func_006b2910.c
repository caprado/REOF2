void func_006b2910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xff;                                                  // 0x006b2910: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x40) = v0;                              // 0x006b2914: sb $v0, 0x40($a0)
    return func_0057bad0();  // Tail call                       // 0x006b2918: j 0x57bad0
    a1 = *(uint8_t*)((a0) + 0x40);                              // 0x006b291c: lbu $a1, 0x40($a0)
}