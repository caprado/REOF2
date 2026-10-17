void func_001633c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001633c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001633c4: sd $ra, 0($sp)
    func_00141408();  // 141408                                 // 0x001633c8: jal 0x141408
    /* nop */                                                   // 0x001633cc: nop 
    ra = *(int64_t*)(sp);                                       // 0x001633d0: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x001633d4: addiu $v0, $zero, 1
    return;                                                     // 0x001633d8: jr $ra
    sp = sp + 0x10;                                             // 0x001633dc: addiu $sp, $sp, 0x10
}