void func_006c8788() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8788: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x006c878c: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006c8790: sd $ra, 0($sp)
    a2 = 0xc;                                                   // 0x006c8794: addiu $a2, $zero, 0xc
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006c8798: sw $zero, 8($a0)
    ra = *(int64_t*)(sp);                                       // 0x006c879c: ld $ra, 0($sp)
    return func_006c8d20();  // Tail call                       // 0x006c87a0: j 0x6c8d20
    sp = sp + 0x10;                                             // 0x006c87a4: addiu $sp, $sp, 0x10
}