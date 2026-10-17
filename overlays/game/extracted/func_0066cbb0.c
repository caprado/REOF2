void func_0066cbb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066cbb0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066cbb4: sd $ra, 0($sp)
    func_00566950();  // 566950                                 // 0x0066cbb8: jal 0x566950
    a0 = *(int16_t*)(a0);                                       // 0x0066cbbc: lh $a0, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x0066cbc0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066cbc4: move $v0, $zero
    return;                                                     // 0x0066cbc8: jr $ra
    sp = sp + 0x10;                                             // 0x0066cbcc: addiu $sp, $sp, 0x10
}