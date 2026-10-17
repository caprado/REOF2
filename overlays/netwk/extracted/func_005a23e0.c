void func_005a23e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005a23e0: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a23e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a23e8: sq $s0, 0($sp)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a23ec: lw $a1, -0x5ddc($gp)
    v1 = *(uint8_t*)((a1) + 0x160);                             // 0x005a23f0: lbu $v1, 0x160($a1)
    if (v1 == 0) goto label_0x5a24cc;                           // 0x005a23f4: beqz $v1, 0x5a24cc
    a0 = a1 + 0x160;                                            // 0x005a23f8: addiu $a0, $a1, 0x160
    func_00554440();  // 554440                                 // 0x005a23fc: jal 0x554440
    a1 = a1 + 0x260;                                            // 0x005a2400: addiu $a1, $a1, 0x260
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2404: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x005a2408: lbu $v0, 0x33($v1)
    if (v0 == 0) goto label_0x5a247c;                           // 0x005a240c: beqz $v0, 0x5a247c
    a0 = v1 + 0x260;                                            // 0x005a2410: addiu $a0, $v1, 0x260
    func_00594cd0();  // 594cd0                                 // 0x005a2414: jal 0x594cd0
    /* nop */                                                   // 0x005a2418: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a241c: lw $v0, -0x5ddc($gp)
    a0 = sp + 0x20;                                             // 0x005a2420: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x005a2424: move $a1, $zero
    a2 = 0x100;                                                 // 0x005a2428: addiu $a2, $zero, 0x100
    *(uint8_t*)((v0) + 0x33) = 0;                               // 0x005a242c: sb $zero, 0x33($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2430: lw $v0, -0x5ddc($gp)
    func_00107c70();  // 107c70                                 // 0x005a2434: jal 0x107c70
    *(uint8_t*)((v0) + 0x2a) = 0;                               // 0x005a2438: sb $zero, 0x2a($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a243c: lw $v0, -0x5ddc($gp)
    a0 = sp + 0x20;                                             // 0x005a2440: addiu $a0, $sp, 0x20
    func_0010ac68();  // 10ac68                                 // 0x005a2444: jal 0x10ac68
    a1 = v0 + 0x360;                                            // 0x005a2448: addiu $a1, $v0, 0x360
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a244c: lw $v0, -0x5ddc($gp)
    a0 = sp + 0x20;                                             // 0x005a2450: addiu $a0, $sp, 0x20
    func_0010a860();  // 10a860                                 // 0x005a2454: jal 0x10a860
    a1 = v0 + 0x460;                                            // 0x005a2458: addiu $a1, $v0, 0x460
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a245c: lw $v0, -0x5ddc($gp)
    a0 = sp + 0x20;                                             // 0x005a2460: addiu $a0, $sp, 0x20
    func_0010a860();  // 10a860                                 // 0x005a2464: jal 0x10a860
    a1 = v0 + 0x560;                                            // 0x005a2468: addiu $a1, $v0, 0x560
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a246c: lw $v0, -0x5ddc($gp)
    a0 = sp + 0x20;                                             // 0x005a2470: addiu $a0, $sp, 0x20
    func_00554440();  // 554440                                 // 0x005a2474: jal 0x554440
    a1 = v0 + 0x260;                                            // 0x005a2478: addiu $a1, $v0, 0x260
label_0x5a247c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a247c: lw $v0, -0x5ddc($gp)
    a2 = *(uint16_t*)((v0) + 0x2e);                             // 0x005a2480: lhu $a2, 0x2e($v0)
    a0 = v0 + 0x4c;                                             // 0x005a2484: addiu $a0, $v0, 0x4c
    a3 = *(uint16_t*)((v0) + 0x3e);                             // 0x005a2488: lhu $a3, 0x3e($v0)
    func_005a24e0();  // 5a24e0                                 // 0x005a248c: jal 0x5a24e0
    a1 = v0 + 0x260;                                            // 0x005a2490: addiu $a1, $v0, 0x260
    s0 = v0;                                                    // 0x005a2494: move $s0, $v0
    a1 = 0;                                                     // 0x005a2498: move $a1, $zero
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a249c: lw $v0, -0x5ddc($gp)
    a2 = 0x100;                                                 // 0x005a24a0: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x005a24a4: jal 0x107c70
    a0 = v0 + 0x160;                                            // 0x005a24a8: addiu $a0, $v0, 0x160
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a24ac: lw $a0, -0x5ddc($gp)
    v1 = *(uint16_t*)((a0) + 0x2e);                             // 0x005a24b0: lhu $v1, 0x2e($a0)
    v1 = v1 + s0;                                               // 0x005a24b4: addu $v1, $v1, $s0
    *(uint16_t*)((a0) + 0x2e) = v1;                             // 0x005a24b8: sh $v1, 0x2e($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a24bc: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x30) = 0;                              // 0x005a24c0: sh $zero, 0x30($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a24c4: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x005a24c8: sb $zero, 0x2c($v1)
label_0x5a24cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a24cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a24d0: lq $s0, 0($sp)
    return;                                                     // 0x005a24d4: jr $ra
    sp = sp + 0x120;                                            // 0x005a24d8: addiu $sp, $sp, 0x120
}