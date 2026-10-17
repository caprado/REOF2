void func_005c2350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c2350: addiu $sp, $sp, -0x20
    v0 = 0x36 << 16;                                            // 0x005c2354: lui $v0, 0x36
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c2358: sd $ra, 0x10($sp)
    v0 = 0x003617e0;  // v0 + 0x17e0                            // 0x005c235c: addiu $v0, $v0, 0x17e0
    *(vec128_t*)(sp) = s0;                                      // 0x005c2360: sq $s0, 0($sp)
    g_0024b0c8 = v0;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2364: sw $v0, -0x6028($gp)
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2368: lw $a0, -0x6028($gp)
    v0 = 3;                                                     // 0x005c236c: addiu $v0, $zero, 3
    v1 = *(int8_t*)(a0);                                        // 0x005c2370: lb $v1, 0($a0)
    if (v1 == v0) goto label_0x5c2414;                          // 0x005c2374: beq $v1, $v0, 0x5c2414
    s0 = 0;                                                     // 0x005c2378: move $s0, $zero
    v0 = 2;                                                     // 0x005c237c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c23b8;                          // 0x005c2380: beq $v1, $v0, 0x5c23b8
    v0 = 1;                                                     // 0x005c2384: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c23a8;                          // 0x005c2388: beq $v1, $v0, 0x5c23a8
    /* nop */                                                   // 0x005c238c: nop 
    if (v1 == 0) goto label_0x5c23a0;                           // 0x005c2390: beqz $v1, 0x5c23a0
    v0 = v1 + 1;                                                // 0x005c2394: addiu $v0, $v1, 1
    goto label_0x5c24e8;                                        // 0x005c2398: b 0x5c24e8
    v0 = s0;                                                    // 0x005c239c: move $v0, $s0
label_0x5c23a0:
    goto label_0x5c24e4;                                        // 0x005c23a0: b 0x5c24e4
    *(uint8_t*)(a0) = v0;                                       // 0x005c23a4: sb $v0, 0($a0)
label_0x5c23a8:
    func_005c1f60();  // 5c1f60                                 // 0x005c23a8: jal 0x5c1f60
    /* nop */                                                   // 0x005c23ac: nop 
    goto label_0x5c24e4;                                        // 0x005c23b0: b 0x5c24e4
    /* nop */                                                   // 0x005c23b4: nop 
label_0x5c23b8:
    v1 = g_0024af34;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005c23b8: lh $v1, -0x61bc($gp)
    v0 = g_0024af30;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005c23bc: lh $v0, -0x61c0($gp)
    if (v1 != v0) goto label_0x5c23d4;                          // 0x005c23c0: bne $v1, $v0, 0x5c23d4
    /* nop */                                                   // 0x005c23c4: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x005c23c8: sb $zero, 0($a0)
    goto label_0x5c24e4;                                        // 0x005c23cc: b 0x5c24e4
    s0 = 1;                                                     // 0x005c23d0: addiu $s0, $zero, 1
label_0x5c23d4:
    a0 = 1;                                                     // 0x005c23d4: addiu $a0, $zero, 1
    func_001bad30();  // 1bad30                                 // 0x005c23d8: jal 0x1bad30
    a1 = 0xff00 << 16;                                          // 0x005c23dc: lui $a1, 0xff00
    func_001aeef0();  // 1aeef0                                 // 0x005c23e0: jal 0x1aeef0
    a0 = 0;                                                     // 0x005c23e4: move $a0, $zero
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c23e8: lw $v1, -0x6028($gp)
    v0 = *(int8_t*)(v1);                                        // 0x005c23ec: lb $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x005c23f0: addiu $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x005c23f4: sb $v0, 0($v1)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c23f8: lw $v0, -0x6028($gp)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005c23fc: sb $zero, 1($v0)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2400: lw $v0, -0x6028($gp)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005c2404: sb $zero, 2($v0)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2408: lw $v0, -0x6028($gp)
    goto label_0x5c24e4;                                        // 0x005c240c: b 0x5c24e4
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x005c2410: sb $zero, 3($v0)
label_0x5c2414:
    func_001bb080();  // 1bb080                                 // 0x005c2414: jal 0x1bb080
    /* nop */                                                   // 0x005c2418: nop 
    if (v0 == 0) goto label_0x5c24e4;                           // 0x005c241c: beqz $v0, 0x5c24e4
    a0 = 0;                                                     // 0x005c2420: move $a0, $zero
    func_001adb80();  // 1adb80                                 // 0x005c2424: jal 0x1adb80
    /* nop */                                                   // 0x005c2428: nop 
    func_001adb80();  // 1adb80                                 // 0x005c242c: jal 0x1adb80
    a0 = 1;                                                     // 0x005c2430: addiu $a0, $zero, 1
    func_005c3ef0();  // 5c3ef0                                 // 0x005c2434: jal 0x5c3ef0
    /* nop */                                                   // 0x005c2438: nop 
    at = 0x36 << 16;                                            // 0x005c243c: lui $at, 0x36
    v1 = g_00361820;  // Global at 0x00361820                   // 0x005c2440: lw $v1, 0x1820($at)
    if (v1 != 0) goto label_0x5c2458;                           // 0x005c2444: bnez $v1, 0x5c2458
    v0 = 0x49 << 16;                                            // 0x005c2448: lui $v0, 0x49
    at = 0x36 << 16;                                            // 0x005c244c: lui $at, 0x36
    goto label_0x5c246c;                                        // 0x005c2450: b 0x5c246c
    g_0036181c = 0;  // Global at 0x0036181c                    // 0x005c2454: sw $zero, 0x181c($at)
