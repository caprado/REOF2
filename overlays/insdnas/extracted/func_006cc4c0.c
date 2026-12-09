void func_006cc4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x720;                                           // 0x006cc4c0: addiu $sp, $sp, -0x720
    a0 = 0x74 << 16;                                            // 0x006cc4c4: lui $a0, 0x74
    v0 = 0x6d << 16;                                            // 0x006cc4c8: lui $v0, 0x6d
    v1 = 0x6e << 16;                                            // 0x006cc4cc: lui $v1, 0x6e
    a1 = 1 << 16;                                               // 0x006cc4d0: lui $a1, 1
    *(uint64_t*)((sp) + 0x6c0) = s2;                            // 0x006cc4d4: sd $s2, 0x6c0($sp)
    *(uint64_t*)((sp) + 0x6c8) = s3;                            // 0x006cc4d8: sd $s3, 0x6c8($sp)
    a1 = 0x00010f47;  // a1 | 0xf47                             // 0x006cc4dc: ori $a1, $a1, 0xf47
    *(uint64_t*)((sp) + 0x6d8) = s5;                            // 0x006cc4e0: sd $s5, 0x6d8($sp)
    *(uint64_t*)((sp) + 0x6f0) = fp;                            // 0x006cc4e4: sd $fp, 0x6f0($sp)
    *(uint64_t*)((sp) + 0x6f8) = ra;                            // 0x006cc4e8: sd $ra, 0x6f8($sp)
    *(float*)((sp) + 0x710) = FPU_F22;  // Store float          // 0x006cc4ec: swc1 $f22, 0x710($sp)
    *(float*)((sp) + 0x708) = FPU_F21;  // Store float          // 0x006cc4f0: swc1 $f21, 0x708($sp)
    *(float*)((sp) + 0x700) = FPU_F20;  // Store float          // 0x006cc4f4: swc1 $f20, 0x700($sp)
    *(uint64_t*)((sp) + 0x6b0) = s0;                            // 0x006cc4f8: sd $s0, 0x6b0($sp)
    s0 = 0x0073f340;  // a0 + -0xcc0                            // 0x006cc4fc: addiu $s0, $a0, -0xcc0
    *(uint64_t*)((sp) + 0x6b8) = s1;                            // 0x006cc500: sd $s1, 0x6b8($sp)
    s1 = t0;                                                    // 0x006cc504: move $s1, $t0
    *(uint64_t*)((sp) + 0x6d0) = s4;                            // 0x006cc508: sd $s4, 0x6d0($sp)
    s4 = 0x006d8460;  // v1 + -0x7ba0                           // 0x006cc50c: addiu $s4, $v1, -0x7ba0
    *(uint64_t*)((sp) + 0x6e0) = s6;                            // 0x006cc510: sd $s6, 0x6e0($sp)
    s6 = a3;                                                    // 0x006cc514: move $s6, $a3
    *(uint64_t*)((sp) + 0x6e8) = s7;                            // 0x006cc518: sd $s7, 0x6e8($sp)
    s7 = 0x006d5cd8;  // v0 + 0x5cd8                            // 0x006cc51c: addiu $s7, $v0, 0x5cd8
    a0 = 0;                                                     // 0x006cc520: move $a0, $zero
    /* nop */                                                   // 0x006cc524: nop 
label_0x6cc528:
    v1 = s0 + a0;                                               // 0x006cc528: addu $v1, $s0, $a0
    a0 = a0 + 1;                                                // 0x006cc52c: addiu $a0, $a0, 1
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x006cc530: sltu $v0, $a1, $a0
    /* nop */                                                   // 0x006cc534: nop 
    /* nop */                                                   // 0x006cc538: nop 
    if (v0 == 0) goto label_0x6cc528;                           // 0x006cc53c: beqz $v0, 0x6cc528
    *(uint8_t*)(v1) = 0;                                        // 0x006cc540: sb $zero, 0($v1)
    func_006d3708();  // 6d3708                                 // 0x006cc544: jal 0x6d3708
    /* nop */                                                   // 0x006cc548: nop 
    at = 1 << 16;                                               // 0x006cc54c: lui $at, 1
    at = at + s0;                                               // 0x006cc550: addu $at, $at, $s0
    *(uint32_t*)((at) + 0xf44) = s1;                            // 0x006cc554: sw $s1, 0xf44($at)
    a0 = sp;                                                    // 0x006cc558: move $a0, $sp
    /* call function at address in s1 */                        // 0x006cc55c: jalr $s1
    a1 = 0x580;                                                 // 0x006cc560: addiu $a1, $zero, 0x580
    s1 = v0;                                                    // 0x006cc564: move $s1, $v0
    v0 = 0x580;                                                 // 0x006cc568: addiu $v0, $zero, 0x580
    if (s1 != v0) goto label_0x6cccc0;                          // 0x006cc56c: bne $s1, $v0, 0x6cccc0
    /* nop */                                                   // 0x006cc570: nop 
    v1 = 0x6d << 16;                                            // 0x006cc574: lui $v1, 0x6d
    v1 = 0x006cc5c0;  // v1 + -0x3a40                           // 0x006cc578: addiu $v1, $v1, -0x3a40
    v0 = g_006cc5c0;  // Global at 0x006cc5c0                   // 0x006cc57c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cc5a0;                           // 0x006cc580: bnez $v0, 0x6cc5a0
    /* nop */                                                   // 0x006cc584: nop 
    a0 = 0x6d << 16;                                            // 0x006cc588: lui $a0, 0x6d
    a0 = 0x006cc5d4;  // a0 + -0x3a2c                           // 0x006cc58c: addiu $a0, $a0, -0x3a2c
    a3 = g_006cc5c8;  // Global at 0x006cc5c8                   // 0x006cc590: lw $a3, 8($v1)
    a1 = g_006cc5cc;  // Global at 0x006cc5cc                   // 0x006cc594: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cc598: jal 0x6d80a8
    a2 = g_006cc5c4;  // Global at 0x006cc5c4                   // 0x006cc59c: lw $a2, 4($v1)
label_0x6cc5a0:
    goto label_0x6cc5d4;                                        // 0x006cc5a0: b 0x6cc5d4
    /* nop */                                                   // 0x006cc5a4: nop 
    func_007bf4f4();  // 7bf4f4                                 // 0x006cc5a8: jal 0x7bf4f4
    t5 = *(int32_t*)((t3) + -0x2b53);                           // 0x006cc5ac: lw $t5, -0x2b53($t3)
    t4 = s0 + -0x5e38;                                          // 0x006cc5b0: addiu $t4, $s0, -0x5e38
    *(uint8_t*)((t6) + -0x1037) = t7;                           // 0x006cc5b4: sb $t7, -0x1037($t6)
    a2 = *(int16_t*)((fp) + 0x663);                             // 0x006cc5b8: lh $a2, 0x663($fp)
    *(uint64_t*)((v1) + -0x4b4e) = ra;                          // 0x006cc5bc: sd $ra, -0x4b4e($v1)
    /* nop */                                                   // 0x006cc5c0: nop 
    /* .word 0xec026645 (not an instruction) */                 // 0x006cc5c4: .word 0xec026645
    t0 = s0 + 0x5d66;                                           // 0x006cc5c8: addi $t0, $s0, 0x5d66
    /* .word 0xec026701 (not an instruction) */                 // 0x006cc5cc: .word 0xec026701
    /* nop */                                                   // 0x006cc5d0: nop 
