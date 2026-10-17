void func_001ce780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001ce780: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001ce784: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001ce788: sq $s0, 0($sp)
    func_001cfd60();  // 1cfd60                                 // 0x001ce78c: jal 0x1cfd60
    s0 = a0;                                                    // 0x001ce790: move $s0, $a0
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x001ce794: sw $zero, 0x14($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001ce798: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001ce79c: lq $s0, 0($sp)
    return;                                                     // 0x001ce7a0: jr $ra
    sp = sp + 0x20;                                             // 0x001ce7a4: addiu $sp, $sp, 0x20
}