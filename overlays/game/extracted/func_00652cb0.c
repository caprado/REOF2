void func_00652cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00652cb0: addiu $sp, $sp, -0x10
    a0 = 0x75 << 16;                                            // 0x00652cb4: lui $a0, 0x75
    *(uint64_t*)(sp) = ra;                                      // 0x00652cb8: sd $ra, 0($sp)
    a0 = 0x00757270;  // a0 + 0x7270                            // 0x00652cbc: addiu $a0, $a0, 0x7270
    a1 = 0;                                                     // 0x00652cc0: move $a1, $zero
    a2 = 0x100;                                                 // 0x00652cc4: addiu $a2, $zero, 0x100
    g_0024b174 = 0;  // Global at 0x0024b174 (gp-0x5f7c)        // 0x00652cc8: sw $zero, -0x5f7c($gp)
    func_00107c70();  // 107c70                                 // 0x00652ccc: jal 0x107c70
    g_0024b170 = 0;  // Global at 0x0024b170 (gp-0x5f80)        // 0x00652cd0: sw $zero, -0x5f80($gp)
    a0 = 0x75 << 16;                                            // 0x00652cd4: lui $a0, 0x75
    a1 = 0;                                                     // 0x00652cd8: move $a1, $zero
    a0 = 0x00757230;  // a0 + 0x7230                            // 0x00652cdc: addiu $a0, $a0, 0x7230
    func_00107c70();  // 107c70                                 // 0x00652ce0: jal 0x107c70
    a2 = 0x40;                                                  // 0x00652ce4: addiu $a2, $zero, 0x40
    a0 = 0x75 << 16;                                            // 0x00652ce8: lui $a0, 0x75
    a1 = 0;                                                     // 0x00652cec: move $a1, $zero
    a0 = 0x00757130;  // a0 + 0x7130                            // 0x00652cf0: addiu $a0, $a0, 0x7130
    func_00107c70();  // 107c70                                 // 0x00652cf4: jal 0x107c70
    a2 = 0x100;                                                 // 0x00652cf8: addiu $a2, $zero, 0x100
    at = 0x31 << 16;                                            // 0x00652cfc: lui $at, 0x31
    v1 = g_00313824;  // Global at 0x00313824                   // 0x00652d00: lw $v1, 0x3824($at)
    v1 = v1 + 0x6000;                                           // 0x00652d04: addiu $v1, $v1, 0x6000
    at = 0x75 << 16;                                            // 0x00652d08: lui $at, 0x75
    g_00757130 = v1;  // Global at 0x00757130                   // 0x00652d0c: sw $v1, 0x7130($at)
    ra = *(int64_t*)(sp);                                       // 0x00652d10: ld $ra, 0($sp)
    return;                                                     // 0x00652d14: jr $ra
    sp = sp + 0x10;                                             // 0x00652d18: addiu $sp, $sp, 0x10
}