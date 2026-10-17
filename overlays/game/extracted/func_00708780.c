void func_00708780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708780: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00708784: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00708788: sq $s0, 0($sp)
    func_00708350();  // 708350                                 // 0x0070878c: jal 0x708350
    s0 = a0;                                                    // 0x00708790: move $s0, $a0
    v1 = v0 & 0xff;                                             // 0x00708794: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x70887c;                           // 0x00708798: beqz $v1, 0x70887c
    a0 = 1;                                                     // 0x0070879c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007087a0: jal 0x1ae5c0
    /* nop */                                                   // 0x007087a4: nop 
    v0 = v0 & 0xffff;                                           // 0x007087a8: andi $v0, $v0, 0xffff
    a0 = 0x75 << 16;                                            // 0x007087ac: lui $a0, 0x75
    v0 = v0 & 0xf;                                              // 0x007087b0: andi $v0, $v0, 0xf
    g_0024b2f8 = 0;  // Global at 0x0024b2f8 (gp-0x5df8)        // 0x007087b4: sh $zero, -0x5df8($gp)
    a0 = 0x00750280;  // a0 + 0x280                             // 0x007087b8: addiu $a0, $a0, 0x280
    goto label_0x7087ec;                                        // 0x007087bc: b 0x7087ec
    g_0024b2f0 = v0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x007087c0: sb $v0, -0x5e00($gp)
label_0x7087c4:
    v1 = g_0024b2f0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x007087c4: lbu $v1, -0x5e00($gp)
    v0 = s0 + a1;                                               // 0x007087c8: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x007087cc: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x007087d0: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x007087d4: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x007087d8: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x007087dc: sb $v1, 8($v0)
    v0 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007087e0: lh $v0, -0x5df8($gp)
    v0 = v0 + 1;                                                // 0x007087e4: addiu $v0, $v0, 1
    g_0024b2f8 = v0;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007087e8: sh $v0, -0x5df8($gp)
label_0x7087ec:
    a1 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007087ec: lh $a1, -0x5df8($gp)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x007087f0: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x7087c4;                           // 0x007087f4: bnez $v0, 0x7087c4
    /* nop */                                                   // 0x007087f8: nop 
    v0 = *(int16_t*)((s0) + 0xd60);                             // 0x007087fc: lh $v0, 0xd60($s0)
    if (v0 == 0) goto label_0x708810;                           // 0x00708800: beqz $v0, 0x708810
    v1 = 0xff;                                                  // 0x00708804: addiu $v1, $zero, 0xff
    v0 = 3;                                                     // 0x00708808: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0070880c: sb $v0, 9($s0)
label_0x708810:
    v0 = 0x75 << 16;                                            // 0x00708810: lui $v0, 0x75
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00708814: sb $v1, 0xa($s0)
    v0 = 0x00750283;  // v0 + 0x283                             // 0x00708818: addiu $v0, $v0, 0x283
    v1 = g_0024b2f0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x0070881c: lbu $v1, -0x5e00($gp)
    a0 = 1;                                                     // 0x00708820: addiu $a0, $zero, 1
    v1 = v1 << 2;                                               // 0x00708824: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00708828: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0070882c: lbu $v0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00708830: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xd6b) = v0;                             // 0x00708834: sb $v0, 0xd6b($s0)
    v1 = v0 & 0xffff;                                           // 0x00708838: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x0070883c: andi $v1, $v1, 3
    v0 = 0x0024a5d0;  // gp-0x6b20                              // 0x00708840: addiu $v0, $gp, -0x6b20
    v1 = v1 << 1;                                               // 0x00708844: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00708848: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0070884c: lh $v0, 0($v0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00708850: sh $v0, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00708854: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00708858: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070885c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00708860: nop 
    /* nop */                                                   // 0x00708864: nop 
    v0 = lo;                                                    // 0x00708868: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070886c: sh $v0, 0xe($s0)
    func_006112b0();  // 6112b0                                 // 0x00708870: jal 0x6112b0
    a0 = *(uint8_t*)((s0) + 0xca4);                             // 0x00708874: lbu $a0, 0xca4($s0)
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00708878: sh $v0, 0x12($s0)
label_0x70887c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070887c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00708880: lq $s0, 0($sp)
    return;                                                     // 0x00708884: jr $ra
    sp = sp + 0x20;                                             // 0x00708888: addiu $sp, $sp, 0x20
}