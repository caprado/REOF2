void func_005c2500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c2500: addiu $sp, $sp, -0x10
    a0 = 0x36 << 16;                                            // 0x005c2504: lui $a0, 0x36
    *(uint64_t*)(sp) = ra;                                      // 0x005c2508: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x005c250c: lui $at, 0x49
    g_004912da = 0;  // Global at 0x004912da                    // 0x005c2510: sb $zero, 0x12da($at)
    a0 = 0x003617e0;  // a0 + 0x17e0                            // 0x005c2514: addiu $a0, $a0, 0x17e0
    at = 0x49 << 16;                                            // 0x005c2518: lui $at, 0x49
    a1 = 0;                                                     // 0x005c251c: move $a1, $zero
    a2 = 0xb10;                                                 // 0x005c2520: addiu $a2, $zero, 0xb10
    func_00107c70();  // 107c70                                 // 0x005c2524: jal 0x107c70
    g_004912be = 0;  // Global at 0x004912be                    // 0x005c2528: sb $zero, 0x12be($at)
    func_005c1780();  // 5c1780                                 // 0x005c252c: jal 0x5c1780
    a0 = 1;                                                     // 0x005c2530: addiu $a0, $zero, 1
    func_001bb2c0();  // 1bb2c0                                 // 0x005c2534: jal 0x1bb2c0
    a0 = 0xff00 << 16;                                          // 0x005c2538: lui $a0, 0xff00
    a0 = 1;                                                     // 0x005c253c: addiu $a0, $zero, 1
    func_001badc0();  // 1badc0                                 // 0x005c2540: jal 0x1badc0
    a1 = 0xff00 << 16;                                          // 0x005c2544: lui $a1, 0xff00
    ra = *(int64_t*)(sp);                                       // 0x005c2548: ld $ra, 0($sp)
    return;                                                     // 0x005c254c: jr $ra
    sp = sp + 0x10;                                             // 0x005c2550: addiu $sp, $sp, 0x10
}