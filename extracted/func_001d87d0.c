void func_001d87d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001d87d0: addiu $sp, $sp, -0x20
    a3 = 0x1f4;                                                 // 0x001d87d4: addiu $a3, $zero, 0x1f4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001d87d8: sd $ra, 0x10($sp)
    t0 = 0;                                                     // 0x001d87dc: move $t0, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x001d87e0: sq $s0, 0($sp)
    func_001d87a0();  // 1d87a0                                 // 0x001d87e4: jal 0x1d87a0
    s0 = a1;                                                    // 0x001d87e8: move $s0, $a1
    v1 = 2;                                                     // 0x001d87ec: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x001d87f0: sb $v1, 2($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001d87f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d87f8: lq $s0, 0($sp)
    return;                                                     // 0x001d87fc: jr $ra
    sp = sp + 0x20;                                             // 0x001d8800: addiu $sp, $sp, 0x20
}