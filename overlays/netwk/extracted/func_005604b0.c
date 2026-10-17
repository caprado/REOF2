void func_005604b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x67 << 16;                                            // 0x005604b0: lui $at, 0x67
    a3 = 0xff << 16;                                            // 0x005604b4: lui $a3, 0xff
    t2 = g_0066a7f6;  // Global at 0x0066a7f6                   // 0x005604b8: lbu $t2, -0x580a($at)
    v1 = 0xff00 << 16;                                          // 0x005604bc: lui $v1, 0xff00
    at = 0x67 << 16;                                            // 0x005604c0: lui $at, 0x67
    t1 = g_0066a7f7;  // Global at 0x0066a7f7                   // 0x005604c4: lbu $t1, -0x5809($at)
    at = 0x67 << 16;                                            // 0x005604c8: lui $at, 0x67
    t1 = t1 << 8;                                               // 0x005604cc: sll $t1, $t1, 8
    t0 = g_0066a7f8;  // Global at 0x0066a7f8                   // 0x005604d0: lbu $t0, -0x5808($at)
    t1 = t1 & 0xff00;                                           // 0x005604d4: andi $t1, $t1, 0xff00
    t1 = t2 | t1;                                               // 0x005604d8: or $t1, $t2, $t1
    at = 0x67 << 16;                                            // 0x005604dc: lui $at, 0x67
    t0 = t0 << 0x10;                                            // 0x005604e0: sll $t0, $t0, 0x10
    a2 = g_0066a7f9;  // Global at 0x0066a7f9                   // 0x005604e4: lbu $a2, -0x5807($at)
    a3 = t0 & a3;                                               // 0x005604e8: and $a3, $t0, $a3
    a3 = a3 | t1;                                               // 0x005604ec: or $a3, $a3, $t1
    a2 = a2 << 0x18;                                            // 0x005604f0: sll $a2, $a2, 0x18
    at = 0x67 << 16;                                            // 0x005604f4: lui $at, 0x67
    v1 = a2 & v1;                                               // 0x005604f8: and $v1, $a2, $v1
    v1 = v1 | a3;                                               // 0x005604fc: or $v1, $v1, $a3
    *(uint32_t*)(a0) = v1;                                      // 0x00560500: sw $v1, 0($a0)
    a0 = g_0066a7ff;  // Global at 0x0066a7ff                   // 0x00560504: lbu $a0, -0x5801($at)
    at = 0x67 << 16;                                            // 0x00560508: lui $at, 0x67
    v1 = g_0066a7fe;  // Global at 0x0066a7fe                   // 0x0056050c: lbu $v1, -0x5802($at)
    v1 = v1 << 8;                                               // 0x00560510: sll $v1, $v1, 8
    v1 = a0 + v1;                                               // 0x00560514: addu $v1, $a0, $v1
    v1 = v1 & 0xffff;                                           // 0x00560518: andi $v1, $v1, 0xffff
    a0 = v1 << 8;                                               // 0x0056051c: sll $a0, $v1, 8
    v1 = v1 >> 8;                                               // 0x00560520: sra $v1, $v1, 8
    a0 = a0 & 0xff00;                                           // 0x00560524: andi $a0, $a0, 0xff00
    v1 = v1 & 0xff;                                             // 0x00560528: andi $v1, $v1, 0xff
    v1 = a0 | v1;                                               // 0x0056052c: or $v1, $a0, $v1
    return;                                                     // 0x00560530: jr $ra
    *(uint16_t*)(a1) = v1;                                      // 0x00560534: sh $v1, 0($a1)
}