void func_00164c88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00164c88: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00164c8c: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0x1b74);                            // 0x00164c90: lw $v0, 0x1b74($a0)
    ra = *(int64_t*)(sp);                                       // 0x00164c94: ld $ra, 0($sp)
    a0 = *(int32_t*)(v0);                                       // 0x00164c98: lw $a0, 0($v0)
    return func_00132f40();  // Tail call                       // 0x00164c9c: j 0x132f40
    sp = sp + 0x10;                                             // 0x00164ca0: addiu $sp, $sp, 0x10
}