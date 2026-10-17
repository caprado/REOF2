void func_005460d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005460d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005460d4: sd $ra, 0($sp)
    func_0058d570();  // 58d570                                 // 0x005460d8: jal 0x58d570
    /* nop */                                                   // 0x005460dc: nop 
    ra = *(int64_t*)(sp);                                       // 0x005460e0: ld $ra, 0($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005460e4: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005460e8: xori $v0, $v0, 1
    return;                                                     // 0x005460ec: jr $ra
    sp = sp + 0x10;                                             // 0x005460f0: addiu $sp, $sp, 0x10
}