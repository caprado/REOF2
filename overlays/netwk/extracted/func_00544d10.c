void func_00544d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00544d10: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x00544d14: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x00544d18: sd $ra, 0($sp)
    v0 = 2;                                                     // 0x00544d1c: addiu $v0, $zero, 2
    g_0062ddf1 = 0;  // Global at 0x0062ddf1                    // 0x00544d20: sb $zero, -0x220f($at)
    a0 = 0;                                                     // 0x00544d24: move $a0, $zero
    at = 0x63 << 16;                                            // 0x00544d28: lui $at, 0x63
    a1 = 0xa;                                                   // 0x00544d2c: addiu $a1, $zero, 0xa
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x00544d30: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x00544d34: lui $at, 0x63
    g_0062ddf0 = v0;  // Global at 0x0062ddf0                   // 0x00544d38: sb $v0, -0x2210($at)
    at = 0x63 << 16;                                            // 0x00544d3c: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x00544d40: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x00544d44: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x00544d48: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x00544d4c: lui $at, 0x63
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x00544d50: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x00544d54: lui $at, 0x63
    v0 = g_0062ee36;  // Global at 0x0062ee36                   // 0x00544d58: lbu $v0, -0x11ca($at)
    at = 0x63 << 16;                                            // 0x00544d5c: lui $at, 0x63
    func_005460b0();  // 5460b0                                 // 0x00544d60: jal 0x5460b0
    g_0062e6ef = v0;  // Global at 0x0062e6ef                   // 0x00544d64: sb $v0, -0x1911($at)
    func_00549b30();  // 549b30                                 // 0x00544d68: jal 0x549b30
    a0 = 3;                                                     // 0x00544d6c: addiu $a0, $zero, 3
    ra = *(int64_t*)(sp);                                       // 0x00544d70: ld $ra, 0($sp)
    return;                                                     // 0x00544d74: jr $ra
    sp = sp + 0x10;                                             // 0x00544d78: addiu $sp, $sp, 0x10
}