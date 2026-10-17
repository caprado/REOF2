void func_0017d368() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017d368: addiu $sp, $sp, -0x10
    a0 = a0 + 0x5c;                                             // 0x0017d36c: addiu $a0, $a0, 0x5c
    *(uint64_t*)(sp) = ra;                                      // 0x0017d370: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0017d374: lw $a1, 4($a0)
    ra = *(int64_t*)(sp);                                       // 0x0017d378: ld $ra, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x0017d37c: lw $a0, 0($a0)
    return func_0017e2a8();  // Tail call                       // 0x0017d380: j 0x17e2a8
    sp = sp + 0x10;                                             // 0x0017d384: addiu $sp, $sp, 0x10
}