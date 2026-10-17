void func_005c6b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c6b00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c6b04: sd $ra, 0($sp)
    func_00114310();  // 114310                                 // 0x005c6b08: jal 0x114310
    /* nop */                                                   // 0x005c6b0c: nop 
    /* memory sync */                                           // 0x005c6b10: sync 
    /* enable interrupts */                                     // 0x005c6b14: ei 
    ra = *(int64_t*)(sp);                                       // 0x005c6b18: ld $ra, 0($sp)
    return;                                                     // 0x005c6b1c: jr $ra
    sp = sp + 0x10;                                             // 0x005c6b20: addiu $sp, $sp, 0x10
}