void func_006d4730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006d4730: move $a2, $a0
    sp = sp + -0x10;                                            // 0x006d4734: addiu $sp, $sp, -0x10
    a0 = a1;                                                    // 0x006d4738: move $a0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x006d473c: sd $ra, 0($sp)
    func_006d7148();  // 6d7148                                 // 0x006d4740: jal 0x6d7148
    a1 = 0 | 0x8002;                                            // 0x006d4744: ori $a1, $zero, 0x8002
    ra = *(int64_t*)(sp);                                       // 0x006d4748: ld $ra, 0($sp)
    return;                                                     // 0x006d474c: jr $ra
    sp = sp + 0x10;                                             // 0x006d4750: addiu $sp, $sp, 0x10
}