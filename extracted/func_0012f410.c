void func_0012f410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012f410: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0012f414: sd $ra, 0($sp)
    func_0012d7a0();  // 12d7a0                                 // 0x0012f418: jal 0x12d7a0
    /* nop */                                                   // 0x0012f41c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0012f420: ld $ra, 0($sp)
    a0 = 0x20 << 16;                                            // 0x0012f424: lui $a0, 0x20
    a0 = 0x001fed60;  // a0 + -0x12a0                           // 0x0012f428: addiu $a0, $a0, -0x12a0
    a1 = 0;                                                     // 0x0012f42c: move $a1, $zero
    a2 = 0x1780;                                                // 0x0012f430: addiu $a2, $zero, 0x1780
    return func_00107c70();  // Tail call                       // 0x0012f434: j 0x107c70
    sp = sp + 0x10;                                             // 0x0012f438: addiu $sp, $sp, 0x10
}