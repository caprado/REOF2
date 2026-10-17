void func_007086a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007086a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007086a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007086a8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007086ac: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x007086b0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007086b4: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x007086b8: andi $v0, $v0, 0xffff
    a0 = 0x75 << 16;                                            // 0x007086bc: lui $a0, 0x75
    v0 = v0 & 0xf;                                              // 0x007086c0: andi $v0, $v0, 0xf
    g_0024b2f8 = 0;  // Global at 0x0024b2f8 (gp-0x5df8)        // 0x007086c4: sh $zero, -0x5df8($gp)
    a0 = 0x00750240;  // a0 + 0x240                             // 0x007086c8: addiu $a0, $a0, 0x240
    goto label_0x7086fc;                                        // 0x007086cc: b 0x7086fc
    g_0024b2f0 = v0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x007086d0: sb $v0, -0x5e00($gp)
label_0x7086d4:
    v1 = g_0024b2f0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x007086d4: lbu $v1, -0x5e00($gp)
    v0 = s0 + a1;                                               // 0x007086d8: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x007086dc: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x007086e0: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x007086e4: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x007086e8: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x007086ec: sb $v1, 8($v0)
    v0 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007086f0: lh $v0, -0x5df8($gp)
    v0 = v0 + 1;                                                // 0x007086f4: addiu $v0, $v0, 1
    g_0024b2f8 = v0;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007086f8: sh $v0, -0x5df8($gp)
label_0x7086fc:
    a1 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007086fc: lh $a1, -0x5df8($gp)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x00708700: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x7086d4;                           // 0x00708704: bnez $v0, 0x7086d4
    v1 = 0xff;                                                  // 0x00708708: addiu $v1, $zero, 0xff
    v0 = 0x75 << 16;                                            // 0x0070870c: lui $v0, 0x75
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00708710: sb $v1, 0xa($s0)
    v0 = 0x00750243;  // v0 + 0x243                             // 0x00708714: addiu $v0, $v0, 0x243
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00708718: sb $zero, 0xb($s0)
    a0 = 1;                                                     // 0x0070871c: addiu $a0, $zero, 1
    v1 = g_0024b2f0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x00708720: lbu $v1, -0x5e00($gp)
    v1 = v1 << 2;                                               // 0x00708724: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00708728: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0070872c: lbu $v0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00708730: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xd6b) = v0;                             // 0x00708734: sb $v0, 0xd6b($s0)
    a0 = v0 & 0xffff;                                           // 0x00708738: andi $a0, $v0, 0xffff
    v1 = 0x0024a5d0;  // gp-0x6b20                              // 0x0070873c: addiu $v1, $gp, -0x6b20
    a0 = a0 & 3;                                                // 0x00708740: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x00708744: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x00708748: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0070874c: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00708750: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x00708754: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00708758: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070875c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00708760: nop 
    /* nop */                                                   // 0x00708764: nop 
    v1 = lo;                                                    // 0x00708768: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0070876c: sh $v1, 0xe($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708770: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00708774: lq $s0, 0($sp)
    return;                                                     // 0x00708778: jr $ra
    sp = sp + 0x20;                                             // 0x0070877c: addiu $sp, $sp, 0x20
}