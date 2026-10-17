void func_006f83c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x75 << 16;                                            // 0x006f83c0: lui $a3, 0x75
    a0 = a0 + 0x98;                                             // 0x006f83c4: addiu $a0, $a0, 0x98
    a3 = 0x0074f6c8;  // a3 + -0x938                            // 0x006f83c8: addiu $a3, $a3, -0x938
    a1 = 1;                                                     // 0x006f83cc: addiu $a1, $zero, 1
    a2 = 0xe;                                                   // 0x006f83d0: addiu $a2, $zero, 0xe
    return func_006dfe68();  // Tail call                       // 0x006f83d4: j 0x6dfe68
    t0 = 0x18f;                                                 // 0x006f83d8: addiu $t0, $zero, 0x18f
}