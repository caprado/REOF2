void func_0015e5f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015e5f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0015e5f4: sd $ra, 0($sp)
    func_0015e338();  // 15e338                                 // 0x0015e5f8: jal 0x15e338
    /* nop */                                                   // 0x0015e5fc: nop 
    v0 = *(int32_t*)((v0) + 0x38);                              // 0x0015e600: lw $v0, 0x38($v0)
    ra = *(int64_t*)(sp);                                       // 0x0015e604: ld $ra, 0($sp)
    return;                                                     // 0x0015e608: jr $ra
    sp = sp + 0x10;                                             // 0x0015e60c: addiu $sp, $sp, 0x10
}