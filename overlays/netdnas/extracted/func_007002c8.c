void func_007002c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007002c8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007002cc: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x007002d0: lw $v0, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x007002d4: lw $v1, 0($a1)
    a0 = *(int32_t*)(v0);                                       // 0x007002d8: lw $a0, 0($v0)
    func_006bf7b0();  // 6bf7b0                                 // 0x007002dc: jal 0x6bf7b0
    a1 = *(int32_t*)(v1);                                       // 0x007002e0: lw $a1, 0($v1)
    ra = *(int64_t*)(sp);                                       // 0x007002e4: ld $ra, 0($sp)
    return;                                                     // 0x007002e8: jr $ra
    sp = sp + 0x10;                                             // 0x007002ec: addiu $sp, $sp, 0x10
}