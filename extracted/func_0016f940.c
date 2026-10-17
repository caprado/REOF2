void func_0016f940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0016f940: addiu $sp, $sp, -0x10
    a1 = -1;                                                    // 0x0016f944: addiu $a1, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x0016f948: sd $ra, 0($sp)
    a2 = 0x15;                                                  // 0x0016f94c: addiu $a2, $zero, 0x15
    ra = *(int64_t*)(sp);                                       // 0x0016f950: ld $ra, 0($sp)
    return func_00155f90();  // Tail call                       // 0x0016f954: j 0x155f90
    sp = sp + 0x10;                                             // 0x0016f958: addiu $sp, $sp, 0x10
}