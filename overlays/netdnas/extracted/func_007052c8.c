void func_007052c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007052c8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007052cc: sd $ra, 0($sp)
    func_007110a0();  // 7110a0                                 // 0x007052d0: jal 0x7110a0
    /* nop */                                                   // 0x007052d4: nop 
    ra = *(int64_t*)(sp);                                       // 0x007052d8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x007052dc: move $v0, $zero
    return;                                                     // 0x007052e0: jr $ra
    sp = sp + 0x10;                                             // 0x007052e4: addiu $sp, $sp, 0x10
}