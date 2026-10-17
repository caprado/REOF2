void func_00701920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00701920: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00701924: sd $ra, 0($sp)
    func_006bb140();  // 6bb140                                 // 0x00701928: jal 0x6bb140
    /* nop */                                                   // 0x0070192c: nop 
    func_006b2170();  // 6b2170                                 // 0x00701930: jal 0x6b2170
    /* nop */                                                   // 0x00701934: nop 
    ra = *(int64_t*)(sp);                                       // 0x00701938: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0070193c: move $v0, $zero
    return;                                                     // 0x00701940: jr $ra
    sp = sp + 0x10;                                             // 0x00701944: addiu $sp, $sp, 0x10
}