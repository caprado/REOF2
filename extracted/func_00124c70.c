void func_00124c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00124c70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00124c74: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00124c78: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00124c7c: sd $ra, 8($sp)
    a1 = s0 + 0xa8;                                             // 0x00124c80: addiu $a1, $s0, 0xa8
    a2 = s0 + 0xac;                                             // 0x00124c84: addiu $a2, $s0, 0xac
    func_00134b98();  // 134b98                                 // 0x00124c88: jal 0x134b98
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00124c8c: lw $a0, 8($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00124c90: lw $a0, 8($s0)
    a3 = *(int16_t*)((s0) + 0xa6);                              // 0x00124c94: lh $a3, 0xa6($s0)
    a1 = *(int16_t*)((s0) + 0xa2);                              // 0x00124c98: lh $a1, 0xa2($s0)
    a2 = *(int16_t*)((s0) + 0xa4);                              // 0x00124c9c: lh $a2, 0xa4($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00124ca0: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00124ca4: ld $s0, 0($sp)
    return func_00134be8();  // Tail call                       // 0x00124ca8: j 0x134be8
    sp = sp + 0x10;                                             // 0x00124cac: addiu $sp, $sp, 0x10
}