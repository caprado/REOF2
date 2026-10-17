void func_0066eb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066eb50: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x0066eb54: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x0066eb58: sd $ra, 0($sp)
    a2 = *(int32_t*)(a0);                                       // 0x0066eb5c: lw $a2, 0($a0)
    func_001addd0();  // 1addd0                                 // 0x0066eb60: jal 0x1addd0
    a0 = 0;                                                     // 0x0066eb64: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0066eb68: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066eb6c: move $v0, $zero
    return;                                                     // 0x0066eb70: jr $ra
    sp = sp + 0x10;                                             // 0x0066eb74: addiu $sp, $sp, 0x10
}