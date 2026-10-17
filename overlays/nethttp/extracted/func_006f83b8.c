void func_006f83b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f83b8: addiu $sp, $sp, -0x10
    a2 = *(int32_t*)(a0);                                       // 0x006f83bc: lw $a2, 0($a0)
    *(uint64_t*)(sp) = ra;                                      // 0x006f83c0: sd $ra, 0($sp)
    func_006f8030();  // 6f8030                                 // 0x006f83c4: jal 0x6f8030
    /* nop */                                                   // 0x006f83c8: nop 
    ra = *(int64_t*)(sp);                                       // 0x006f83cc: ld $ra, 0($sp)
    return;                                                     // 0x006f83d0: jr $ra
    sp = sp + 0x10;                                             // 0x006f83d4: addiu $sp, $sp, 0x10
}