label_0x6cc5d4:
    /* .word 0xe3e20fe0 (not an instruction) */                 // 0x006cc5d4: .word 0xe3e20fe0
    fp = *(vec128_t*)((s5) + 0x3ee);                            // 0x006cc5d8: lq $fp, 0x3ee($s5)
    /* ldr $a2, 0x3ee($s5) */                                   // 0x006cc5dc: ldr $a2, 0x3ee($s5)
    t6 = *(vec128_t*)((at) + 0x3ee);                            // 0x006cc5e0: lq $t6, 0x3ee($at)
    s5 = s4 + -0x1885;                                          // 0x006cc5e4: daddi $s5, $s4, -0x1885
    /* .word 0xe216f771 (not an instruction) */                 // 0x006cc5e8: .word 0xe216f771
    v0 = *(vec128_t*)((s5) + 0x3ee);                            // 0x006cc5ec: lq $v0, 0x3ee($s5)
    /* .word 0xe2143771 (not an instruction) */                 // 0x006cc5f0: .word 0xe2143771
    s6 = v1 + 0xb28;                                            // 0x006cc5f4: daddiu $s6, $v1, 0xb28
    s4 = s0 + 0x7772;                                           // 0x006cc5f8: daddi $s4, $s0, 0x7772
    a1 = 0x6e << 16;                                            // 0x006cc5fc: lui $a1, 0x6e
    a2 = *(vec128_t*)((s1) + 0x3ee);                            // 0x006cc600: lq $a2, 0x3ee($s1)
    a1 = 0x006e0708;  // a1 + 0x708                             // 0x006cc604: addiu $a1, $a1, 0x708
    func_00107a20();  // 107a20                                 // 0x006cc608: jal 0x107a20
    /* .word 0xe2ee03e0 (not an instruction) */                 // 0x006cc60c: .word 0xe2ee03e0
    *(float*)0xf21 = FPU_F22;  // Store float                   // 0x006cc610: swc1 $f22, 0xf21($zero)
    *(uint8_t*)((s1) + 0x7fe0) = s1;                            // 0x006cc614: sb $s1, 0x7fe0($s1)
    fp = a1 ^ 0x3ee;                                            // 0x006cc618: xori $fp, $a1, 0x3ee
    /* .word 0xe216b770 (not an instruction) */                 // 0x006cc61c: .word 0xe216b770
    v0 = s1 + 0x4779;                                           // 0x006cc620: daddi $v0, $s1, 0x4779
    /* .word 0xe2228779 (not an instruction) */                 // 0x006cc624: .word 0xe2228779
    /* .word 0xe2ba0131 (not an instruction) */                 // 0x006cc628: .word 0xe2ba0131
    v0 = s5 + 0x7e2;                                            // 0x006cc62c: daddi $v0, $s5, 0x7e2
    fp = s1 + 0x3c2;                                            // 0x006cc630: daddi $fp, $s1, 0x3c2
    *(uint64_t*)((t2) + -0x14df) = s5;                          // 0x006cc634: sd $s5, -0x14df($t2)
    /* .word 0xe2ba01f2 (not an instruction) */                 // 0x006cc638: .word 0xe2ba01f2
    *(vec128_t*)((t2) + 0x3f80) = VPU_VF19;  // Store 128-bit vector  // 0x006cc63c: sqc2 $vf19, 0x3f80($t2)
    *(vec128_t*)((t2) + -0x60) = s1;                            // 0x006cc640: sq $s1, -0x60($t2)
    /* .word 0xe2b0c262 (not an instruction) */                 // 0x006cc644: .word 0xe2b0c262
    /* .word 0xe2141770 (not an instruction) */                 // 0x006cc648: .word 0xe2141770
    /* .word 0xecb30380 (not an instruction) */                 // 0x006cc64c: .word 0xecb30380
    /* .word 0xe2b0a262 (not an instruction) */                 // 0x006cc650: .word 0xe2b0a262
    *(uint8_t*)((s5) + 0x380) = s0;                             // 0x006cc654: sb $s0, 0x380($s5)
    *(uint64_t*)((s5) + 0x2380) = s3;                           // 0x006cc658: sd $s3, 0x2380($s5)
    /* .word 0xe2b08262 (not an instruction) */                 // 0x006cc65c: .word 0xe2b08262
    func_006d36a0();  // 6d36a0                                 // 0x006cc660: jal 0x6d36a0
    /* .word 0xe2b60370 (not an instruction) */                 // 0x006cc664: .word 0xe2b60370
    /* .word 0xe2be0262 (not an instruction) */                 // 0x006cc668: .word 0xe2be0262
    /* .word 0xe236026a (not an instruction) */                 // 0x006cc66c: .word 0xe236026a
    s6 = s1 + -0x7887;                                          // 0x006cc670: addi $s6, $s1, -0x7887
    *(uint8_t*)((s5) + 0x7e8) = s6;                             // 0x006cc674: sb $s6, 0x7e8($s5)
    /* .word 0xe2b60370 (not an instruction) */                 // 0x006cc678: .word 0xe2b60370
    /* .word 0xe2b60370 (not an instruction) */                 // 0x006cc67c: .word 0xe2b60370
    *(uint8_t*)((s5) + 0xe68) = t6;                             // 0x006cc680: sb $t6, 0xe68($s5)
    *(uint8_t*)((s5) + 0xa68) = v0;                             // 0x006cc684: sb $v0, 0xa68($s5)
    /* .word 0xe2749a68 (not an instruction) */                 // 0x006cc688: .word 0xe2749a68
    /* .word 0xe3361268 (not an instruction) */                 // 0x006cc68c: .word 0xe3361268
    /* .word 0xe2be2260 (not an instruction) */                 // 0x006cc690: .word 0xe2be2260
    /* .word 0xe2b61664 (not an instruction) */                 // 0x006cc694: .word 0xe2b61664
    /* .word 0xe0ba03c8 (not an instruction) */                 // 0x006cc698: .word 0xe0ba03c8
    *(uint8_t*)((s5) + 0x668) = a2;                             // 0x006cc69c: sb $a2, 0x668($s5)
    /* .word 0xe3361268 (not an instruction) */                 // 0x006cc6a0: .word 0xe3361268
    /* .word 0xe2be2260 (not an instruction) */                 // 0x006cc6a4: .word 0xe2be2260
    *(uint8_t*)((s1) + 0x5771) = s2;                            // 0x006cc6a8: sb $s2, 0x5771($s1)
    *(vec128_t*)((t0) + -0xcdf) = s5;                           // 0x006cc6ac: sq $s5, -0xcdf($t0)
    /* .word 0xe2be01f2 (not an instruction) */                 // 0x006cc6b0: .word 0xe2be01f2
    /* .word 0xe2169779 (not an instruction) */                 // 0x006cc6b4: .word 0xe2169779
    /* .word 0xe0a203e0 (not an instruction) */                 // 0x006cc6b8: .word 0xe0a203e0
    /* .word 0x76ae03ee (not an instruction) */                 // 0x006cc6bc: .word 0x76ae03ee
    /* .word 0xe295e77a (not an instruction) */                 // 0x006cc6c0: .word 0xe295e77a
    s6 = s0 + -0x887;                                           // 0x006cc6c4: daddi $s6, $s0, -0x887
    /* .word 0xe2143771 (not an instruction) */                 // 0x006cc6c8: .word 0xe2143771
    s6 = k0 + 0x1328;                                           // 0x006cc6cc: daddiu $s6, $k0, 0x1328
    /* .word 0xe2169770 (not an instruction) */                 // 0x006cc6d0: .word 0xe2169770
    /* .word 0xe2b60370 (not an instruction) */                 // 0x006cc6d4: .word 0xe2b60370
    /* .word 0xe2266779 (not an instruction) */                 // 0x006cc6d8: .word 0xe2266779
    /* .word 0xe2a607e2 (not an instruction) */                 // 0x006cc6dc: .word 0xe2a607e2
    /* .word 0xe23e03c2 (not an instruction) */                 // 0x006cc6e0: .word 0xe23e03c2
    /* .word 0xe2b60370 (not an instruction) */                 // 0x006cc6e4: .word 0xe2b60370
    /* .word 0xe2b60370 (not an instruction) */                 // 0x006cc6e8: .word 0xe2b60370
    *(uint64_t*)((t2) + -0x14df) = s5;                          // 0x006cc6ec: sd $s5, -0x14df($t2)
    s6 = s5 + 0x1f1;                                            // 0x006cc6f0: daddi $s6, $s5, 0x1f1
    a1 = 0x6e << 16;                                            // 0x006cc6f4: lui $a1, 0x6e
    a2 = *(vec128_t*)((s4) + 0xbee);                            // 0x006cc6f8: lq $a2, 0xbee($s4)
    a1 = 0x006e0720;  // a1 + 0x720                             // 0x006cc6fc: addiu $a1, $a1, 0x720
    func_00107a20();  // 107a20                                 // 0x006cc700: jal 0x107a20
    /* .word 0xe2ee03e0 (not an instruction) */                 // 0x006cc704: .word 0xe2ee03e0
    *(float*)((t8) + 0x1721) = FPU_F22;  // Store float         // 0x006cc708: swc1 $f22, 0x1721($t8)
    *(uint8_t*)((s1) + 0x7fe0) = s1;                            // 0x006cc70c: sb $s1, 0x7fe0($s1)
    if (s5 <= 0) goto label_0x6d1c0c;                           // 0x006cc710: blez $s5, 0x6d1c0c
    fp = s5 ^ 0x113e;                                           // 0x006cc714: xori $fp, $s5, 0x113e
    goto label_0x6cc748;                                        // 0x006cc718: b 0x6cc748
    /* nop */                                                   // 0x006cc71c: nop 
    t8 = v0 + 0x4a10;                                           // 0x006cc720: addiu $t8, $v0, 0x4a10
    *(uint8_t*)((s4) + 0x2099) = a3;                            // 0x006cc724: sb $a3, 0x2099($s4)
    t9 = t5 + -0x5130;                                          // 0x006cc728: addiu $t9, $t5, -0x5130
    v1 = ra + 0x7ec8;                                           // 0x006cc72c: addiu $v1, $ra, 0x7ec8
    s5 = *(int64_t*)((fp) + -0x6e01);                           // 0x006cc730: ld $s5, -0x6e01($fp)
    *(uint64_t*)((t9) + -0x377e) = k0;                          // 0x006cc734: sd $k0, -0x377e($t9)
    /* .word 0xec546620 (not an instruction) */                 // 0x006cc738: .word 0xec546620
    t0 = s0 + 0x5d67;                                           // 0x006cc73c: addi $t0, $s0, 0x5d67
    /* .word 0xec546764 (not an instruction) */                 // 0x006cc740: .word 0xec546764
    /* nop */                                                   // 0x006cc744: nop 
