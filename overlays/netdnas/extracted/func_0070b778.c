void func_0070b778() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070b778: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0070b77c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0070b780: sd $ra, 8($sp)
    func_0070b7a0();  // 70b7a0                                 // 0x0070b784: jal 0x70b7a0
    s0 = a0;                                                    // 0x0070b788: move $s0, $a0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070b78c: ld $ra, 8($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070b790: lw $a0, 8($s0)
    s0 = *(int64_t*)(sp);                                       // 0x0070b794: ld $s0, 0($sp)
    return func_007143c0();  // Tail call                       // 0x0070b798: j 0x7143c0
    sp = sp + 0x10;                                             // 0x0070b79c: addiu $sp, $sp, 0x10
}