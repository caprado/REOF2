void func_005c56d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c56d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c56d4: sd $ra, 0($sp)
    func_005c58a0();  // 5c58a0                                 // 0x005c56d8: jal 0x5c58a0
    /* nop */                                                   // 0x005c56dc: nop 
    ra = *(int64_t*)(sp);                                       // 0x005c56e0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005c56e4: move $v0, $zero
    return;                                                     // 0x005c56e8: jr $ra
    sp = sp + 0x10;                                             // 0x005c56ec: addiu $sp, $sp, 0x10
}