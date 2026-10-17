void func_00714330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00714330: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x00714334: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00714338: sd $ra, 0($sp)
    if (a0 == 0) a0 = v0;                                       // 0x0071433c: movz $a0, $v0, $a0
    ra = *(int64_t*)(sp);                                       // 0x00714340: ld $ra, 0($sp)
    return func_006b90e8();  // Tail call                       // 0x00714344: j 0x6b90e8
    sp = sp + 0x10;                                             // 0x00714348: addiu $sp, $sp, 0x10
}