void func_00702220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00702220: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00702224: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00702228: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0070222c: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x00702230: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00702234: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x00702238: andi $v0, $v0, 0xffff
    a0 = 0x75 << 16;                                            // 0x0070223c: lui $a0, 0x75
    v0 = v0 & 0xf;                                              // 0x00702240: andi $v0, $v0, 0xf
    g_0024b2d0 = 0;  // Global at 0x0024b2d0 (gp-0x5e20)        // 0x00702244: sh $zero, -0x5e20($gp)
    a0 = 0x00750050;  // a0 + 0x50                              // 0x00702248: addiu $a0, $a0, 0x50
    goto label_0x70227c;                                        // 0x0070224c: b 0x70227c
    g_0024b2c8 = v0;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x00702250: sb $v0, -0x5e28($gp)
label_0x702254:
    v1 = g_0024b2c8;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x00702254: lbu $v1, -0x5e28($gp)
    v0 = s0 + a1;                                               // 0x00702258: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x0070225c: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x00702260: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x00702264: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00702268: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x0070226c: sb $v1, 8($v0)
    v0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00702270: lh $v0, -0x5e20($gp)
    v0 = v0 + 1;                                                // 0x00702274: addiu $v0, $v0, 1
    g_0024b2d0 = v0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x00702278: sh $v0, -0x5e20($gp)
label_0x70227c:
    a1 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x0070227c: lh $a1, -0x5e20($gp)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x00702280: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x702254;                           // 0x00702284: bnez $v0, 0x702254
    v1 = 0xff;                                                  // 0x00702288: addiu $v1, $zero, 0xff
    v0 = 0x75 << 16;                                            // 0x0070228c: lui $v0, 0x75
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00702290: sb $v1, 0xa($s0)
    v0 = 0x00750053;  // v0 + 0x53                              // 0x00702294: addiu $v0, $v0, 0x53
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00702298: sb $zero, 0xb($s0)
    a0 = 1;                                                     // 0x0070229c: addiu $a0, $zero, 1
    v1 = g_0024b2c8;  // Global at 0x0024b2c8 (gp-0x5e28)       // 0x007022a0: lbu $v1, -0x5e28($gp)
    v1 = v1 << 2;                                               // 0x007022a4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007022a8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007022ac: lbu $v0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x007022b0: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xd6b) = v0;                             // 0x007022b4: sb $v0, 0xd6b($s0)
    a0 = v0 & 0xffff;                                           // 0x007022b8: andi $a0, $v0, 0xffff
    v1 = 0x0024a598;  // gp-0x6b58                              // 0x007022bc: addiu $v1, $gp, -0x6b58
    a0 = a0 & 3;                                                // 0x007022c0: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x007022c4: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x007022c8: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x007022cc: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x007022d0: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x007022d4: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007022d8: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x007022dc: div $zero, $a0, $v1
    /* nop */                                                   // 0x007022e0: nop 
    /* nop */                                                   // 0x007022e4: nop 
    v1 = lo;                                                    // 0x007022e8: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x007022ec: sh $v1, 0xe($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007022f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007022f4: lq $s0, 0($sp)
    return;                                                     // 0x007022f8: jr $ra
    sp = sp + 0x20;                                             // 0x007022fc: addiu $sp, $sp, 0x20
}