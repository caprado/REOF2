void func_00543080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543080: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00543084: sd $ra, 0($sp)
    func_00561200();  // 561200                                 // 0x00543088: jal 0x561200
    /* nop */                                                   // 0x0054308c: nop 
    func_001b4750();  // 1b4750                                 // 0x00543090: jal 0x1b4750
    /* nop */                                                   // 0x00543094: nop 
    func_001b5020();  // 1b5020                                 // 0x00543098: jal 0x1b5020
    a0 = 1;                                                     // 0x0054309c: addiu $a0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x005430a0: ld $ra, 0($sp)
    return;                                                     // 0x005430a4: jr $ra
    sp = sp + 0x10;                                             // 0x005430a8: addiu $sp, $sp, 0x10
}