void func_006c97e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1a0;                                           // 0x006c97e8: addiu $sp, $sp, -0x1a0
    v1 = 0x6e << 16;                                            // 0x006c97ec: lui $v1, 0x6e
    v0 = 0x6d << 16;                                            // 0x006c97f0: lui $v0, 0x6d
    *(uint64_t*)((sp) + 0x150) = s4;                            // 0x006c97f4: sd $s4, 0x150($sp)
    *(uint64_t*)((sp) + 0x160) = s6;                            // 0x006c97f8: sd $s6, 0x160($sp)
    s6 = a1;                                                    // 0x006c97fc: move $s6, $a1
    *(uint64_t*)((sp) + 0x170) = fp;                            // 0x006c9800: sd $fp, 0x170($sp)
    fp = 0x006d5cd8;  // v0 + 0x5cd8                            // 0x006c9804: addiu $fp, $v0, 0x5cd8
    *(uint64_t*)((sp) + 0x130) = s0;                            // 0x006c9808: sd $s0, 0x130($sp)
    s4 = 0x006d8460;  // v1 + -0x7ba0                           // 0x006c980c: addiu $s4, $v1, -0x7ba0
    *(uint64_t*)((sp) + 0x138) = s1;                            // 0x006c9810: sd $s1, 0x138($sp)
    *(uint64_t*)((sp) + 0x140) = s2;                            // 0x006c9814: sd $s2, 0x140($sp)
    *(uint64_t*)((sp) + 0x148) = s3;                            // 0x006c9818: sd $s3, 0x148($sp)
    *(uint64_t*)((sp) + 0x158) = s5;                            // 0x006c981c: sd $s5, 0x158($sp)
    *(uint64_t*)((sp) + 0x168) = s7;                            // 0x006c9820: sd $s7, 0x168($sp)
    *(uint64_t*)((sp) + 0x178) = ra;                            // 0x006c9824: sd $ra, 0x178($sp)
    *(float*)((sp) + 0x190) = FPU_F22;  // Store float          // 0x006c9828: swc1 $f22, 0x190($sp)
    *(float*)((sp) + 0x188) = FPU_F21;  // Store float          // 0x006c982c: swc1 $f21, 0x188($sp)
    *(float*)((sp) + 0x180) = FPU_F20;  // Store float          // 0x006c9830: swc1 $f20, 0x180($sp)
    func_006d3708();  // 6d3708                                 // 0x006c9834: jal 0x6d3708
    *(uint32_t*)((sp) + 0x12c) = a2;                            // 0x006c9838: sw $a2, 0x12c($sp)
    v1 = 0x6d << 16;                                            // 0x006c983c: lui $v1, 0x6d
    v1 = 0x006c9888;  // v1 + -0x6778                           // 0x006c9840: addiu $v1, $v1, -0x6778
    v0 = g_006c9888;  // Global at 0x006c9888                   // 0x006c9844: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6c9868;                           // 0x006c9848: bnez $v0, 0x6c9868
    /* nop */                                                   // 0x006c984c: nop 
    a0 = 0x6d << 16;                                            // 0x006c9850: lui $a0, 0x6d
    a0 = 0x006c989c;  // a0 + -0x6764                           // 0x006c9854: addiu $a0, $a0, -0x6764
    a3 = g_006c9890;  // Global at 0x006c9890                   // 0x006c9858: lw $a3, 8($v1)
    a1 = g_006c9894;  // Global at 0x006c9894                   // 0x006c985c: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006c9860: jal 0x6d80a8
    a2 = g_006c988c;  // Global at 0x006c988c                   // 0x006c9864: lw $a2, 4($v1)
label_0x6c9868:
    goto label_0x6c989c;                                        // 0x006c9868: b 0x6c989c
    /* nop */                                                   // 0x006c986c: nop 
    t5 = *(int32_t*)((t4) + -0x5d8b);                           // 0x006c9870: lw $t5, -0x5d8b($t4)
    *(uint8_t*)((a2) + 0x7931) = s5;                            // 0x006c9874: sb $s5, 0x7931($a2)
    t2 = g_0024b08b;  // Global at 0x0024b08b (gp-0x6065)       // 0x006c9878: lh $t2, -0x6065($gp)
    t8 = t2 + s3;                                               // 0x006c987c: add $t8, $t2, $s3
    ra = *(int32_t*)((v0) + -0x7d53);                           // 0x006c9880: lw $ra, -0x7d53($v0)
    s6 = *(int32_t*)((a0) + -0x98b);                            // 0x006c9884: lw $s6, -0x98b($a0)
    /* nop */                                                   // 0x006c9888: nop 
    s3 = k0 + 0x5c8;                                            // 0x006c988c: daddi $s3, $k0, 0x5c8
    t6 = t0 + 0x723e;                                           // 0x006c9890: addi $t6, $t0, 0x723e
    s3 = k0 + 0x528;                                            // 0x006c9894: daddi $s3, $k0, 0x528
    /* nop */                                                   // 0x006c9898: nop 
