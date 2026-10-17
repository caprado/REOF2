void func_0013c480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013c480: addiu $sp, $sp, -0x10
    a0 = 0x20 << 16;                                            // 0x0013c484: lui $a0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0013c488: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x0013c48c: move $a1, $zero
    a0 = 0x00204490;  // a0 + 0x4490                            // 0x0013c490: addiu $a0, $a0, 0x4490
    a2 = 0x10;                                                  // 0x0013c494: addiu $a2, $zero, 0x10
    ra = *(int64_t*)(sp);                                       // 0x0013c498: ld $ra, 0($sp)
    return func_00107c70();  // Tail call                       // 0x0013c49c: j 0x107c70
    sp = sp + 0x10;                                             // 0x0013c4a0: addiu $sp, $sp, 0x10
}