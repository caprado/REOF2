void func_0013e848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013e848: addiu $sp, $sp, -0x10
    a0 = 0x22 << 16;                                            // 0x0013e84c: lui $a0, 0x22
    *(uint64_t*)(sp) = ra;                                      // 0x0013e850: sd $ra, 0($sp)
    a0 = 0x002260a8;  // a0 + 0x60a8                            // 0x0013e854: addiu $a0, $a0, 0x60a8
    ra = *(int64_t*)(sp);                                       // 0x0013e858: ld $ra, 0($sp)
    return func_00116508();  // Tail call                       // 0x0013e85c: j 0x116508
    sp = sp + 0x10;                                             // 0x0013e860: addiu $sp, $sp, 0x10
}