label_0x6c989c:
    g_006d4f85 = at;  // Global at 0x006d4f85                   // 0x006c989c: sh $at, -0x34db($s4)
    *(vec128_t*)((s2) + -0x3ada) = t5;                          // 0x006c98a0: sq $t5, -0x3ada($s2)
    *(uint8_t*)((s6) + -0x3fd8) = t5;                           // 0x006c98a4: sb $t5, -0x3fd8($s6)
    t5 = (s2 < -0x3ae0) ? 1 : 0;                                // 0x006c98a8: slti $t5, $s2, -0x3ae0
    /* sdl $t1, 0x54c4($t7) */                                  // 0x006c98ac: sdl $t1, 0x54c4($t7)
    t9 = s3 & 0x52c4;                                           // 0x006c98b0: andi $t9, $s3, 0x52c4
    /* sdl $t9, 0x5a04($v1) */                                  // 0x006c98b4: sdl $t9, 0x5a04($v1)
    at = s5 & 0x322;                                            // 0x006c98b8: andi $at, $s5, 0x322
    a1 = 0x6e << 16;                                            // 0x006c98bc: lui $a1, 0x6e
    t5 = s6 + -0x3ad9;                                          // 0x006c98c0: addi $t5, $s6, -0x3ad9
    a1 = 0x006e0600;  // a1 + 0x600                             // 0x006c98c4: addiu $a1, $a1, 0x600
    func_00107a20();  // 107a20                                 // 0x006c98c8: jal 0x107a20
    /* swl $t5, -0x34dc($s4) */                                 // 0x006c98cc: swl $t5, -0x34dc($s4)
    /* sdl $t9, 0xa22($s4) */                                   // 0x006c98d0: sdl $t9, 0xa22($s4)
    /* .word 0xf551cb44 (not an instruction) */                 // 0x006c98d4: .word 0xf551cb44
    t5 = s6 ^ 0xc526;                                           // 0x006c98d8: xori $t5, $s6, 0xc526
    /* sdl $t9, 0x5b84($s3) */                                  // 0x006c98dc: sdl $t9, 0x5b84($s3)
    /* sdl $t9, 0x5a64($v1) */                                  // 0x006c98e0: sdl $t9, 0x5a64($v1)
    /* sdl $t5, 0x5b24($s6) */                                  // 0x006c98e4: sdl $t5, 0x5b24($s6)
    t1 = s2 + 0x5264;                                           // 0x006c98e8: addiu $t1, $s2, 0x5264
    *(uint16_t*)((s2) + 0x52a4) = t1;                           // 0x006c98ec: sh $t1, 0x52a4($s2)
    /* cache 0xf, 0x1a24($s6) */                                // 0x006c98f0: cache 0xf, 0x1a24($s6)
    t1 = s6 + -0x36dc;                                          // 0x006c98f4: addiu $t1, $s6, -0x36dc
    t5 = s2 ^ 0xe924;                                           // 0x006c98f8: xori $t5, $s2, 0xe924
    /* sdl $a1, 0xadb($t1) */                                   // 0x006c98fc: sdl $a1, 0xadb($t1)
    /* cache 0xf, -0x26dc($s6) */                               // 0x006c9900: cache 0xf, -0x26dc($s6)
    /* sdr $s1, -0x54e1($t9) */                                 // 0x006c9904: sdr $s1, -0x54e1($t9)
    s1 = t1 | 0x8bdb;                                           // 0x006c9908: ori $s1, $t1, 0x8bdb
    /* sdr $t4, 0x49e4($a2) */                                  // 0x006c990c: sdr $t4, 0x49e4($a2)
    /* sdl $t9, 0x5b24($v1) */                                  // 0x006c9910: sdl $t9, 0x5b24($v1)
    /* sdr $t5, -0x54d6($fp) */                                 // 0x006c9914: sdr $t5, -0x54d6($fp)
    /* sdr $t4, 0x4984($a2) */                                  // 0x006c9918: sdr $t4, 0x4984($a2)
    /* .word 0xf4cdab24 (not an instruction) */                 // 0x006c991c: .word 0xf4cdab24
    /* sdr $t5, -0x54e8($fp) */                                 // 0x006c9920: sdr $t5, -0x54e8($fp)
    /* sdr $t4, 0x49a4($a2) */                                  // 0x006c9924: sdr $t4, 0x49a4($a2)
    func_006d36a0();  // 6d36a0                                 // 0x006c9928: jal 0x6d36a0
    /* sdl $t5, 0x5b24($s6) */                                  // 0x006c992c: sdl $t5, 0x5b24($s6)
    /* swr $t4, 0x4924($s6) */                                  // 0x006c9930: swr $t4, 0x4924($s6)
    /* sdl $t4, 0x4124($s2) */                                  // 0x006c9934: sdl $t4, 0x4124($s2)
    /* .word 0x724952a4 (not an instruction) */                 // 0x006c9938: .word 0x724952a4
    /* .word 0xf2c9c324 (not an instruction) */                 // 0x006c993c: .word 0xf2c9c324
    /* sdl $t5, 0x5b24($s6) */                                  // 0x006c9940: sdl $t5, 0x5b24($s6)
    /* sdl $t5, 0x5b24($s6) */                                  // 0x006c9944: sdl $t5, 0x5b24($s6)
    /* .word 0xeac04324 (not an instruction) */                 // 0x006c9948: .word 0xeac04324
    *(float*)((s6) + 0x4324) = FPU_F4;  // Store float          // 0x006c994c: swc1 $f4, 0x4324($s6)
    /* sdl $s4, 0x43a4($zero) */                                // 0x006c9950: sdl $s4, 0x43a4($zero)
    /* sdl $gp, 0x4325($s2) */                                  // 0x006c9954: sdl $gp, 0x4325($s2)
    /* swr $t4, 0x4b04($s6) */                                  // 0x006c9958: swr $t4, 0x4b04($s6)
    /* sdl $t8, 0x4f24($s6) */                                  // 0x006c995c: sdl $t8, 0x4f24($s6)
    /* cache 0xd, -0x1cda($s6) */                               // 0x006c9960: cache 0xd, -0x1cda($s6)
    /* .word 0xe2c84324 (not an instruction) */                 // 0x006c9964: .word 0xe2c84324
    /* sdl $gp, 0x4325($s2) */                                  // 0x006c9968: sdl $gp, 0x4325($s2)
    /* swr $t4, 0x4b04($s6) */                                  // 0x006c996c: swr $t4, 0x4b04($s6)
    /* .word 0xf6595a64 (not an instruction) */                 // 0x006c9970: .word 0xf6595a64
    sp = t3 & 0xadb;                                            // 0x006c9974: andi $sp, $t3, 0xadb
    /* swr $t7, -0x26dc($s6) */                                 // 0x006c9978: swr $t7, -0x26dc($s6)
    goto label_0x6c99ac;                                        // 0x006c997c: b 0x6c99ac
    /* nop */                                                   // 0x006c9980: nop 
    t0 = ra + -0x3028;                                          // 0x006c9984: addiu $t0, $ra, -0x3028
    fp = s2 + k1;                                               // 0x006c9988: add $fp, $s2, $k1
    fp = t0 + t7;                                               // 0x006c998c: add $fp, $t0, $t7
    v0 = t5 + s6;                                               // 0x006c9990: add $v0, $t5, $s6
    a1 = t0 + a1;                                               // 0x006c9994: add $a1, $t0, $a1
    *(uint8_t*)((t7) + -0x1ac7) = fp;                           // 0x006c9998: sb $fp, -0x1ac7($t7)
    t4 = 0x00256125;  // gp+0x5035                              // 0x006c999c: daddi $t4, $gp, 0x5035
    t6 = t0 + 0x723f;                                           // 0x006c99a0: addi $t6, $t0, 0x723f
    t4 = 0x002561c5;  // gp+0x50d5                              // 0x006c99a4: daddi $t4, $gp, 0x50d5
    /* nop */                                                   // 0x006c99a8: nop 
label_0x6c99ac:
    v0 = 0x6d << 16;                                            // 0x006c99ac: lui $v0, 0x6d
    v0 = 0x006c999c;  // v0 + -0x6664                           // 0x006c99b0: addiu $v0, $v0, -0x6664
    a0 = 0x6d << 16;                                            // 0x006c99b4: lui $a0, 0x6d
    a0 = 0x006c997c;  // a0 + -0x6684                           // 0x006c99b8: addiu $a0, $a0, -0x6684
    a3 = g_006c99a0;  // Global at 0x006c99a0                   // 0x006c99bc: lw $a3, 4($v0)
    a1 = g_006c99a4;  // Global at 0x006c99a4                   // 0x006c99c0: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006c99c4: jal 0x6d80a8
    a2 = g_006c999c;  // Global at 0x006c999c                   // 0x006c99c8: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006c99cc: lui $v1, 0x6d
    v1 = 0x006c9a18;  // v1 + -0x65e8                           // 0x006c99d0: addiu $v1, $v1, -0x65e8
    v0 = g_006c9a18;  // Global at 0x006c9a18                   // 0x006c99d4: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6c99f8;                           // 0x006c99d8: bnez $v0, 0x6c99f8
    /* nop */                                                   // 0x006c99dc: nop 
    a0 = 0x6d << 16;                                            // 0x006c99e0: lui $a0, 0x6d
    a0 = 0x006c9a2c;  // a0 + -0x65d4                           // 0x006c99e4: addiu $a0, $a0, -0x65d4
    a3 = g_006c9a20;  // Global at 0x006c9a20                   // 0x006c99e8: lw $a3, 8($v1)
    a1 = g_006c9a24;  // Global at 0x006c9a24                   // 0x006c99ec: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006c99f0: jal 0x6d80a8
    a2 = g_006c9a1c;  // Global at 0x006c9a1c                   // 0x006c99f4: lw $a2, 4($v1)
label_0x6c99f8:
    goto label_0x6c9a2c;                                        // 0x006c99f8: b 0x6c9a2c
    /* nop */                                                   // 0x006c99fc: nop 
    v0 = *(int16_t*)((t5) + -0x183d);                           // 0x006c9a00: lh $v0, -0x183d($t5)
    a3 = s7 + 0x39c8;                                           // 0x006c9a04: addiu $a3, $s7, 0x39c8
    func_02842184();  // 2842184                                // 0x006c9a08: jal 0x2842184
    sp = *(int32_t*)((s5) + -0x4da3);                           // 0x006c9a0c: lw $sp, -0x4da3($s5)
    func_016c9a90();  // 16c9a90                                // 0x006c9a10: jal 0x16c9a90
    *(uint8_t*)((a1) + 0x53c1) = t0;                            // 0x006c9a14: sb $t0, 0x53c1($a1)
    /* nop */                                                   // 0x006c9a18: nop 
    /* .word 0xf1642fa2 (not an instruction) */                 // 0x006c9a1c: .word 0xf1642fa2
    t6 = t0 + 0x74d6;                                           // 0x006c9a20: addi $t6, $t0, 0x74d6
    /* .word 0xf1642ea2 (not an instruction) */                 // 0x006c9a24: .word 0xf1642ea2
    /* nop */                                                   // 0x006c9a28: nop 
