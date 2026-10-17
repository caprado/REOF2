void func_0066cad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066cad0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0066cad4: sd $ra, 0($sp)
    func_0068d7b0();  // 68d7b0                                 // 0x0066cad8: jal 0x68d7b0
    a0 = *(uint8_t*)(a0);                                       // 0x0066cadc: lbu $a0, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x0066cae0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066cae4: move $v0, $zero
    return;                                                     // 0x0066cae8: jr $ra
    sp = sp + 0x10;                                             // 0x0066caec: addiu $sp, $sp, 0x10
}