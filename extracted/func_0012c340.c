void func_0012c340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012c340: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x0012c344: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x0012c348: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012c34c: sd $ra, 8($sp)
    func_0013e910();  // 13e910                                 // 0x0012c350: jal 0x13e910
    s0 = a0;                                                    // 0x0012c354: move $s0, $a0
    a0 = s0;                                                    // 0x0012c358: move $a0, $s0
    func_0013e898();  // 13e898                                 // 0x0012c35c: jal 0x13e898
    a1 = 0;                                                     // 0x0012c360: move $a1, $zero
    a0 = s0;                                                    // 0x0012c364: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012c368: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012c36c: ld $s0, 0($sp)
    return func_0013e780();  // Tail call                       // 0x0012c370: j 0x13e780
    sp = sp + 0x10;                                             // 0x0012c374: addiu $sp, $sp, 0x10
}