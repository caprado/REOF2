/** @category game/ui @status complete @author caprado */
void func_00543c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543c10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00543c14: sd $ra, 0($sp)
    func_001d9260();  // 1d9260                                 // 0x00543c18: jal 0x1d9260
    /* nop */                                                   // 0x00543c1c: nop 
    func_001af240();  // 1af240                                 // 0x00543c20: jal 0x1af240
    /* nop */                                                   // 0x00543c24: nop 
    ra = *(int64_t*)(sp);                                       // 0x00543c28: ld $ra, 0($sp)
    return;                                                     // 0x00543c2c: jr $ra
    sp = sp + 0x10;                                             // 0x00543c30: addiu $sp, $sp, 0x10
}