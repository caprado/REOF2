void func_001634f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001634f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001634f4: sd $ra, 0($sp)
    func_00174fa0();  // 174fa0                                 // 0x001634f8: jal 0x174fa0
    /* nop */                                                   // 0x001634fc: nop 
    v0 = v0 ^ 1;                                                // 0x00163500: xori $v0, $v0, 1
    ra = *(int64_t*)(sp);                                       // 0x00163504: ld $ra, 0($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00163508: sltu $v0, $zero, $v0
    return;                                                     // 0x0016350c: jr $ra
    sp = sp + 0x10;                                             // 0x00163510: addiu $sp, $sp, 0x10
}