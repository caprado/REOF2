void func_0066cbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066cbd0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066cbd4: sd $ra, 0($sp)
    func_005669e0();  // 5669e0                                 // 0x0066cbd8: jal 0x5669e0
    a0 = *(int16_t*)(a0);                                       // 0x0066cbdc: lh $a0, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x0066cbe0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066cbe4: move $v0, $zero
    return;                                                     // 0x0066cbe8: jr $ra
    sp = sp + 0x10;                                             // 0x0066cbec: addiu $sp, $sp, 0x10
}