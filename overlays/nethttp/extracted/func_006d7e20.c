void func_006d7e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d7e20: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d7e24: sd $s0, 0($sp)
    s0 = 0x70 << 16;                                            // 0x006d7e28: lui $s0, 0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d7e2c: sd $ra, 0x10($sp)
    v0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d7e30: lw $v0, 0x74a0($s0)
    if (v0 == 0) goto label_0x6d7e78;                           // 0x006d7e34: beqz $v0, 0x6d7e78
    a1 = 0x6d << 16;                                            // 0x006d7e38: lui $a1, 0x6d
    a0 = v0;                                                    // 0x006d7e3c: move $a0, $v0
    a1 = 0x006d7da8;  // a1 + 0x7da8                            // 0x006d7e40: addiu $a1, $a1, 0x7da8
    func_006d6280();  // 6d6280                                 // 0x006d7e44: jal 0x6d6280
    *(uint64_t*)((v0) + 0x28) = 0;                              // 0x006d7e48: sd $zero, 0x28($v0)
    a1 = 0x6d << 16;                                            // 0x006d7e4c: lui $a1, 0x6d
    a0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d7e50: lw $a0, 0x74a0($s0)
    func_006d6280();  // 6d6280                                 // 0x006d7e54: jal 0x6d6280
    a1 = 0x006d7dc8;  // a1 + 0x7dc8                            // 0x006d7e58: addiu $a1, $a1, 0x7dc8
    a1 = 0x6d << 16;                                            // 0x006d7e5c: lui $a1, 0x6d
    a0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d7e60: lw $a0, 0x74a0($s0)
    func_006d6280();  // 6d6280                                 // 0x006d7e64: jal 0x6d6280
    a1 = 0x006d7de0;  // a1 + 0x7de0                            // 0x006d7e68: addiu $a1, $a1, 0x7de0
    func_006d5ff8();  // 6d5ff8                                 // 0x006d7e6c: jal 0x6d5ff8
    a0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d7e70: lw $a0, 0x74a0($s0)
    g_007074a0 = 0;  // Global at 0x007074a0                    // 0x006d7e74: sw $zero, 0x74a0($s0)
label_0x6d7e78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d7e78: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d7e7c: ld $s0, 0($sp)
    return;                                                     // 0x006d7e80: jr $ra
    sp = sp + 0x20;                                             // 0x006d7e84: addiu $sp, $sp, 0x20
}