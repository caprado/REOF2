void func_001b1e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001b1e30: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x001b1e34: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001b1e38: sd $ra, 0x10($sp)
    a2 = 0x820;                                                 // 0x001b1e3c: addiu $a2, $zero, 0x820
    *(vec128_t*)(sp) = s0;                                      // 0x001b1e40: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x001b1e44: jal 0x107c70
    s0 = a0;                                                    // 0x001b1e48: move $s0, $a0
    v1 = 0 | 0xffff;                                            // 0x001b1e4c: ori $v1, $zero, 0xffff
    *(uint16_t*)((s0) + 0x810) = v1;                            // 0x001b1e50: sh $v1, 0x810($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001b1e54: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b1e58: lq $s0, 0($sp)
    return;                                                     // 0x001b1e5c: jr $ra
    sp = sp + 0x20;                                             // 0x001b1e60: addiu $sp, $sp, 0x20
}