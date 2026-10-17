void func_00704370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00704370: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x00704374: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00704378: sd $ra, 0($sp)
    a2 = 0;                                                     // 0x0070437c: move $a2, $zero
    a0 = a1;                                                    // 0x00704380: move $a0, $a1
    a1 = v0;                                                    // 0x00704384: move $a1, $v0
    ra = *(int64_t*)(sp);                                       // 0x00704388: ld $ra, 0($sp)
    return func_0070b470();  // Tail call                       // 0x0070438c: j 0x70b470
    sp = sp + 0x10;                                             // 0x00704390: addiu $sp, $sp, 0x10
}