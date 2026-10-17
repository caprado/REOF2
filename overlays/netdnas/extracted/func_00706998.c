void func_00706998() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00706998: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0070699c: sd $ra, 0($sp)
    func_007072d8();  // 7072d8                                 // 0x007069a0: jal 0x7072d8
    /* nop */                                                   // 0x007069a4: nop 
    ra = *(int64_t*)(sp);                                       // 0x007069a8: ld $ra, 0($sp)
    a0 = v0;                                                    // 0x007069ac: move $a0, $v0
    return func_00706830();  // Tail call                       // 0x007069b0: j 0x706830
    sp = sp + 0x10;                                             // 0x007069b4: addiu $sp, $sp, 0x10
}