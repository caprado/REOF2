void func_007052a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007052a8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007052ac: sd $ra, 0($sp)
    func_00710d70();  // 710d70                                 // 0x007052b0: jal 0x710d70
    /* nop */                                                   // 0x007052b4: nop 
    ra = *(int64_t*)(sp);                                       // 0x007052b8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x007052bc: move $v0, $zero
    return;                                                     // 0x007052c0: jr $ra
    sp = sp + 0x10;                                             // 0x007052c4: addiu $sp, $sp, 0x10
}