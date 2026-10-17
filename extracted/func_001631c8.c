void func_001631c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001631c8: addiu $sp, $sp, -0x10
    v0 = 0x26 << 16;                                            // 0x001631cc: lui $v0, 0x26
    *(uint64_t*)(sp) = ra;                                      // 0x001631d0: sd $ra, 0($sp)
    a0 = 0;                                                     // 0x001631d4: move $a0, $zero
    a1 = g_00261ec0;  // Global at 0x00261ec0                   // 0x001631d8: lw $a1, 0x1ec0($v0)
    ra = *(int64_t*)(sp);                                       // 0x001631dc: ld $ra, 0($sp)
    return func_001418a0();  // Tail call                       // 0x001631e0: j 0x1418a0
    sp = sp + 0x10;                                             // 0x001631e4: addiu $sp, $sp, 0x10
}