label_0x6c9a2c:
    /* .word 0xebf37c52 (not an instruction) */                 // 0x006c9a2c: .word 0xebf37c52
    at = t5 ^ 0x7838;                                           // 0x006c9a30: xori $at, $t5, 0x7838
    /* .word 0xebc3207a (not an instruction) */                 // 0x006c9a34: .word 0xebc3207a
    /* .word 0x7421743a (not an instruction) */                 // 0x006c9a38: .word 0x7421743a
    at = at ^ 0x7a38;                                           // 0x006c9a3c: xori $at, $at, 0x7a38
    at = t9 & 0x7818;                                           // 0x006c9a40: andi $at, $t9, 0x7818
    /* ldl $zero, 0x6e79($sp) */                                // 0x006c9a44: ldl $zero, 0x6e79($sp)
    at = t5 ^ 0x7c18;                                           // 0x006c9a48: xori $at, $t5, 0x7c18
    /* .word 0xeba17c1a (not an instruction) */                 // 0x006c9a4c: .word 0xeba17c1a
    *(vec128_t*)((s3) + 0x7838) = VPU_VF1;  // Store 128-bit vector  // 0x006c9a50: sqc2 $vf1, 0x7838($s3)
    *(vec128_t*)((ra) + 0x745a) = VPU_VF3;  // Store 128-bit vector  // 0x006c9a54: sqc2 $vf3, 0x745a($ra)
    /* .word 0xeb83f458 (not an instruction) */                 // 0x006c9a58: .word 0xeb83f458
    /* .word 0xeba17c1a (not an instruction) */                 // 0x006c9a5c: .word 0xeba17c1a
    /* .word 0xeba17c1a (not an instruction) */                 // 0x006c9a60: .word 0xeba17c1a
    /* .word 0x44200855 (not an instruction) */                 // 0x006c9a64: .word 0x44200855
    /* .word 0xebab7a1a (not an instruction) */                 // 0x006c9a68: .word 0xebab7a1a
    a1 = 0x6e << 16;                                            // 0x006c9a6c: lui $a1, 0x6e
    /* VU0: vaddq.xyzw $vf25, $vf14, Q */                       // 0x006c9a70: vaddq.xyzw $vf25, $vf14, Q
    a1 = 0x006e0618;  // a1 + 0x618                             // 0x006c9a74: addiu $a1, $a1, 0x618
    func_00107a20();  // 107a20                                 // 0x006c9a78: jal 0x107a20
    /* .word 0xebc37c5b (not an instruction) */                 // 0x006c9a7c: .word 0xebc37c5b
    /* lq to $zero (prefetch) */                                // 0x006c9a80: lq $zero, 0x6858($sp)
    s3 = *(uint16_t*)((s1) + 0x7d58);                           // 0x006c9a84: lhu $s3, 0x7d58($s1)
    /* swr $t8, 0x7720($sp) */                                  // 0x006c9a88: swr $t8, 0x7720($sp)
    at = sp & 0x7c18;                                           // 0x006c9a8c: andi $at, $sp, 0x7c18
    /* swl $t8, 0x7720($fp) */                                  // 0x006c9a90: swl $t8, 0x7720($fp)
    /* .word 0xe382fd5a (not an instruction) */                 // 0x006c9a94: .word 0xe382fd5a
    if (t9 > 0) goto label_0x6b0bf0;                            // 0x006c9a98: bgtz $t9, 0x6b0bf0
    if (at != s2) goto label_0x6cd3f4;                          // 0x006c9a9c: bne $at, $s2, 0x6cd3f4
    /* .word 0xe0b5745a (not an instruction) */                 // 0x006c9aa0: .word 0xe0b5745a
    /* .word 0xefb2cc52 (not an instruction) */                 // 0x006c9aa4: .word 0xefb2cc52
    /* .word 0xe135745a (not an instruction) */                 // 0x006c9aa8: .word 0xe135745a
    /* .word 0xef328c5a (not an instruction) */                 // 0x006c9aac: .word 0xef328c5a
    /* .word 0xe1b5745a (not an instruction) */                 // 0x006c9ab0: .word 0xe1b5745a
    /* .word 0xeba17c1a (not an instruction) */                 // 0x006c9ab4: .word 0xeba17c1a
    func_006d36a0();  // 6d36a0                                 // 0x006c9ab8: jal 0x6d36a0
    /* .word 0xeba17c1a (not an instruction) */                 // 0x006c9abc: .word 0xeba17c1a
    /* .word 0xeb85745a (not an instruction) */                 // 0x006c9ac0: .word 0xeb85745a
    /* .word 0xeba57478 (not an instruction) */                 // 0x006c9ac4: .word 0xeba57478
    *(vec128_t*)((t5) + 0x7b38) = VPU_VF1;  // Store 128-bit vector  // 0x006c9ac8: sqc2 $vf1, 0x7b38($t5)
    *(vec128_t*)((sp) + 0x7d7a) = VPU_VF3;  // Store 128-bit vector  // 0x006c9acc: sqc2 $vf3, 0x7d7a($sp)
    /* .word 0xeba17c1a (not an instruction) */                 // 0x006c9ad0: .word 0xeba17c1a
    /* .word 0xeba17c1a (not an instruction) */                 // 0x006c9ad4: .word 0xeba17c1a
    VPU_VF5 = *(vec128_t*)((fp) + 0x7d7a);  // Load 128-bit vector  // 0x006c9ad8: lqc2 $vf5, 0x7d7a($fp)
    /* .word 0xcbf57d7a (not an instruction) */                 // 0x006c9adc: .word 0xcbf57d7a
    a1 = *(int8_t*)((t5) + 0x7c79);                             // 0x006c9ae0: lb $a1, 0x7c79($t5)
    /* swl $a1, 0x7c7c($sp) */                                  // 0x006c9ae4: swl $a1, 0x7c7c($sp)
    /* .word 0xeb057c5a (not an instruction) */                 // 0x006c9ae8: .word 0xeb057c5a
    /* swr $a1, 0x7c4a($sp) */                                  // 0x006c9aec: swr $a1, 0x7c4a($sp)
    /* .word 0xeb93fc72 (not an instruction) */                 // 0x006c9af0: .word 0xeb93fc72
    *(vec128_t*)((ra) + 0x7d7a) = VPU_VF5;  // Store 128-bit vector  // 0x006c9af4: sqc2 $vf5, 0x7d7a($ra)
    /* swl $a1, 0x7c7c($sp) */                                  // 0x006c9af8: swl $a1, 0x7c7c($sp)
    /* .word 0xeb057c5a (not an instruction) */                 // 0x006c9afc: .word 0xeb057c5a
    /* swr $at, 0x7918($s4) */                                  // 0x006c9b00: swr $at, 0x7918($s4)
    /* addiu to $zero (no effect) */                            // 0x006c9b04: addiu $zero, $at, 0xa54
    /* .word 0xeb8b741a (not an instruction) */                 // 0x006c9b08: .word 0xeb8b741a
    at = t1 ^ 0x7e38;                                           // 0x006c9b0c: xori $at, $t1, 0x7e38
    at = t5 ^ 0x7038;                                           // 0x006c9b10: xori $at, $t5, 0x7038
    /* .word 0xebc36668 (not an instruction) */                 // 0x006c9b14: .word 0xebc36668
    /* .word 0x7421702a (not an instruction) */                 // 0x006c9b18: .word 0x7421702a
    at = at ^ 0x7a38;                                           // 0x006c9b1c: xori $at, $at, 0x7a38
    at = t9 & 0x7818;                                           // 0x006c9b20: andi $at, $t9, 0x7818
    /* .word 0xeba06e7a (not an instruction) */                 // 0x006c9b24: .word 0xeba06e7a
    /* .word 0xeba17c1a (not an instruction) */                 // 0x006c9b28: .word 0xeba17c1a
    goto label_0x6c9b5c;                                        // 0x006c9b2c: b 0x6c9b5c
    /* nop */                                                   // 0x006c9b30: nop 
    t9 = t6 + -0x1f68;                                          // 0x006c9b34: addiu $t9, $t6, -0x1f68
    t3 = *(int32_t*)((a0) + -0x2ddb);                           // 0x006c9b38: lw $t3, -0x2ddb($a0)
    t1 = t3 + -0x1648;                                          // 0x006c9b3c: addiu $t1, $t3, -0x1648
    *(uint8_t*)((a0) + -0x7e07) = fp;                           // 0x006c9b40: sb $fp, -0x7e07($a0)
    *(uint64_t*)((a0) + -0x5156) = t9;                          // 0x006c9b44: sd $t9, -0x5156($a0)
    *(uint8_t*)((a2) + 0x719) = a3;                             // 0x006c9b48: sb $a3, 0x719($a2)
    /* .word 0xf2af2461 (not an instruction) */                 // 0x006c9b4c: .word 0xf2af2461
    t6 = t0 + 0x74d7;                                           // 0x006c9b50: addi $t6, $t0, 0x74d7
    /* .word 0xf2af2561 (not an instruction) */                 // 0x006c9b54: .word 0xf2af2561
    /* nop */                                                   // 0x006c9b58: nop 
label_0x6c9b5c:
    v0 = 0x6d << 16;                                            // 0x006c9b5c: lui $v0, 0x6d
    v0 = 0x006c9b4c;  // v0 + -0x64b4                           // 0x006c9b60: addiu $v0, $v0, -0x64b4
    a0 = 0x6d << 16;                                            // 0x006c9b64: lui $a0, 0x6d
    a0 = 0x006c9b2c;  // a0 + -0x64d4                           // 0x006c9b68: addiu $a0, $a0, -0x64d4
    a3 = g_006c9b50;  // Global at 0x006c9b50                   // 0x006c9b6c: lw $a3, 4($v0)
    a1 = g_006c9b54;  // Global at 0x006c9b54                   // 0x006c9b70: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006c9b74: jal 0x6d80a8
    a2 = g_006c9b4c;  // Global at 0x006c9b4c                   // 0x006c9b78: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006c9b7c: lui $v1, 0x6d
    v1 = 0x006c9bc8;  // v1 + -0x6438                           // 0x006c9b80: addiu $v1, $v1, -0x6438
    v0 = g_006c9bc8;  // Global at 0x006c9bc8                   // 0x006c9b84: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6c9ba8;                           // 0x006c9b88: bnez $v0, 0x6c9ba8
    /* nop */                                                   // 0x006c9b8c: nop 
    a0 = 0x6d << 16;                                            // 0x006c9b90: lui $a0, 0x6d
    a0 = 0x006c9bdc;  // a0 + -0x6424                           // 0x006c9b94: addiu $a0, $a0, -0x6424
    a3 = g_006c9bd0;  // Global at 0x006c9bd0                   // 0x006c9b98: lw $a3, 8($v1)
    a1 = g_006c9bd4;  // Global at 0x006c9bd4                   // 0x006c9b9c: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006c9ba0: jal 0x6d80a8
    a2 = g_006c9bcc;  // Global at 0x006c9bcc                   // 0x006c9ba4: lw $a2, 4($v1)
