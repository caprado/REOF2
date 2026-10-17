void func_0012f3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012f3e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0012f3e4: sd $ra, 0($sp)
    func_0012d780();  // 12d780                                 // 0x0012f3e8: jal 0x12d780
    /* nop */                                                   // 0x0012f3ec: nop 
    ra = *(int64_t*)(sp);                                       // 0x0012f3f0: ld $ra, 0($sp)
    a0 = 0x20 << 16;                                            // 0x0012f3f4: lui $a0, 0x20
    a0 = 0x001fed60;  // a0 + -0x12a0                           // 0x0012f3f8: addiu $a0, $a0, -0x12a0
    a1 = 0;                                                     // 0x0012f3fc: move $a1, $zero
    a2 = 0x1780;                                                // 0x0012f400: addiu $a2, $zero, 0x1780
    return func_00107c70();  // Tail call                       // 0x0012f404: j 0x107c70
    sp = sp + 0x10;                                             // 0x0012f408: addiu $sp, $sp, 0x10
}