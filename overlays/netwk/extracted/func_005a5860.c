void func_005a5860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a5860: addiu $sp, $sp, -0x10
    a0 = 0x63 << 16;                                            // 0x005a5864: lui $a0, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005a5868: sd $ra, 0($sp)
    at = 0x63 << 16;                                            // 0x005a586c: lui $at, 0x63
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005a5870: sb $zero, -0x2202($at)
    v0 = 2;                                                     // 0x005a5874: addiu $v0, $zero, 2
    at = 0x63 << 16;                                            // 0x005a5878: lui $at, 0x63
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005a587c: addiu $a0, $a0, -0x2210
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005a5880: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005a5884: lui $at, 0x63
    g_0062ddf0 = v0;  // Global at 0x0062ddf0                   // 0x005a5888: sb $v0, -0x2210($at)
    at = 0x63 << 16;                                            // 0x005a588c: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005a5890: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005a5894: lui $at, 0x63
    func_00545b60();  // 545b60                                 // 0x005a5898: jal 0x545b60
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005a589c: sb $zero, -0x21ff($at)
    a0 = 0x63 << 16;                                            // 0x005a58a0: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x005a58a4: lui $at, 0x63
    a0 = 0x0062e6e8;  // a0 + -0x1918                           // 0x005a58a8: addiu $a0, $a0, -0x1918
    a1 = 0;                                                     // 0x005a58ac: move $a1, $zero
    a2 = 0x20;                                                  // 0x005a58b0: addiu $a2, $zero, 0x20
    func_00107c70();  // 107c70                                 // 0x005a58b4: jal 0x107c70
    g_0062d880 = 0;  // Global at 0x0062d880                    // 0x005a58b8: sb $zero, -0x2780($at)
    a0 = 0x0024b480;  // gp-0x5c70                              // 0x005a58bc: addiu $a0, $gp, -0x5c70
    a1 = 0xff;                                                  // 0x005a58c0: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x005a58c4: jal 0x107c70
    a2 = 8;                                                     // 0x005a58c8: addiu $a2, $zero, 8
    ra = *(int64_t*)(sp);                                       // 0x005a58cc: ld $ra, 0($sp)
    return;                                                     // 0x005a58d0: jr $ra
    sp = sp + 0x10;                                             // 0x005a58d4: addiu $sp, $sp, 0x10
}