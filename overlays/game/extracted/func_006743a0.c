void func_006743a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006743a0: addiu $sp, $sp, -0x10
    a0 = 0x39 << 16;                                            // 0x006743a4: lui $a0, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x006743a8: sd $ra, 0($sp)
    a0 = 0x00388b50;  // a0 + -0x74b0                           // 0x006743ac: addiu $a0, $a0, -0x74b0
    a1 = 0;                                                     // 0x006743b0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006743b4: jal 0x107c70
    a2 = 0x280;                                                 // 0x006743b8: addiu $a2, $zero, 0x280
    a0 = 0x39 << 16;                                            // 0x006743bc: lui $a0, 0x39
    a1 = 0;                                                     // 0x006743c0: move $a1, $zero
    a0 = 0x00388350;  // a0 + -0x7cb0                           // 0x006743c4: addiu $a0, $a0, -0x7cb0
    func_00107c70();  // 107c70                                 // 0x006743c8: jal 0x107c70
    a2 = 0x800;                                                 // 0x006743cc: addiu $a2, $zero, 0x800
    a0 = 0x76 << 16;                                            // 0x006743d0: lui $a0, 0x76
    a1 = 0;                                                     // 0x006743d4: move $a1, $zero
    a0 = 0x00758540;  // a0 + -0x7ac0                           // 0x006743d8: addiu $a0, $a0, -0x7ac0
    a2 = 0x180;                                                 // 0x006743dc: addiu $a2, $zero, 0x180
    g_0024b198 = 0;  // Global at 0x0024b198 (gp-0x5f58)        // 0x006743e0: sb $zero, -0x5f58($gp)
    func_00107c70();  // 107c70                                 // 0x006743e4: jal 0x107c70
    g_0024b194 = 0;  // Global at 0x0024b194 (gp-0x5f5c)        // 0x006743e8: sb $zero, -0x5f5c($gp)
    a0 = 0x76 << 16;                                            // 0x006743ec: lui $a0, 0x76
    a1 = 0;                                                     // 0x006743f0: move $a1, $zero
    a0 = 0x007583c0;  // a0 + -0x7c40                           // 0x006743f4: addiu $a0, $a0, -0x7c40
    func_00107c70();  // 107c70                                 // 0x006743f8: jal 0x107c70
    a2 = 0x180;                                                 // 0x006743fc: addiu $a2, $zero, 0x180
    a0 = 0x76 << 16;                                            // 0x00674400: lui $a0, 0x76
    a1 = 0;                                                     // 0x00674404: move $a1, $zero
    a0 = 0x00758340;  // a0 + -0x7cc0                           // 0x00674408: addiu $a0, $a0, -0x7cc0
    func_00107c70();  // 107c70                                 // 0x0067440c: jal 0x107c70
    a2 = 0x80;                                                  // 0x00674410: addiu $a2, $zero, 0x80
    g_0024b190 = 0;  // Global at 0x0024b190 (gp-0x5f60)        // 0x00674414: sw $zero, -0x5f60($gp)
    g_0024b18c = 0;  // Global at 0x0024b18c (gp-0x5f64)        // 0x00674418: sw $zero, -0x5f64($gp)
    ra = *(int64_t*)(sp);                                       // 0x0067441c: ld $ra, 0($sp)
    return;                                                     // 0x00674420: jr $ra
    sp = sp + 0x10;                                             // 0x00674424: addiu $sp, $sp, 0x10
}