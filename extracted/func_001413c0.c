void func_001413c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001413c0: addiu $sp, $sp, -0x10
    a0 = 2;                                                     // 0x001413c4: addiu $a0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x001413c8: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x001413cc: ld $ra, 0($sp)
    return func_001412a0();  // Tail call                       // 0x001413d0: j 0x1412a0
    sp = sp + 0x10;                                             // 0x001413d4: addiu $sp, $sp, 0x10
}