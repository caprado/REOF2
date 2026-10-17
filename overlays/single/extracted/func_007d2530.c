void func_007d2530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d2530: addiu $sp, $sp, -0x10
    at = 0x80 << 16;                                            // 0x007d2534: lui $at, 0x80
    *(uint64_t*)(sp) = ra;                                      // 0x007d2538: sd $ra, 0($sp)
    a0 = 1;                                                     // 0x007d253c: addiu $a0, $zero, 1
    g_008054c7 = 0;  // Global at 0x008054c7                    // 0x007d2540: sb $zero, 0x54c7($at)
    v0 = 5;                                                     // 0x007d2544: addiu $v0, $zero, 5
    at = 0x80 << 16;                                            // 0x007d2548: lui $at, 0x80
    v1 = g_008054c0;  // Global at 0x008054c0                   // 0x007d254c: lbu $v1, 0x54c0($at)
    at = 0x80 << 16;                                            // 0x007d2550: lui $at, 0x80
    g_008054c4 = a0;  // Global at 0x008054c4                   // 0x007d2554: sb $a0, 0x54c4($at)
    at = 0x80 << 16;                                            // 0x007d2558: lui $at, 0x80
    g_008054c5 = a0;  // Global at 0x008054c5                   // 0x007d255c: sb $a0, 0x54c5($at)
    at = 0x80 << 16;                                            // 0x007d2560: lui $at, 0x80
    g_008054c3 = v0;  // Global at 0x008054c3                   // 0x007d2564: sb $v0, 0x54c3($at)
    v0 = v1 + 1;                                                // 0x007d2568: addiu $v0, $v1, 1
    at = 0x80 << 16;                                            // 0x007d256c: lui $at, 0x80
    func_001ac000();  // 1ac000                                 // 0x007d2570: jal 0x1ac000
    g_008054c0 = v0;  // Global at 0x008054c0                   // 0x007d2574: sb $v0, 0x54c0($at)
    at = 0x80 << 16;                                            // 0x007d2578: lui $at, 0x80
    g_00805508 = v0;  // Global at 0x00805508                   // 0x007d257c: sw $v0, 0x5508($at)
    v0 = 2;                                                     // 0x007d2580: addiu $v0, $zero, 2
    at = 0x31 << 16;                                            // 0x007d2584: lui $at, 0x31
    g_003137db = v0;  // Global at 0x003137db                   // 0x007d2588: sb $v0, 0x37db($at)
    at = 0x80 << 16;                                            // 0x007d258c: lui $at, 0x80
    v0 = g_008054c7;  // Global at 0x008054c7                   // 0x007d2590: lbu $v0, 0x54c7($at)
    at = 0x49 << 16;                                            // 0x007d2594: lui $at, 0x49
    func_007d2a60();  // 7d2a60                                 // 0x007d2598: jal 0x7d2a60
    g_004912bd = v0;  // Global at 0x004912bd                   // 0x007d259c: sb $v0, 0x12bd($at)
    ra = *(int64_t*)(sp);                                       // 0x007d25a0: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x007d25a4: addiu $v0, $zero, 1
    return;                                                     // 0x007d25a8: jr $ra
    sp = sp + 0x10;                                             // 0x007d25ac: addiu $sp, $sp, 0x10
}