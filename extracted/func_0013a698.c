void func_0013a698() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013a698: addiu $sp, $sp, -0x10
    a0 = 0x20 << 16;                                            // 0x0013a69c: lui $a0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0013a6a0: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x0013a6a4: move $a1, $zero
    a0 = 0x00203ed0;  // a0 + 0x3ed0                            // 0x0013a6a8: addiu $a0, $a0, 0x3ed0
    a2 = 0x10;                                                  // 0x0013a6ac: addiu $a2, $zero, 0x10
    ra = *(int64_t*)(sp);                                       // 0x0013a6b0: ld $ra, 0($sp)
    return func_00107c70();  // Tail call                       // 0x0013a6b4: j 0x107c70
    sp = sp + 0x10;                                             // 0x0013a6b8: addiu $sp, $sp, 0x10
}