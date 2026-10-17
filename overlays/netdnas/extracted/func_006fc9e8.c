void func_006fc9e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fc9e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc9ec: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fc9f0: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006fc9f4: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fc9f8: sd $s0, 0($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fc9fc: lw $a0, 0x1c($s1)
    if (a0 == 0) goto label_0x6fca14;                           // 0x006fca00: beqz $a0, 0x6fca14
    a1 = 0x70 << 16;                                            // 0x006fca04: lui $a1, 0x70
    func_006f9360();  // 6f9360                                 // 0x006fca08: jal 0x6f9360
    a1 = 0x00701870;  // a1 + 0x1870                            // 0x006fca0c: addiu $a1, $a1, 0x1870
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006fca10: sw $zero, 0x1c($s1)
label_0x6fca14:
    v0 = 0x74 << 16;                                            // 0x006fca14: lui $v0, 0x74
    s0 = s1 + 0x2c;                                             // 0x006fca18: addiu $s0, $s1, 0x2c
    a0 = g_00744f98;  // Global at 0x00744f98                   // 0x006fca1c: lw $a0, 0x4f98($v0)
    a1 = s1;                                                    // 0x006fca20: move $a1, $s1
    func_006d4bc0();  // 6d4bc0                                 // 0x006fca24: jal 0x6d4bc0
    a2 = s0;                                                    // 0x006fca28: move $a2, $s0
    a0 = s0;                                                    // 0x006fca2c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fca30: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fca34: ld $s1, 0x10($sp)
    a1 = 0;                                                     // 0x006fca38: move $a1, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006fca3c: ld $s0, 0($sp)
    a2 = 8;                                                     // 0x006fca40: addiu $a2, $zero, 8
    return func_00107c70();  // Tail call                       // 0x006fca44: j 0x107c70
    sp = sp + 0x30;                                             // 0x006fca48: addiu $sp, $sp, 0x30
}