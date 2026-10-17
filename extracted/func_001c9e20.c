void func_001c9e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001c9e20: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001c9e24: sd $ra, 0($sp)
    func_001c8420();  // 1c8420                                 // 0x001c9e28: jal 0x1c8420
    /* nop */                                                   // 0x001c9e2c: nop 
    ra = *(int64_t*)(sp);                                       // 0x001c9e30: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x30;                                   // 0x001c9e34: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001c9e38: dsra32 $v0, $v0, 0x10
    return;                                                     // 0x001c9e3c: jr $ra
    sp = sp + 0x10;                                             // 0x001c9e40: addiu $sp, $sp, 0x10
}