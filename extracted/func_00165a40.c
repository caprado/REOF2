void func_00165a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00165a40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00165a44: sd $ra, 0($sp)
    func_001315d8();  // 1315d8                                 // 0x00165a48: jal 0x1315d8
    /* nop */                                                   // 0x00165a4c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00165a50: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00165a54: move $v0, $zero
    return;                                                     // 0x00165a58: jr $ra
    sp = sp + 0x10;                                             // 0x00165a5c: addiu $sp, $sp, 0x10
}