label_0x6c9ba8:
    goto label_0x6c9bdc;                                        // 0x006c9ba8: b 0x6c9bdc
    /* nop */                                                   // 0x006c9bac: nop 
    t1 = *(int16_t*)((t1) + -0x6165);                           // 0x006c9bb0: lh $t1, -0x6165($t1)
    *(uint8_t*)((s1) + 0x5c49) = s1;                            // 0x006c9bb4: sb $s1, 0x5c49($s1)
    k1 = t3 + -0x1e00;                                          // 0x006c9bb8: addiu $k1, $t3, -0x1e00
    *(uint8_t*)((s0) + 0x2631) = t5;                            // 0x006c9bbc: sb $t5, 0x2631($s0)
    a2 = t7 + t2;                                               // 0x006c9bc0: add $a2, $t7, $t2
    func_0001acc4();  // 1acc4                                  // 0x006c9bc4: jal 0x1acc4
    /* nop */                                                   // 0x006c9bc8: nop 
    /* .word 0xca52ed32 (not an instruction) */                 // 0x006c9bcc: .word 0xca52ed32
    t6 = t0 + 0x7586;                                           // 0x006c9bd0: addi $t6, $t0, 0x7586
    /* .word 0xca52efca (not an instruction) */                 // 0x006c9bd4: .word 0xca52efca
    /* nop */                                                   // 0x006c9bd8: nop 
