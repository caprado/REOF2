void func_00177710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00177710: addiu $sp, $sp, -0x10
    a3 = a2;                                                    // 0x00177714: move $a3, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x00177718: sd $ra, 0($sp)
    a2 = 0;                                                     // 0x0017771c: move $a2, $zero
    ra = *(int64_t*)(sp);                                       // 0x00177720: ld $ra, 0($sp)
    return func_00177790();  // Tail call                       // 0x00177724: j 0x177790
    sp = sp + 0x10;                                             // 0x00177728: addiu $sp, $sp, 0x10
}