void func_006d4710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d4710: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d4714: sd $ra, 0($sp)
    func_006d7350();  // 6d7350                                 // 0x006d4718: jal 0x6d7350
    a0 = 2;                                                     // 0x006d471c: addiu $a0, $zero, 2
    ra = *(int64_t*)(sp);                                       // 0x006d4720: ld $ra, 0($sp)
    a0 = 1;                                                     // 0x006d4724: addiu $a0, $zero, 1
    return func_006d7350();  // Tail call                       // 0x006d4728: j 0x6d7350
    sp = sp + 0x10;                                             // 0x006d472c: addiu $sp, $sp, 0x10
}