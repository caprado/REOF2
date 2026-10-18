/** @category graphics/render @status complete @author caprado */
void func_00344c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00344c40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00344c44: sd $ra, 0($sp)
    func_001af240();  // 1af240                                 // 0x00344c48: jal 0x1af240
    /* nop */                                                   // 0x00344c4c: nop 
    func_0034ac30();  // 34ac30                                 // 0x00344c50: jal 0x34ac30
    /* nop */                                                   // 0x00344c54: nop 
    func_0034ac40();  // 34ac40                                 // 0x00344c58: jal 0x34ac40
    /* nop */                                                   // 0x00344c5c: nop 
    a0 = 0x34 << 16;                                            // 0x00344c60: lui $a0, 0x34
    func_001af280();  // 1af280                                 // 0x00344c64: jal 0x1af280
    a0 = 0x00344c10;  // a0 + 0x4c10                            // 0x00344c68: addiu $a0, $a0, 0x4c10
    func_001b44c0();  // 1b44c0                                 // 0x00344c6c: jal 0x1b44c0
    /* nop */                                                   // 0x00344c70: nop 
    ra = *(int64_t*)(sp);                                       // 0x00344c74: ld $ra, 0($sp)
    return;                                                     // 0x00344c78: jr $ra
    sp = sp + 0x10;                                             // 0x00344c7c: addiu $sp, $sp, 0x10
}