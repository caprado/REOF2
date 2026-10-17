void func_006f8330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xff;                                                  // 0x006f8330: addiu $v0, $zero, 0xff
    return func_00600760();  // Tail call                       // 0x006f8334: j 0x600760
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006f8338: sb $v0, 0x32($a0)
}