void func_0066e500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066e500: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066e504: sd $ra, 0($sp)
    func_0063afa0();  // 63afa0                                 // 0x0066e508: jal 0x63afa0
    a0 = *(int32_t*)(a0);                                       // 0x0066e50c: lw $a0, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x0066e510: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066e514: move $v0, $zero
    return;                                                     // 0x0066e518: jr $ra
    sp = sp + 0x10;                                             // 0x0066e51c: addiu $sp, $sp, 0x10
}