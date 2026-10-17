/** @category game/ui @status complete @author caprado */
void func_0054faa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054faa0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0054faa4: sd $ra, 0($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0054faa8: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0054faac: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x54fac0;                           // 0x0054fab0: bnez $v0, 0x54fac0
    /* nop */                                                   // 0x0054fab4: nop 
    func_0034e0c0();  // 34e0c0                                 // 0x0054fab8: jal 0x34e0c0
    /* nop */                                                   // 0x0054fabc: nop 
label_0x54fac0:
    ra = *(int64_t*)(sp);                                       // 0x0054fac0: ld $ra, 0($sp)
    return;                                                     // 0x0054fac4: jr $ra
    sp = sp + 0x10;                                             // 0x0054fac8: addiu $sp, $sp, 0x10
}