void func_007d5fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d5fe0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d5fe4: sd $ra, 0($sp)
    func_007d5f00();  // 7d5f00                                 // 0x007d5fe8: jal 0x7d5f00
    /* nop */                                                   // 0x007d5fec: nop 
    ra = *(int64_t*)(sp);                                       // 0x007d5ff0: ld $ra, 0($sp)
    v0 = *(int32_t*)(v0);                                       // 0x007d5ff4: lw $v0, 0($v0)
    return;                                                     // 0x007d5ff8: jr $ra
    sp = sp + 0x10;                                             // 0x007d5ffc: addiu $sp, $sp, 0x10
}