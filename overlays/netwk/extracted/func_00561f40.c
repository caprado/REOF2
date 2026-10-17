void func_00561f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561f40: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x00561f44: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00561f48: sd $ra, 0($sp)
    a1 = 0x67 << 16;                                            // 0x00561f4c: lui $a1, 0x67
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561f50: lw $v0, -0x5d98($gp)
    at = 0x0004f7a0;  // at | 0xf7a0                            // 0x00561f54: ori $at, $at, 0xf7a0
    a1 = 0x00672790;  // a1 + 0x2790                            // 0x00561f58: addiu $a1, $a1, 0x2790
    g_0024b320 = 0;  // Global at 0x0024b320 (gp-0x5dd0)        // 0x00561f5c: sw $zero, -0x5dd0($gp)
    func_0010ac68();  // 10ac68                                 // 0x00561f60: jal 0x10ac68
    a0 = v0 + at;                                               // 0x00561f64: addu $a0, $v0, $at
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00561f68: lw $v0, -0x5d8c($gp)
    at = 4 << 16;                                               // 0x00561f6c: lui $at, 4
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561f70: lw $v1, -0x5d98($gp)
    at = 0x0004f7a0;  // at | 0xf7a0                            // 0x00561f74: ori $at, $at, 0xf7a0
    a1 = v0 + 0x1c;                                             // 0x00561f78: addiu $a1, $v0, 0x1c
    func_0010ab20();  // 10ab20                                 // 0x00561f7c: jal 0x10ab20
    a0 = v1 + at;                                               // 0x00561f80: addu $a0, $v1, $at
    if (v0 == 0) goto label_0x561fb0;                           // 0x00561f84: beqz $v0, 0x561fb0
    /* nop */                                                   // 0x00561f88: nop 
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00561f8c: lw $v0, -0x5d8c($gp)
    at = 4 << 16;                                               // 0x00561f90: lui $at, 4
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561f94: lw $v1, -0x5d98($gp)
    at = 0x0004f7a0;  // at | 0xf7a0                            // 0x00561f98: ori $at, $at, 0xf7a0
    a1 = v0 + 0x11d;                                            // 0x00561f9c: addiu $a1, $v0, 0x11d
    func_0010ab20();  // 10ab20                                 // 0x00561fa0: jal 0x10ab20
    a0 = v1 + at;                                               // 0x00561fa4: addu $a0, $v1, $at
    if (v0 != 0) goto label_0x561fc8;                           // 0x00561fa8: bnez $v0, 0x561fc8
    /* nop */                                                   // 0x00561fac: nop 
label_0x561fb0:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561fb0: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561fb4: lui $at, 6
    a0 = 1;                                                     // 0x00561fb8: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x00561fbc: addu $at, $v1, $at
    goto label_0x561fd8;                                        // 0x00561fc0: b 0x561fd8
    *(uint8_t*)((at) + 0xdc7) = a0;                             // 0x00561fc4: sb $a0, 0xdc7($at)
label_0x561fc8:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561fc8: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561fcc: lui $at, 6
    at = v1 + at;                                               // 0x00561fd0: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdc7) = 0;                              // 0x00561fd4: sb $zero, 0xdc7($at)
label_0x561fd8:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561fd8: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561fdc: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00561fe0: ori $at, $at, 0xdd0
    v1 = a0 + at;                                               // 0x00561fe4: addu $v1, $a0, $at
    at = 7 << 16;                                               // 0x00561fe8: lui $at, 7
    at = a0 + at;                                               // 0x00561fec: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x722c) = v1;                          // 0x00561ff0: sw $v1, -0x722c($at)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561ff4: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00561ff8: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x00561ffc: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00562000: sb $v1, 2($a0)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562004: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 3) = 0;                                  // 0x00562008: sb $zero, 3($v1)
    ra = *(int64_t*)(sp);                                       // 0x0056200c: ld $ra, 0($sp)
    return;                                                     // 0x00562010: jr $ra
    sp = sp + 0x10;                                             // 0x00562014: addiu $sp, $sp, 0x10
}