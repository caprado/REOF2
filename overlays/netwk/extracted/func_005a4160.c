void func_005a4160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xa;                                                   // 0x005a4160: addiu $v0, $zero, 0xa
    a1 = 0;                                                     // 0x005a4164: move $a1, $zero
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x005a4168: sb $v0, 1($a0)
    a2 = 0x18;                                                  // 0x005a416c: addiu $a2, $zero, 0x18
    a0 = 0x60 << 16;                                            // 0x005a4170: lui $a0, 0x60
    return func_00107c70();  // Tail call                       // 0x005a4174: j 0x107c70
    a0 = 0x005fe640;  // a0 + -0x19c0                           // 0x005a4178: addiu $a0, $a0, -0x19c0
}