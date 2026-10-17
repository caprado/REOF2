void func_005cfa90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cfa90: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x005cfa94: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cfa98: sd $ra, 0x10($sp)
    v1 = 2;                                                     // 0x005cfa9c: addiu $v1, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x005cfaa0: sq $s0, 0($sp)
    a0 = g_004912a1;  // Global at 0x004912a1                   // 0x005cfaa4: lb $a0, 0x12a1($at)
    s0 = 0x49 << 16;                                            // 0x005cfaa8: lui $s0, 0x49
    if (a0 == v1) goto label_0x5cfb04;                          // 0x005cfaac: beq $a0, $v1, 0x5cfb04
    s0 = 0x004912a0;  // s0 + 0x12a0                            // 0x005cfab0: addiu $s0, $s0, 0x12a0
    v1 = 1;                                                     // 0x005cfab4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5cfaf8;                          // 0x005cfab8: beq $a0, $v1, 0x5cfaf8
    /* nop */                                                   // 0x005cfabc: nop 
    if (a0 == 0) goto label_0x5cfad0;                           // 0x005cfac0: beqz $a0, 0x5cfad0
    at = 0x49 << 16;                                            // 0x005cfac4: lui $at, 0x49
    goto label_0x5cfb18;                                        // 0x005cfac8: b 0x5cfb18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cfacc: ld $ra, 0x10($sp)
label_0x5cfad0:
    v0 = g_004912c9;  // Global at 0x004912c9                   // 0x005cfad0: lb $v0, 0x12c9($at)
    if (v0 == 0) goto label_0x5cfae4;                           // 0x005cfad4: beqz $v0, 0x5cfae4
    /* nop */                                                   // 0x005cfad8: nop 
    at = 0x49 << 16;                                            // 0x005cfadc: lui $at, 0x49
    g_004912c9 = 0;  // Global at 0x004912c9                    // 0x005cfae0: sb $zero, 0x12c9($at)
label_0x5cfae4:
    func_00344c40();  // 344c40                                 // 0x005cfae4: jal 0x344c40
    /* nop */                                                   // 0x005cfae8: nop 
    v0 = g_004912a1;  // Global at 0x004912a1                   // 0x005cfaec: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cfaf0: addiu $v0, $v0, 1
    g_004912a1 = v0;  // Global at 0x004912a1                   // 0x005cfaf4: sb $v0, 1($s0)
label_0x5cfaf8:
    v0 = g_004912a1;  // Global at 0x004912a1                   // 0x005cfaf8: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cfafc: addiu $v0, $v0, 1
    g_004912a1 = v0;  // Global at 0x004912a1                   // 0x005cfb00: sb $v0, 1($s0)
label_0x5cfb04:
    func_00344bc0();  // 344bc0                                 // 0x005cfb04: jal 0x344bc0
    /* nop */                                                   // 0x005cfb08: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005cfb0c: jal 0x5cfa60
    a0 = 7;                                                     // 0x005cfb10: addiu $a0, $zero, 7
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cfb14: ld $ra, 0x10($sp)
label_0x5cfb18:
    s0 = *(vec128_t*)(sp);                                      // 0x005cfb18: lq $s0, 0($sp)
    return;                                                     // 0x005cfb1c: jr $ra
    sp = sp + 0x20;                                             // 0x005cfb20: addiu $sp, $sp, 0x20
}