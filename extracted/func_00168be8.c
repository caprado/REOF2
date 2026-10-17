void func_00168be8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00168be8: addiu $sp, $sp, -0x10
    a1 = 0x26 << 16;                                            // 0x00168bec: lui $a1, 0x26
    *(uint64_t*)(sp) = ra;                                      // 0x00168bf0: sd $ra, 0($sp)
    a0 = 0x20;                                                  // 0x00168bf4: addiu $a0, $zero, 0x20
    a1 = 0x00262f88;  // a1 + 0x2f88                            // 0x00168bf8: addiu $a1, $a1, 0x2f88
    ra = *(int64_t*)(sp);                                       // 0x00168bfc: ld $ra, 0($sp)
    return func_00178cd8();  // Tail call                       // 0x00168c00: j 0x178cd8
    sp = sp + 0x10;                                             // 0x00168c04: addiu $sp, $sp, 0x10
}