label_0x5c2458:
    at = 0x36 << 16;                                            // 0x005c2458: lui $at, 0x36
    v0 = 0x00490f44;  // v0 + 0xf44                             // 0x005c245c: addiu $v0, $v0, 0xf44
    v0 = v0 + v1;                                               // 0x005c2460: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c2464: lbu $v0, 0($v0)
    g_0036181c = v0;  // Global at 0x0036181c                   // 0x005c2468: sw $v0, 0x181c($at)
label_0x5c246c:
    a0 = 0x36 << 16;                                            // 0x005c246c: lui $a0, 0x36
    a1 = 0;                                                     // 0x005c2470: move $a1, $zero
    a0 = 0x00361918;  // a0 + 0x1918                            // 0x005c2474: addiu $a0, $a0, 0x1918
    func_00107c70();  // 107c70                                 // 0x005c2478: jal 0x107c70
    a2 = 0x9d8;                                                 // 0x005c247c: addiu $a2, $zero, 0x9d8
    func_005c10c0();  // 5c10c0                                 // 0x005c2480: jal 0x5c10c0
    /* nop */                                                   // 0x005c2484: nop 
    func_005bf400();  // 5bf400                                 // 0x005c2488: jal 0x5bf400
    /* nop */                                                   // 0x005c248c: nop 
    func_005c0d20();  // 5c0d20                                 // 0x005c2490: jal 0x5c0d20
    /* nop */                                                   // 0x005c2494: nop 
    if (v0 == 0) goto label_0x5c24b0;                           // 0x005c2498: beqz $v0, 0x5c24b0
    at = 0x49 << 16;                                            // 0x005c249c: lui $at, 0x49
    g_004912c8 = 0;  // Global at 0x004912c8                    // 0x005c24a0: sb $zero, 0x12c8($at)
    at = 0x49 << 16;                                            // 0x005c24a4: lui $at, 0x49
    goto label_0x5c24bc;                                        // 0x005c24a8: b 0x5c24bc
    g_00491370 = 0;  // Global at 0x00491370                    // 0x005c24ac: sb $zero, 0x1370($at)
label_0x5c24b0:
    v0 = 1;                                                     // 0x005c24b0: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x005c24b4: lui $at, 0x49
    g_004912c8 = v0;  // Global at 0x004912c8                   // 0x005c24b8: sb $v0, 0x12c8($at)
label_0x5c24bc:
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c24bc: lw $v0, -0x6028($gp)
    v1 = 1;                                                     // 0x005c24c0: addiu $v1, $zero, 1
    *(uint8_t*)(v0) = v1;                                       // 0x005c24c4: sb $v1, 0($v0)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c24c8: lw $v0, -0x6028($gp)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005c24cc: sb $zero, 1($v0)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c24d0: lw $v0, -0x6028($gp)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005c24d4: sb $zero, 2($v0)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c24d8: lw $v0, -0x6028($gp)
    func_001b3830();  // 1b3830                                 // 0x005c24dc: jal 0x1b3830
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x005c24e0: sb $zero, 3($v0)
label_0x5c24e4:
    v0 = s0;                                                    // 0x005c24e4: move $v0, $s0
label_0x5c24e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c24e8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c24ec: lq $s0, 0($sp)
    return;                                                     // 0x005c24f0: jr $ra
    sp = sp + 0x20;                                             // 0x005c24f4: addiu $sp, $sp, 0x20
}