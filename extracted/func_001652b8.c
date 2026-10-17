void func_001652b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001652b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001652bc: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0x1b80);                            // 0x001652c0: lw $a1, 0x1b80($a0)
    ra = *(int64_t*)(sp);                                       // 0x001652c4: ld $ra, 0($sp)
    return func_001679c0();  // Tail call                       // 0x001652c8: j 0x1679c0
    sp = sp + 0x10;                                             // 0x001652cc: addiu $sp, $sp, 0x10
}