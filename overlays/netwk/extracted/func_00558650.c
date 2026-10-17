void func_00558650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00558650: addiu $sp, $sp, -0x30
    a2 = 0x300;                                                 // 0x00558654: addiu $a2, $zero, 0x300
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00558658: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055865c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558660: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00558664: move $s1, $a1
    s0 = a0;                                                    // 0x00558668: move $s0, $a0
    a1 = 0;                                                     // 0x0055866c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00558670: jal 0x107c70
    a0 = s0 + 0x10;                                             // 0x00558674: addiu $a0, $s0, 0x10
    v0 = 0x5e << 16;                                            // 0x00558678: lui $v0, 0x5e
    a0 = s1 & 0xffff;                                           // 0x0055867c: andi $a0, $s1, 0xffff
    v0 = 0x005e0030;  // v0 + 0x30                              // 0x00558680: addiu $v0, $v0, 0x30
    v1 = v0 + a0;                                               // 0x00558684: addu $v1, $v0, $a0
    a2 = *(uint8_t*)(v1);                                       // 0x00558688: lbu $a2, 0($v1)
    v0 = 0x5e << 16;                                            // 0x0055868c: lui $v0, 0x5e
    v0 = 0x005e0130;  // v0 + 0x130                             // 0x00558690: addiu $v0, $v0, 0x130
    a1 = v0 + a0;                                               // 0x00558694: addu $a1, $v0, $a0
    v0 = 0x5e << 16;                                            // 0x00558698: lui $v0, 0x5e
    v0 = 0x005e0330;  // v0 + 0x330                             // 0x0055869c: addiu $v0, $v0, 0x330
    a0 = v0 + a0;                                               // 0x005586a0: addu $a0, $v0, $a0
    *(uint8_t*)((s0) + 6) = a2;                                 // 0x005586a4: sb $a2, 6($s0)
    v1 = 0x81;                                                  // 0x005586a8: addiu $v1, $zero, 0x81
    a1 = *(uint8_t*)(a1);                                       // 0x005586ac: lbu $a1, 0($a1)
    v0 = 2;                                                     // 0x005586b0: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 7) = a1;                                 // 0x005586b4: sb $a1, 7($s0)
    a0 = *(uint8_t*)(a0);                                       // 0x005586b8: lbu $a0, 0($a0)
    *(uint8_t*)((s0) + 5) = a0;                                 // 0x005586bc: sb $a0, 5($s0)
    *(uint16_t*)(s0) = 0;                                       // 0x005586c0: sh $zero, 0($s0)
    *(uint16_t*)((s0) + 2) = 0;                                 // 0x005586c4: sh $zero, 2($s0)
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x005586c8: sb $v1, 4($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x005586cc: lbu $v1, 5($s0)
    if (v1 != v0) goto label_0x5586f8;                          // 0x005586d0: bne $v1, $v0, 0x5586f8
    at = 0x67 << 16;                                            // 0x005586d4: lui $at, 0x67
    v1 = g_00672256;  // Global at 0x00672256                   // 0x005586d8: lbu $v1, 0x2256($at)
    at = 0x67 << 16;                                            // 0x005586dc: lui $at, 0x67
    v0 = g_00672257;  // Global at 0x00672257                   // 0x005586e0: lbu $v0, 0x2257($at)
    at = 0x67 << 16;                                            // 0x005586e4: lui $at, 0x67
    g_0067226a = v1;  // Global at 0x0067226a                   // 0x005586e8: sb $v1, 0x226a($at)
    at = 0x67 << 16;                                            // 0x005586ec: lui $at, 0x67
    goto label_0x558718;                                        // 0x005586f0: b 0x558718
    g_0067226b = v0;  // Global at 0x0067226b                   // 0x005586f4: sb $v0, 0x226b($at)
label_0x5586f8:
    v0 = g_0024b318;  // Global at 0x0024b318 (gp-0x5dd8)       // 0x005586f8: lhu $v0, -0x5dd8($gp)
    v0 = v0 + 1;                                                // 0x005586fc: addiu $v0, $v0, 1
    g_0024b318 = v0;  // Global at 0x0024b318 (gp-0x5dd8)       // 0x00558700: sh $v0, -0x5dd8($gp)
    v0 = g_0024b318;  // Global at 0x0024b318 (gp-0x5dd8)       // 0x00558704: lhu $v0, -0x5dd8($gp)
    v0 = v0 >> 8;                                               // 0x00558708: sra $v0, $v0, 8
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055870c: sb $v0, 0xa($s0)
    v0 = g_0024b318;  // Global at 0x0024b318 (gp-0x5dd8)       // 0x00558710: lhu $v0, -0x5dd8($gp)
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00558714: sb $v0, 0xb($s0)
label_0x558718:
    v0 = 0xff;                                                  // 0x00558718: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xd) = v0;                               // 0x0055871c: sb $v0, 0xd($s0)
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x00558720: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x00558724: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0xc) = 0;                                // 0x00558728: sb $zero, 0xc($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055872c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00558730: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558734: lq $s0, 0($sp)
    v0 = g_0024b318;  // Global at 0x0024b318 (gp-0x5dd8)       // 0x00558738: lhu $v0, -0x5dd8($gp)
    return;                                                     // 0x0055873c: jr $ra
    sp = sp + 0x30;                                             // 0x00558740: addiu $sp, $sp, 0x30
}