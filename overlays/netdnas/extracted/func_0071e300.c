void func_0071e300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x190;                                           // 0x0071e300: addiu $sp, $sp, -0x190
    *(uint64_t*)((sp) + 0x140) = s0;                            // 0x0071e304: sd $s0, 0x140($sp)
    s0 = a1;                                                    // 0x0071e308: move $s0, $a1
    *(uint64_t*)((sp) + 0x148) = s1;                            // 0x0071e30c: sd $s1, 0x148($sp)
    s1 = a0;                                                    // 0x0071e310: move $s1, $a0
    *(uint64_t*)((sp) + 0x150) = s2;                            // 0x0071e314: sd $s2, 0x150($sp)
    s2 = a2;                                                    // 0x0071e318: move $s2, $a2
    *(uint64_t*)((sp) + 0x158) = s3;                            // 0x0071e31c: sd $s3, 0x158($sp)
    *(uint64_t*)((sp) + 0x160) = s4;                            // 0x0071e320: sd $s4, 0x160($sp)
    *(uint64_t*)((sp) + 0x168) = ra;                            // 0x0071e324: sd $ra, 0x168($sp)
    *(float*)((sp) + 0x180) = FPU_F22;  // Store float          // 0x0071e328: swc1 $f22, 0x180($sp)
    *(float*)((sp) + 0x178) = FPU_F21;  // Store float          // 0x0071e32c: swc1 $f21, 0x178($sp)
    *(float*)((sp) + 0x170) = FPU_F20;  // Store float          // 0x0071e330: swc1 $f20, 0x170($sp)
    v1 = 0x72 << 16;                                            // 0x0071e334: lui $v1, 0x72
    v1 = 0x0071e380;  // v1 + -0x1c80                           // 0x0071e338: addiu $v1, $v1, -0x1c80
    v0 = g_0071e380;  // Global at 0x0071e380                   // 0x0071e33c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71e360;                           // 0x0071e340: bnez $v0, 0x71e360
    /* nop */                                                   // 0x0071e344: nop 
    a0 = 0x72 << 16;                                            // 0x0071e348: lui $a0, 0x72
    a0 = 0x0071e394;  // a0 + -0x1c6c                           // 0x0071e34c: addiu $a0, $a0, -0x1c6c
    a3 = g_0071e388;  // Global at 0x0071e388                   // 0x0071e350: lw $a3, 8($v1)
    a1 = g_0071e38c;  // Global at 0x0071e38c                   // 0x0071e354: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071e358: jal 0x714f00
    a2 = g_0071e384;  // Global at 0x0071e384                   // 0x0071e35c: lw $a2, 4($v1)
label_0x71e360:
    goto label_0x71e394;                                        // 0x0071e360: b 0x71e394
    /* nop */                                                   // 0x0071e364: nop 
    *(uint64_t*)((k0) + -0x6d0e) = s6;                          // 0x0071e368: sd $s6, -0x6d0e($k0)
    s7 = v0 + 0x3078;                                           // 0x0071e36c: addiu $s7, $v0, 0x3078
    k1 = *(int64_t*)((k0) + -0x1d69);                           // 0x0071e370: ld $k1, -0x1d69($k0)
    *(uint8_t*)((fp) + -0x9e7) = s6;                            // 0x0071e374: sb $s6, -0x9e7($fp)
    at = sp + s1;                                               // 0x0071e378: add $at, $sp, $s1
    func_024a4928();  // 24a4928                                // 0x0071e37c: jal 0x24a4928
    /* nop */                                                   // 0x0071e380: nop 
    v0 = s7 + -0x399f;                                          // 0x0071e384: daddiu $v0, $s7, -0x399f
    VPU_VF1 = *(vec128_t*)0xffffe6fa;  // Load 128-bit vector   // 0x0071e388: lqc2 $vf1, -0x1906($zero)
    v0 = s7 + -0x3b97;                                          // 0x0071e38c: daddiu $v0, $s7, -0x3b97
    /* nop */                                                   // 0x0071e390: nop 
