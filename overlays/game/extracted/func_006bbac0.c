void func_006bbac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bbac0: addiu $sp, $sp, -0x10
    a0 = 0x76 << 16;                                            // 0x006bbac4: lui $a0, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x006bbac8: sd $ra, 0($sp)
    a0 = 0x00767250;  // a0 + 0x7250                            // 0x006bbacc: addiu $a0, $a0, 0x7250
    a1 = 0;                                                     // 0x006bbad0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bbad4: jal 0x107c70
    a2 = 0x3444;                                                // 0x006bbad8: addiu $a2, $zero, 0x3444
    at = 0x76 << 16;                                            // 0x006bbadc: lui $at, 0x76
    a0 = 0x76 << 16;                                            // 0x006bbae0: lui $a0, 0x76
    g_00766f00 = 0;  // Global at 0x00766f00                    // 0x006bbae4: sb $zero, 0x6f00($at)
    a0 = 0x00767260;  // a0 + 0x7260                            // 0x006bbae8: addiu $a0, $a0, 0x7260
    v1 = 1;                                                     // 0x006bbaec: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x006bbaf0: lui $at, 0x49
    g_00491303 = v1;  // Global at 0x00491303                   // 0x006bbaf4: sb $v1, 0x1303($at)
    at = 0x49 << 16;                                            // 0x006bbaf8: lui $at, 0x49
    g_0024b22c = a0;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bbafc: sw $a0, -0x5ec4($gp)
    g_0049135c = v1;  // Global at 0x0049135c                   // 0x006bbb00: sb $v1, 0x135c($at)
    at = 0x76 << 16;                                            // 0x006bbb04: lui $at, 0x76
    v1 = 0x77 << 16;                                            // 0x006bbb08: lui $v1, 0x77
    g_00766f80 = 0;  // Global at 0x00766f80                    // 0x006bbb0c: sb $zero, 0x6f80($at)
    v1 = 0x0076a398;  // v1 + -0x5c68                           // 0x006bbb10: addiu $v1, $v1, -0x5c68
    at = 0x76 << 16;                                            // 0x006bbb14: lui $at, 0x76
    g_0024b228 = v1;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bbb18: sw $v1, -0x5ec8($gp)
    g_00766e00 = 0;  // Global at 0x00766e00                    // 0x006bbb1c: sb $zero, 0x6e00($at)
    ra = *(int64_t*)(sp);                                       // 0x006bbb20: ld $ra, 0($sp)
    return;                                                     // 0x006bbb24: jr $ra
    sp = sp + 0x10;                                             // 0x006bbb28: addiu $sp, $sp, 0x10
}