label_0x6cc748:
    v0 = 0x6d << 16;                                            // 0x006cc748: lui $v0, 0x6d
    v0 = 0x006cc738;  // v0 + -0x38c8                           // 0x006cc74c: addiu $v0, $v0, -0x38c8
    a0 = 0x6d << 16;                                            // 0x006cc750: lui $a0, 0x6d
    a0 = 0x006cc718;  // a0 + -0x38e8                           // 0x006cc754: addiu $a0, $a0, -0x38e8
    a3 = g_006cc73c;  // Global at 0x006cc73c                   // 0x006cc758: lw $a3, 4($v0)
    s0 = 0;                                                     // 0x006cc75c: move $s0, $zero
    a1 = g_006cc740;  // Global at 0x006cc740                   // 0x006cc760: lw $a1, 8($v0)
    s1 = 0x8000 << 16;                                          // 0x006cc764: lui $s1, 0x8000
    at = 0x4eff << 16;                                          // 0x006cc768: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006cc76c: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006cc770: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x006cc774: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006cc778: mtc1 $at, $f21
    func_006d80a8();  // 6d80a8                                 // 0x006cc77c: jal 0x6d80a8
    a2 = g_006cc738;  // Global at 0x006cc738                   // 0x006cc780: lw $a2, 0($v0)
    at = 0x4f00 << 16;                                          // 0x006cc784: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006cc788: mtc1 $at, $f20
    /* nop */                                                   // 0x006cc78c: nop 
label_0x6cc790:
    func_006d36a0();  // 6d36a0                                 // 0x006cc790: jal 0x6d36a0
    /* nop */                                                   // 0x006cc794: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cc798: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cc79c: cvt.s.w $f0, $f0
    a0 = s3 + s0;                                               // 0x006cc7a0: addu $a0, $s3, $s0
    s0 = s0 + 1;                                                // 0x006cc7a4: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006cc7a8: nop 
    /* nop */                                                   // 0x006cc7ac: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006cc7b0: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006cc7b4: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006cc7b8: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cc7bc: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cc7c0: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6cc7dc;                         // 0x006cc7c4: bc1f 0x6cc7dc
    v1 = ((unsigned)s0 < (unsigned)0x80) ? 1 : 0;               // 0x006cc7c8: sltiu $v1, $s0, 0x80
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006cc7cc: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006cc7d0: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006cc7d4: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006cc7d8: or $v0, $v0, $s1
label_0x6cc7dc:
    if (v1 != 0) goto label_0x6cc790;                           // 0x006cc7dc: bnez $v1, 0x6cc790
    *(uint8_t*)(a0) = v0;                                       // 0x006cc7e0: sb $v0, 0($a0)
    v1 = 0x6d << 16;                                            // 0x006cc7e4: lui $v1, 0x6d
    v1 = 0x006cc830;  // v1 + -0x37d0                           // 0x006cc7e8: addiu $v1, $v1, -0x37d0
    v0 = g_006cc830;  // Global at 0x006cc830                   // 0x006cc7ec: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cc810;                           // 0x006cc7f0: bnez $v0, 0x6cc810
    /* nop */                                                   // 0x006cc7f4: nop 
    a0 = 0x6d << 16;                                            // 0x006cc7f8: lui $a0, 0x6d
    a0 = 0x006cc844;  // a0 + -0x37bc                           // 0x006cc7fc: addiu $a0, $a0, -0x37bc
    a3 = g_006cc838;  // Global at 0x006cc838                   // 0x006cc800: lw $a3, 8($v1)
    a1 = g_006cc83c;  // Global at 0x006cc83c                   // 0x006cc804: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cc808: jal 0x6d80a8
    a2 = g_006cc834;  // Global at 0x006cc834                   // 0x006cc80c: lw $a2, 4($v1)
label_0x6cc810:
    goto label_0x6cc844;                                        // 0x006cc810: b 0x6cc844
    /* nop */                                                   // 0x006cc814: nop 
    ra = v0 + -0x1920;                                          // 0x006cc818: addiu $ra, $v0, -0x1920
    t2 = fp + s7;                                               // 0x006cc81c: add $t2, $fp, $s7
    func_025b7460();  // 25b7460                                // 0x006cc820: jal 0x25b7460
    t5 = t1 + 0xd40;                                            // 0x006cc824: addiu $t5, $t1, 0xd40
    s1 = *(int16_t*)((s7) + 0x119b);                            // 0x006cc828: lh $s1, 0x119b($s7)
    v0 = *(int16_t*)((t2) + 0x6403);                            // 0x006cc82c: lh $v0, 0x6403($t2)
    /* nop */                                                   // 0x006cc830: nop 
    s1 = ~(s0 | k1);                                            // 0x006cc834: nor $s1, $s0, $k1
    t0 = s0 + 0x5f96;                                           // 0x006cc838: addi $t0, $s0, 0x5f96
    s1 = k1 >> 0xe;  // 64-bit                                  // 0x006cc83c: dsra $s1, $k1, 0xe
    /* nop */                                                   // 0x006cc840: nop 
