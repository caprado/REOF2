void func_001602e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001602e0: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x001602e4: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x001602e8: sd $ra, 0($sp)
    if (a1 != v0) goto label_0x160308;                          // 0x001602ec: bne $a1, $v0, 0x160308
    a0 = *(int32_t*)((a0) + 0x40);                              // 0x001602f0: lw $a0, 0x40($a0)
    ra = *(int64_t*)(sp);                                       // 0x001602f4: ld $ra, 0($sp)
    a1 = 4;                                                     // 0x001602f8: addiu $a1, $zero, 4
    a2 = 1;                                                     // 0x001602fc: addiu $a2, $zero, 1
    return func_0016bb88();  // Tail call                       // 0x00160300: j 0x16bb88
    sp = sp + 0x10;                                             // 0x00160304: addiu $sp, $sp, 0x10
label_0x160308:
    ra = *(int64_t*)(sp);                                       // 0x00160308: ld $ra, 0($sp)
    a1 = 4;                                                     // 0x0016030c: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x00160310: move $a2, $zero
    return func_0016bb88();  // Tail call                       // 0x00160314: j 0x16bb88
    sp = sp + 0x10;                                             // 0x00160318: addiu $sp, $sp, 0x10
}