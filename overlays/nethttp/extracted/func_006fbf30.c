void func_006fbf30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fbf30: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fbf34: sd $s0, 0($sp)
    s0 = 0x71 << 16;                                            // 0x006fbf38: lui $s0, 0x71
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fbf3c: sd $ra, 0x10($sp)
    a0 = g_00708ab8;  // Global at 0x00708ab8                   // 0x006fbf40: lw $a0, -0x7548($s0)
    if (a0 == 0) goto label_0x6fbf68;                           // 0x006fbf44: beqz $a0, 0x6fbf68
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fbf48: ld $ra, 0x10($sp)
    a1 = 0x6d << 16;                                            // 0x006fbf4c: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006fbf50: jal 0x6f8530
    a1 = 0x006d4b10;  // a1 + 0x4b10                            // 0x006fbf54: addiu $a1, $a1, 0x4b10
    v0 = 0x71 << 16;                                            // 0x006fbf58: lui $v0, 0x71
    g_00708ab8 = 0;  // Global at 0x00708ab8                    // 0x006fbf5c: sw $zero, -0x7548($s0)
    g_00708abc = 0;  // Global at 0x00708abc                    // 0x006fbf60: sw $zero, -0x7544($v0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fbf64: ld $ra, 0x10($sp)
label_0x6fbf68:
    v0 = 1;                                                     // 0x006fbf68: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006fbf6c: ld $s0, 0($sp)
    return;                                                     // 0x006fbf70: jr $ra
    sp = sp + 0x20;                                             // 0x006fbf74: addiu $sp, $sp, 0x20
}