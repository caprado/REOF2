void func_006fd230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fd230: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fd234: sd $ra, 0($sp)
    func_005c5e00();  // 5c5e00                                 // 0x006fd238: jal 0x5c5e00
    /* nop */                                                   // 0x006fd23c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006fd240: ld $ra, 0($sp)
    v0 = v0 & 0xff;                                             // 0x006fd244: andi $v0, $v0, 0xff
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006fd248: sltu $v0, $zero, $v0
    return;                                                     // 0x006fd24c: jr $ra
    sp = sp + 0x10;                                             // 0x006fd250: addiu $sp, $sp, 0x10
}