label_0x6c9bdc:
    a1 = 0x6e << 16;                                            // 0x006c9bdc: lui $a1, 0x6e
    *(float*)((t3) + 0x112c) = FPU_F17;  // Store float         // 0x006c9be0: swc1 $f17, 0x112c($t3)
    a1 = 0x006e0630;  // a1 + 0x630                             // 0x006c9be4: addiu $a1, $a1, 0x630
    /* .word 0x45ee9b0a (not an instruction) */                 // 0x006c9be8: .word 0x45ee9b0a
    *(float*)((t3) + -0x7c04) = FPU_F31;  // Store float        // 0x006c9bec: swc1 $f31, -0x7c04($t3)
    func_00107a20();  // 107a20                                 // 0x006c9bf0: jal 0x107a20
    a1 = t7 + 0x1b08;                                           // 0x006c9bf4: daddiu $a1, $t7, 0x1b08
    *(float*)((a1) + -0x6450) = FPU_F14;  // Store float        // 0x006c9bf8: swc1 $f14, -0x6450($a1)
    /* .word 0xe171533c (not an instruction) */                 // 0x006c9bfc: .word 0xe171533c
    *(float*)((t5) + -0x6768) = FPU_F15;  // Store float        // 0x006c9c00: swc1 $f15, -0x6768($t5)
    ra = *(int16_t*)((t3) + -0x20dd);                           // 0x006c9c04: lh $ra, -0x20dd($t3)
    /* .word 0x45ef9b08 (not an instruction) */                 // 0x006c9c08: .word 0x45ef9b08
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9c0c: swc1 $f15, -0x6444($t7)
    *(uint16_t*)((t7) + 0xf38) = a2;                            // 0x006c9c10: sh $a2, 0xf38($t7)
    a2 = t7 + -0x70c8;                                          // 0x006c9c14: daddiu $a2, $t7, -0x70c8
    *(float*)((sp) + -0x6844) = FPU_F14;  // Store float        // 0x006c9c18: swc1 $f14, -0x6844($sp)
    *(float*)((t3) + 0xfb8) = FPU_F29;  // Store float          // 0x006c9c1c: swc1 $f29, 0xfb8($t3)
    *(float*)((t2) + 0x13ac) = FPU_F29;  // Store float         // 0x006c9c20: swc1 $f29, 0x13ac($t2)
    if (t5 <= 0) goto label_0x6afd84;                           // 0x006c9c24: blez $t5, 0x6afd84
    *(float*)((k1) + -0x6844) = FPU_F13;  // Store float        // 0x006c9c28: swc1 $f13, -0x6844($k1)
    ra = *(int64_t*)((t0) + -0x63bf);                           // 0x006c9c2c: ld $ra, -0x63bf($t0)
    if (t1 <= 0) goto label_0x6d0d40;                           // 0x006c9c30: blez $t1, 0x6d0d40
    sp = a3 + -0x6042;                                          // 0x006c9c34: addiu $sp, $a3, -0x6042
    *(float*)((t7) + -0x64f6) = FPU_F15;  // Store float        // 0x006c9c38: swc1 $f15, -0x64f6($t7)
    /* .word 0xe91f9dbd (not an instruction) */                 // 0x006c9c3c: .word 0xe91f9dbd
    /* .word 0x44fd9fbe (not an instruction) */                 // 0x006c9c40: .word 0x44fd9fbe
    *(float*)((t0) + -0x3442) = FPU_F31;  // Store float        // 0x006c9c44: swc1 $f31, -0x3442($t0)
    VPU_VF31 = *(vec128_t*)((t0) + -0x6043);  // Load 128-bit vector  // 0x006c9c48: lqc2 $vf31, -0x6043($t0)
    sp = a3 + -0x6042;                                          // 0x006c9c4c: daddiu $sp, $a3, -0x6042
    func_006d36a0();  // 6d36a0                                 // 0x006c9c50: jal 0x6d36a0
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9c54: swc1 $f15, -0x6444($t7)
    *(float*)((a3) + -0x6c44) = FPU_F29;  // Store float        // 0x006c9c58: swc1 $f29, -0x6c44($a3)
    *(float*)((a3) + -0x64c4) = FPU_F21;  // Store float        // 0x006c9c5c: swc1 $f21, -0x64c4($a3)
    a2 = t7 + 0x5b38;                                           // 0x006c9c60: daddiu $a2, $t7, 0x5b38
    *(float*)((t3) + -0x2448) = FPU_F23;  // Store float        // 0x006c9c64: swc1 $f23, -0x2448($t3)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9c68: swc1 $f15, -0x6444($t7)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9c6c: swc1 $f15, -0x6444($t7)
    *(float*)((a3) + -0x3c50) = FPU_F23;  // Store float        // 0x006c9c70: swc1 $f23, -0x3c50($a3)
    *(float*)((a3) + -0x304c) = FPU_F23;  // Store float        // 0x006c9c74: swc1 $f23, -0x304c($a3)
    s7 = a3 + -0x649a;                                          // 0x006c9c78: daddiu $s7, $a3, -0x649a
    *(float*)((a3) + -0x65d4) = FPU_F23;  // Store float        // 0x006c9c7c: swc1 $f23, -0x65d4($a3)
    FPU_F31 = *(float*)((a3) + -0x6c44);  // Load float         // 0x006c9c80: lwc1 $f31, -0x6c44($a3)
    *(float*)((a3) + -0x6458) = FPU_F27;  // Store float        // 0x006c9c84: swc1 $f27, -0x6458($a3)
    *(float*)((t2) + -0x6a44) = FPU_F23;  // Store float        // 0x006c9c88: swc1 $f23, -0x6a44($t2)
    *(float*)((a3) + -0x3448) = FPU_F23;  // Store float        // 0x006c9c8c: swc1 $f23, -0x3448($a3)
    *(float*)((a3) + -0x65d4) = FPU_F23;  // Store float        // 0x006c9c90: swc1 $f23, -0x65d4($a3)
    FPU_F31 = *(float*)((a3) + -0x6c44);  // Load float         // 0x006c9c94: lwc1 $f31, -0x6c44($a3)
    *(uint16_t*)((t7) + -0x34d8) = t6;                          // 0x006c9c98: sh $t6, -0x34d8($t7)
    if (t5 <= 0) goto label_0x6cfcdc;                           // 0x006c9c9c: blez $t5, 0x6cfcdc
    *(float*)((k1) + -0x6c44) = FPU_F13;  // Store float        // 0x006c9ca0: swc1 $f13, -0x6c44($k1)
    *(float*)((t0) + -0x6c4c) = FPU_F31;  // Store float        // 0x006c9ca4: swc1 $f31, -0x6c4c($t0)
    /* .word 0xe3d1173c (not an instruction) */                 // 0x006c9ca8: .word 0xe3d1173c
    *(float*)((t1) + -0x6c58) = FPU_F30;  // Store float        // 0x006c9cac: swc1 $f30, -0x6c58($t1)
    *(float*)((t5) + 0x1390) = FPU_F14;  // Store float         // 0x006c9cb0: swc1 $f14, 0x1390($t5)
    t7 = t7 + -0x64f8;                                          // 0x006c9cb4: daddiu $t7, $t7, -0x64f8
    a2 = *(int16_t*)((t7) + -0x74c8);                           // 0x006c9cb8: lh $a2, -0x74c8($t7)
    *(float*)((t3) + -0x7448) = FPU_F29;  // Store float        // 0x006c9cbc: swc1 $f29, -0x7448($t3)
    *(float*)((t2) + -0x6c54) = FPU_F29;  // Store float        // 0x006c9cc0: swc1 $f29, -0x6c54($t2)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9cc4: swc1 $f15, -0x6444($t7)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9cc8: swc1 $f15, -0x6444($t7)
    if (t5 <= 0) goto label_0x6afe2c;                           // 0x006c9ccc: blez $t5, 0x6afe2c
    *(float*)((k1) + 0x1bbc) = FPU_F14;  // Store float         // 0x006c9cd0: swc1 $f14, 0x1bbc($k1)
    *(float*)((t5) + -0x6614) = FPU_F15;  // Store float        // 0x006c9cd4: swc1 $f15, -0x6614($t5)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9cd8: swc1 $f15, -0x6444($t7)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9cdc: swc1 $f15, -0x6444($t7)
    a2 = *(int16_t*)((t7) + -0x74c8);                           // 0x006c9ce0: lh $a2, -0x74c8($t7)
    *(float*)((t3) + -0x7448) = FPU_F29;  // Store float        // 0x006c9ce4: swc1 $f29, -0x7448($t3)
    *(float*)((t2) + -0x6c54) = FPU_F29;  // Store float        // 0x006c9ce8: swc1 $f29, -0x6c54($t2)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9cec: swc1 $f15, -0x6444($t7)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9cf0: swc1 $f15, -0x6444($t7)
    if (t5 <= 0) goto label_0x6afe54;                           // 0x006c9cf4: blez $t5, 0x6afe54
    *(float*)((k1) + 0x1bbc) = FPU_F14;  // Store float         // 0x006c9cf8: swc1 $f14, 0x1bbc($k1)
    /* .word 0xed7489bc (not an instruction) */                 // 0x006c9cfc: .word 0xed7489bc
    /* .word 0x45e41b08 (not an instruction) */                 // 0x006c9d00: .word 0x45e41b08
    /* .word 0x05e61b08 (not an instruction) */                 // 0x006c9d04: .word 0x05e61b08
    if (t7 < 0) goto label_0x6b0b78;                            // 0x006c9d08: bltz $t7, 0x6b0b78
    /* .word 0xe171033c (not an instruction) */                 // 0x006c9d0c: .word 0xe171033c
    FPU_F14 = *(float*)((t7) + -0x64f6);  // Load float         // 0x006c9d10: lwc1 $f14, -0x64f6($t7)
    *(float*)((t5) + 0x19ac) = FPU_F23;  // Store float         // 0x006c9d14: swc1 $f23, 0x19ac($t5)
    a1 = 0x6e << 16;                                            // 0x006c9d18: lui $a1, 0x6e
    *(float*)((t3) + 0x910) = FPU_F17;  // Store float          // 0x006c9d1c: swc1 $f17, 0x910($t3)
    a1 = 0x006e0648;  // a1 + 0x648                             // 0x006c9d20: addiu $a1, $a1, 0x648
    func_00107a20();  // 107a20                                 // 0x006c9d24: jal 0x107a20
    *(float*)((t3) + -0x7c04) = FPU_F31;  // Store float        // 0x006c9d28: swc1 $f31, -0x7c04($t3)
    *(float*)((t5) + -0x65bc) = FPU_F30;  // Store float        // 0x006c9d2c: swc1 $f30, -0x65bc($t5)
    ra = *(int16_t*)((t3) + -0x20dd);                           // 0x006c9d30: lh $ra, -0x20dd($t3)
    /* .word 0x45ef9b08 (not an instruction) */                 // 0x006c9d34: .word 0x45ef9b08
    *(uint16_t*)((t7) + 0xf38) = a1;                            // 0x006c9d38: sh $a1, 0xf38($t7)
    a2 = t7 + -0x70c8;                                          // 0x006c9d3c: daddiu $a2, $t7, -0x70c8
    *(float*)((sp) + -0x6844) = FPU_F14;  // Store float        // 0x006c9d40: swc1 $f14, -0x6844($sp)
    *(float*)((t3) + 0xfb8) = FPU_F29;  // Store float          // 0x006c9d44: swc1 $f29, 0xfb8($t3)
    *(float*)((t2) + 0x13ac) = FPU_F29;  // Store float         // 0x006c9d48: swc1 $f29, 0x13ac($t2)
    if (t5 <= 0) goto label_0x6afeac;                           // 0x006c9d4c: blez $t5, 0x6afeac
    *(float*)((k1) + -0x6844) = FPU_F13;  // Store float        // 0x006c9d50: swc1 $f13, -0x6844($k1)
    /* .word 0xe3d1133c (not an instruction) */                 // 0x006c9d54: .word 0xe3d1133c
    /* .word 0xe171572c (not an instruction) */                 // 0x006c9d58: .word 0xe171572c
    /* .word 0xe3d1170c (not an instruction) */                 // 0x006c9d5c: .word 0xe3d1170c
    *(float*)((t7) + -0x64f6) = FPU_F15;  // Store float        // 0x006c9d60: swc1 $f15, -0x64f6($t7)
    ra = *(int64_t*)((t0) + -0x63bf);                           // 0x006c9d64: ld $ra, -0x63bf($t0)
    if (t1 <= 0) goto label_0x6d0e78;                           // 0x006c9d68: blez $t1, 0x6d0e78
    sp = a3 + -0x6042;                                          // 0x006c9d6c: addiu $sp, $a3, -0x6042
    *(float*)((t0) + -0x2042) = FPU_F31;  // Store float        // 0x006c9d70: swc1 $f31, -0x2042($t0)
    *(float*)((k0) + 0x13bc) = FPU_F30;  // Store float         // 0x006c9d74: swc1 $f30, 0x13bc($k0)
    /* .word 0xe91f9dbd (not an instruction) */                 // 0x006c9d78: .word 0xe91f9dbd
    /* .word 0x44fd9fbe (not an instruction) */                 // 0x006c9d7c: .word 0x44fd9fbe
    VPU_VF31 = *(vec128_t*)((t0) + -0x6043);  // Load 128-bit vector  // 0x006c9d80: lqc2 $vf31, -0x6043($t0)
    sp = a3 + -0x6042;                                          // 0x006c9d84: daddiu $sp, $a3, -0x6042
    func_006d36a0();  // 6d36a0                                 // 0x006c9d88: jal 0x6d36a0
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9d8c: swc1 $f15, -0x6444($t7)
    *(float*)((a3) + -0x6c44) = FPU_F29;  // Store float        // 0x006c9d90: swc1 $f29, -0x6c44($a3)
    *(float*)((a3) + -0x64c4) = FPU_F21;  // Store float        // 0x006c9d94: swc1 $f21, -0x64c4($a3)
    a2 = t7 + 0x5b38;                                           // 0x006c9d98: daddiu $a2, $t7, 0x5b38
    *(float*)((t3) + -0x2448) = FPU_F23;  // Store float        // 0x006c9d9c: swc1 $f23, -0x2448($t3)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9da0: swc1 $f15, -0x6444($t7)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9da4: swc1 $f15, -0x6444($t7)
    *(float*)((a3) + -0x3c50) = FPU_F23;  // Store float        // 0x006c9da8: swc1 $f23, -0x3c50($a3)
    *(float*)((a3) + -0x304c) = FPU_F23;  // Store float        // 0x006c9dac: swc1 $f23, -0x304c($a3)
    s7 = a3 + -0x649a;                                          // 0x006c9db0: daddiu $s7, $a3, -0x649a
    *(float*)((a3) + -0x65d4) = FPU_F23;  // Store float        // 0x006c9db4: swc1 $f23, -0x65d4($a3)
    FPU_F31 = *(float*)((a3) + -0x6c44);  // Load float         // 0x006c9db8: lwc1 $f31, -0x6c44($a3)
    *(float*)((a3) + -0x6458) = FPU_F27;  // Store float        // 0x006c9dbc: swc1 $f27, -0x6458($a3)
    *(float*)((t2) + -0x6854) = FPU_F23;  // Store float        // 0x006c9dc0: swc1 $f23, -0x6854($t2)
    *(float*)((a3) + -0x3448) = FPU_F23;  // Store float        // 0x006c9dc4: swc1 $f23, -0x3448($a3)
    *(float*)((a3) + -0x65d4) = FPU_F23;  // Store float        // 0x006c9dc8: swc1 $f23, -0x65d4($a3)
    FPU_F31 = *(float*)((a3) + -0x6c44);  // Load float         // 0x006c9dcc: lwc1 $f31, -0x6c44($a3)
    *(uint16_t*)((t7) + -0x20d8) = t6;                          // 0x006c9dd0: sh $t6, -0x20d8($t7)
    if (t5 <= 0) goto label_0x6cfe14;                           // 0x006c9dd4: blez $t5, 0x6cfe14
    *(float*)((k1) + -0x6c44) = FPU_F13;  // Store float        // 0x006c9dd8: swc1 $f13, -0x6c44($k1)
    ra = *(int64_t*)((t0) + -0x63bf);                           // 0x006c9ddc: ld $ra, -0x63bf($t0)
    if (t1 <= 0) goto label_0x6d0ef0;                           // 0x006c9de0: blez $t1, 0x6d0ef0
    sp = a3 + -0x6042;                                          // 0x006c9de4: addiu $sp, $a3, -0x6042
    *(float*)((t7) + -0x64f6) = FPU_F15;  // Store float        // 0x006c9de8: swc1 $f15, -0x64f6($t7)
    /* .word 0xe91f9dbd (not an instruction) */                 // 0x006c9dec: .word 0xe91f9dbd
    /* .word 0x44fd9fbe (not an instruction) */                 // 0x006c9df0: .word 0x44fd9fbe
    *(float*)((t0) + -0x2042) = FPU_F31;  // Store float        // 0x006c9df4: swc1 $f31, -0x2042($t0)
    VPU_VF31 = *(vec128_t*)((t0) + -0x6043);  // Load 128-bit vector  // 0x006c9df8: lqc2 $vf31, -0x6043($t0)
    sp = a3 + -0x6042;                                          // 0x006c9dfc: daddiu $sp, $a3, -0x6042
    func_006d36a0();  // 6d36a0                                 // 0x006c9e00: jal 0x6d36a0
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9e04: swc1 $f15, -0x6444($t7)
    *(float*)((a3) + -0x6c44) = FPU_F29;  // Store float        // 0x006c9e08: swc1 $f29, -0x6c44($a3)
    *(float*)((a3) + -0x64c4) = FPU_F21;  // Store float        // 0x006c9e0c: swc1 $f21, -0x64c4($a3)
    a2 = t7 + -0x24c8;                                          // 0x006c9e10: daddiu $a2, $t7, -0x24c8
    *(float*)((t3) + -0x2448) = FPU_F23;  // Store float        // 0x006c9e14: swc1 $f23, -0x2448($t3)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9e18: swc1 $f15, -0x6444($t7)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9e1c: swc1 $f15, -0x6444($t7)
    *(float*)((a3) + -0x3c50) = FPU_F23;  // Store float        // 0x006c9e20: swc1 $f23, -0x3c50($a3)
    *(float*)((a3) + -0x304c) = FPU_F23;  // Store float        // 0x006c9e24: swc1 $f23, -0x304c($a3)
    s7 = a3 + -0x649a;                                          // 0x006c9e28: daddiu $s7, $a3, -0x649a
    *(float*)((a3) + -0x65d4) = FPU_F23;  // Store float        // 0x006c9e2c: swc1 $f23, -0x65d4($a3)
    FPU_F31 = *(float*)((a3) + -0x6c44);  // Load float         // 0x006c9e30: lwc1 $f31, -0x6c44($a3)
    *(float*)((a3) + -0x6458) = FPU_F27;  // Store float        // 0x006c9e34: swc1 $f27, -0x6458($a3)
    *(float*)((t2) + -0x6854) = FPU_F23;  // Store float        // 0x006c9e38: swc1 $f23, -0x6854($t2)
    *(float*)((a3) + -0x3448) = FPU_F23;  // Store float        // 0x006c9e3c: swc1 $f23, -0x3448($a3)
    *(float*)((a3) + -0x65d4) = FPU_F23;  // Store float        // 0x006c9e40: swc1 $f23, -0x65d4($a3)
    FPU_F31 = *(float*)((a3) + -0x6c44);  // Load float         // 0x006c9e44: lwc1 $f31, -0x6c44($a3)
    *(uint16_t*)((t7) + -0x20d8) = t6;                          // 0x006c9e48: sh $t6, -0x20d8($t7)
    if (t5 <= 0) goto label_0x6cfe8c;                           // 0x006c9e4c: blez $t5, 0x6cfe8c
    *(float*)((k1) + -0x6c44) = FPU_F13;  // Store float        // 0x006c9e50: swc1 $f13, -0x6c44($k1)
    ra = *(int64_t*)((t0) + -0x63bf);                           // 0x006c9e54: ld $ra, -0x63bf($t0)
    if (t1 <= 0) goto label_0x6d0f68;                           // 0x006c9e58: blez $t1, 0x6d0f68
    sp = a3 + -0x6042;                                          // 0x006c9e5c: addiu $sp, $a3, -0x6042
    /* .word 0xe171531c (not an instruction) */                 // 0x006c9e60: .word 0xe171531c
    /* .word 0xe91f9dbd (not an instruction) */                 // 0x006c9e64: .word 0xe91f9dbd
    /* .word 0x44fd9fbe (not an instruction) */                 // 0x006c9e68: .word 0x44fd9fbe
    *(float*)((t7) + -0x64f6) = FPU_F15;  // Store float        // 0x006c9e6c: swc1 $f15, -0x64f6($t7)
    VPU_VF31 = *(vec128_t*)((t0) + -0x6043);  // Load 128-bit vector  // 0x006c9e70: lqc2 $vf31, -0x6043($t0)
    sp = a3 + -0x6042;                                          // 0x006c9e74: daddiu $sp, $a3, -0x6042
    *(float*)((t0) + -0x2042) = FPU_F31;  // Store float        // 0x006c9e78: swc1 $f31, -0x2042($t0)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9e7c: swc1 $f15, -0x6444($t7)
    func_006d36a0();  // 6d36a0                                 // 0x006c9e80: jal 0x6d36a0
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9e84: swc1 $f15, -0x6444($t7)
    *(float*)((a3) + -0x6c44) = FPU_F29;  // Store float        // 0x006c9e88: swc1 $f29, -0x6c44($a3)
    *(float*)((a3) + -0x64c4) = FPU_F21;  // Store float        // 0x006c9e8c: swc1 $f21, -0x64c4($a3)
    a2 = t7 + -0x24c8;                                          // 0x006c9e90: daddiu $a2, $t7, -0x24c8
    *(float*)((t3) + -0x2448) = FPU_F23;  // Store float        // 0x006c9e94: swc1 $f23, -0x2448($t3)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9e98: swc1 $f15, -0x6444($t7)
    *(float*)((t7) + -0x6444) = FPU_F15;  // Store float        // 0x006c9e9c: swc1 $f15, -0x6444($t7)
    *(float*)((a3) + -0x3c50) = FPU_F23;  // Store float        // 0x006c9ea0: swc1 $f23, -0x3c50($a3)
    *(float*)((a3) + -0x304c) = FPU_F23;  // Store float        // 0x006c9ea4: swc1 $f23, -0x304c($a3)
    s7 = a3 + -0x649a;                                          // 0x006c9ea8: daddiu $s7, $a3, -0x649a
    *(float*)((a3) + -0x65d4) = FPU_F23;  // Store float        // 0x006c9eac: swc1 $f23, -0x65d4($a3)
    FPU_F31 = *(float*)((a3) + -0x6c44);  // Load float         // 0x006c9eb0: lwc1 $f31, -0x6c44($a3)
    *(float*)((a3) + -0x6458) = FPU_F27;  // Store float        // 0x006c9eb4: swc1 $f27, -0x6458($a3)
    *(float*)((t2) + -0x6854) = FPU_F23;  // Store float        // 0x006c9eb8: swc1 $f23, -0x6854($t2)
    *(float*)((a3) + -0x3448) = FPU_F23;  // Store float        // 0x006c9ebc: swc1 $f23, -0x3448($a3)
    *(float*)((a3) + -0x65d4) = FPU_F23;  // Store float        // 0x006c9ec0: swc1 $f23, -0x65d4($a3)
    FPU_F31 = *(float*)((a3) + -0x6c44);  // Load float         // 0x006c9ec4: lwc1 $f31, -0x6c44($a3)
    *(uint16_t*)((t7) + -0x20d8) = t6;                          // 0x006c9ec8: sh $t6, -0x20d8($t7)
    if (t5 <= 0) goto label_0x6cff0c;                           // 0x006c9ecc: blez $t5, 0x6cff0c
    *(float*)((k1) + -0x6c44) = FPU_F13;  // Store float        // 0x006c9ed0: swc1 $f13, -0x6c44($k1)
    goto label_0x6c9f04;                                        // 0x006c9ed4: b 0x6c9f04
    /* nop */                                                   // 0x006c9ed8: nop 
    a3 = *(int16_t*)((t2) + 0x703);                             // 0x006c9edc: lh $a3, 0x703($t2)
    k0 = t6 + v1;                                               // 0x006c9ee0: add $k0, $t6, $v1
    t8 = t5 + 0x3160;                                           // 0x006c9ee4: addiu $t8, $t5, 0x3160
    *(uint64_t*)((t0) + -0x55a6) = s5;                          // 0x006c9ee8: sd $s5, -0x55a6($t0)
    t7 = *(int64_t*)((a2) + 0x5acf);                            // 0x006c9eec: ld $t7, 0x5acf($a2)
    v0 = *(int64_t*)((t8) + 0x1af);                             // 0x006c9ef0: ld $v0, 0x1af($t8)
    /* .word 0xca5223de (not an instruction) */                 // 0x006c9ef4: .word 0xca5223de
    t6 = t0 + 0x7587;                                           // 0x006c9ef8: addi $t6, $t0, 0x7587
    /* .word 0xca522126 (not an instruction) */                 // 0x006c9efc: .word 0xca522126
    /* nop */                                                   // 0x006c9f00: nop 
