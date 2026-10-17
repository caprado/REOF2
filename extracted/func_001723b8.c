void func_001723b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001723b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x001723bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001723c0: sd $ra, 8($sp)
    func_001723e0();  // 1723e0                                 // 0x001723c4: jal 0x1723e0
    s0 = a0;                                                    // 0x001723c8: move $s0, $a0
    ra = *(int64_t*)((sp) + 8);                                 // 0x001723cc: ld $ra, 8($sp)
    a0 = s0;                                                    // 0x001723d0: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x001723d4: ld $s0, 0($sp)
    return func_00174538();  // Tail call                       // 0x001723d8: j 0x174538
    sp = sp + 0x10;                                             // 0x001723dc: addiu $sp, $sp, 0x10
}