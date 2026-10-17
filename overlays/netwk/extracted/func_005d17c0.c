void func_005d17c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d17c0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d17c4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d17c8: sd $ra, 0x10($sp)
    v0 = 0xe;                                                   // 0x005d17cc: addiu $v0, $zero, 0xe
    *(vec128_t*)(sp) = s0;                                      // 0x005d17d0: sq $s0, 0($sp)
    g_0062ddf1 = 0;  // Global at 0x0062ddf1                    // 0x005d17d4: sb $zero, -0x220f($at)
    s0 = a0;                                                    // 0x005d17d8: move $s0, $a0
    at = 0x63 << 16;                                            // 0x005d17dc: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005d17e0: lui $a0, 0x63
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005d17e4: sb $zero, -0x2202($at)
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005d17e8: addiu $a0, $a0, -0x2210
    at = 0x63 << 16;                                            // 0x005d17ec: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005d17f0: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005d17f4: lui $at, 0x63
    g_0062ddf0 = v0;  // Global at 0x0062ddf0                   // 0x005d17f8: sb $v0, -0x2210($at)
    at = 0x63 << 16;                                            // 0x005d17fc: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d1800: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d1804: lui $at, 0x63
    func_00545b60();  // 545b60                                 // 0x005d1808: jal 0x545b60
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005d180c: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x005d1810: lui $at, 0x63
    a0 = s0;                                                    // 0x005d1814: move $a0, $s0
    g_0062d87c = 0;  // Global at 0x0062d87c                    // 0x005d1818: sb $zero, -0x2784($at)
    at = 0x63 << 16;                                            // 0x005d181c: lui $at, 0x63
    func_005ac570();  // 5ac570                                 // 0x005d1820: jal 0x5ac570
    g_0062d880 = 0;  // Global at 0x0062d880                    // 0x005d1824: sb $zero, -0x2780($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1828: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d182c: lq $s0, 0($sp)
    return;                                                     // 0x005d1830: jr $ra
    sp = sp + 0x20;                                             // 0x005d1834: addiu $sp, $sp, 0x20
}