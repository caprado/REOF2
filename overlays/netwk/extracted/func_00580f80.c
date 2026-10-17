void func_00580f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580f80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00580f84: sd $ra, 0($sp)
    func_005851b0();  // 5851b0                                 // 0x00580f88: jal 0x5851b0
    /* nop */                                                   // 0x00580f8c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00580f90: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580f94: move $v0, $zero
    return;                                                     // 0x00580f98: jr $ra
    sp = sp + 0x10;                                             // 0x00580f9c: addiu $sp, $sp, 0x10
}