label_0x71e394:
    /* ldl $s6, 0x626c($t5) */                                  // 0x0071e394: ldl $s6, 0x626c($t5)
    /* ldl $s2, -0x3c15($t7) */                                 // 0x0071e398: ldl $s2, -0x3c15($t7)
    /* ldl $s6, -0x3c13($t7) */                                 // 0x0071e39c: ldl $s6, -0x3c13($t7)
    fp = *(vec128_t*)((sp) + 0x7c9);                            // 0x0071e3a0: lq $fp, 0x7c9($sp)
    /* ldr $v0, -0x3817($t1) */                                 // 0x0071e3a4: ldr $v0, -0x3817($t1)
    /* .word 0xeca227cc (not an instruction) */                 // 0x0071e3a8: .word 0xeca227cc
    /* lwl $fp, 0x7896($t9) */                                  // 0x0071e3ac: lwl $fp, 0x7896($t9)
    *(vec128_t*)((t5) + 0x7c9) = a2;                            // 0x0071e3b0: sq $a2, 0x7c9($t5)
    /* ldr $zero, 0x17c9($t2) */                                // 0x0071e3b4: ldr $zero, 0x17c9($t2)
    s4 = *(int32_t*)((t1) + -0x7ca);                            // 0x0071e3b8: lw $s4, -0x7ca($t1)
    func_0071ce98();  // 71ce98                                 // 0x0071e3bc: jal 0x71ce98
    /* ldl $k0, 0x626d($t7) */                                  // 0x0071e3c0: ldl $k0, 0x626d($t7)
    /* ldl $fp, 0x60c9($t1) */                                  // 0x0071e3c4: ldl $fp, 0x60c9($t1)
    /* ldr $s6, -0x2837($t1) */                                 // 0x0071e3c8: ldr $s6, -0x2837($t1)
    /* .word 0xef36e7d6 (not an instruction) */                 // 0x0071e3cc: .word 0xef36e7d6
    /* ldl $a0, 0x43ed($t5) */                                  // 0x0071e3d0: ldl $a0, 0x43ed($t5)
    /* ldl $k0, 0x626f($t7) */                                  // 0x0071e3d4: ldl $k0, 0x626f($t7)
    /* ldr $s6, -0x6c77($t1) */                                 // 0x0071e3d8: ldr $s6, -0x6c77($t1)
    /* ldl $v0, 0x6261($t6) */                                  // 0x0071e3dc: ldl $v0, 0x6261($t6)
    /* ldr $s7, 0x57c9($t1) */                                  // 0x0071e3e0: ldr $s7, 0x57c9($t1)
    func_0071c3e8();  // 71c3e8                                 // 0x0071e3e4: jal 0x71c3e8
    /* .word 0x4d4321c9 (not an instruction) */                 // 0x0071e3e8: .word 0x4d4321c9
    /* ldl $fp, 0x6209($t1) */                                  // 0x0071e3ec: ldl $fp, 0x6209($t1)
    if (v0 <= 0) { /* ldr $s6, 0x29c9($t1) */ goto label_0x71eb18; }  // 0x0071e3f0: blezl $v0, 0x71eb18
    /* (delay slot executed only when the branch above is taken) */  // 0x0071e3f4: ldr $s6, 0x29c9($t1)
    /* ldl $k0, 0x22a9($t9) */                                  // 0x0071e3f8: ldl $k0, 0x22a9($t9)
    /* ldr $v0, -0x5c37($t2) */                                 // 0x0071e3fc: ldr $v0, -0x5c37($t2)
    /* ldl $s6, 0x626c($t5) */                                  // 0x0071e400: ldl $s6, 0x626c($t5)
    /* ldl $s6, 0x67c9($t5) */                                  // 0x0071e404: ldl $s6, 0x67c9($t5)
    /* ldl $t6, -0x3c15($t5) */                                 // 0x0071e408: ldl $t6, -0x3c15($t5)
    /* ldl $s6, -0x3c13($t7) */                                 // 0x0071e40c: ldl $s6, -0x3c13($t7)
    fp = *(vec128_t*)((sp) + 0x7c9);                            // 0x0071e410: lq $fp, 0x7c9($sp)
    /* ldr $v0, -0x3817($t1) */                                 // 0x0071e414: ldr $v0, -0x3817($t1)
    /* ldr $v0, 0x2dc9($a1) */                                  // 0x0071e418: ldr $v0, 0x2dc9($a1)
    /* lwl $fp, 0x7896($t9) */                                  // 0x0071e41c: lwl $fp, 0x7896($t9)
    *(vec128_t*)((t5) + 0x7c9) = a2;                            // 0x0071e420: sq $a2, 0x7c9($t5)
    /* ldl $s6, 0x626d($t7) */                                  // 0x0071e424: ldl $s6, 0x626d($t7)
    /* ldl $v0, 0x626c($t6) */                                  // 0x0071e428: ldl $v0, 0x626c($t6)
    /* ldr $v0, -0x5937($t2) */                                 // 0x0071e42c: ldr $v0, -0x5937($t2)
    /* ldr $v0, -0x7a37($t2) */                                 // 0x0071e430: ldr $v0, -0x7a37($t2)
    /* ldl $s6, 0x6261($t7) */                                  // 0x0071e434: ldl $s6, 0x6261($t7)
    /* ldr $v1, 0x44c9($t2) */                                  // 0x0071e438: ldr $v1, 0x44c9($t2)
    /* pref 0x17, 0x37c9($t1) */                                // 0x0071e43c: pref 0x17, 0x37c9($t1)
    func_0071b928();  // 71b928                                 // 0x0071e440: jal 0x71b928
    s4 = *(int32_t*)((t1) + -0x7ca);                            // 0x0071e444: lw $s4, -0x7ca($t1)
    /* ldl $fp, 0x6529($t1) */                                  // 0x0071e448: ldl $fp, 0x6529($t1)
    /* ldl $s6, 0x626c($t5) */                                  // 0x0071e44c: ldl $s6, 0x626c($t5)
    /* ldl $s6, 0x626d($t7) */                                  // 0x0071e450: ldl $s6, 0x626d($t7)
    /* ldl $s6, 0x67c9($t5) */                                  // 0x0071e454: ldl $s6, 0x67c9($t5)
    a2 = *(vec128_t*)((sp) + 0x3ec9);                           // 0x0071e458: lq $a2, 0x3ec9($sp)
    /* ldr $v0, -0x3817($t1) */                                 // 0x0071e45c: ldr $v0, -0x3817($t1)
    /* ldr $v0, 0x7cc($at) */                                   // 0x0071e460: ldr $v0, 0x7cc($at)
    *(vec128_t*)((t5) + 0x27c9) = a2;                           // 0x0071e464: sq $a2, 0x27c9($t5)
    /* ldl $s6, 0x67c9($t5) */                                  // 0x0071e468: ldl $s6, 0x67c9($t5)
    /* lwl $k0, 0x7896($t9) */                                  // 0x0071e46c: lwl $k0, 0x7896($t9)
    /* ldr $a2, -0x1817($t1) */                                 // 0x0071e470: ldr $a2, -0x1817($t1)
    /* ldl $s6, 0x626d($t7) */                                  // 0x0071e474: ldl $s6, 0x626d($t7)
    t1 = 0x75 << 16;                                            // 0x0071e478: lui $t1, 0x75
    t2 = 0x75 << 16;                                            // 0x0071e47c: lui $t2, 0x75
    /* ldl $fp, 0x626f($t7) */                                  // 0x0071e480: ldl $fp, 0x626f($t7)
    t1 = 0x0074ad28;  // t1 + -0x52d8                           // 0x0071e484: addiu $t1, $t1, -0x52d8
    t2 = 0x0074ad20;  // t2 + -0x52e0                           // 0x0071e488: addiu $t2, $t2, -0x52e0
    /* ldr $s6, -0x3834($t1) */                                 // 0x0071e48c: ldr $s6, -0x3834($t1)
    /* ldl $a2, 0x626e($t5) */                                  // 0x0071e490: ldl $a2, 0x626e($t5)
    /* ldr $s7, 0x67cc($t1) */                                  // 0x0071e494: ldr $s7, 0x67cc($t1)
    func_0071e650();  // 71e650                                 // 0x0071e498: jal 0x71e650
    s4 = g_0074a55e;  // Global at 0x0074a55e                   // 0x0071e49c: lw $s4, -0x7ca($t1)
    /* ldr $fp, 0x27c9($a1) */                                  // 0x0071e4a0: ldr $fp, 0x27c9($a1)
    /* ldl $s6, 0x269d($t5) */                                  // 0x0071e4a4: ldl $s6, 0x269d($t5)
    *(uint32_t*)((s1) + 0x5820) = s6;                           // 0x0071e4a8: sw $s6, 0x5820($s1)
    s2 = *(int32_t*)((t9) + 0x5836);                            // 0x0071e4ac: lw $s2, 0x5836($t9)
    a2 = t1 + 0x47df;                                           // 0x0071e4b0: daddi $a2, $t1, 0x47df
    /* ldl $v0, 0x627b($t6) */                                  // 0x0071e4b4: ldl $v0, 0x627b($t6)
    func_08d95f04();  // 8d95f04                                // 0x0071e4b8: jal 0x8d95f04
    a2 = t1 + 0x47dc;                                           // 0x0071e4bc: daddi $a2, $t1, 0x47dc
    /* ldl $s6, 0x6279($t5) */                                  // 0x0071e4c0: ldl $s6, 0x6279($t5)
    s6 = *(int32_t*)((s1) + 0x47c0);                            // 0x0071e4c4: lw $s6, 0x47c0($s1)
    a2 = t1 + 0x47dd;                                           // 0x0071e4c8: daddi $a2, $t1, 0x47dd
    /* ldr $s4, 0x47d9($s1) */                                  // 0x0071e4cc: ldr $s4, 0x47d9($s1)
    func_0071a158();  // 71a158                                 // 0x0071e4d0: jal 0x71a158
    /* ldl $s6, 0x67c9($t5) */                                  // 0x0071e4d4: ldl $s6, 0x67c9($t5)
    a2 = t1 + 0x27c9;                                           // 0x0071e4d8: daddi $a2, $t1, 0x27c9
    a2 = t3 + 0x63c9;                                           // 0x0071e4dc: daddi $a2, $t3, 0x63c9
    /* ldl $gp, 0x63ed($t7) */                                  // 0x0071e4e0: ldl $gp, 0x63ed($t7)
    /* ldr $s4, 0x67e9($t3) */                                  // 0x0071e4e4: ldr $s4, 0x67e9($t3)
    /* ldl $s6, 0x67c9($t5) */                                  // 0x0071e4e8: ldl $s6, 0x67c9($t5)
    /* ldl $s6, 0x67c9($t5) */                                  // 0x0071e4ec: ldl $s6, 0x67c9($t5)
    s4 = t3 + -0x5857;                                          // 0x0071e4f0: daddi $s4, $t3, -0x5857
    s4 = t3 + -0x3877;                                          // 0x0071e4f4: daddi $s4, $t3, -0x3877
    s6 = t3 + 0x611d;                                           // 0x0071e4f8: daddi $s6, $t3, 0x611d
    s6 = t3 + 0x6b49;                                           // 0x0071e4fc: daddi $s6, $t3, 0x6b49
    s6 = t1 + 0x27c8;                                           // 0x0071e500: daddi $s6, $t1, 0x27c8
    s6 = t0 + 0x6769;                                           // 0x0071e504: daddi $s6, $t0, 0x6769
    /* ldr $s6, 0x17c9($v1) */                                  // 0x0071e508: ldr $s6, 0x17c9($v1)
    s4 = t3 + -0x1817;                                          // 0x0071e50c: daddi $s4, $t3, -0x1817
    s6 = t3 + 0x6b49;                                           // 0x0071e510: daddi $s6, $t3, 0x6b49
    s6 = t1 + 0x27c8;                                           // 0x0071e514: daddi $s6, $t1, 0x27c8
    /* ldl $gp, 0x436b($t5) */                                  // 0x0071e518: ldl $gp, 0x436b($t5)
    /* lwl $k0, 0x7a56($t9) */                                  // 0x0071e51c: lwl $k0, 0x7a56($t9)
    *(vec128_t*)((t5) + 0x27c9) = a2;                           // 0x0071e520: sq $a2, 0x27c9($t5)
    *(uint32_t*)((s1) + 0x5820) = s6;                           // 0x0071e524: sw $s6, 0x5820($s1)
    s2 = *(int32_t*)((t9) + 0x5836);                            // 0x0071e528: lw $s2, 0x5836($t9)
    a2 = t1 + 0x47df;                                           // 0x0071e52c: daddi $a2, $t1, 0x47df
    /* ldl $s6, 0x6279($t5) */                                  // 0x0071e530: ldl $s6, 0x6279($t5)
    func_08d95f04();  // 8d95f04                                // 0x0071e534: jal 0x8d95f04
    a2 = t1 + 0x47dc;                                           // 0x0071e538: daddi $a2, $t1, 0x47dc
    /* ldr $s4, 0x47d9($s1) */                                  // 0x0071e53c: ldr $s4, 0x47d9($s1)
    s6 = *(int32_t*)((s1) + 0x47c0);                            // 0x0071e540: lw $s6, 0x47c0($s1)
    a2 = t1 + 0x47dd;                                           // 0x0071e544: daddi $a2, $t1, 0x47dd
    func_0071a158();  // 71a158                                 // 0x0071e548: jal 0x71a158
    /* ldl $s6, 0x67c9($t5) */                                  // 0x0071e54c: ldl $s6, 0x67c9($t5)
    a2 = t1 + 0x27c9;                                           // 0x0071e550: daddi $a2, $t1, 0x27c9
    a2 = t3 + 0x63c9;                                           // 0x0071e554: daddi $a2, $t3, 0x63c9
    /* ldl $t8, 0x63ed($t7) */                                  // 0x0071e558: ldl $t8, 0x63ed($t7)
    /* ldr $s4, 0x67e9($t3) */                                  // 0x0071e55c: ldr $s4, 0x67e9($t3)
    /* ldl $s6, 0x67c9($t5) */                                  // 0x0071e560: ldl $s6, 0x67c9($t5)
    /* ldl $s6, 0x67c9($t5) */                                  // 0x0071e564: ldl $s6, 0x67c9($t5)
    s4 = t3 + -0x5857;                                          // 0x0071e568: daddi $s4, $t3, -0x5857
    s4 = t3 + -0x3877;                                          // 0x0071e56c: daddi $s4, $t3, -0x3877
    s6 = t3 + 0x611d;                                           // 0x0071e570: daddi $s6, $t3, 0x611d
    s6 = t3 + 0x6b49;                                           // 0x0071e574: daddi $s6, $t3, 0x6b49
    s6 = t1 + 0x27c8;                                           // 0x0071e578: daddi $s6, $t1, 0x27c8
    s6 = t0 + 0x6769;                                           // 0x0071e57c: daddi $s6, $t0, 0x6769
    /* ldr $s6, 0x1389($v1) */                                  // 0x0071e580: ldr $s6, 0x1389($v1)
    s4 = t3 + -0x1817;                                          // 0x0071e584: daddi $s4, $t3, -0x1817
    s6 = t3 + 0x6b49;                                           // 0x0071e588: daddi $s6, $t3, 0x6b49
    s6 = t1 + 0x27c8;                                           // 0x0071e58c: daddi $s6, $t1, 0x27c8
    /* ldl $gp, 0x436b($t5) */                                  // 0x0071e590: ldl $gp, 0x436b($t5)
    /* lwl $k0, 0x7a56($t9) */                                  // 0x0071e594: lwl $k0, 0x7a56($t9)
    *(vec128_t*)((t5) + 0x27c9) = a2;                           // 0x0071e598: sq $a2, 0x27c9($t5)
    goto label_0x71e5cc;                                        // 0x0071e59c: b 0x71e5cc
    /* nop */                                                   // 0x0071e5a0: nop 
    t3 = *(int64_t*)((a2) + 0x3d87);                            // 0x0071e5a4: ld $t3, 0x3d87($a2)
    *(uint8_t*)((s3) + -0x19af) = ra;                           // 0x0071e5a8: sb $ra, -0x19af($s3)
    s1 = *(int64_t*)((fp) + 0x435f);                            // 0x0071e5ac: ld $s1, 0x435f($fp)
    s1 = s0 + -0x27f0;                                          // 0x0071e5b0: addiu $s1, $s0, -0x27f0
    *(uint64_t*)((s6) + -0x5746) = s3;                          // 0x0071e5b4: sd $s3, -0x5746($s6)
    t4 = *(int16_t*)((t8) + -0x2c95);                           // 0x0071e5b8: lh $t4, -0x2c95($t8)
    s6 = s0 + 0x6c2e;                                           // 0x0071e5bc: daddiu $s6, $s0, 0x6c2e
    VPU_VF1 = *(vec128_t*)0xffffe6fb;  // Load 128-bit vector   // 0x0071e5c0: lqc2 $vf1, -0x1905($zero)
    s6 = s0 + 0x6e26;                                           // 0x0071e5c4: daddiu $s6, $s0, 0x6e26
    /* nop */                                                   // 0x0071e5c8: nop 
