/** @category game/ui @status complete @author caprado */
void func_0055bae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055bae0: addiu $sp, $sp, -0x20
    a0 = 0;                                                     // 0x0055bae4: move $a0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055bae8: sd $ra, 0x10($sp)
    func_001aeef0();  // 1aeef0                                 // 0x0055baec: jal 0x1aeef0
    *(vec128_t*)(sp) = s0;                                      // 0x0055baf0: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x0055baf4: lui $at, 0x31
    a1 = 0;                                                     // 0x0055baf8: move $a1, $zero
    s0 = g_0031381c;  // Global at 0x0031381c                   // 0x0055bafc: lw $s0, 0x381c($at)
    a2 = 0 | 0xad00;                                            // 0x0055bb00: ori $a2, $zero, 0xad00
    func_00107c70();  // 107c70                                 // 0x0055bb04: jal 0x107c70
    a0 = s0;                                                    // 0x0055bb08: move $a0, $s0
    g_0024b080 = s0;  // Global at 0x0024b080 (gp-0x6070)       // 0x0055bb0c: sw $s0, -0x6070($gp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055bb10: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055bb14: lq $s0, 0($sp)
    return;                                                     // 0x0055bb18: jr $ra
    sp = sp + 0x20;                                             // 0x0055bb1c: addiu $sp, $sp, 0x20
}