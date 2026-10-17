void func_0012c910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012c910: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0012c914: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0012c918: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012c91c: sd $ra, 8($sp)
    func_00122d70();  // 122d70                                 // 0x0012c920: jal 0x122d70
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0012c924: lw $a0, 4($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0012c928: lw $a0, 4($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012c92c: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012c930: ld $s0, 0($sp)
    return func_00122b50();  // Tail call                       // 0x0012c934: j 0x122b50
    sp = sp + 0x10;                                             // 0x0012c938: addiu $sp, $sp, 0x10
}