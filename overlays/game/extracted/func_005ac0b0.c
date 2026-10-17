void func_005ac0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ac0b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005ac0b4: sd $ra, 0($sp)
    func_005ac0e0();  // 5ac0e0                                 // 0x005ac0b8: jal 0x5ac0e0
    /* nop */                                                   // 0x005ac0bc: nop 
    func_006ce410();  // 6ce410                                 // 0x005ac0c0: jal 0x6ce410
    /* nop */                                                   // 0x005ac0c4: nop 
    ra = *(int64_t*)(sp);                                       // 0x005ac0c8: ld $ra, 0($sp)
    return;                                                     // 0x005ac0cc: jr $ra
    sp = sp + 0x10;                                             // 0x005ac0d0: addiu $sp, $sp, 0x10
}