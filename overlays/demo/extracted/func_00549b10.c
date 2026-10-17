void func_00549b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00549b10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00549b14: sd $ra, 0($sp)
    func_005499d0();  // 5499d0                                 // 0x00549b18: jal 0x5499d0
    /* nop */                                                   // 0x00549b1c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00549b20: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00549b24: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00549b28: dsra32 $v0, $v0, 0x18
    return;                                                     // 0x00549b2c: jr $ra
    sp = sp + 0x10;                                             // 0x00549b30: addiu $sp, $sp, 0x10
}