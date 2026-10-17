void func_006d7d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d7d60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d7d64: sd $s0, 0($sp)
    s0 = 0x70 << 16;                                            // 0x006d7d68: lui $s0, 0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d7d6c: sd $ra, 0x10($sp)
    v0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d7d70: lw $v0, 0x74a0($s0)
    if (v0 != 0) goto label_0x6d7d98;                           // 0x006d7d74: bnez $v0, 0x6d7d98
    v0 = 1;                                                     // 0x006d7d78: addiu $v0, $zero, 1
    a0 = 0x6d << 16;                                            // 0x006d7d7c: lui $a0, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d7d80: lui $a1, 0x6d
    a0 = 0x006d7b88;  // a0 + 0x7b88                            // 0x006d7d84: addiu $a0, $a0, 0x7b88
    func_006d5ed0();  // 6d5ed0                                 // 0x006d7d88: jal 0x6d5ed0
    a1 = 0x006d7c80;  // a1 + 0x7c80                            // 0x006d7d8c: addiu $a1, $a1, 0x7c80
    g_007074a0 = v0;  // Global at 0x007074a0                   // 0x006d7d90: sw $v0, 0x74a0($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006d7d94: sltu $v0, $zero, $v0
label_0x6d7d98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d7d98: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d7d9c: ld $s0, 0($sp)
    return;                                                     // 0x006d7da0: jr $ra
    sp = sp + 0x20;                                             // 0x006d7da4: addiu $sp, $sp, 0x20
}