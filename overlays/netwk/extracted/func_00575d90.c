void func_00575d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00575d90: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x00575d94: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00575d98: sd $ra, 0($sp)
    at = 0x0004db70;  // at | 0xdb70                            // 0x00575d9c: ori $at, $at, 0xdb70
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575da0: lw $v0, -0x5d98($gp)
    a1 = 0;                                                     // 0x00575da4: move $a1, $zero
    a2 = 0x1800;                                                // 0x00575da8: addiu $a2, $zero, 0x1800
    func_00107c70();  // 107c70                                 // 0x00575dac: jal 0x107c70
    a0 = v0 + at;                                               // 0x00575db0: addu $a0, $v0, $at
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575db4: lw $a0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00575db8: lui $at, 5
    v0 = 1 << 16;                                               // 0x00575dbc: lui $v0, 1
    a3 = 0x10;                                                  // 0x00575dc0: addiu $a3, $zero, 0x10
    a2 = 0x0001a000;  // v0 | 0xa000                            // 0x00575dc4: ori $a2, $v0, 0xa000
    v1 = 1;                                                     // 0x00575dc8: addiu $v1, $zero, 1
    at = a0 + at;                                               // 0x00575dcc: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x2490) = a3;                          // 0x00575dd0: sw $a3, -0x2490($at)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575dd4: lw $a0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00575dd8: lui $at, 5
    v0 = a0 + -0x10;                                            // 0x00575ddc: addiu $v0, $a0, -0x10
    at = a0 + at;                                               // 0x00575de0: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x248c) = v0;                          // 0x00575de4: sw $v0, -0x248c($at)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575de8: lw $a0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00575dec: lui $at, 4
    at = 0x0004f364;  // at | 0xf364                            // 0x00575df0: ori $at, $at, 0xf364
    v0 = a0 + at;                                               // 0x00575df4: addu $v0, $a0, $at
    at = 5 << 16;                                               // 0x00575df8: lui $at, 5
    at = a0 + at;                                               // 0x00575dfc: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x2488) = v0;                          // 0x00575e00: sw $v0, -0x2488($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575e04: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00575e08: lui $at, 5
    at = v0 + at;                                               // 0x00575e0c: addu $at, $v0, $at
    *(uint32_t*)((at) + -0xc9c) = v1;                           // 0x00575e10: sw $v1, -0xc9c($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575e14: lw $v1, -0x5d98($gp)
    at = 1 << 16;                                               // 0x00575e18: lui $at, 1
    at = 0x0001a000;  // at | 0xa000                            // 0x00575e1c: ori $at, $at, 0xa000
    v0 = v1 + at;                                               // 0x00575e20: addu $v0, $v1, $at
    at = 5 << 16;                                               // 0x00575e24: lui $at, 5
    at = v1 + at;                                               // 0x00575e28: addu $at, $v1, $at
    *(uint32_t*)((at) + -0xc98) = v0;                           // 0x00575e2c: sw $v0, -0xc98($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575e30: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00575e34: lui $at, 5
    at = v0 + at;                                               // 0x00575e38: addu $at, $v0, $at
    *(uint32_t*)((at) + -0xc94) = 0;                            // 0x00575e3c: sw $zero, -0xc94($at)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575e40: lw $a0, -0x5d98($gp)
    func_00107c70();  // 107c70                                 // 0x00575e44: jal 0x107c70
    a1 = 0;                                                     // 0x00575e48: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x00575e4c: ld $ra, 0($sp)
    return;                                                     // 0x00575e50: jr $ra
    sp = sp + 0x10;                                             // 0x00575e54: addiu $sp, $sp, 0x10
}