label_0x6c9f04:
    v0 = 0x6d << 16;                                            // 0x006c9f04: lui $v0, 0x6d
    v0 = 0x006c9ef4;  // v0 + -0x610c                           // 0x006c9f08: addiu $v0, $v0, -0x610c
    a0 = 0x6d << 16;                                            // 0x006c9f0c: lui $a0, 0x6d
    a0 = 0x006c9ed4;  // a0 + -0x612c                           // 0x006c9f10: addiu $a0, $a0, -0x612c
    s1 = 0;                                                     // 0x006c9f14: move $s1, $zero
    a3 = g_006c9ef8;  // Global at 0x006c9ef8                   // 0x006c9f18: lw $a3, 4($v0)
    a1 = g_006c9efc;  // Global at 0x006c9efc                   // 0x006c9f1c: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006c9f20: jal 0x6d80a8
    a2 = g_006c9ef4;  // Global at 0x006c9ef4                   // 0x006c9f24: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006c9f28: lui $v1, 0x6d
    v1 = 0x006c9f74;  // v1 + -0x608c                           // 0x006c9f2c: addiu $v1, $v1, -0x608c
    v0 = g_006c9f74;  // Global at 0x006c9f74                   // 0x006c9f30: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6c9f54;                           // 0x006c9f34: bnez $v0, 0x6c9f54
    /* nop */                                                   // 0x006c9f38: nop 
    a0 = 0x6d << 16;                                            // 0x006c9f3c: lui $a0, 0x6d
    a0 = 0x006c9f88;  // a0 + -0x6078                           // 0x006c9f40: addiu $a0, $a0, -0x6078
    a3 = g_006c9f7c;  // Global at 0x006c9f7c                   // 0x006c9f44: lw $a3, 8($v1)
    a1 = g_006c9f80;  // Global at 0x006c9f80                   // 0x006c9f48: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006c9f4c: jal 0x6d80a8
    a2 = g_006c9f78;  // Global at 0x006c9f78                   // 0x006c9f50: lw $a2, 4($v1)
