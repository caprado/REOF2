void func_007d67e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d67e0: addiu $sp, $sp, -0x10
    a0 = 0x86 << 16;                                            // 0x007d67e4: lui $a0, 0x86
    *(uint64_t*)(sp) = ra;                                      // 0x007d67e8: sd $ra, 0($sp)
    a0 = 0x00866e30;  // a0 + 0x6e30                            // 0x007d67ec: addiu $a0, $a0, 0x6e30
    a1 = 0;                                                     // 0x007d67f0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007d67f4: jal 0x107c70
    a2 = 0x90;                                                  // 0x007d67f8: addiu $a2, $zero, 0x90
    a0 = 0x86 << 16;                                            // 0x007d67fc: lui $a0, 0x86
    a1 = 0;                                                     // 0x007d6800: move $a1, $zero
    a0 = 0x00866ec0;  // a0 + 0x6ec0                            // 0x007d6804: addiu $a0, $a0, 0x6ec0
    a2 = 0x800;                                                 // 0x007d6808: addiu $a2, $zero, 0x800
    g_0024b53c = 0;  // Global at 0x0024b53c (gp-0x5bb4)        // 0x007d680c: sw $zero, -0x5bb4($gp)
    func_00107c70();  // 107c70                                 // 0x007d6810: jal 0x107c70
    g_0024b538 = 0;  // Global at 0x0024b538 (gp-0x5bb8)        // 0x007d6814: sw $zero, -0x5bb8($gp)
    g_0024b544 = 0;  // Global at 0x0024b544 (gp-0x5bac)        // 0x007d6818: sw $zero, -0x5bac($gp)
    g_0024b540 = 0;  // Global at 0x0024b540 (gp-0x5bb0)        // 0x007d681c: sb $zero, -0x5bb0($gp)
    g_0024b541 = 0;  // Global at 0x0024b541 (gp-0x5baf)        // 0x007d6820: sb $zero, -0x5baf($gp)
    ra = *(int64_t*)(sp);                                       // 0x007d6824: ld $ra, 0($sp)
    return;                                                     // 0x007d6828: jr $ra
    sp = sp + 0x10;                                             // 0x007d682c: addiu $sp, $sp, 0x10
}