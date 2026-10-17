void func_0066eb00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066eb00: addiu $sp, $sp, -0x10
    a2 = 0;                                                     // 0x0066eb04: move $a2, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x0066eb08: sd $ra, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x0066eb0c: lw $a1, 0($a0)
    func_001b9800();  // 1b9800                                 // 0x0066eb10: jal 0x1b9800
    a0 = 0;                                                     // 0x0066eb14: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0066eb18: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066eb1c: move $v0, $zero
    return;                                                     // 0x0066eb20: jr $ra
    sp = sp + 0x10;                                             // 0x0066eb24: addiu $sp, $sp, 0x10
}