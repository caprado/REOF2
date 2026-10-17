void func_001660b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001660b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x001660bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001660c0: sd $ra, 8($sp)
    func_001660e8();  // 1660e8                                 // 0x001660c4: jal 0x1660e8
    s0 = a0;                                                    // 0x001660c8: move $s0, $a0
    func_00166158();  // 166158                                 // 0x001660cc: jal 0x166158
    a0 = s0;                                                    // 0x001660d0: move $a0, $s0
    v0 = 0;                                                     // 0x001660d4: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001660d8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001660dc: ld $ra, 8($sp)
    return;                                                     // 0x001660e0: jr $ra
    sp = sp + 0x10;                                             // 0x001660e4: addiu $sp, $sp, 0x10
}