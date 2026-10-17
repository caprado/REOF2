void func_00579010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00579010: addiu $sp, $sp, -0x20
    a2 = 0;                                                     // 0x00579014: move $a2, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00579018: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057901c: sq $s0, 0($sp)
    func_00579040();  // 579040                                 // 0x00579020: jal 0x579040
    s0 = a1;                                                    // 0x00579024: move $s0, $a1
    func_00579270();  // 579270                                 // 0x00579028: jal 0x579270
    a0 = s0;                                                    // 0x0057902c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00579030: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579034: lq $s0, 0($sp)
    return;                                                     // 0x00579038: jr $ra
    sp = sp + 0x20;                                             // 0x0057903c: addiu $sp, $sp, 0x20
}