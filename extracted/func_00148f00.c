void func_00148f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00148f00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00148f04: sd $ra, 0($sp)
    func_00148ec8();  // 148ec8                                 // 0x00148f08: jal 0x148ec8
    /* nop */                                                   // 0x00148f0c: nop 
    v0 = *(int32_t*)(v0);                                       // 0x00148f10: lw $v0, 0($v0)
    ra = *(int64_t*)(sp);                                       // 0x00148f14: ld $ra, 0($sp)
    return;                                                     // 0x00148f18: jr $ra
    sp = sp + 0x10;                                             // 0x00148f1c: addiu $sp, $sp, 0x10
}