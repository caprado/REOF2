void func_005952e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005952e0: addiu $sp, $sp, -0x70
    v0 = a0 + a1;                                               // 0x005952e4: addu $v0, $a0, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005952e8: sd $ra, 0x60($sp)
    v1 = 0x69 << 16;                                            // 0x005952ec: lui $v1, 0x69
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005952f0: sq $s5, 0x50($sp)
    a0 = a0 << 3;                                               // 0x005952f4: sll $a0, $a0, 3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005952f8: sq $s4, 0x40($sp)
    s5 = a2;                                                    // 0x005952fc: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00595300: sq $s3, 0x30($sp)
    v1 = 0x00695200;  // v1 + 0x5200                            // 0x00595304: addiu $v1, $v1, 0x5200
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00595308: sq $s2, 0x20($sp)
    v0 = v0 << 3;                                               // 0x0059530c: sll $v0, $v0, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00595310: sq $s1, 0x10($sp)
    s4 = a3;                                                    // 0x00595314: move $s4, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00595318: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x0059531c: move $a1, $zero
    s2 = s5;                                                    // 0x00595320: move $s2, $s5
    s3 = v1 + a0;                                               // 0x00595324: addu $s3, $v1, $a0
    goto label_0x595404;                                        // 0x00595328: b 0x595404
    s1 = v1 + v0;                                               // 0x0059532c: addu $s1, $v1, $v0
label_0x595330:
    v0 = g_0024b454;  // Global at 0x0024b454 (gp-0x5c9c)       // 0x00595330: lw $v0, -0x5c9c($gp)
    if (s3 != v0) goto label_0x5953ac;                          // 0x00595334: bne $s3, $v0, 0x5953ac
    /* nop */                                                   // 0x00595338: nop 
    goto label_0x59539c;                                        // 0x0059533c: b 0x59539c
    s0 = g_0024b460;  // Global at 0x0024b460 (gp-0x5c90)       // 0x00595340: lw $s0, -0x5c90($gp)
label_0x595344:
    a0 = *(uint16_t*)(s0);                                      // 0x00595344: lhu $a0, 0($s0)
    v0 = a0 & 0x4000;                                           // 0x00595348: andi $v0, $a0, 0x4000
    if (v0 == 0) goto label_0x59535c;                           // 0x0059534c: beqz $v0, 0x59535c
    v0 = a0 & 0xff;                                             // 0x00595350: andi $v0, $a0, 0xff
    func_00596220();  // 596220                                 // 0x00595354: jal 0x596220
    /* nop */                                                   // 0x00595358: nop 
label_0x59535c:
    if (s4 == 0) goto label_0x595384;                           // 0x0059535c: beqz $s4, 0x595384
    a1 = v0 & 0xffff;                                           // 0x00595360: andi $a1, $v0, 0xffff
    v0 = g_0024b45c;  // Global at 0x0024b45c (gp-0x5c94)       // 0x00595364: lw $v0, -0x5c94($gp)
    if (s0 != v0) goto label_0x595388;                          // 0x00595368: bne $s0, $v0, 0x595388
    a0 = s2;                                                    // 0x0059536c: move $a0, $s2
    a0 = s2;                                                    // 0x00595370: move $a0, $s2
    func_0059d0f0();  // 59d0f0                                 // 0x00595374: jal 0x59d0f0
    a2 = 8;                                                     // 0x00595378: addiu $a2, $zero, 8
    goto label_0x595390;                                        // 0x0059537c: b 0x595390
    s4 = 0;                                                     // 0x00595380: move $s4, $zero
label_0x595384:
    a0 = s2;                                                    // 0x00595384: move $a0, $s2
label_0x595388:
    func_0059d0f0();  // 59d0f0                                 // 0x00595388: jal 0x59d0f0
    a2 = 4;                                                     // 0x0059538c: addiu $a2, $zero, 4
label_0x595390:
    v0 = v0 << 1;                                               // 0x00595390: sll $v0, $v0, 1
    s0 = s0 + 2;                                                // 0x00595394: addiu $s0, $s0, 2
    s2 = s2 + v0;                                               // 0x00595398: addu $s2, $s2, $v0
