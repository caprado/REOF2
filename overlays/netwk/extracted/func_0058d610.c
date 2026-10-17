void func_0058d610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058d610: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058d614: sd $ra, 0($sp)
    func_001aeb80();  // 1aeb80                                 // 0x0058d618: jal 0x1aeb80
    /* nop */                                                   // 0x0058d61c: nop 
    func_001b45a0();  // 1b45a0                                 // 0x0058d620: jal 0x1b45a0
    a0 = 6;                                                     // 0x0058d624: addiu $a0, $zero, 6
    func_001b7910();  // 1b7910                                 // 0x0058d628: jal 0x1b7910
    /* nop */                                                   // 0x0058d62c: nop 
    ra = *(int64_t*)(sp);                                       // 0x0058d630: ld $ra, 0($sp)
    return;                                                     // 0x0058d634: jr $ra
    sp = sp + 0x10;                                             // 0x0058d638: addiu $sp, $sp, 0x10
}