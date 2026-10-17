void func_006b7dc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b7dc8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b7dcc: sd $ra, 0($sp)
    func_006b8240();  // 6b8240                                 // 0x006b7dd0: jal 0x6b8240
    /* nop */                                                   // 0x006b7dd4: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b7dd8: ld $ra, 0($sp)
    a0 = v0;                                                    // 0x006b7ddc: move $a0, $v0
    return func_006b7d00();  // Tail call                       // 0x006b7de0: j 0x6b7d00
    sp = sp + 0x10;                                             // 0x006b7de4: addiu $sp, $sp, 0x10
}