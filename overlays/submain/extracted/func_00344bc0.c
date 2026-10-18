/** @category game/state @status complete @author caprado */
void func_00344bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00344bc0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00344bc4: sd $ra, 0($sp)
    func_001af240();  // 1af240                                 // 0x00344bc8: jal 0x1af240
    /* nop */                                                   // 0x00344bcc: nop 
    func_0034ac30();  // 34ac30                                 // 0x00344bd0: jal 0x34ac30
    /* nop */                                                   // 0x00344bd4: nop 
    func_0034ac40();  // 34ac40                                 // 0x00344bd8: jal 0x34ac40
    /* nop */                                                   // 0x00344bdc: nop 
    a0 = 0x34 << 16;                                            // 0x00344be0: lui $a0, 0x34
    func_001af280();  // 1af280                                 // 0x00344be4: jal 0x1af280
    a0 = 0x00344cb0;  // a0 + 0x4cb0                            // 0x00344be8: addiu $a0, $a0, 0x4cb0
    func_001b44c0();  // 1b44c0                                 // 0x00344bec: jal 0x1b44c0
    /* nop */                                                   // 0x00344bf0: nop 
    func_00348800();  // 348800                                 // 0x00344bf4: jal 0x348800
    /* nop */                                                   // 0x00344bf8: nop 
    ra = *(int64_t*)(sp);                                       // 0x00344bfc: ld $ra, 0($sp)
    return;                                                     // 0x00344c00: jr $ra
    sp = sp + 0x10;                                             // 0x00344c04: addiu $sp, $sp, 0x10
}