void func_006d4838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d4838: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d483c: sd $ra, 0($sp)
    func_006d7ac0();  // 6d7ac0                                 // 0x006d4840: jal 0x6d7ac0
    /* nop */                                                   // 0x006d4844: nop 
    func_006d47e8();  // 6d47e8                                 // 0x006d4848: jal 0x6d47e8
    a0 = v0;                                                    // 0x006d484c: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006d4850: ld $ra, 0($sp)
    return;                                                     // 0x006d4854: jr $ra
    sp = sp + 0x10;                                             // 0x006d4858: addiu $sp, $sp, 0x10
}