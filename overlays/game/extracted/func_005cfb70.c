void func_005cfb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cfb70: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x005cfb74: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x005cfb78: sd $ra, 0($sp)
    v0 = 1;                                                     // 0x005cfb7c: addiu $v0, $zero, 1
    t1 = g_004912bd;  // Global at 0x004912bd                   // 0x005cfb80: lbu $t1, 0x12bd($at)
    a0 = 6;                                                     // 0x005cfb84: addiu $a0, $zero, 6
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x005cfb88: sb $v0, 0x18($sp)
    a1 = sp + 0x18;                                             // 0x005cfb8c: addiu $a1, $sp, 0x18
    v0 = 8;                                                     // 0x005cfb90: addiu $v0, $zero, 8
    a2 = 0;                                                     // 0x005cfb94: move $a2, $zero
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x005cfb98: sb $v0, 0x19($sp)
    a3 = 4;                                                     // 0x005cfb9c: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x1a) = 0;                               // 0x005cfba0: sb $zero, 0x1a($sp)
    *(uint8_t*)((sp) + 0x1b) = 0;                               // 0x005cfba4: sb $zero, 0x1b($sp)
    at = 0x31 << 16;                                            // 0x005cfba8: lui $at, 0x31
    *(uint8_t*)((sp) + 0x1c) = t1;                              // 0x005cfbac: sb $t1, 0x1c($sp)
    t0 = g_00308078;  // Global at 0x00308078                   // 0x005cfbb0: lbu $t0, -0x7f88($at)
    at = 0x31 << 16;                                            // 0x005cfbb4: lui $at, 0x31
    *(uint8_t*)((sp) + 0x1d) = t0;                              // 0x005cfbb8: sb $t0, 0x1d($sp)
    v1 = g_0030807c;  // Global at 0x0030807c                   // 0x005cfbbc: lbu $v1, -0x7f84($at)
    at = 0x31 << 16;                                            // 0x005cfbc0: lui $at, 0x31
    *(uint8_t*)((sp) + 0x1e) = v1;                              // 0x005cfbc4: sb $v1, 0x1e($sp)
    v0 = g_00308080;  // Global at 0x00308080                   // 0x005cfbc8: lh $v0, -0x7f80($at)
    func_001af640();  // 1af640                                 // 0x005cfbcc: jal 0x1af640
    *(uint8_t*)((sp) + 0x1f) = v0;                              // 0x005cfbd0: sb $v0, 0x1f($sp)
    ra = *(int64_t*)(sp);                                       // 0x005cfbd4: ld $ra, 0($sp)
    return;                                                     // 0x005cfbd8: jr $ra
    sp = sp + 0x20;                                             // 0x005cfbdc: addiu $sp, $sp, 0x20
}