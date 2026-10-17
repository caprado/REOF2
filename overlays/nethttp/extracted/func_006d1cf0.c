void func_006d1cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d1cf0: addiu $sp, $sp, -0x10
    a0 = 0x6e << 16;                                            // 0x006d1cf4: lui $a0, 0x6e
    *(uint64_t*)(sp) = ra;                                      // 0x006d1cf8: sd $ra, 0($sp)
    func_006d18c8();  // 6d18c8                                 // 0x006d1cfc: jal 0x6d18c8
    a0 = 0x006db960;  // a0 + -0x46a0                           // 0x006d1d00: addiu $a0, $a0, -0x46a0
    ra = *(int64_t*)(sp);                                       // 0x006d1d04: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006d1d08: addiu $v0, $zero, 1
    return;                                                     // 0x006d1d0c: jr $ra
    sp = sp + 0x10;                                             // 0x006d1d10: addiu $sp, $sp, 0x10
}