void func_00592cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00592cd0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00592cd4: sd $ra, 0($sp)
    func_001bfb70();  // 1bfb70                                 // 0x00592cd8: jal 0x1bfb70
    /* nop */                                                   // 0x00592cdc: nop 
    func_001c0bc0();  // 1c0bc0                                 // 0x00592ce0: jal 0x1c0bc0
    /* nop */                                                   // 0x00592ce4: nop 
    ra = *(int64_t*)(sp);                                       // 0x00592ce8: ld $ra, 0($sp)
    return;                                                     // 0x00592cec: jr $ra
    sp = sp + 0x10;                                             // 0x00592cf0: addiu $sp, $sp, 0x10
}