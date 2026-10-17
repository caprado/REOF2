void func_007d2700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d2700: addiu $sp, $sp, -0x20
    v0 = a0 + 1;                                                // 0x007d2704: addiu $v0, $a0, 1
    *(uint64_t*)(sp) = ra;                                      // 0x007d2708: sd $ra, 0($sp)
    v1 = 7;                                                     // 0x007d270c: addiu $v1, $zero, 7
    *(uint8_t*)((sp) + 0x14) = v0;                              // 0x007d2710: sb $v0, 0x14($sp)
    at = 0x49 << 16;                                            // 0x007d2714: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2718: lbu $v0, 0x12bd($at)
    a0 = v1;                                                    // 0x007d271c: move $a0, $v1
    *(uint8_t*)((sp) + 0x15) = a1;                              // 0x007d2720: sb $a1, 0x15($sp)
    a3 = 4;                                                     // 0x007d2724: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x16) = a2;                              // 0x007d2728: sb $a2, 0x16($sp)
    a1 = sp + 0x10;                                             // 0x007d272c: addiu $a1, $sp, 0x10
    *(uint8_t*)((sp) + 0x11) = v1;                              // 0x007d2730: sb $v1, 0x11($sp)
    a2 = 0;                                                     // 0x007d2734: move $a2, $zero
    *(uint8_t*)((sp) + 0x10) = 0;                               // 0x007d2738: sb $zero, 0x10($sp)
    *(uint8_t*)((sp) + 0x13) = 0;                               // 0x007d273c: sb $zero, 0x13($sp)
    func_007d4900();  // 7d4900                                 // 0x007d2740: jal 0x7d4900
    *(uint8_t*)((sp) + 0x12) = v0;                              // 0x007d2744: sb $v0, 0x12($sp)
    ra = *(int64_t*)(sp);                                       // 0x007d2748: ld $ra, 0($sp)
    return;                                                     // 0x007d274c: jr $ra
    sp = sp + 0x20;                                             // 0x007d2750: addiu $sp, $sp, 0x20
}