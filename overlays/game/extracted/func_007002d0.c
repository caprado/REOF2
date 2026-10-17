void func_007002d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007002d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007002d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007002d8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007002dc: move $s0, $a0
    func_00702650();  // 702650                                 // 0x007002e0: jal 0x702650
    a1 = s0 + 0xd20;                                            // 0x007002e4: addiu $a1, $s0, 0xd20
    if (v0 != 0) goto label_0x700308;                           // 0x007002e8: bnez $v0, 0x700308
    /* nop */                                                   // 0x007002ec: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x007002f0: lbu $v0, 9($s0)
    v0 = v0 + 1;                                                // 0x007002f4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x007002f8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x007002fc: sb $zero, 0xa($s0)
    goto label_0x700398;                                        // 0x00700300: b 0x700398
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00700304: sb $zero, 0xb($s0)
label_0x700308:
    v0 = *(uint8_t*)((s0) + 0xd6e);                             // 0x00700308: lbu $v0, 0xd6e($s0)
    if (v0 == 0) goto label_0x700338;                           // 0x0070030c: beqz $v0, 0x700338
    /* nop */                                                   // 0x00700310: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00700314: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00700318: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070031c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00700320: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00700324: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x70033c;                            // 0x00700328: bgtz $v0, 0x70033c
    /* nop */                                                   // 0x0070032c: nop 
    goto label_0x70033c;                                        // 0x00700330: b 0x70033c
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x00700334: sw $zero, 0xbec($s0)
label_0x700338:
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x00700338: sw $zero, 0xbec($s0)
label_0x70033c:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0070033c: lwc1 $f1, 0xbec($s0)
    v0 = 0x4220 << 16;                                          // 0x00700340: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00700344: mtc1 $v0, $f0
    /* nop */                                                   // 0x00700348: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070034c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x700394;                         // 0x00700350: bc1f 0x700394
    v0 = 1;                                                     // 0x00700354: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00700358: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x0070035c: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xd20;                                            // 0x00700360: addiu $a1, $s0, 0xd20
    a2 = s0 + 0x38;                                             // 0x00700364: addiu $a2, $s0, 0x38
    func_00610b10();  // 610b10                                 // 0x00700368: jal 0x610b10
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x0070036c: sb $v0, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00700370: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x00700374: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700378: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070037c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00700380: nop 
    /* nop */                                                   // 0x00700384: nop 
    v0 = lo;                                                    // 0x00700388: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070038c: sh $v0, 0xe($s0)
    v0 = 1;                                                     // 0x00700390: addiu $v0, $zero, 1
label_0x700394:
    *(uint8_t*)((s0) + 0xd6e) = v0;                             // 0x00700394: sb $v0, 0xd6e($s0)
label_0x700398:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00700398: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x0070039c: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007003a0: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007003a4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007003a8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007003ac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007003b0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007003b4: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007003b8: jal 0x55eb00
    a0 = s0;                                                    // 0x007003bc: move $a0, $s0
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x007003c0: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x7003f4;                           // 0x007003c4: beqz $v0, 0x7003f4
    /* nop */                                                   // 0x007003c8: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x007003cc: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x007003d0: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x007003d4: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x007003d8: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x007003dc: jal 0x613e30
    t0 = 0;                                                     // 0x007003e0: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007003e4: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x007003e8: addu $v1, $v1, $v0
    goto label_0x700418;                                        // 0x007003ec: b 0x700418
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007003f0: sh $v1, 0x92($s0)
label_0x7003f4:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x007003f4: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x007003f8: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x007003fc: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x00700400: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x00700404: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x00700408: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0070040c: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x00700410: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00700414: sh $v1, 0x92($s0)
label_0x700418:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700418: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070041c: lq $s0, 0($sp)
    return;                                                     // 0x00700420: jr $ra
    sp = sp + 0x20;                                             // 0x00700424: addiu $sp, $sp, 0x20
}