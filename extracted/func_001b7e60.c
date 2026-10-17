/** @category audio/settings @status complete @author caprado */
void func_001b7e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001b7e60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001b7e64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001b7e68: sq $s0, 0($sp)
    func_001ac980();  // 1ac980                                 // 0x001b7e6c: jal 0x1ac980
    s0 = a0;                                                    // 0x001b7e70: move $s0, $a0
    func_001addb0();  // 1addb0                                 // 0x001b7e74: jal 0x1addb0
    a0 = s0;                                                    // 0x001b7e78: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001b7e7c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b7e80: lq $s0, 0($sp)
    return;                                                     // 0x001b7e84: jr $ra
    sp = sp + 0x20;                                             // 0x001b7e88: addiu $sp, $sp, 0x20
}