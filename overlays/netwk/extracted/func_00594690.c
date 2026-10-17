void func_00594690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00594690: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00594694: sd $ra, 0($sp)
    func_001b4710();  // 1b4710                                 // 0x00594698: jal 0x1b4710
    /* nop */                                                   // 0x0059469c: nop 
    func_00594590();  // 594590                                 // 0x005946a0: jal 0x594590
    /* nop */                                                   // 0x005946a4: nop 
    func_001af240();  // 1af240                                 // 0x005946a8: jal 0x1af240
    /* nop */                                                   // 0x005946ac: nop 
    func_001aeb00();  // 1aeb00                                 // 0x005946b0: jal 0x1aeb00
    /* nop */                                                   // 0x005946b4: nop 
    func_001b7910();  // 1b7910                                 // 0x005946b8: jal 0x1b7910
    /* nop */                                                   // 0x005946bc: nop 
    ra = *(int64_t*)(sp);                                       // 0x005946c0: ld $ra, 0($sp)
    return;                                                     // 0x005946c4: jr $ra
    sp = sp + 0x10;                                             // 0x005946c8: addiu $sp, $sp, 0x10
}