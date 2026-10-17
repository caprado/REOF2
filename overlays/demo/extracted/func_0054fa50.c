/** @category game/ui @status complete @author caprado */
void func_0054fa50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054fa50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054fa54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054fa58: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054fa5c: move $s0, $a0
    func_001b7a70();  // 1b7a70                                 // 0x0054fa60: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0054fa64: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x54fa84;                           // 0x0054fa68: bnez $v0, 0x54fa84
    v1 = 1;                                                     // 0x0054fa6c: addiu $v1, $zero, 1
    func_0034d560();  // 34d560                                 // 0x0054fa70: jal 0x34d560
    /* nop */                                                   // 0x0054fa74: nop 
    v1 = 0xa;                                                   // 0x0054fa78: addiu $v1, $zero, 0xa
    goto label_0x54fa88;                                        // 0x0054fa7c: b 0x54fa88
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054fa80: sh $v1, 8($s0)
label_0x54fa84:
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054fa84: sh $v1, 8($s0)
label_0x54fa88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054fa88: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054fa8c: lq $s0, 0($sp)
    return;                                                     // 0x0054fa90: jr $ra
    sp = sp + 0x20;                                             // 0x0054fa94: addiu $sp, $sp, 0x20
}