void func_006bb2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bb2d0: addiu $sp, $sp, -0x10
    a0 = 0x76 << 16;                                            // 0x006bb2d4: lui $a0, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x006bb2d8: sd $ra, 0($sp)
    a0 = 0x00767020;  // a0 + 0x7020                            // 0x006bb2dc: addiu $a0, $a0, 0x7020
    a1 = 0;                                                     // 0x006bb2e0: move $a1, $zero
    a2 = 0xe8;                                                  // 0x006bb2e4: addiu $a2, $zero, 0xe8
    g_0024b23c = 0;  // Global at 0x0024b23c (gp-0x5eb4)        // 0x006bb2e8: sw $zero, -0x5eb4($gp)
    func_00107c70();  // 107c70                                 // 0x006bb2ec: jal 0x107c70
    g_0024b238 = 0;  // Global at 0x0024b238 (gp-0x5eb8)        // 0x006bb2f0: sw $zero, -0x5eb8($gp)
    at = 0x31 << 16;                                            // 0x006bb2f4: lui $at, 0x31
    func_006b53a0();  // 6b53a0                                 // 0x006bb2f8: jal 0x6b53a0
    g_003137ca = 0;  // Global at 0x003137ca                    // 0x006bb2fc: sb $zero, 0x37ca($at)
    at = 0x31 << 16;                                            // 0x006bb300: lui $at, 0x31
    g_003137de = 0;  // Global at 0x003137de                    // 0x006bb304: sb $zero, 0x37de($at)
    ra = *(int64_t*)(sp);                                       // 0x006bb308: ld $ra, 0($sp)
    return;                                                     // 0x006bb30c: jr $ra
    sp = sp + 0x10;                                             // 0x006bb310: addiu $sp, $sp, 0x10
}