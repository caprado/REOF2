/** @category game/ui @status complete @author caprado */
void func_0054fad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054fad0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0054fad4: sd $ra, 0($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0054fad8: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0054fadc: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x54faf0;                           // 0x0054fae0: bnez $v0, 0x54faf0
    /* nop */                                                   // 0x0054fae4: nop 
    func_0034e220();  // 34e220                                 // 0x0054fae8: jal 0x34e220
    /* nop */                                                   // 0x0054faec: nop 
label_0x54faf0:
    ra = *(int64_t*)(sp);                                       // 0x0054faf0: ld $ra, 0($sp)
    return;                                                     // 0x0054faf4: jr $ra
    sp = sp + 0x10;                                             // 0x0054faf8: addiu $sp, $sp, 0x10
}