label_0x6c9f54:
    goto label_0x6c9f88;                                        // 0x006c9f54: b 0x6c9f88
    /* nop */                                                   // 0x006c9f58: nop 
    *(uint64_t*)((t4) + -0x493e) = t0;                          // 0x006c9f5c: sd $t0, -0x493e($t4)
    a1 = *(int64_t*)((s2) + 0x1ee7);                            // 0x006c9f60: ld $a1, 0x1ee7($s2)
    t2 = *(int16_t*)((t0) + -0x158d);                           // 0x006c9f64: lh $t2, -0x158d($t0)
    s1 = a3 + t1;                                               // 0x006c9f68: add $s1, $a3, $t1
    t2 = t1 + a3;                                               // 0x006c9f6c: add $t2, $t1, $a3
    k0 = gp + k1;                                               // 0x006c9f70: add $k0, $gp, $k1
    /* nop */                                                   // 0x006c9f74: nop 
    t5 = s1 & 0x48a4;                                           // 0x006c9f78: andi $t5, $s1, 0x48a4
    t6 = t0 + 0x7622;                                           // 0x006c9f7c: addi $t6, $t0, 0x7622
    t5 = s1 & 0x49b4;                                           // 0x006c9f80: andi $t5, $s1, 0x49b4
    /* nop */                                                   // 0x006c9f84: nop 