label_0x6cc844:
    gp = ((unsigned)a3 < (unsigned)-0x6d40) ? 1 : 0;            // 0x006cc844: sltiu $gp, $a3, -0x6d40
    /* lwl $zero, 0x1675($t5) */                                // 0x006cc848: lwl $zero, 0x1675($t5)
    /* lwl $zero, 0x5671($t1) */                                // 0x006cc84c: lwl $zero, 0x5671($t1)
    /* sdr $t0, -0x6d3c($s7) */                                 // 0x006cc850: sdr $t0, -0x6d3c($s7)
    t8 = ((unsigned)s7 < (unsigned)-0x6d40) ? 1 : 0;            // 0x006cc854: sltiu $t8, $s7, -0x6d40
    gp = a3 ^ 0x9280;                                           // 0x006cc858: xori $gp, $a3, 0x9280
    /* lwl $s0, -0x6fba($t6) */                                 // 0x006cc85c: lwl $s0, -0x6fba($t6)
    a1 = 0x6e << 16;                                            // 0x006cc860: lui $a1, 0x6e
    /* .word 0xe9201664 (not an instruction) */                 // 0x006cc864: .word 0xe9201664
    a1 = 0x006e0738;  // a1 + 0x738                             // 0x006cc868: addiu $a1, $a1, 0x738
    func_00107a20();  // 107a20                                 // 0x006cc86c: jal 0x107a20
    /* lwl $s4, 0x5607($t7) */                                  // 0x006cc870: lwl $s4, 0x5607($t7)
    /* .word 0xc9dc9007 (not an instruction) */                 // 0x006cc874: .word 0xc9dc9007
    s6 = hi:lo += s7 * s6;                                      // 0x006cc878: maddu $s6, $s7, $s6
    return func_0488d9c4();  // Tail call                       // 0x006cc87c: j 0x488d9c4
    s4 = ((unsigned)a3 < (unsigned)-0x6d80) ? 1 : 0;            // 0x006cc880: sltiu $s4, $a3, -0x6d80
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc884: lwl $s4, -0x6d7b($t7)
    /* swl $t8, 0x32c1($ra) */                                  // 0x006cc888: swl $t8, 0x32c1($ra)
    *(uint32_t*)((t7) + 0x32c1) = 0;                            // 0x006cc88c: sw $zero, 0x32c1($t7)
    /* lwl $gp, -0x1f7b($t7) */                                 // 0x006cc890: lwl $gp, -0x1f7b($t7)
    /* swl $zero, 0x3605($t7) */                                // 0x006cc894: swl $zero, 0x3605($t7)
    return func_07835c14();  // Tail call                       // 0x006cc898: j 0x7835c14
    /* .word 0xd61c901a (not an instruction) */                 // 0x006cc89c: .word 0xd61c901a
    /* lwl $a0, -0x197b($t7) */                                 // 0x006cc8a0: lwl $a0, -0x197b($t7)
    /* .word 0xc920c0e4 (not an instruction) */                 // 0x006cc8a4: .word 0xc920c0e4
    s4 = ((unsigned)t7 < (unsigned)-0x6d80) ? 1 : 0;            // 0x006cc8a8: sltiu $s4, $t7, -0x6d80
    /* lwl $zero, -0x3890($t1) */                               // 0x006cc8ac: lwl $zero, -0x3890($t1)
    /* swl $t8, 0x12c1($s7) */                                  // 0x006cc8b0: swl $t8, 0x12c1($s7)
    /* swl $a0, 0x1605($t7) */                                  // 0x006cc8b4: swl $a0, 0x1605($t7)
    /* lwl $a0, -0x28eb($t7) */                                 // 0x006cc8b8: lwl $a0, -0x28eb($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc8bc: lwl $s4, -0x6d7b($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc8c0: lwl $s4, -0x6d7b($t7)
    /* .word 0xd61c901a (not an instruction) */                 // 0x006cc8c4: .word 0xd61c901a
    /* lwl $t8, -0x797b($t7) */                                 // 0x006cc8c8: lwl $t8, -0x797b($t7)
    /* lwl $zero, -0x1c90($t1) */                               // 0x006cc8cc: lwl $zero, -0x1c90($t1)
    /* lwl $s4, 0x1607($t7) */                                  // 0x006cc8d0: lwl $s4, 0x1607($t7)
    return func_04830dc4();  // Tail call                       // 0x006cc8d4: j 0x4830dc4
    /* lwl $s4, -0xd7b($s6) */                                  // 0x006cc8d8: lwl $s4, -0xd7b($s6)
    /* swl $gp, -0xd7f($ra) */                                  // 0x006cc8dc: swl $gp, -0xd7f($ra)
    /* lwl $fp, -0x49f9($t7) */                                 // 0x006cc8e0: lwl $fp, -0x49f9($t7)
    /* ldl $s0, -0xb3c($t7) */                                  // 0x006cc8e4: ldl $s0, -0xb3c($t7)
    /* .word 0xebe4f281 (not an instruction) */                 // 0x006cc8e8: .word 0xebe4f281
    /* .word 0xe9fc1005 (not an instruction) */                 // 0x006cc8ec: .word 0xe9fc1005
    /* lwl $zero, -0x388f($t1) */                               // 0x006cc8f0: lwl $zero, -0x388f($t1)
    /* lwl $zero, -0x788f($t1) */                               // 0x006cc8f4: lwl $zero, -0x788f($t1)
    s4 = (ra < -0x6d80) ? 1 : 0;                                // 0x006cc8f8: slti $s4, $ra, -0x6d80
    return func_04821dc4();  // Tail call                       // 0x006cc8fc: j 0x4821dc4
    /* swr $s0, -0x2d3f($a3) */                                 // 0x006cc900: swr $s0, -0x2d3f($a3)
    s4 = at + -0x4ae6;                                          // 0x006cc904: daddi $s4, $at, -0x4ae6
    /* .word 0x7610b41a (not an instruction) */                 // 0x006cc908: .word 0x7610b41a
    a0 = *(uint32_t*)((ra) + -0x45fb);                          // 0x006cc90c: lwu $a0, -0x45fb($ra)
    /* lwl $v0, 0x1670($t1) */                                  // 0x006cc910: lwl $v0, 0x1670($t1)
    s4 = *(int8_t*)((t4) + -0x4aeb);                            // 0x006cc914: lb $s4, -0x4aeb($t4)
    a0 = *(uint32_t*)((a3) + -0x45fb);                          // 0x006cc918: lwu $a0, -0x45fb($a3)
    s4 = t7 ^ 0x9280;                                           // 0x006cc91c: xori $s4, $t7, 0x9280
    s4 = *(int8_t*)0xffffb505;                                  // 0x006cc920: lb $s4, -0x4afb($zero)
    a0 = *(uint32_t*)((t7) + -0x45fb);                          // 0x006cc924: lwu $a0, -0x45fb($t7)
    /* lwr $s6, -0x2afb($t7) */                                 // 0x006cc928: lwr $s6, -0x2afb($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc92c: lwl $s4, -0x6d7b($t7)
    func_006d36a0();  // 6d36a0                                 // 0x006cc930: jal 0x6d36a0
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc934: lwl $s4, -0x6d7b($t7)
    /* lwl $a0, -0x25fb($t7) */                                 // 0x006cc938: lwl $a0, -0x25fb($t7)
    /* lwl $a0, -0x65bf($t7) */                                 // 0x006cc93c: lwl $a0, -0x65bf($t7)
    *(uint32_t*)((t7) + -0x6d3f) = a2;                          // 0x006cc940: sw $a2, -0x6d3f($t7)
    /* swl $s6, -0x69bb($t7) */                                 // 0x006cc944: swl $s6, -0x69bb($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc948: lwl $s4, -0x6d7b($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc94c: lwl $s4, -0x6d7b($t7)
    /* .word 0xe9f65a45 (not an instruction) */                 // 0x006cc950: .word 0xe9f65a45
    /* .word 0xc9f63a45 (not an instruction) */                 // 0x006cc954: .word 0xc9f63a45
    if (t7 > 0) { return func_07d26924();  // Tail call goto label_0x6b3268; }  // 0x006cc958: bgtzl $t7, 0x6b3268
    /* (delay slot executed only when the branch above is taken) */  // 0x006cc95c: j 0x7d26924
    /* lwl $s4, -0x25fb($a3) */                                 // 0x006cc960: lwl $s4, -0x25fb($a3)
    s4 = (t7 < -0x65db) ? 1 : 0;                                // 0x006cc964: slti $s4, $t7, -0x65db
    return func_07d3dd14();  // Tail call                       // 0x006cc968: j 0x7d3dd14
    /* swl $s6, 0x1a45($t7) */                                  // 0x006cc96c: swl $s6, 0x1a45($t7)
    return func_07d26924();  // Tail call                       // 0x006cc970: j 0x7d26924
    /* lwl $s4, -0x25fb($a3) */                                 // 0x006cc974: lwl $s4, -0x25fb($a3)
    fp = (ra < -0x2d7f) ? 1 : 0;                                // 0x006cc978: slti $fp, $ra, -0x2d7f
    if (s0 != t8) goto label_0x6b09e0;                          // 0x006cc97c: bne $s0, $t8, 0x6b09e0
    /* lwl $a0, -0x397b($t7) */                                 // 0x006cc980: lwl $a0, -0x397b($t7)
    s4 = at + -0x4ae6;                                          // 0x006cc984: daddi $s4, $at, -0x4ae6
    /* .word 0x7610b41a (not an instruction) */                 // 0x006cc988: .word 0x7610b41a
    a0 = *(uint32_t*)((ra) + -0x45fb);                          // 0x006cc98c: lwu $a0, -0x45fb($ra)
    /* lwl $v0, -0x298f($t1) */                                 // 0x006cc990: lwl $v0, -0x298f($t1)
    s4 = *(int8_t*)((t4) + -0x4aeb);                            // 0x006cc994: lb $s4, -0x4aeb($t4)
    a0 = *(uint32_t*)((a3) + -0x45fb);                          // 0x006cc998: lwu $a0, -0x45fb($a3)
    s4 = t7 ^ 0x9280;                                           // 0x006cc99c: xori $s4, $t7, 0x9280
    s4 = *(int8_t*)0xffffb505;                                  // 0x006cc9a0: lb $s4, -0x4afb($zero)
    a0 = *(uint32_t*)((t7) + -0x45fb);                          // 0x006cc9a4: lwu $a0, -0x45fb($t7)
    /* lwr $s6, 0x1505($t7) */                                  // 0x006cc9a8: lwr $s6, 0x1505($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc9ac: lwl $s4, -0x6d7b($t7)
    func_006d36a0();  // 6d36a0                                 // 0x006cc9b0: jal 0x6d36a0
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc9b4: lwl $s4, -0x6d7b($t7)
    /* lwl $a0, -0x25fb($t7) */                                 // 0x006cc9b8: lwl $a0, -0x25fb($t7)
    /* lwl $a0, -0x65bf($t7) */                                 // 0x006cc9bc: lwl $a0, -0x65bf($t7)
    *(uint32_t*)((t7) + -0x6d3f) = fp;                          // 0x006cc9c0: sw $fp, -0x6d3f($t7)
    /* swl $s6, -0x69bb($t7) */                                 // 0x006cc9c4: swl $s6, -0x69bb($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc9c8: lwl $s4, -0x6d7b($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cc9cc: lwl $s4, -0x6d7b($t7)
    /* .word 0xe9f65a45 (not an instruction) */                 // 0x006cc9d0: .word 0xe9f65a45
    /* .word 0xc9f63a45 (not an instruction) */                 // 0x006cc9d4: .word 0xc9f63a45
    if (t7 > 0) { return func_07d26924();  // Tail call goto label_0x6b32e8; }  // 0x006cc9d8: bgtzl $t7, 0x6b32e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006cc9dc: j 0x7d26924
    /* lwl $s4, -0x25fb($a3) */                                 // 0x006cc9e0: lwl $s4, -0x25fb($a3)
    s4 = (t7 < -0x65db) ? 1 : 0;                                // 0x006cc9e4: slti $s4, $t7, -0x65db
    return func_07d3dd14();  // Tail call                       // 0x006cc9e8: j 0x7d3dd14
    /* swl $s6, 0x1a45($t7) */                                  // 0x006cc9ec: swl $s6, 0x1a45($t7)
    return func_07d26924();  // Tail call                       // 0x006cc9f0: j 0x7d26924
    /* lwl $s4, -0x25fb($a3) */                                 // 0x006cc9f4: lwl $s4, -0x25fb($a3)
    fp = (ra < 0x1281) ? 1 : 0;                                 // 0x006cc9f8: slti $fp, $ra, 0x1281
    if (s0 != t8) goto label_0x6b0a60;                          // 0x006cc9fc: bne $s0, $t8, 0x6b0a60
    /* lwl $a0, -0x397b($t7) */                                 // 0x006cca00: lwl $a0, -0x397b($t7)
    s4 = at + -0x4ae6;                                          // 0x006cca04: daddi $s4, $at, -0x4ae6
    /* .word 0x7610b41a (not an instruction) */                 // 0x006cca08: .word 0x7610b41a
    a0 = *(uint32_t*)((ra) + -0x45fb);                          // 0x006cca0c: lwu $a0, -0x45fb($ra)
    s4 = t7 ^ 0x9280;                                           // 0x006cca10: xori $s4, $t7, 0x9280
    s4 = *(int8_t*)((t4) + -0x4aeb);                            // 0x006cca14: lb $s4, -0x4aeb($t4)
    a0 = *(uint32_t*)((a3) + -0x45fb);                          // 0x006cca18: lwu $a0, -0x45fb($a3)
    /* lwr $s6, 0x1505($t7) */                                  // 0x006cca1c: lwr $s6, 0x1505($t7)
    s4 = *(int8_t*)0xffffb505;                                  // 0x006cca20: lb $s4, -0x4afb($zero)
    a0 = *(uint32_t*)((t7) + -0x45fb);                          // 0x006cca24: lwu $a0, -0x45fb($t7)
    func_006d36a0();  // 6d36a0                                 // 0x006cca28: jal 0x6d36a0
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cca2c: lwl $s4, -0x6d7b($t7)
    /* lwl $a0, -0x25fb($t7) */                                 // 0x006cca30: lwl $a0, -0x25fb($t7)
    /* lwl $a0, -0x65bf($t7) */                                 // 0x006cca34: lwl $a0, -0x65bf($t7)
    *(uint32_t*)((t7) + -0x6d3f) = v0;                          // 0x006cca38: sw $v0, -0x6d3f($t7)
    /* swl $s6, -0x69bb($t7) */                                 // 0x006cca3c: swl $s6, -0x69bb($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cca40: lwl $s4, -0x6d7b($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cca44: lwl $s4, -0x6d7b($t7)
    /* .word 0xe9f65a45 (not an instruction) */                 // 0x006cca48: .word 0xe9f65a45
    /* .word 0xc9f63a45 (not an instruction) */                 // 0x006cca4c: .word 0xc9f63a45
    if (t7 > 0) { return func_07d26924();  // Tail call goto label_0x6b3360; }  // 0x006cca50: bgtzl $t7, 0x6b3360
    /* (delay slot executed only when the branch above is taken) */  // 0x006cca54: j 0x7d26924
    /* lwl $s4, -0x25fb($a3) */                                 // 0x006cca58: lwl $s4, -0x25fb($a3)
    s4 = (t7 < -0x65db) ? 1 : 0;                                // 0x006cca5c: slti $s4, $t7, -0x65db
    return func_07d3dd14();  // Tail call                       // 0x006cca60: j 0x7d3dd14
    /* swl $s6, 0x1a45($t7) */                                  // 0x006cca64: swl $s6, 0x1a45($t7)
    return func_07d26924();  // Tail call                       // 0x006cca68: j 0x7d26924
    /* lwl $s4, -0x25fb($a3) */                                 // 0x006cca6c: lwl $s4, -0x25fb($a3)
    fp = (ra < 0x1281) ? 1 : 0;                                 // 0x006cca70: slti $fp, $ra, 0x1281
    if (s0 != t8) goto label_0x6b0ad8;                          // 0x006cca74: bne $s0, $t8, 0x6b0ad8
    /* lwl $a0, -0x397b($t7) */                                 // 0x006cca78: lwl $a0, -0x397b($t7)
    /* lwl $t6, -0x58bb($t7) */                                 // 0x006cca7c: lwl $t6, -0x58bb($t7)
    t4 = ((unsigned)a3 < (unsigned)-0x6d20) ? 1 : 0;            // 0x006cca80: sltiu $t4, $a3, -0x6d20
    /* sltiu to $zero (no effect) */                            // 0x006cca84: sltiu $zero, $t7, -0x6d20
    /* lwl $zero, 0x5671($t1) */                                // 0x006cca88: lwl $zero, 0x5671($t1)
    /* sdr $t0, -0x6d3c($s7) */                                 // 0x006cca8c: sdr $t0, -0x6d3c($s7)
    t8 = ((unsigned)s7 < (unsigned)-0x6d40) ? 1 : 0;            // 0x006cca90: sltiu $t8, $s7, -0x6d40
    gp = a3 ^ 0x9280;                                           // 0x006cca94: xori $gp, $a3, 0x9280
    /* swl $s0, -0x6fac($t7) */                                 // 0x006cca98: swl $s0, -0x6fac($t7)
    /* lwl $s4, -0x6d7b($t7) */                                 // 0x006cca9c: lwl $s4, -0x6d7b($t7)
    goto label_0x6ccad0;                                        // 0x006ccaa0: b 0x6ccad0
    /* nop */                                                   // 0x006ccaa4: nop 
    s0 = s6 + v0;                                               // 0x006ccaa8: add $s0, $s6, $v0
    v1 = sp + t6;                                               // 0x006ccaac: add $v1, $sp, $t6
    func_00b89e64();  // b89e64                                 // 0x006ccab0: jal 0xb89e64
    *(uint64_t*)((fp) + 0x6ada) = a2;                           // 0x006ccab4: sd $a2, 0x6ada($fp)
    a0 = v0 + 0x4fb0;                                           // 0x006ccab8: addiu $a0, $v0, 0x4fb0
    s1 = *(int64_t*)((v0) + -0xe51);                            // 0x006ccabc: ld $s1, -0xe51($v0)
    if (s7 != 0) sp = s0;                                       // 0x006ccac0: movn $sp, $s0, $s7
    t0 = s0 + 0x5f97;                                           // 0x006ccac4: addi $t0, $s0, 0x5f97
    sp = s7 >> s0;                                              // 0x006ccac8: dsrav $sp, $s7, $s0
    /* nop */                                                   // 0x006ccacc: nop 
label_0x6ccad0:
    v0 = 0x6d << 16;                                            // 0x006ccad0: lui $v0, 0x6d
    v0 = 0x006ccac0;  // v0 + -0x3540                           // 0x006ccad4: addiu $v0, $v0, -0x3540
    a0 = 0x6d << 16;                                            // 0x006ccad8: lui $a0, 0x6d
    a0 = 0x006ccaa0;  // a0 + -0x3560                           // 0x006ccadc: addiu $a0, $a0, -0x3560
    a1 = g_006ccac8;  // Global at 0x006ccac8                   // 0x006ccae0: lw $a1, 8($v0)
    a2 = g_006ccac0;  // Global at 0x006ccac0                   // 0x006ccae4: lw $a2, 0($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ccae8: jal 0x6d80a8
    a3 = g_006ccac4;  // Global at 0x006ccac4                   // 0x006ccaec: lw $a3, 4($v0)
    a1 = 0x6e << 16;                                            // 0x006ccaf0: lui $a1, 0x6e
    a1 = 0x006e0750;  // a1 + 0x750                             // 0x006ccaf4: addiu $a1, $a1, 0x750
    a0 = sp + 0x604;                                            // 0x006ccaf8: addiu $a0, $sp, 0x604
    func_00107a20();  // 107a20                                 // 0x006ccafc: jal 0x107a20
    a2 = 0x10;                                                  // 0x006ccb00: addiu $a2, $zero, 0x10
    if (v0 == 0) goto label_0x6ccb18;                           // 0x006ccb04: beqz $v0, 0x6ccb18
    a1 = 0;                                                     // 0x006ccb08: move $a1, $zero
    goto label_0x6cccc0;                                        // 0x006ccb0c: b 0x6cccc0
    s1 = -0x27d9;                                               // 0x006ccb10: addiu $s1, $zero, -0x27d9
    /* nop */                                                   // 0x006ccb14: nop 
label_0x6ccb18:
    v0 = s3 + a1;                                               // 0x006ccb18: addu $v0, $s3, $a1
    a0 = s2 + a1;                                               // 0x006ccb1c: addu $a0, $s2, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006ccb20: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006ccb24: addiu $a1, $a1, 1
    v0 = ((unsigned)a1 < (unsigned)4) ? 1 : 0;                  // 0x006ccb28: sltiu $v0, $a1, 4
    if (v0 != 0) goto label_0x6ccb18;                           // 0x006ccb2c: bnez $v0, 0x6ccb18
    *(uint8_t*)(a0) = v1;                                       // 0x006ccb30: sb $v1, 0($a0)
    at = 0x4eff << 16;                                          // 0x006ccb34: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006ccb38: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006ccb3c: mtc1 $at, $f22
    s0 = 0;                                                     // 0x006ccb40: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006ccb44: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006ccb48: mtc1 $at, $f21
    s4 = 0x8000 << 16;                                          // 0x006ccb4c: lui $s4, 0x8000
    at = 0x4f00 << 16;                                          // 0x006ccb50: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006ccb54: mtc1 $at, $f20
label_0x6ccb58:
    func_006d36a0();  // 6d36a0                                 // 0x006ccb58: jal 0x6d36a0
    /* nop */                                                   // 0x006ccb5c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ccb60: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ccb64: cvt.s.w $f0, $f0
    a0 = s3 + s0;                                               // 0x006ccb68: addu $a0, $s3, $s0
    s0 = s0 + 1;                                                // 0x006ccb6c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006ccb70: nop 
    /* nop */                                                   // 0x006ccb74: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006ccb78: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006ccb7c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006ccb80: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ccb84: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ccb88: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6ccba4;                         // 0x006ccb8c: bc1f 0x6ccba4
    v1 = ((unsigned)s0 < (unsigned)0x80) ? 1 : 0;               // 0x006ccb90: sltiu $v1, $s0, 0x80
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006ccb94: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006ccb98: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006ccb9c: mfc1 $v0, $f1
    v0 = v0 | s4;                                               // 0x006ccba0: or $v0, $v0, $s4
label_0x6ccba4:
    if (v1 != 0) goto label_0x6ccb58;                           // 0x006ccba4: bnez $v1, 0x6ccb58
    *(uint8_t*)(a0) = v0;                                       // 0x006ccba8: sb $v0, 0($a0)
    v0 = *(int32_t*)(s6);                                       // 0x006ccbac: lw $v0, 0($s6)
    v0 = v0 + 0x600;                                            // 0x006ccbb0: addiu $v0, $v0, 0x600
    *(uint32_t*)(s6) = v0;                                      // 0x006ccbb4: sw $v0, 0($s6)
    v1 = 0x6d << 16;                                            // 0x006ccbb8: lui $v1, 0x6d
    v1 = 0x006ccc04;  // v1 + -0x33fc                           // 0x006ccbbc: addiu $v1, $v1, -0x33fc
    v0 = g_006ccc04;  // Global at 0x006ccc04                   // 0x006ccbc0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ccbe4;                           // 0x006ccbc4: bnez $v0, 0x6ccbe4
    /* nop */                                                   // 0x006ccbc8: nop 
    a0 = 0x6d << 16;                                            // 0x006ccbcc: lui $a0, 0x6d
    a0 = 0x006ccc18;  // a0 + -0x33e8                           // 0x006ccbd0: addiu $a0, $a0, -0x33e8
    a3 = g_006ccc0c;  // Global at 0x006ccc0c                   // 0x006ccbd4: lw $a3, 8($v1)
    a1 = g_006ccc10;  // Global at 0x006ccc10                   // 0x006ccbd8: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ccbdc: jal 0x6d80a8
    a2 = g_006ccc08;  // Global at 0x006ccc08                   // 0x006ccbe0: lw $a2, 4($v1)
label_0x6ccbe4:
    goto label_0x6ccc18;                                        // 0x006ccbe4: b 0x6ccc18
    /* nop */                                                   // 0x006ccbe8: nop 
    t3 = v1 + t8;                                               // 0x006ccbec: add $t3, $v1, $t8
    t6 = *(int16_t*)((t3) + 0x5943);                            // 0x006ccbf0: lh $t6, 0x5943($t3)
    func_00097294();  // 97294                                  // 0x006ccbf4: jal 0x97294
    *(uint8_t*)((a2) + 0x6ac1) = a2;                            // 0x006ccbf8: sb $a2, 0x6ac1($a2)
    s0 = *(int16_t*)((s3) + -0x5ad5);                           // 0x006ccbfc: lh $s0, -0x5ad5($s3)
    a2 = *(int16_t*)((s0) + 0x6fb);                             // 0x006ccc00: lh $a2, 0x6fb($s0)
    /* nop */                                                   // 0x006ccc04: nop 
    fp = *(int16_t*)((ra) + -0x2133);                           // 0x006ccc08: lh $fp, -0x2133($ra)
    /* nop */                                                   // 0x006ccc0c: nop 
    fp = *(int16_t*)((ra) + -0x216f);                           // 0x006ccc10: lh $fp, -0x216f($ra)
    /* nop */                                                   // 0x006ccc14: nop 
label_0x6ccc18:
    if (t9 != fp) goto label_0x6e77f8;                          // 0x006ccc18: bne $t9, $fp, 0x6e77f8
    t8 = *(int64_t*)((t9) + -0x1b93);                           // 0x006ccc1c: ld $t8, -0x1b93($t9)
    fp = (t9 < 0x6bf7) ? 1 : 0;                                 // 0x006ccc20: slti $fp, $t9, 0x6bf7
    *(uint32_t*)((t9) + 0x5b77) = fp;                           // 0x006ccc24: sw $fp, 0x5b77($t9)
    /* .word 0xebb6daf7 (not an instruction) */                 // 0x006ccc28: .word 0xebb6daf7
    *(uint64_t*)((t9) + 0x7af7) = s6;                           // 0x006ccc2c: sd $s6, 0x7af7($t9)
    *(vec128_t*)((k0) + -0xc09) = VPU_VF6;  // Store 128-bit vector  // 0x006ccc30: sqc2 $vf6, -0xc09($k0)
    a2 = *(vec128_t*)((t9) + 0x68f7);                           // 0x006ccc34: lq $a2, 0x68f7($t9)
    /* .word 0x4f3e68f7 (not an instruction) */                 // 0x006ccc38: .word 0x4f3e68f7
    *(uint64_t*)((t9) + 0x7af7) = s6;                           // 0x006ccc3c: sd $s6, 0x7af7($t9)
    *(uint64_t*)((t9) + 0x7af7) = s6;                           // 0x006ccc40: sd $s6, 0x7af7($t9)
    /* sdr $s5, -0x7415($a2) */                                 // 0x006ccc44: sdr $s5, -0x7415($a2)
    *(vec128_t*)((t9) + 0x7b75) = s6;                           // 0x006ccc48: sq $s6, 0x7b75($t9)
    *(uint32_t*)((t9) + 0x1af7) = s6;                           // 0x006ccc4c: sw $s6, 0x1af7($t9)
    *(uint64_t*)((t9) + 0x7af7) = s6;                           // 0x006ccc50: sd $s6, 0x7af7($t9)
    *(uint64_t*)((t9) + 0x7af7) = s6;                           // 0x006ccc54: sd $s6, 0x7af7($t9)
    *(vec128_t*)((k0) + -0xc09) = VPU_VF6;  // Store 128-bit vector  // 0x006ccc58: sqc2 $vf6, -0xc09($k0)
    a2 = *(vec128_t*)((t9) + 0x68f7);                           // 0x006ccc5c: lq $a2, 0x68f7($t9)
    /* .word 0x4f3e68f7 (not an instruction) */                 // 0x006ccc60: .word 0x4f3e68f7
    *(uint64_t*)((t9) + 0x7af7) = s6;                           // 0x006ccc64: sd $s6, 0x7af7($t9)
    *(uint64_t*)((t9) + 0x7af7) = s6;                           // 0x006ccc68: sd $s6, 0x7af7($t9)
    /* sdr $s5, -0x7415($a2) */                                 // 0x006ccc6c: sdr $s5, -0x7415($a2)
    *(vec128_t*)((t9) + 0x7b75) = s6;                           // 0x006ccc70: sq $s6, 0x7b75($t9)
    goto label_0x6ccca4;                                        // 0x006ccc74: b 0x6ccca4
    /* nop */                                                   // 0x006ccc78: nop 
    *(uint64_t*)((fp) + -0x5336) = s7;                          // 0x006ccc7c: sd $s7, -0x5336($fp)
    *(uint64_t*)((t8) + 0x7aca) = s6;                           // 0x006ccc80: sd $s6, 0x7aca($t8)
    a3 = *(int32_t*)((v1) + 0x2035);                            // 0x006ccc84: lw $a3, 0x2035($v1)
    *(uint8_t*)((v0) + 0x7819) = s4;                            // 0x006ccc88: sb $s4, 0x7819($v0)
    a0 = *(int64_t*)((v0) + 0x36ff);                            // 0x006ccc8c: ld $a0, 0x36ff($v0)
    s2 = t3 + -0x3fd8;                                          // 0x006ccc90: addiu $s2, $t3, -0x3fd8
    sp = *(int16_t*)((ra) + -0x3122);                           // 0x006ccc94: lh $sp, -0x3122($ra)
    /* .word 0x00000001 (not an instruction) */                 // 0x006ccc98: .word 0x00000001
    sp = *(int16_t*)((ra) + -0x317e);                           // 0x006ccc9c: lh $sp, -0x317e($ra)
    /* nop */                                                   // 0x006ccca0: nop 
label_0x6ccca4:
    v0 = 0x6d << 16;                                            // 0x006ccca4: lui $v0, 0x6d
    v0 = 0x006ccc94;  // v0 + -0x336c                           // 0x006ccca8: addiu $v0, $v0, -0x336c
    a0 = 0x6d << 16;                                            // 0x006cccac: lui $a0, 0x6d
    a0 = 0x006ccc74;  // a0 + -0x338c                           // 0x006cccb0: addiu $a0, $a0, -0x338c
    goto label_0x6cce60;                                        // 0x006cccb4: b 0x6cce60
    a3 = g_006ccc98;  // Global at 0x006ccc98                   // 0x006cccb8: lw $a3, 4($v0)
    /* nop */                                                   // 0x006cccbc: nop 
label_0x6cccc0:
    v1 = 0x6d << 16;                                            // 0x006cccc0: lui $v1, 0x6d
    v1 = 0x006ccd0c;  // v1 + -0x32f4                           // 0x006cccc4: addiu $v1, $v1, -0x32f4
    v0 = g_006ccd0c;  // Global at 0x006ccd0c                   // 0x006cccc8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cccec;                           // 0x006ccccc: bnez $v0, 0x6cccec
    /* nop */                                                   // 0x006cccd0: nop 
    a0 = 0x6d << 16;                                            // 0x006cccd4: lui $a0, 0x6d
    a0 = 0x006ccd20;  // a0 + -0x32e0                           // 0x006cccd8: addiu $a0, $a0, -0x32e0
    a3 = g_006ccd14;  // Global at 0x006ccd14                   // 0x006cccdc: lw $a3, 8($v1)
    a1 = g_006ccd18;  // Global at 0x006ccd18                   // 0x006ccce0: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ccce4: jal 0x6d80a8
    a2 = g_006ccd10;  // Global at 0x006ccd10                   // 0x006ccce8: lw $a2, 4($v1)
label_0x6cccec:
    goto label_0x6ccd20;                                        // 0x006cccec: b 0x6ccd20
    /* nop */                                                   // 0x006cccf0: nop 
    t1 = *(int32_t*)((t4) + 0x5495);                            // 0x006cccf4: lw $t1, 0x5495($t4)
    s4 = t7 + -0x6f78;                                          // 0x006cccf8: addiu $s4, $t7, -0x6f78
    *(uint64_t*)((fp) + 0x5362) = t0;                           // 0x006cccfc: sd $t0, 0x5362($fp)
    func_00b33b6c();  // b33b6c                                 // 0x006ccd00: jal 0xb33b6c
    *(uint8_t*)((s1) + -0x4ef7) = gp;                           // 0x006ccd04: sb $gp, -0x4ef7($s1)
    t2 = *(int64_t*)((t4) + 0x239f);                            // 0x006ccd08: ld $t2, 0x239f($t4)
    /* nop */                                                   // 0x006ccd0c: nop 
    /* lwl $a1, 0x2925($t0) */                                  // 0x006ccd10: lwl $a1, 0x2925($t0)
    t0 = s0 + 0x61c4;                                           // 0x006ccd14: addi $t0, $s0, 0x61c4
    /* lwl $a1, 0x29d9($t0) */                                  // 0x006ccd18: lwl $a1, 0x29d9($t0)
    /* nop */                                                   // 0x006ccd1c: nop 
label_0x6ccd20:
    *(vec128_t*)((t7) + 0x2238) = VPU_VF27;  // Store 128-bit vector  // 0x006ccd20: sqc2 $vf27, 0x2238($t7)
    if (a2 != t8) goto label_0x6c55b8;                          // 0x006ccd24: bne $a2, $t8, 0x6c55b8
    sa = (a2 ^ 0x602f) * 8;  // shift amount register           // 0x006ccd28: mtsab $a2, 0x602f
    *(vec128_t*)((t9) + 0x6a2b) = VPU_VF15;  // Store 128-bit vector  // 0x006ccd2c: sqc2 $vf15, 0x6a2b($t9)
    *(vec128_t*)((t9) + -0x1ce8) = VPU_VF8;  // Store 128-bit vector  // 0x006ccd30: sqc2 $vf8, -0x1ce8($t9)
    /* .word 0xc328e224 (not an instruction) */                 // 0x006ccd34: .word 0xc328e224
    t7 = *(vec128_t*)((t9) + 0x6a2a);                           // 0x006ccd38: lq $t7, 0x6a2a($t9)
    return func_0ca38890();  // Tail call                       // 0x006ccd3c: j 0xca38890
    *(vec128_t*)((t9) + 0x6a2a) = VPU_VF15;  // Store 128-bit vector  // 0x006ccd40: sqc2 $vf15, 0x6a2a($t9)
    *(vec128_t*)((t9) + 0x2230) = VPU_VF11;  // Store 128-bit vector  // 0x006ccd44: sqc2 $vf11, 0x2230($t9)
    func_006d36a0();  // 6d36a0                                 // 0x006ccd48: jal 0x6d36a0
    *(vec128_t*)((t9) + 0x2230) = VPU_VF11;  // Store 128-bit vector  // 0x006ccd4c: sqc2 $vf11, 0x2230($t9)
    *(vec128_t*)((t9) + 0x6a10) = VPU_VF15;  // Store 128-bit vector  // 0x006ccd50: sqc2 $vf15, 0x6a10($t9)
    *(vec128_t*)((t1) + 0x4a30) = VPU_VF15;  // Store 128-bit vector  // 0x006ccd54: sqc2 $vf15, 0x4a30($t1)
    /* lwr $t1, 0x5810($t9) */                                  // 0x006ccd58: lwr $t1, 0x5810($t9)
    *(vec128_t*)((t1) + 0x2732) = VPU_VF27;  // Store 128-bit vector  // 0x006ccd5c: sqc2 $vf27, 0x2732($t1)
    *(vec128_t*)((t9) + 0x4330) = VPU_VF25;  // Store 128-bit vector  // 0x006ccd60: sqc2 $vf25, 0x4330($t9)
    *(vec128_t*)((t9) + 0x2230) = VPU_VF11;  // Store 128-bit vector  // 0x006ccd64: sqc2 $vf11, 0x2230($t9)
    *(vec128_t*)((t9) + 0x2230) = VPU_VF11;  // Store 128-bit vector  // 0x006ccd68: sqc2 $vf11, 0x2230($t9)
    *(vec128_t*)((t8) + 0x4350) = VPU_VF31;  // Store 128-bit vector  // 0x006ccd6c: sqc2 $vf31, 0x4350($t8)
    *(vec128_t*)((t8) + 0x4360) = VPU_VF15;  // Store 128-bit vector  // 0x006ccd70: sqc2 $vf15, 0x4360($t8)
    *(vec128_t*)((v0) + 0x423a) = VPU_VF15;  // Store 128-bit vector  // 0x006ccd74: sqc2 $vf15, 0x423a($v0)
    *(uint64_t*)((t3) + 0x4230) = t7;                           // 0x006ccd78: sd $t7, 0x4230($t3)
    t7 = *(vec128_t*)((t9) + 0x6210);                           // 0x006ccd7c: lq $t7, 0x6210($t9)
    *(vec128_t*)((k1) + 0x7230) = VPU_VF31;  // Store 128-bit vector  // 0x006ccd80: sqc2 $vf31, 0x7230($k1)
    /* .word 0xf3298200 (not an instruction) */                 // 0x006ccd84: .word 0xf3298200
    *(vec128_t*)((t9) + 0x4370) = VPU_VF31;  // Store 128-bit vector  // 0x006ccd88: sqc2 $vf31, 0x4370($t9)
    *(uint64_t*)((t3) + 0x4230) = t7;                           // 0x006ccd8c: sd $t7, 0x4230($t3)
    t7 = *(vec128_t*)((t9) + 0x6210);                           // 0x006ccd90: lq $t7, 0x6210($t9)
    *(vec128_t*)((t3) + 0x2711) = VPU_VF27;  // Store 128-bit vector  // 0x006ccd94: sqc2 $vf27, 0x2711($t3)
    /* .word 0x059a643f (not an instruction) */                 // 0x006ccd98: .word 0x059a643f
    *(vec128_t*)((t9) + 0x2a10) = VPU_VF1;  // Store 128-bit vector  // 0x006ccd9c: sqc2 $vf1, 0x2a10($t9)
    if (a2 != t8) goto label_0x6c5634;                          // 0x006ccda0: bne $a2, $t8, 0x6c5634
    sa = (a2 ^ 0x602f) * 8;  // shift amount register           // 0x006ccda4: mtsab $a2, 0x602f
    *(vec128_t*)((t9) + 0x6a2b) = VPU_VF15;  // Store 128-bit vector  // 0x006ccda8: sqc2 $vf15, 0x6a2b($t9)
    *(uint8_t*)((t9) + 0x5900) = t1;                            // 0x006ccdac: sb $t1, 0x5900($t9)
    /* .word 0xc328e224 (not an instruction) */                 // 0x006ccdb0: .word 0xc328e224
    t7 = *(vec128_t*)((t9) + 0x6a2a);                           // 0x006ccdb4: lq $t7, 0x6a2a($t9)
    *(vec128_t*)((t7) + 0x2238) = VPU_VF27;  // Store 128-bit vector  // 0x006ccdb8: sqc2 $vf27, 0x2238($t7)
    return func_0ca38890();  // Tail call                       // 0x006ccdbc: j 0xca38890
    *(vec128_t*)((t9) + 0x6a2a) = VPU_VF15;  // Store 128-bit vector  // 0x006ccdc0: sqc2 $vf15, 0x6a2a($t9)
    *(vec128_t*)((t9) + -0x1ce8) = VPU_VF8;  // Store 128-bit vector  // 0x006ccdc4: sqc2 $vf8, -0x1ce8($t9)
    func_006d36a0();  // 6d36a0                                 // 0x006ccdc8: jal 0x6d36a0
    *(vec128_t*)((t9) + 0x2230) = VPU_VF11;  // Store 128-bit vector  // 0x006ccdcc: sqc2 $vf11, 0x2230($t9)
    *(vec128_t*)((t9) + 0x6a10) = VPU_VF15;  // Store 128-bit vector  // 0x006ccdd0: sqc2 $vf15, 0x6a10($t9)
    *(vec128_t*)((t1) + 0x4a30) = VPU_VF15;  // Store 128-bit vector  // 0x006ccdd4: sqc2 $vf15, 0x4a30($t1)
    *(vec128_t*)((t1) + 0x532) = VPU_VF27;  // Store 128-bit vector  // 0x006ccdd8: sqc2 $vf27, 0x532($t1)
    *(vec128_t*)((t9) + 0x4330) = VPU_VF25;  // Store 128-bit vector  // 0x006ccddc: sqc2 $vf25, 0x4330($t9)
    *(vec128_t*)((t9) + 0x2230) = VPU_VF11;  // Store 128-bit vector  // 0x006ccde0: sqc2 $vf11, 0x2230($t9)
    *(vec128_t*)((t9) + 0x2230) = VPU_VF11;  // Store 128-bit vector  // 0x006ccde4: sqc2 $vf11, 0x2230($t9)
    *(vec128_t*)((t8) + 0x4350) = VPU_VF31;  // Store 128-bit vector  // 0x006ccde8: sqc2 $vf31, 0x4350($t8)
    *(vec128_t*)((t8) + 0x4360) = VPU_VF15;  // Store 128-bit vector  // 0x006ccdec: sqc2 $vf15, 0x4360($t8)
    *(vec128_t*)((v0) + 0x423a) = VPU_VF15;  // Store 128-bit vector  // 0x006ccdf0: sqc2 $vf15, 0x423a($v0)
    *(uint64_t*)((t3) + 0x4230) = t7;                           // 0x006ccdf4: sd $t7, 0x4230($t3)
    t7 = *(vec128_t*)((t9) + 0x6210);                           // 0x006ccdf8: lq $t7, 0x6210($t9)
    *(vec128_t*)((k1) + 0x7230) = VPU_VF31;  // Store 128-bit vector  // 0x006ccdfc: sqc2 $vf31, 0x7230($k1)
    /* .word 0xf3298200 (not an instruction) */                 // 0x006cce00: .word 0xf3298200
    *(vec128_t*)((t9) + 0x4370) = VPU_VF31;  // Store 128-bit vector  // 0x006cce04: sqc2 $vf31, 0x4370($t9)
    *(uint64_t*)((t3) + 0x4230) = t7;                           // 0x006cce08: sd $t7, 0x4230($t3)
    t7 = *(vec128_t*)((t9) + 0x6210);                           // 0x006cce0c: lq $t7, 0x6210($t9)
    *(vec128_t*)((t3) + 0x2711) = VPU_VF27;  // Store 128-bit vector  // 0x006cce10: sqc2 $vf27, 0x2711($t3)
    if (t7 < 0x643f) trap();                                    // 0x006cce14: tlti $t7, 0x643f
    *(vec128_t*)((t9) + 0x2a10) = VPU_VF1;  // Store 128-bit vector  // 0x006cce18: sqc2 $vf1, 0x2a10($t9)
    goto label_0x6cce4c;                                        // 0x006cce1c: b 0x6cce4c
    /* nop */                                                   // 0x006cce20: nop 
    t1 = *(int16_t*)((sp) + -0x619d);                           // 0x006cce24: lh $t1, -0x619d($sp)
    t7 = *(int16_t*)((a1) + -0x74cd);                           // 0x006cce28: lh $t7, -0x74cd($a1)
    k0 = *(int32_t*)((sp) + -0x37c3);                           // 0x006cce2c: lw $k0, -0x37c3($sp)
    g_0024d7da = t8;  // Global at 0x0024d7da (gp-0x3916)       // 0x006cce30: sd $t8, -0x3916($gp)
    *(uint8_t*)((fp) + 0x4d71) = v0;                            // 0x006cce34: sb $v0, 0x4d71($fp)
    func_03b5eba0();  // 3b5eba0                                // 0x006cce38: jal 0x3b5eba0
    /* lwl $a1, 0x2925($t0) */                                  // 0x006cce3c: lwl $a1, 0x2925($t0)
    t0 = s0 + 0x61c5;                                           // 0x006cce40: addi $t0, $s0, 0x61c5
    /* lwl $a1, 0x29d9($t0) */                                  // 0x006cce44: lwl $a1, 0x29d9($t0)
    /* nop */                                                   // 0x006cce48: nop 
label_0x6cce4c:
    v0 = 0x6d << 16;                                            // 0x006cce4c: lui $v0, 0x6d
    v0 = 0x006cce3c;  // v0 + -0x31c4                           // 0x006cce50: addiu $v0, $v0, -0x31c4
    a0 = 0x6d << 16;                                            // 0x006cce54: lui $a0, 0x6d
    a0 = 0x006cce1c;  // a0 + -0x31e4                           // 0x006cce58: addiu $a0, $a0, -0x31e4
    a3 = g_006cce40;  // Global at 0x006cce40                   // 0x006cce5c: lw $a3, 4($v0)
label_0x6cce60:
    a1 = *(int32_t*)((v0) + 8);                                 // 0x006cce60: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cce64: jal 0x6d80a8
    a2 = *(int32_t*)(v0);                                       // 0x006cce68: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x006cce6c: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x6b0);                             // 0x006cce70: ld $s0, 0x6b0($sp)
    s1 = *(int64_t*)((sp) + 0x6b8);                             // 0x006cce74: ld $s1, 0x6b8($sp)
    s2 = *(int64_t*)((sp) + 0x6c0);                             // 0x006cce78: ld $s2, 0x6c0($sp)
    s3 = *(int64_t*)((sp) + 0x6c8);                             // 0x006cce7c: ld $s3, 0x6c8($sp)
    s4 = *(int64_t*)((sp) + 0x6d0);                             // 0x006cce80: ld $s4, 0x6d0($sp)
    s5 = *(int64_t*)((sp) + 0x6d8);                             // 0x006cce84: ld $s5, 0x6d8($sp)
    s6 = *(int64_t*)((sp) + 0x6e0);                             // 0x006cce88: ld $s6, 0x6e0($sp)
    s7 = *(int64_t*)((sp) + 0x6e8);                             // 0x006cce8c: ld $s7, 0x6e8($sp)
    fp = *(int64_t*)((sp) + 0x6f0);                             // 0x006cce90: ld $fp, 0x6f0($sp)
    ra = *(int64_t*)((sp) + 0x6f8);                             // 0x006cce94: ld $ra, 0x6f8($sp)
    FPU_F22 = *(float*)((sp) + 0x710);  // Load float           // 0x006cce98: lwc1 $f22, 0x710($sp)
    FPU_F21 = *(float*)((sp) + 0x708);  // Load float           // 0x006cce9c: lwc1 $f21, 0x708($sp)
    FPU_F20 = *(float*)((sp) + 0x700);  // Load float           // 0x006ccea0: lwc1 $f20, 0x700($sp)
    return;                                                     // 0x006ccea4: jr $ra
    sp = sp + 0x720;                                            // 0x006ccea8: addiu $sp, $sp, 0x720
}