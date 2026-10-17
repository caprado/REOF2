void func_006d9d08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x75 << 16;                                            // 0x006d9d08: lui $a3, 0x75
    a0 = a0 + 8;                                                // 0x006d9d0c: addiu $a0, $a0, 8
    a3 = 0x0074d3e0;  // a3 + -0x2c20                           // 0x006d9d10: addiu $a3, $a3, -0x2c20
    a1 = 1;                                                     // 0x006d9d14: addiu $a1, $zero, 1
    a2 = 0xa;                                                   // 0x006d9d18: addiu $a2, $zero, 0xa
    return func_006dfe68();  // Tail call                       // 0x006d9d1c: j 0x6dfe68
    t0 = 0xae;                                                  // 0x006d9d20: addiu $t0, $zero, 0xae
}