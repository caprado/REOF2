void func_00555da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00555da0: addiu $sp, $sp, -0x10
    a0 = 0x64 << 16;                                            // 0x00555da4: lui $a0, 0x64
    a1 = 0x67 << 16;                                            // 0x00555da8: lui $a1, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00555dac: sd $ra, 0($sp)
    a0 = 0x00638cae;  // a0 + -0x7352                           // 0x00555db0: addiu $a0, $a0, -0x7352
    func_005582f0();  // 5582f0                                 // 0x00555db4: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x00555db8: addiu $a1, $a1, 0x1c50
    func_00557190();  // 557190                                 // 0x00555dbc: jal 0x557190
    /* nop */                                                   // 0x00555dc0: nop 
    func_00557670();  // 557670                                 // 0x00555dc4: jal 0x557670
    /* nop */                                                   // 0x00555dc8: nop 
    ra = *(int64_t*)(sp);                                       // 0x00555dcc: ld $ra, 0($sp)
    return;                                                     // 0x00555dd0: jr $ra
    sp = sp + 0x10;                                             // 0x00555dd4: addiu $sp, $sp, 0x10
}