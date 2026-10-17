void func_0011d9c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0011d9c8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0011d9cc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0011d9d0: sd $ra, 0x10($sp)
    func_0011d908();  // 11d908                                 // 0x0011d9d4: jal 0x11d908
    s0 = a0;                                                    // 0x0011d9d8: move $s0, $a0
    a0 = s0;                                                    // 0x0011d9dc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0011d9e0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011d9e4: ld $s0, 0($sp)
    return func_00113f00();  // Tail call                       // 0x0011d9e8: j 0x113f00
    sp = sp + 0x20;                                             // 0x0011d9ec: addiu $sp, $sp, 0x20
}