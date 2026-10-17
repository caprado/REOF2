void func_00562020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562020: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562024: sd $ra, 0($sp)
    func_00565ae0();  // 565ae0                                 // 0x00562028: jal 0x565ae0
    /* nop */                                                   // 0x0056202c: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562030: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00562034: lui $at, 7
    a0 = 2;                                                     // 0x00562038: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x0056203c: addiu $v1, $zero, 1
    at = v0 + at;                                               // 0x00562040: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x717f) = a0;                           // 0x00562044: sb $a0, -0x717f($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562048: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056204c: lui $at, 7
    at = v0 + at;                                               // 0x00562050: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x7180) = a0;                           // 0x00562054: sb $a0, -0x7180($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562058: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056205c: lui $at, 7
    at = v0 + at;                                               // 0x00562060: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x717e) = v1;                           // 0x00562064: sb $v1, -0x717e($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562068: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056206c: lui $at, 4
    at = 0x0004f7a0;  // at | 0xf7a0                            // 0x00562070: ori $at, $at, 0xf7a0
    func_0056da90();  // 56da90                                 // 0x00562074: jal 0x56da90
    a0 = v0 + at;                                               // 0x00562078: addu $a0, $v0, $at
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056207c: lw $v0, -0x5d94($gp)
    *(uint32_t*)((v0) + 0x10) = 0;                              // 0x00562080: sw $zero, 0x10($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562084: lw $v0, -0x5d94($gp)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x00562088: sw $zero, 8($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056208c: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 0x2f) = 0;                               // 0x00562090: sb $zero, 0x2f($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562094: lw $v0, -0x5d94($gp)
    func_00566120();  // 566120                                 // 0x00562098: jal 0x566120
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x0056209c: sb $zero, 0x30($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005620a0: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x005620a4: move $a1, $zero
    a2 = 0x11;                                                  // 0x005620a8: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x005620ac: jal 0x107c70
    a0 = v0 + 0x57f;                                            // 0x005620b0: addiu $a0, $v0, 0x57f
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005620b4: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x005620b8: move $a1, $zero
    a2 = 0x11;                                                  // 0x005620bc: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x005620c0: jal 0x107c70
    a0 = v0 + 0x590;                                            // 0x005620c4: addiu $a0, $v0, 0x590
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005620c8: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x005620cc: move $a1, $zero
    a2 = 0x11;                                                  // 0x005620d0: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x005620d4: jal 0x107c70
    a0 = v0 + 0x55d;                                            // 0x005620d8: addiu $a0, $v0, 0x55d
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005620dc: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x005620e0: move $a1, $zero
    a2 = 0x11;                                                  // 0x005620e4: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x005620e8: jal 0x107c70
    a0 = v0 + 0x56e;                                            // 0x005620ec: addiu $a0, $v0, 0x56e
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005620f0: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x005620f4: move $a1, $zero
    a2 = 0x11;                                                  // 0x005620f8: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x005620fc: jal 0x107c70
    a0 = v0 + 0x5a1;                                            // 0x00562100: addiu $a0, $v0, 0x5a1
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562104: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x00562108: move $a1, $zero
    a2 = 0x11;                                                  // 0x0056210c: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x00562110: jal 0x107c70
    a0 = v0 + 0x5b2;                                            // 0x00562114: addiu $a0, $v0, 0x5b2
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562118: lw $v0, -0x5d94($gp)
    a1 = 0x36 << 16;                                            // 0x0056211c: lui $a1, 0x36
    a1 = 0x003603e0;  // a1 + 0x3e0                             // 0x00562120: addiu $a1, $a1, 0x3e0
    a2 = 0xa;                                                   // 0x00562124: addiu $a2, $zero, 0xa
    *(uint8_t*)((v0) + 0x32) = 0;                               // 0x00562128: sb $zero, 0x32($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056212c: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 0x31) = 0;                               // 0x00562130: sb $zero, 0x31($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562134: lw $v0, -0x5d94($gp)
    func_0010b2a0();  // 10b2a0                                 // 0x00562138: jal 0x10b2a0
    a0 = v0 + 0x57f;                                            // 0x0056213c: addiu $a0, $v0, 0x57f
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562140: lw $v0, -0x5d94($gp)
    a1 = 0x36 << 16;                                            // 0x00562144: lui $a1, 0x36
    a1 = 0x003603eb;  // a1 + 0x3eb                             // 0x00562148: addiu $a1, $a1, 0x3eb
    a2 = 8;                                                     // 0x0056214c: addiu $a2, $zero, 8
    func_0010b2a0();  // 10b2a0                                 // 0x00562150: jal 0x10b2a0
    a0 = v0 + 0x590;                                            // 0x00562154: addiu $a0, $v0, 0x590
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562158: lw $v0, -0x5d94($gp)
    at = 7 << 16;                                               // 0x0056215c: lui $at, 7
    v1 = 2;                                                     // 0x00562160: addiu $v1, $zero, 2
    a0 = 0x14;                                                  // 0x00562164: addiu $a0, $zero, 0x14
    a1 = 0xff00 << 16;                                          // 0x00562168: lui $a1, 0xff00
    *(uint8_t*)((v0) + 0x2e) = 0;                               // 0x0056216c: sb $zero, 0x2e($v0)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562170: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x00562174: addu $at, $v0, $at
    func_005751c0();  // 5751c0                                 // 0x00562178: jal 0x5751c0
    *(uint8_t*)((at) + -0x717c) = v1;                           // 0x0056217c: sb $v1, -0x717c($at)
    func_0056d840();  // 56d840                                 // 0x00562180: jal 0x56d840
    /* nop */                                                   // 0x00562184: nop 
    func_001b4680();  // 1b4680                                 // 0x00562188: jal 0x1b4680
    a0 = 7;                                                     // 0x0056218c: addiu $a0, $zero, 7
    ra = *(int64_t*)(sp);                                       // 0x00562190: ld $ra, 0($sp)
    return;                                                     // 0x00562194: jr $ra
    sp = sp + 0x10;                                             // 0x00562198: addiu $sp, $sp, 0x10
}