label_0x71e5cc:
    v0 = 0x72 << 16;                                            // 0x0071e5cc: lui $v0, 0x72
    v0 = 0x0071e5bc;  // v0 + -0x1a44                           // 0x0071e5d0: addiu $v0, $v0, -0x1a44
    a0 = 0x72 << 16;                                            // 0x0071e5d4: lui $a0, 0x72
    a0 = 0x0071e59c;  // a0 + -0x1a64                           // 0x0071e5d8: addiu $a0, $a0, -0x1a64
    a3 = g_0071e5c0;  // Global at 0x0071e5c0                   // 0x0071e5dc: lw $a3, 4($v0)
    a1 = g_0071e5c4;  // Global at 0x0071e5c4                   // 0x0071e5e0: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071e5e4: jal 0x714f00
    a2 = g_0071e5bc;  // Global at 0x0071e5bc                   // 0x0071e5e8: lw $a2, 0($v0)
    v0 = s4;                                                    // 0x0071e5ec: move $v0, $s4
    s0 = *(int64_t*)((sp) + 0x140);                             // 0x0071e5f0: ld $s0, 0x140($sp)
    s1 = *(int64_t*)((sp) + 0x148);                             // 0x0071e5f4: ld $s1, 0x148($sp)
    s2 = *(int64_t*)((sp) + 0x150);                             // 0x0071e5f8: ld $s2, 0x150($sp)
    s3 = *(int64_t*)((sp) + 0x158);                             // 0x0071e5fc: ld $s3, 0x158($sp)
    s4 = *(int64_t*)((sp) + 0x160);                             // 0x0071e600: ld $s4, 0x160($sp)
    ra = *(int64_t*)((sp) + 0x168);                             // 0x0071e604: ld $ra, 0x168($sp)
    FPU_F22 = *(float*)((sp) + 0x180);  // Load float           // 0x0071e608: lwc1 $f22, 0x180($sp)
    FPU_F21 = *(float*)((sp) + 0x178);  // Load float           // 0x0071e60c: lwc1 $f21, 0x178($sp)
    FPU_F20 = *(float*)((sp) + 0x170);  // Load float           // 0x0071e610: lwc1 $f20, 0x170($sp)
    return;                                                     // 0x0071e614: jr $ra
    sp = sp + 0x190;                                            // 0x0071e618: addiu $sp, $sp, 0x190
}