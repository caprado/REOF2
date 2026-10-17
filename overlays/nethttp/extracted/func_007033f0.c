void func_007033f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007033f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007033f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007033f8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007033fc: move $s0, $a0
    a0 = *(int32_t*)((a0) + 0x80);                              // 0x00703400: lw $a0, 0x80($a0)
    if (a0 == 0) goto label_0x703414;                           // 0x00703404: beqz $a0, 0x703414
    /* nop */                                                   // 0x00703408: nop 
    func_006b78c8();  // 6b78c8                                 // 0x0070340c: jal 0x6b78c8
    /* nop */                                                   // 0x00703410: nop 
label_0x703414:
    a0 = *(int32_t*)((s0) + 0x84);                              // 0x00703414: lw $a0, 0x84($s0)
    if (a0 == 0) goto label_0x703428;                           // 0x00703418: beqz $a0, 0x703428
    /* nop */                                                   // 0x0070341c: nop 
    func_006b80f0();  // 6b80f0                                 // 0x00703420: jal 0x6b80f0
    /* nop */                                                   // 0x00703424: nop 
label_0x703428:
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x00703428: sw $zero, 0x80($s0)
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x0070342c: sw $zero, 0x84($s0)
    a0 = g_0024b504;  // Global at 0x0024b504 (gp-0x5bec)       // 0x00703430: lw $a0, -0x5bec($gp)
    if (a0 == 0) goto label_0x703444;                           // 0x00703434: beqz $a0, 0x703444
    /* nop */                                                   // 0x00703438: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x0070343c: jal 0x6b2ad8
    /* nop */                                                   // 0x00703440: nop 
label_0x703444:
    a0 = g_0024b500;  // Global at 0x0024b500 (gp-0x5bf0)       // 0x00703444: lw $a0, -0x5bf0($gp)
    if (a0 == 0) goto label_0x703458;                           // 0x00703448: beqz $a0, 0x703458
    /* nop */                                                   // 0x0070344c: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x00703450: jal 0x6b2ad8
    /* nop */                                                   // 0x00703454: nop 
label_0x703458:
    a0 = g_0024b4f8;  // Global at 0x0024b4f8 (gp-0x5bf8)       // 0x00703458: lw $a0, -0x5bf8($gp)
    if (a0 == 0) goto label_0x70346c;                           // 0x0070345c: beqz $a0, 0x70346c
    /* nop */                                                   // 0x00703460: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x00703464: jal 0x6b2ad8
    /* nop */                                                   // 0x00703468: nop 
label_0x70346c:
    a0 = g_0024b4fc;  // Global at 0x0024b4fc (gp-0x5bf4)       // 0x0070346c: lw $a0, -0x5bf4($gp)
    if (a0 == 0) goto label_0x703480;                           // 0x00703470: beqz $a0, 0x703480
    /* nop */                                                   // 0x00703474: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x00703478: jal 0x6b2ad8
    /* nop */                                                   // 0x0070347c: nop 
label_0x703480:
    g_0024b504 = 0;  // Global at 0x0024b504 (gp-0x5bec)        // 0x00703480: sw $zero, -0x5bec($gp)
    g_0024b500 = 0;  // Global at 0x0024b500 (gp-0x5bf0)        // 0x00703484: sw $zero, -0x5bf0($gp)
    g_0024b4f8 = 0;  // Global at 0x0024b4f8 (gp-0x5bf8)        // 0x00703488: sw $zero, -0x5bf8($gp)
    g_0024b4fc = 0;  // Global at 0x0024b4fc (gp-0x5bf4)        // 0x0070348c: sw $zero, -0x5bf4($gp)
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x00703490: lw $a0, 0xbc($s0)
    if (a0 == 0) goto label_0x7034a4;                           // 0x00703494: beqz $a0, 0x7034a4
    /* nop */                                                   // 0x00703498: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x0070349c: jal 0x6b2ad8
    /* nop */                                                   // 0x007034a0: nop 
label_0x7034a4:
    *(uint32_t*)((s0) + 0xbc) = 0;                              // 0x007034a4: sw $zero, 0xbc($s0)
    func_006af618();  // 6af618                                 // 0x007034a8: jal 0x6af618
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x007034ac: lw $a0, 0x6c($s0)
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x007034b0: sw $zero, 0x6c($s0)
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x007034b4: lw $a0, 0x78($s0)
    if (a0 == 0) goto label_0x7034c8;                           // 0x007034b8: beqz $a0, 0x7034c8
    /* nop */                                                   // 0x007034bc: nop 
    func_006b25b8();  // 6b25b8                                 // 0x007034c0: jal 0x6b25b8
    /* nop */                                                   // 0x007034c4: nop 
label_0x7034c8:
    a0 = *(int32_t*)((s0) + 0x74);                              // 0x007034c8: lw $a0, 0x74($s0)
    if (a0 == 0) goto label_0x7034dc;                           // 0x007034cc: beqz $a0, 0x7034dc
    /* nop */                                                   // 0x007034d0: nop 
    func_006b25b8();  // 6b25b8                                 // 0x007034d4: jal 0x6b25b8
    /* nop */                                                   // 0x007034d8: nop 
label_0x7034dc:
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x007034dc: lw $a0, 0x70($s0)
    if (a0 == 0) goto label_0x7034f0;                           // 0x007034e0: beqz $a0, 0x7034f0
    /* nop */                                                   // 0x007034e4: nop 
    func_006b25b8();  // 6b25b8                                 // 0x007034e8: jal 0x6b25b8
    /* nop */                                                   // 0x007034ec: nop 
label_0x7034f0:
    *(uint32_t*)((s0) + 0x78) = 0;                              // 0x007034f0: sw $zero, 0x78($s0)
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x007034f4: sw $zero, 0x74($s0)
    *(uint32_t*)((s0) + 0x70) = 0;                              // 0x007034f8: sw $zero, 0x70($s0)
    v1 = *(uint8_t*)((s0) + 0x40);                              // 0x007034fc: lbu $v1, 0x40($s0)
    v1 = v1 + 1;                                                // 0x00703500: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00703504: sb $v1, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00703508: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070350c: lq $s0, 0($sp)
    return;                                                     // 0x00703510: jr $ra
    sp = sp + 0x20;                                             // 0x00703514: addiu $sp, $sp, 0x20
}