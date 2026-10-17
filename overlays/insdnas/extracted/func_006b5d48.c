void func_006b5d48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b5d48: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b5d4c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b5d50: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b5d54: sd $ra, 8($sp)
    func_006c8788();  // 6c8788                                 // 0x006b5d58: jal 0x6c8788
    a0 = s0 + 8;                                                // 0x006b5d5c: addiu $a0, $s0, 8
    *(uint32_t*)(s0) = 0;                                       // 0x006b5d60: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b5d64: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b5d68: ld $s0, 0($sp)
    return;                                                     // 0x006b5d6c: jr $ra
    sp = sp + 0x10;                                             // 0x006b5d70: addiu $sp, $sp, 0x10
}