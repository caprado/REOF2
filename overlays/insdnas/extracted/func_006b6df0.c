void func_006b6df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b6df0: addiu $sp, $sp, -0x20
    a2 = 0;                                                     // 0x006b6df4: move $a2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006b6df8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b6dfc: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b6e00: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b6e04: move $s1, $a1
    a0 = s0 + 0x24;                                             // 0x006b6e08: addiu $a0, $s0, 0x24
    a3 = 0;                                                     // 0x006b6e0c: move $a3, $zero
    a1 = 0;                                                     // 0x006b6e10: move $a1, $zero
    t0 = 0;                                                     // 0x006b6e14: move $t0, $zero
    t1 = 0;                                                     // 0x006b6e18: move $t1, $zero
    t2 = 0;                                                     // 0x006b6e1c: move $t2, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b6e20: sd $ra, 0x10($sp)
    func_006c4d78();  // 6c4d78                                 // 0x006b6e24: jal 0x6c4d78
    t3 = 0;                                                     // 0x006b6e28: move $t3, $zero
    a0 = s0;                                                    // 0x006b6e2c: move $a0, $s0
    a1 = s1;                                                    // 0x006b6e30: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b6e34: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b6e38: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b6e3c: ld $ra, 0x10($sp)
    return func_006c8880();  // Tail call                       // 0x006b6e40: j 0x6c8880
    sp = sp + 0x20;                                             // 0x006b6e44: addiu $sp, $sp, 0x20
}