void func_0012c608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012c608: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0012c60c: sd $ra, 0($sp)
    func_00124460();  // 124460                                 // 0x0012c610: jal 0x124460
    /* nop */                                                   // 0x0012c614: nop 
    ra = *(int64_t*)(sp);                                       // 0x0012c618: ld $ra, 0($sp)
    a0 = 0x20 << 16;                                            // 0x0012c61c: lui $a0, 0x20
    a0 = 0x001fe388;  // a0 + -0x1c78                           // 0x0012c620: addiu $a0, $a0, -0x1c78
    a1 = 0;                                                     // 0x0012c624: move $a1, $zero
    a2 = 0x9c0;                                                 // 0x0012c628: addiu $a2, $zero, 0x9c0
    return func_00107c70();  // Tail call                       // 0x0012c62c: j 0x107c70
    sp = sp + 0x10;                                             // 0x0012c630: addiu $sp, $sp, 0x10
}