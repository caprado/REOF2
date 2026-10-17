void func_006b2340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b2340: addiu $sp, $sp, -0x20
    v0 = 0x73 << 16;                                            // 0x006b2344: lui $v0, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b2348: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b234c: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b2350: sd $s1, 8($sp)
    s1 = 0x0073035c;  // v0 + 0x35c                             // 0x006b2354: addiu $s1, $v0, 0x35c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b2358: sd $ra, 0x10($sp)
    v1 = 0x6b << 16;                                            // 0x006b235c: lui $v1, 0x6b
    v1 = 0x006b23a8;  // v1 + 0x23a8                            // 0x006b2360: addiu $v1, $v1, 0x23a8
    v0 = g_006b23a8;  // Global at 0x006b23a8                   // 0x006b2364: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2388;                           // 0x006b2368: bnez $v0, 0x6b2388
    /* nop */                                                   // 0x006b236c: nop 
    a0 = 0x6b << 16;                                            // 0x006b2370: lui $a0, 0x6b
    a0 = 0x006b23bc;  // a0 + 0x23bc                            // 0x006b2374: addiu $a0, $a0, 0x23bc
    a3 = g_006b23b0;  // Global at 0x006b23b0                   // 0x006b2378: lw $a3, 8($v1)
    a1 = g_006b23b4;  // Global at 0x006b23b4                   // 0x006b237c: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b2380: jal 0x6db1a0
    a2 = g_006b23ac;  // Global at 0x006b23ac                   // 0x006b2384: lw $a2, 4($v1)
label_0x6b2388:
    goto label_0x6b23bc;                                        // 0x006b2388: b 0x6b23bc
    /* nop */                                                   // 0x006b238c: nop 
    v0 = *(int16_t*)((t4) + 0x1b5b);                            // 0x006b2390: lh $v0, 0x1b5b($t4)
    *(uint64_t*)((s3) + 0x39ba) = a3;                           // 0x006b2394: sd $a3, 0x39ba($s3)
    a3 = *(int64_t*)((s3) + 0x5257);                            // 0x006b2398: ld $a3, 0x5257($s3)
    func_03f3b544();  // 3f3b544                                // 0x006b239c: jal 0x3f3b544
    *(uint8_t*)((t0) + 0x3b39) = t1;                            // 0x006b23a0: sb $t1, 0x3b39($t0)
    t9 = t0 + s1;                                               // 0x006b23a4: add $t9, $t0, $s1
    /* nop */                                                   // 0x006b23a8: nop 
    *(uint64_t*)((sp) + 0x73b) = sp;                            // 0x006b23ac: sd $sp, 0x73b($sp)
    /* nop */                                                   // 0x006b23b0: nop 
    *(uint64_t*)((sp) + 0x71b) = sp;                            // 0x006b23b4: sd $sp, 0x71b($sp)
    /* nop */                                                   // 0x006b23b8: nop 
label_0x6b23bc:
    /* pref 0x15, -0x25fc($s5) */                               // 0x006b23bc: pref 0x15, -0x25fc($s5)
    /* pref 0x13, -0x39fb($at) */                               // 0x006b23c0: pref 0x13, -0x39fb($at)
    s3 = *(int64_t*)((at) + -0x21fb);                           // 0x006b23c4: ld $s3, -0x21fb($at)
    /* pref 3, 0xe2c($t9) */                                    // 0x006b23c8: pref 3, 0xe2c($t9)
    v1 = *(int64_t*)((at) + -0x31aa);                           // 0x006b23cc: ld $v1, -0x31aa($at)
    a3 = *(int64_t*)((sp) + 0x4e52);                            // 0x006b23d0: ld $a3, 0x4e52($sp)
    *(uint32_t*)((s6) + 0x51ae) = fp;                           // 0x006b23d4: sw $fp, 0x51ae($s6)
    /* pref 3, 0xe54($t9) */                                    // 0x006b23d8: pref 3, 0xe54($t9)
    goto label_0x6b240c;                                        // 0x006b23dc: b 0x6b240c
    /* nop */                                                   // 0x006b23e0: nop 
    k1 = *(int32_t*)((fp) + -0x36ab);                           // 0x006b23e4: lw $k1, -0x36ab($fp)
    *(uint8_t*)((fp) + 0x7cc9) = t8;                            // 0x006b23e8: sb $t8, 0x7cc9($fp)
    g_00732765 = t3;  // Global at 0x00732765                   // 0x006b23ec: sb $t3, 0x2409($s1)
    s6 = *(int16_t*)((a0) + -0x3b25);                           // 0x006b23f0: lh $s6, -0x3b25($a0)
    v0 = *(int16_t*)((s6) + 0x33c3);                            // 0x006b23f4: lh $v0, 0x33c3($s6)
    t2 = g_0072a31b;  // Global at 0x0072a31b                   // 0x006b23f8: ld $t2, -0x6041($s1)
    *(vec128_t*)((t9) + 0xdbf) = VPU_VF23;  // Store 128-bit vector  // 0x006b23fc: sqc2 $vf23, 0xdbf($t9)
    /* .word 0x00000001 (not an instruction) */                 // 0x006b2400: .word 0x00000001
    *(vec128_t*)((t9) + 0xd9f) = VPU_VF23;  // Store 128-bit vector  // 0x006b2404: sqc2 $vf23, 0xd9f($t9)
    /* nop */                                                   // 0x006b2408: nop 
label_0x6b240c:
    v0 = 0x6b << 16;                                            // 0x006b240c: lui $v0, 0x6b
    v0 = 0x006b23fc;  // v0 + 0x23fc                            // 0x006b2410: addiu $v0, $v0, 0x23fc
    a0 = 0x6b << 16;                                            // 0x006b2414: lui $a0, 0x6b
    a0 = 0x006b23dc;  // a0 + 0x23dc                            // 0x006b2418: addiu $a0, $a0, 0x23dc
    a3 = g_006b2400;  // Global at 0x006b2400                   // 0x006b241c: lw $a3, 4($v0)
    a1 = g_006b2404;  // Global at 0x006b2404                   // 0x006b2420: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b2424: jal 0x6db1a0
    a2 = g_006b23fc;  // Global at 0x006b23fc                   // 0x006b2428: lw $a2, 0($v0)
    v0 = 8;                                                     // 0x006b242c: addiu $v0, $zero, 8
    s0 = *(int64_t*)(sp);                                       // 0x006b2430: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2434: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b2438: ld $ra, 0x10($sp)
    return;                                                     // 0x006b243c: jr $ra
    sp = sp + 0x20;                                             // 0x006b2440: addiu $sp, $sp, 0x20
}