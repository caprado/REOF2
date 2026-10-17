void func_006b8b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b8b70: addiu $sp, $sp, -0x10
    a1 = 0x100;                                                 // 0x006b8b74: addiu $a1, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x006b8b78: sd $ra, 0($sp)
    t0 = *(int32_t*)((a3) + 4);                                 // 0x006b8b7c: lw $t0, 4($a3)
    ra = *(int64_t*)(sp);                                       // 0x006b8b80: ld $ra, 0($sp)
    a3 = *(int32_t*)(a3);                                       // 0x006b8b84: lw $a3, 0($a3)
    return func_006b6ed8();  // Tail call                       // 0x006b8b88: j 0x6b6ed8
    sp = sp + 0x10;                                             // 0x006b8b8c: addiu $sp, $sp, 0x10
}