label_0x59539c:
    v0 = g_0024b464;  // Global at 0x0024b464 (gp-0x5c8c)       // 0x0059539c: lw $v0, -0x5c8c($gp)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x005953a0: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x595344;                           // 0x005953a4: bnez $v0, 0x595344
    a1 = 1;                                                     // 0x005953a8: addiu $a1, $zero, 1
label_0x5953ac:
    v0 = g_0024b450;  // Global at 0x0024b450 (gp-0x5ca0)       // 0x005953ac: lw $v0, -0x5ca0($gp)
    at = ((unsigned)s3 < (unsigned)v0) ? 1 : 0;                 // 0x005953b0: sltu $at, $s3, $v0
    if (at == 0) goto label_0x595410;                           // 0x005953b4: beqz $at, 0x595410
    /* nop */                                                   // 0x005953b8: nop 
    if (s4 == 0) goto label_0x5953e4;                           // 0x005953bc: beqz $s4, 0x5953e4
    /* nop */                                                   // 0x005953c0: nop 
    if (a1 == 0) goto label_0x5953e4;                           // 0x005953c4: beqz $a1, 0x5953e4
    /* nop */                                                   // 0x005953c8: nop 
    a1 = *(uint16_t*)(s3);                                      // 0x005953cc: lhu $a1, 0($s3)
    a0 = s2;                                                    // 0x005953d0: move $a0, $s2
    func_0059d0f0();  // 59d0f0                                 // 0x005953d4: jal 0x59d0f0
    a2 = 8;                                                     // 0x005953d8: addiu $a2, $zero, 8
    goto label_0x5953f4;                                        // 0x005953dc: b 0x5953f4
    s4 = 0;                                                     // 0x005953e0: move $s4, $zero
label_0x5953e4:
    a1 = *(uint16_t*)(s3);                                      // 0x005953e4: lhu $a1, 0($s3)
    a0 = s2;                                                    // 0x005953e8: move $a0, $s2
    func_0059d0f0();  // 59d0f0                                 // 0x005953ec: jal 0x59d0f0
    a2 = 4;                                                     // 0x005953f0: addiu $a2, $zero, 4
label_0x5953f4:
    v0 = v0 << 1;                                               // 0x005953f4: sll $v0, $v0, 1
    a1 = 0;                                                     // 0x005953f8: move $a1, $zero
    s2 = s2 + v0;                                               // 0x005953fc: addu $s2, $s2, $v0
    s3 = s3 + 8;                                                // 0x00595400: addiu $s3, $s3, 8
label_0x595404:
    v0 = ((unsigned)s3 < (unsigned)s1) ? 1 : 0;                 // 0x00595404: sltu $v0, $s3, $s1
    if (v0 != 0) goto label_0x595330;                           // 0x00595408: bnez $v0, 0x595330
    /* nop */                                                   // 0x0059540c: nop 
label_0x595410:
    if (s4 == 0) goto label_0x595434;                           // 0x00595410: beqz $s4, 0x595434
    v1 = s2 - s5;                                               // 0x00595414: subu $v1, $s2, $s5
    a0 = s2;                                                    // 0x00595418: move $a0, $s2
    a1 = 0x20;                                                  // 0x0059541c: addiu $a1, $zero, 0x20
    func_0059d0f0();  // 59d0f0                                 // 0x00595420: jal 0x59d0f0
    a2 = 8;                                                     // 0x00595424: addiu $a2, $zero, 8
    v0 = v0 << 1;                                               // 0x00595428: sll $v0, $v0, 1
    s2 = s2 + v0;                                               // 0x0059542c: addu $s2, $s2, $v0
    v1 = s2 - s5;                                               // 0x00595430: subu $v1, $s2, $s5
label_0x595434:
    if (v1 >= 0) goto label_0x595444;                           // 0x00595434: bgez $v1, 0x595444
    v0 = v1 >> 1;                                               // 0x00595438: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0059543c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00595440: sra $v0, $v0, 1
label_0x595444:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00595444: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00595448: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059544c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00595450: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00595454: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00595458: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059545c: lq $s0, 0($sp)
    return;                                                     // 0x00595460: jr $ra
    sp = sp + 0x70;                                             // 0x00595464: addiu $sp, $sp, 0x70
}