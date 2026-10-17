void func_0015e4d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x16 << 16;                                            // 0x0015e4d8: lui $a1, 0x16
    sp = sp + -0x10;                                            // 0x0015e4dc: addiu $sp, $sp, -0x10
    a2 = 0;                                                     // 0x0015e4e0: move $a2, $zero
    a0 = 2;                                                     // 0x0015e4e4: addiu $a0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0015e4e8: sd $ra, 0($sp)
    func_00163218();  // 163218                                 // 0x0015e4ec: jal 0x163218
    a1 = 0x00163a18;  // a1 + 0x3a18                            // 0x0015e4f0: addiu $a1, $a1, 0x3a18
    a0 = 0x16 << 16;                                            // 0x0015e4f4: lui $a0, 0x16
    a0 = 0x00163a60;  // a0 + 0x3a60                            // 0x0015e4f8: addiu $a0, $a0, 0x3a60
    func_001632c8();  // 1632c8                                 // 0x0015e4fc: jal 0x1632c8
    a1 = 0;                                                     // 0x0015e500: move $a1, $zero
    a0 = 0x16 << 16;                                            // 0x0015e504: lui $a0, 0x16
    ra = *(int64_t*)(sp);                                       // 0x0015e508: ld $ra, 0($sp)
    a0 = 0x00163ae0;  // a0 + 0x3ae0                            // 0x0015e50c: addiu $a0, $a0, 0x3ae0
    a1 = 0;                                                     // 0x0015e510: move $a1, $zero
    return func_00163278();  // Tail call                       // 0x0015e514: j 0x163278
    sp = sp + 0x10;                                             // 0x0015e518: addiu $sp, $sp, 0x10
}