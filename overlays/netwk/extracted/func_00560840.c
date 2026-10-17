void func_00560840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560840: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00560844: sd $ra, 0($sp)
    func_00560860();  // 560860                                 // 0x00560848: jal 0x560860
    /* nop */                                                   // 0x0056084c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00560850: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00560854: move $v0, $zero
    return;                                                     // 0x00560858: jr $ra
    sp = sp + 0x10;                                             // 0x0056085c: addiu $sp, $sp, 0x10
}