void func_006d6680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d6680: addiu $sp, $sp, -0x10
    a3 = a2;                                                    // 0x006d6684: move $a3, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006d6688: sd $ra, 0($sp)
    a2 = 0x20;                                                  // 0x006d668c: addiu $a2, $zero, 0x20
    ra = *(int64_t*)(sp);                                       // 0x006d6690: ld $ra, 0($sp)
    return func_006d6458();  // Tail call                       // 0x006d6694: j 0x6d6458
    sp = sp + 0x10;                                             // 0x006d6698: addiu $sp, $sp, 0x10
}