label_0x6c9f88:
    *(uint16_t*)((t9) + 0xd41) = ra;                            // 0x006c9f88: sh $ra, 0xd41($t9)
    *(vec128_t*)((t5) + 0x3406) = ra;                           // 0x006c9f8c: sq $ra, 0x3406($t5)
    if (t5 > 0) { *(uint8_t*)((s5) + 0x2be9) = t7; goto label_0x6d27b0; }  // 0x006c9f90: bgtzl $t5, 0x6d27b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9f94: sb $t7, 0x2be9($s5)
    *(uint8_t*)((s5) + 0x4de6) = sp;                            // 0x006c9f98: sb $sp, 0x4de6($s5)
    /* .word 0xd2bf35e6 (not an instruction) */                 // 0x006c9f9c: .word 0xd2bf35e6
    *(uint8_t*)((s5) + 0x28e9) = t7;                            // 0x006c9fa0: sb $t7, 0x28e9($s5)
    /* .word 0x42bf34e6 (not an instruction) */                 // 0x006c9fa4: .word 0x42bf34e6
    *(uint8_t*)((s5) + 0x29e9) = t7;                            // 0x006c9fa8: sb $t7, 0x29e9($s5)
    *(uint8_t*)((s1) + 0x1de1) = ra;                            // 0x006c9fac: sb $ra, 0x1de1($s1)
    func_006d36a0();  // 6d36a0                                 // 0x006c9fb0: jal 0x6d36a0
    *(uint8_t*)((s1) + 0x1de1) = ra;                            // 0x006c9fb4: sb $ra, 0x1de1($s1)
    *(uint8_t*)((s5) + 0x5de9) = t7;                            // 0x006c9fb8: sb $t7, 0x5de9($s5)
    *(uint16_t*)((s7) + 0x1de9) = t7;                           // 0x006c9fbc: sh $t7, 0x1de9($s7)
    *(uint16_t*)((s2) + 0x19c1) = t1;                           // 0x006c9fc0: sh $t1, 0x19c1($s2)
    *(uint8_t*)((s7) + 0x1dc5) = sp;                            // 0x006c9fc4: sb $sp, 0x1dc5($s7)
    *(uint8_t*)((s1) + 0x1de1) = ra;                            // 0x006c9fc8: sb $ra, 0x1de1($s1)
    *(uint8_t*)((s1) + 0x1de1) = ra;                            // 0x006c9fcc: sb $ra, 0x1de1($s1)
    *(uint8_t*)((s7) + -0x2277) = sp;                           // 0x006c9fd0: sb $sp, -0x2277($s7)
    *(uint8_t*)((s7) + -0x4257) = sp;                           // 0x006c9fd4: sb $sp, -0x4257($s7)
    *(uint16_t*)((a3) + 0x929) = ra;                            // 0x006c9fd8: sh $ra, 0x929($a3)
    *(uint32_t*)((s7) + 0x1d69) = ra;                           // 0x006c9fdc: sw $ra, 0x1d69($s7)
    *(uint8_t*)((s5) + 0x5ce9) = ra;                            // 0x006c9fe0: sb $ra, 0x5ce9($s5)
    g_006da1a9 = ra;  // Global at 0x006da1a9                   // 0x006c9fe4: sb $ra, 0x1d49($s4)
    /* sdl $ra, 0x7de4($s7) */                                  // 0x006c9fe8: sdl $ra, 0x7de4($s7)
    *(uint8_t*)((s7) + -0x6237) = sp;                           // 0x006c9fec: sb $sp, -0x6237($s7)
    *(uint32_t*)((s7) + 0x1d69) = ra;                           // 0x006c9ff0: sw $ra, 0x1d69($s7)
    *(uint8_t*)((s5) + 0x5ce9) = ra;                            // 0x006c9ff4: sb $ra, 0x5ce9($s5)
    *(uint16_t*)((s1) + 0x5f41) = s5;                           // 0x006c9ff8: sh $s5, 0x5f41($s1)
    if (sp > 0) { *(uint8_t*)((s1) + 0x5df5) = t7; goto label_0x6ca98c; }  // 0x006c9ffc: bgtzl $sp, 0x6ca98c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca000: sb $t7, 0x5df5($s1)
    *(vec128_t*)((t5) + 0x3406) = ra;                           // 0x006ca004: sq $ra, 0x3406($t5)
    if (t5 > 0) { *(uint8_t*)((s5) + 0x2be9) = t7; goto label_0x6d2828; }  // 0x006ca008: bgtzl $t5, 0x6d2828
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca00c: sb $t7, 0x2be9($s5)
    *(uint16_t*)((t9) + 0xd41) = ra;                            // 0x006ca010: sh $ra, 0xd41($t9)
    /* .word 0xd2bf35e6 (not an instruction) */                 // 0x006ca014: .word 0xd2bf35e6
    *(uint8_t*)((s5) + 0x28e9) = t7;                            // 0x006ca018: sb $t7, 0x28e9($s5)
    *(uint8_t*)((s5) + 0x4de6) = sp;                            // 0x006ca01c: sb $sp, 0x4de6($s5)
    /* .word 0x42bf34e6 (not an instruction) */                 // 0x006ca020: .word 0x42bf34e6
    *(uint8_t*)((s5) + 0x29e9) = t7;                            // 0x006ca024: sb $t7, 0x29e9($s5)
    func_006d36a0();  // 6d36a0                                 // 0x006ca028: jal 0x6d36a0
    *(uint8_t*)((s1) + 0x1de1) = ra;                            // 0x006ca02c: sb $ra, 0x1de1($s1)
    *(uint8_t*)((s5) + 0x5de9) = t7;                            // 0x006ca030: sb $t7, 0x5de9($s5)
    *(uint16_t*)((s7) + 0x1de9) = t7;                           // 0x006ca034: sh $t7, 0x1de9($s7)
    /* sdl $t3, 0x5de5($s6) */                                  // 0x006ca038: sdl $t3, 0x5de5($s6)
    *(uint16_t*)((s1) + 0x19c1) = s5;                           // 0x006ca03c: sh $s5, 0x19c1($s1)
    *(uint8_t*)((s7) + 0x1dc5) = sp;                            // 0x006ca040: sb $sp, 0x1dc5($s7)
    *(uint8_t*)((s1) + 0x1de1) = ra;                            // 0x006ca044: sb $ra, 0x1de1($s1)
    *(uint8_t*)((s1) + 0x1de1) = ra;                            // 0x006ca048: sb $ra, 0x1de1($s1)
    *(uint8_t*)((s7) + -0x2277) = sp;                           // 0x006ca04c: sb $sp, -0x2277($s7)
    *(uint8_t*)((s7) + -0x4257) = sp;                           // 0x006ca050: sb $sp, -0x4257($s7)
    *(uint16_t*)((a3) + 0x929) = ra;                            // 0x006ca054: sh $ra, 0x929($a3)
    *(uint32_t*)((s7) + 0x1d69) = ra;                           // 0x006ca058: sw $ra, 0x1d69($s7)
    *(uint8_t*)((s5) + 0x5ce9) = ra;                            // 0x006ca05c: sb $ra, 0x5ce9($s5)
    g_006da1a9 = ra;  // Global at 0x006da1a9                   // 0x006ca060: sb $ra, 0x1d49($s4)
    *(uint16_t*)((s7) + 0x7de4) = ra;                           // 0x006ca064: sh $ra, 0x7de4($s7)
    *(uint8_t*)((s7) + -0x6237) = sp;                           // 0x006ca068: sb $sp, -0x6237($s7)
    *(uint32_t*)((s7) + 0x1d69) = ra;                           // 0x006ca06c: sw $ra, 0x1d69($s7)
    *(uint8_t*)((s5) + 0x5ce9) = ra;                            // 0x006ca070: sb $ra, 0x5ce9($s5)
    *(uint16_t*)((s1) + 0x5f41) = s5;                           // 0x006ca074: sh $s5, 0x5f41($s1)
    if (sp > 0) { *(uint8_t*)((s1) + 0x5df5) = t7; goto label_0x6caa88; }  // 0x006ca078: bgtzl $sp, 0x6caa88
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca07c: sb $t7, 0x5df5($s1)
    func_006d3790();  // 6d3790                                 // 0x006ca080: jal 0x6d3790
    t3 = *(int16_t*)((s6) + -0x621b);                           // 0x006ca084: lh $t3, -0x621b($s6)
    func_006d3790();  // 6d3790                                 // 0x006ca088: jal 0x6d3790
    t3 = *(int16_t*)((s6) + -0x621b);                           // 0x006ca08c: lh $t3, -0x621b($s6)
    func_006d3790();  // 6d3790                                 // 0x006ca090: jal 0x6d3790
    t3 = *(int16_t*)((s6) + -0x621b);                           // 0x006ca094: lh $t3, -0x621b($s6)
    goto label_0x6ca0c8;                                        // 0x006ca098: b 0x6ca0c8
    /* nop */                                                   // 0x006ca09c: nop 
    at = t3 + v0;                                               // 0x006ca0a0: add $at, $t3, $v0
    s4 = *(int32_t*)((t6) + 0x2d35);                            // 0x006ca0a4: lw $s4, 0x2d35($t6)
    func_03df8d50();  // 3df8d50                                // 0x006ca0a8: jal 0x3df8d50
    fp = s6 + s7;                                               // 0x006ca0ac: add $fp, $s6, $s7
    t5 = v0 + 0x7170;                                           // 0x006ca0b0: addiu $t5, $v0, 0x7170
    s7 = *(int64_t*)((v1) + 0x1747);                            // 0x006ca0b4: ld $s7, 0x1747($v1)
    t5 = s1 & 0x44a8;                                           // 0x006ca0b8: andi $t5, $s1, 0x44a8
    t6 = t0 + 0x7623;                                           // 0x006ca0bc: addi $t6, $t0, 0x7623
    t5 = s1 & 0x45b8;                                           // 0x006ca0c0: andi $t5, $s1, 0x45b8
    /* nop */                                                   // 0x006ca0c4: nop 
label_0x6ca0c8:
    v0 = 0x6d << 16;                                            // 0x006ca0c8: lui $v0, 0x6d
    v0 = 0x006ca0b8;  // v0 + -0x5f48                           // 0x006ca0cc: addiu $v0, $v0, -0x5f48
    a0 = 0x6d << 16;                                            // 0x006ca0d0: lui $a0, 0x6d
    a0 = 0x006ca098;  // a0 + -0x5f68                           // 0x006ca0d4: addiu $a0, $a0, -0x5f68
    a3 = g_006ca0bc;  // Global at 0x006ca0bc                   // 0x006ca0d8: lw $a3, 4($v0)
    a1 = g_006ca0c0;  // Global at 0x006ca0c0                   // 0x006ca0dc: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ca0e0: jal 0x6d80a8
    a2 = g_006ca0b8;  // Global at 0x006ca0b8                   // 0x006ca0e4: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x006ca0e8: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x130);                             // 0x006ca0ec: ld $s0, 0x130($sp)
    s1 = *(int64_t*)((sp) + 0x138);                             // 0x006ca0f0: ld $s1, 0x138($sp)
    s2 = *(int64_t*)((sp) + 0x140);                             // 0x006ca0f4: ld $s2, 0x140($sp)
    s3 = *(int64_t*)((sp) + 0x148);                             // 0x006ca0f8: ld $s3, 0x148($sp)
    s4 = *(int64_t*)((sp) + 0x150);                             // 0x006ca0fc: ld $s4, 0x150($sp)
    s5 = *(int64_t*)((sp) + 0x158);                             // 0x006ca100: ld $s5, 0x158($sp)
    s6 = *(int64_t*)((sp) + 0x160);                             // 0x006ca104: ld $s6, 0x160($sp)
    s7 = *(int64_t*)((sp) + 0x168);                             // 0x006ca108: ld $s7, 0x168($sp)
    fp = *(int64_t*)((sp) + 0x170);                             // 0x006ca10c: ld $fp, 0x170($sp)
    ra = *(int64_t*)((sp) + 0x178);                             // 0x006ca110: ld $ra, 0x178($sp)
    FPU_F22 = *(float*)((sp) + 0x190);  // Load float           // 0x006ca114: lwc1 $f22, 0x190($sp)
    FPU_F21 = *(float*)((sp) + 0x188);  // Load float           // 0x006ca118: lwc1 $f21, 0x188($sp)
    FPU_F20 = *(float*)((sp) + 0x180);  // Load float           // 0x006ca11c: lwc1 $f20, 0x180($sp)
    return;                                                     // 0x006ca120: jr $ra
    sp = sp + 0x1a0;                                            // 0x006ca124: addiu $sp, $sp, 0x1a0
}