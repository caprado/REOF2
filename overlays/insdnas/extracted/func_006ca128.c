void func_006ca128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ca128: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x006ca12c: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x006ca130: sd $ra, 0($sp)
    a1 = a2;                                                    // 0x006ca134: move $a1, $a2
    a3 = a1;                                                    // 0x006ca138: move $a3, $a1
    a2 = v0;                                                    // 0x006ca13c: move $a2, $v0
    ra = *(int64_t*)(sp);                                       // 0x006ca140: ld $ra, 0($sp)
    goto label_0x6ca150;                                        // 0x006ca144: j 0x6ca150
    sp = sp + 0x10;                                             // 0x006ca148: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006ca14c: nop 
label_0x6ca150:
    sp = sp + -0x3c0;                                           // 0x006ca150: addiu $sp, $sp, -0x3c0
    v0 = 0x6d << 16;                                            // 0x006ca154: lui $v0, 0x6d
    a0 = 0x6d << 16;                                            // 0x006ca158: lui $a0, 0x6d
    *(uint64_t*)((sp) + 0x378) = s5;                            // 0x006ca15c: sd $s5, 0x378($sp)
    *(uint64_t*)((sp) + 0x380) = s6;                            // 0x006ca160: sd $s6, 0x380($sp)
    s6 = 0x006d1a38;  // a0 + 0x1a38                            // 0x006ca164: addiu $s6, $a0, 0x1a38
    *(uint64_t*)((sp) + 0x388) = s7;                            // 0x006ca168: sd $s7, 0x388($sp)
    s7 = 0x006d5cd8;  // v0 + 0x5cd8                            // 0x006ca16c: addiu $s7, $v0, 0x5cd8
    *(uint64_t*)((sp) + 0x350) = s0;                            // 0x006ca170: sd $s0, 0x350($sp)
    s5 = a1;                                                    // 0x006ca174: move $s5, $a1
    *(uint64_t*)((sp) + 0x358) = s1;                            // 0x006ca178: sd $s1, 0x358($sp)
    *(uint64_t*)((sp) + 0x360) = s2;                            // 0x006ca17c: sd $s2, 0x360($sp)
    *(uint64_t*)((sp) + 0x368) = s3;                            // 0x006ca180: sd $s3, 0x368($sp)
    *(uint64_t*)((sp) + 0x370) = s4;                            // 0x006ca184: sd $s4, 0x370($sp)
    *(uint64_t*)((sp) + 0x390) = fp;                            // 0x006ca188: sd $fp, 0x390($sp)
    *(uint64_t*)((sp) + 0x398) = ra;                            // 0x006ca18c: sd $ra, 0x398($sp)
    *(float*)((sp) + 0x3b0) = FPU_F22;  // Store float          // 0x006ca190: swc1 $f22, 0x3b0($sp)
    *(float*)((sp) + 0x3a8) = FPU_F21;  // Store float          // 0x006ca194: swc1 $f21, 0x3a8($sp)
    *(float*)((sp) + 0x3a0) = FPU_F20;  // Store float          // 0x006ca198: swc1 $f20, 0x3a0($sp)
    *(uint32_t*)((sp) + 0x348) = a2;                            // 0x006ca19c: sw $a2, 0x348($sp)
    *(uint32_t*)((sp) + 0x34c) = a3;                            // 0x006ca1a0: sw $a3, 0x34c($sp)
    *(uint32_t*)((sp) + 0x340) = 0;                             // 0x006ca1a4: sw $zero, 0x340($sp)
    v1 = 0x6d << 16;                                            // 0x006ca1a8: lui $v1, 0x6d
    v1 = 0x006ca1f4;  // v1 + -0x5e0c                           // 0x006ca1ac: addiu $v1, $v1, -0x5e0c
    v0 = g_006ca1f4;  // Global at 0x006ca1f4                   // 0x006ca1b0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ca1d4;                           // 0x006ca1b4: bnez $v0, 0x6ca1d4
    /* nop */                                                   // 0x006ca1b8: nop 
    a0 = 0x6d << 16;                                            // 0x006ca1bc: lui $a0, 0x6d
    a0 = 0x006ca208;  // a0 + -0x5df8                           // 0x006ca1c0: addiu $a0, $a0, -0x5df8
    a3 = g_006ca1fc;  // Global at 0x006ca1fc                   // 0x006ca1c4: lw $a3, 8($v1)
    a1 = g_006ca200;  // Global at 0x006ca200                   // 0x006ca1c8: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ca1cc: jal 0x6d80a8
    a2 = g_006ca1f8;  // Global at 0x006ca1f8                   // 0x006ca1d0: lw $a2, 4($v1)
label_0x6ca1d4:
    goto label_0x6ca208;                                        // 0x006ca1d4: b 0x6ca208
    /* nop */                                                   // 0x006ca1d8: nop 
    *(uint8_t*)((fp) + -0x497f) = t0;                           // 0x006ca1dc: sb $t0, -0x497f($fp)
    t6 = v0 + t8;                                               // 0x006ca1e0: add $t6, $v0, $t8
    s0 = v0 + -0x73b8;                                          // 0x006ca1e4: addiu $s0, $v0, -0x73b8
    v0 = g_006d9773;  // Global at 0x006d9773                   // 0x006ca1e8: lh $v0, 0x7d3b($s6)
    v1 = s0 + -0x18c8;                                          // 0x006ca1ec: addiu $v1, $s0, -0x18c8
    t8 = s7 + a1;                                               // 0x006ca1f0: add $t8, $s7, $a1
    /* nop */                                                   // 0x006ca1f4: nop 
    /* .word 0xd73acfbc (not an instruction) */                 // 0x006ca1f8: .word 0xd73acfbc
    t6 = t0 + 0x76ac;                                           // 0x006ca1fc: addi $t6, $t0, 0x76ac
    /* .word 0xd73aceb4 (not an instruction) */                 // 0x006ca200: .word 0xd73aceb4
    /* nop */                                                   // 0x006ca204: nop 
label_0x6ca208:
    func_006d3708();  // 6d3708                                 // 0x006ca208: jal 0x6d3708
    /* .word 0xed09f817 (not an instruction) */                 // 0x006ca20c: .word 0xed09f817
    /* ldr $a1, -0x196d($t4) */                                 // 0x006ca210: ldr $a1, -0x196d($t4)
    /* ldr $s1, -0x1965($t4) */                                 // 0x006ca214: ldr $s1, -0x1965($t4)
    /* .word 0xe141e896 (not an instruction) */                 // 0x006ca218: .word 0xe141e896
    /* ldr $t9, -0x1d65($t0) */                                 // 0x006ca21c: ldr $t9, -0x1d65($t0)
    /* .word 0xe15de896 (not an instruction) */                 // 0x006ca220: .word 0xe15de896
    t1 = *(vec128_t*)((t5) + 0x1917);                           // 0x006ca224: lq $t1, 0x1917($t5)
    /* ldl $t2, 0x1317($t1) */                                  // 0x006ca228: ldl $t2, 0x1317($t1)
    *(vec128_t*)((t8) + -0x1946) = at;                          // 0x006ca22c: sq $at, -0x1946($t8)
    *(vec128_t*)((t5) + -0x26e9) = VPU_VF11;  // Store 128-bit vector  // 0x006ca230: sqc2 $vf11, -0x26e9($t5)
    t1 = *(vec128_t*)((t7) + -0x1fbe);                          // 0x006ca234: lq $t1, -0x1fbe($t7)
    if (t6 > 0) goto label_0x6c3ca8;                            // 0x006ca238: bgtz $t6, 0x6c3ca8
    a1 = 0x6e << 16;                                            // 0x006ca23c: lui $a1, 0x6e
    /* ldr $t9, -0x196e($t0) */                                 // 0x006ca240: ldr $t9, -0x196e($t0)
    a1 = 0x006e0600;  // a1 + 0x600                             // 0x006ca244: addiu $a1, $a1, 0x600
    func_00107a20();  // 107a20                                 // 0x006ca248: jal 0x107a20
    /* .word 0xed51e897 (not an instruction) */                 // 0x006ca24c: .word 0xed51e897
    /* .word 0xe109f957 (not an instruction) */                 // 0x006ca250: .word 0xe109f957
    /* ldr $at, -0x1964($t0) */                                 // 0x006ca254: ldr $at, -0x1964($t0)
    /* .word 0xe1c9f842 (not an instruction) */                 // 0x006ca258: .word 0xe1c9f842
    /* sdl $t6, -0x7769($t4) */                                 // 0x006ca25c: sdl $t6, -0x7769($t4)
    *(vec128_t*)((t5) + 0x5817) = VPU_VF9;  // Store 128-bit vector  // 0x006ca260: sqc2 $vf9, 0x5817($t5)
    *(vec128_t*)((t5) + -0x46e9) = VPU_VF11;  // Store 128-bit vector  // 0x006ca264: sqc2 $vf11, -0x46e9($t5)
    /* ldr $a1, -0x196d($t4) */                                 // 0x006ca268: ldr $a1, -0x196d($t4)
    /* .word 0xe99d7117 (not an instruction) */                 // 0x006ca26c: .word 0xe99d7117
    /* ldl $sp, -0x46e9($t4) */                                 // 0x006ca270: ldl $sp, -0x46e9($t4)
    /* ldl $sp, -0x1569($t0) */                                 // 0x006ca274: ldl $sp, -0x1569($t0)
    /* .word 0xef05f957 (not an instruction) */                 // 0x006ca278: .word 0xef05f957
    /* ldr $at, -0x1549($t4) */                                 // 0x006ca27c: ldr $at, -0x1549($t4)
    /* .word 0xe9ea0948 (not an instruction) */                 // 0x006ca280: .word 0xe9ea0948
    /* .word 0xef05fa97 (not an instruction) */                 // 0x006ca284: .word 0xef05fa97
    /* .word 0xf1ecc8ec (not an instruction) */                 // 0x006ca288: .word 0xf1ecc8ec
    /* MMI: pmaxw $at, $t7, $t6 */                              // 0x006ca28c: pmaxw $at, $t7, $t6
    /* .word 0xec0f2a17 (not an instruction) */                 // 0x006ca290: .word 0xec0f2a17
    *(vec128_t*)((t5) + -0x7e9) = VPU_VF11;  // Store 128-bit vector  // 0x006ca294: sqc2 $vf11, -0x7e9($t5)
    /* .word 0xed0ce8f9 (not an instruction) */                 // 0x006ca298: .word 0xed0ce8f9
    /* .word 0xec0f4a17 (not an instruction) */                 // 0x006ca29c: .word 0xec0f4a17
    *(uint32_t*)((t0) + -0x1709) = t7;                          // 0x006ca2a0: sw $t7, -0x1709($t0)
    /* .word 0xed0cc8eb (not an instruction) */                 // 0x006ca2a4: .word 0xed0cc8eb
    /* .word 0xec0f6a17 (not an instruction) */                 // 0x006ca2a8: .word 0xec0f6a17
    /* .word 0xed09f817 (not an instruction) */                 // 0x006ca2ac: .word 0xed09f817
    func_006d36a0();  // 6d36a0                                 // 0x006ca2b0: jal 0x6d36a0
    /* .word 0xed09f817 (not an instruction) */                 // 0x006ca2b4: .word 0xed09f817
    /* .word 0xec01ea17 (not an instruction) */                 // 0x006ca2b8: .word 0xec01ea17
    /* .word 0xec89e217 (not an instruction) */                 // 0x006ca2bc: .word 0xec89e217
    /* ldr $sp, -0x196d($t4) */                                 // 0x006ca2c0: ldr $sp, -0x196d($t4)
    t1 = (t4 < 0x7a17) ? 1 : 0;                                 // 0x006ca2c4: slti $t1, $t4, 0x7a17
    /* swl $t1, -0x1f69($t0) */                                 // 0x006ca2c8: swl $t1, -0x1f69($t0)
    /* .word 0xed09f817 (not an instruction) */                 // 0x006ca2cc: .word 0xed09f817
    /* .word 0xed09f817 (not an instruction) */                 // 0x006ca2d0: .word 0xed09f817
    *(uint8_t*)0xffffe017 = s1;                                 // 0x006ca2d4: sb $s1, -0x1fe9($zero)
    *(uint16_t*)0xffffe017 = sp;                                // 0x006ca2d8: sh $sp, -0x1fe9($zero)
    /* .word 0xf4cb6017 (not an instruction) */                 // 0x006ca2dc: .word 0xf4cb6017
    *(uint64_t*)((a0) + -0x1fea) = t1;                          // 0x006ca2e0: sd $t1, -0x1fea($a0)
    /* .word 0xec01c817 (not an instruction) */                 // 0x006ca2e4: .word 0xec01c817
    *(vec128_t*)0xffffec17 = VPU_VF9;  // Store 128-bit vector  // 0x006ca2e8: sqc2 $vf9, -0x13e9($zero)
    /* .word 0xed05e0b5 (not an instruction) */                 // 0x006ca2ec: .word 0xed05e0b5
    /* swl $t9, -0x1fe9($zero) */                               // 0x006ca2f0: swl $t9, -0x1fe9($zero)
    *(uint64_t*)((a0) + -0x1fea) = t1;                          // 0x006ca2f4: sd $t1, -0x1fea($a0)
    /* .word 0xec01c817 (not an instruction) */                 // 0x006ca2f8: .word 0xec01c817
    /* swr $t5, -0x46e9($t4) */                                 // 0x006ca2fc: swr $t5, -0x46e9($t4)
    t2 = t5 + 0x948;                                            // 0x006ca300: daddi $t2, $t5, 0x948
    /* .word 0xef01fa97 (not an instruction) */                 // 0x006ca304: .word 0xef01fa97
    /* .word 0xe121e897 (not an instruction) */                 // 0x006ca308: .word 0xe121e897
    *(vec128_t*)((t8) + -0x1946) = at;                          // 0x006ca30c: sq $at, -0x1946($t8)
    goto label_0x6ca340;                                        // 0x006ca310: b 0x6ca340
    /* nop */                                                   // 0x006ca314: nop 
    at = s4 + a1;                                               // 0x006ca318: add $at, $s4, $a1
    func_03153c90();  // 3153c90                                // 0x006ca31c: jal 0x3153c90
    t4 = t8 + s3;                                               // 0x006ca320: add $t4, $t8, $s3
    v0 = g_00255e8f;  // Global at 0x00255e8f (gp+0x4d9f)       // 0x006ca324: ld $v0, 0x4d9f($gp)
    v0 = *(int16_t*)((t8) + -0x1825);                           // 0x006ca328: lh $v0, -0x1825($t8)
    s6 = *(int16_t*)((t3) + 0x1633);                            // 0x006ca32c: lh $s6, 0x1633($t3)
    /* .word 0xd73cbfca (not an instruction) */                 // 0x006ca330: .word 0xd73cbfca
    t6 = t0 + 0x76ad;                                           // 0x006ca334: addi $t6, $t0, 0x76ad
    /* .word 0xd73cbec2 (not an instruction) */                 // 0x006ca338: .word 0xd73cbec2
    /* nop */                                                   // 0x006ca33c: nop 
label_0x6ca340:
    v0 = 0x6d << 16;                                            // 0x006ca340: lui $v0, 0x6d
    v0 = 0x006ca330;  // v0 + -0x5cd0                           // 0x006ca344: addiu $v0, $v0, -0x5cd0
    a0 = 0x6d << 16;                                            // 0x006ca348: lui $a0, 0x6d
    a0 = 0x006ca310;  // a0 + -0x5cf0                           // 0x006ca34c: addiu $a0, $a0, -0x5cf0
    a3 = g_006ca334;  // Global at 0x006ca334                   // 0x006ca350: lw $a3, 4($v0)
    a1 = g_006ca338;  // Global at 0x006ca338                   // 0x006ca354: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ca358: jal 0x6d80a8
    a2 = g_006ca330;  // Global at 0x006ca330                   // 0x006ca35c: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006ca360: lui $v1, 0x6d
    v1 = 0x006ca3ac;  // v1 + -0x5c54                           // 0x006ca364: addiu $v1, $v1, -0x5c54
    v0 = g_006ca3ac;  // Global at 0x006ca3ac                   // 0x006ca368: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ca38c;                           // 0x006ca36c: bnez $v0, 0x6ca38c
    /* nop */                                                   // 0x006ca370: nop 
    a0 = 0x6d << 16;                                            // 0x006ca374: lui $a0, 0x6d
    a0 = 0x006ca3c0;  // a0 + -0x5c40                           // 0x006ca378: addiu $a0, $a0, -0x5c40
    a3 = g_006ca3b4;  // Global at 0x006ca3b4                   // 0x006ca37c: lw $a3, 8($v1)
    a1 = g_006ca3b8;  // Global at 0x006ca3b8                   // 0x006ca380: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ca384: jal 0x6d80a8
    a2 = g_006ca3b0;  // Global at 0x006ca3b0                   // 0x006ca388: lw $a2, 4($v1)
label_0x6ca38c:
    goto label_0x6ca3c0;                                        // 0x006ca38c: b 0x6ca3c0
    /* nop */                                                   // 0x006ca390: nop 
    func_01b3fb64();  // 1b3fb64                                // 0x006ca394: jal 0x1b3fb64
    s2 = *(int16_t*)((sp) + 0x2b73);                            // 0x006ca398: lh $s2, 0x2b73($sp)
    *(uint8_t*)((t1) + -0xe8f) = s1;                            // 0x006ca39c: sb $s1, -0xe8f($t1)
    *(uint8_t*)((s3) + 0x4d21) = v0;                            // 0x006ca3a0: sb $v0, 0x4d21($s3)
    s4 = *(int64_t*)((a3) + 0x5f2f);                            // 0x006ca3a4: ld $s4, 0x5f2f($a3)
    s6 = t8 + v1;                                               // 0x006ca3a8: add $s6, $t8, $v1
    /* nop */                                                   // 0x006ca3ac: nop 
    /* ldl $at, -0x2980($v1) */                                 // 0x006ca3b0: ldl $at, -0x2980($v1)
    t6 = t0 + 0x7736;                                           // 0x006ca3b4: addi $t6, $t0, 0x7736
    /* ldl $at, -0x2870($v1) */                                 // 0x006ca3b8: ldl $at, -0x2870($v1)
    /* nop */                                                   // 0x006ca3bc: nop 
label_0x6ca3c0:
    /* .word 0xc31adc29 (not an instruction) */                 // 0x006ca3c0: .word 0xc31adc29
    /* .word 0xc36c0869 (not an instruction) */                 // 0x006ca3c4: .word 0xc36c0869
    s2 = fp + 0x692d;                                           // 0x006ca3c8: daddiu $s2, $fp, 0x692d
    /* .word 0xc34eac89 (not an instruction) */                 // 0x006ca3cc: .word 0xc34eac89
    func_006d8460();  // 6d8460                                 // 0x006ca3d0: jal 0x6d8460
    s6 = a2 + 0x692d;                                           // 0x006ca3d4: daddiu $s6, $a2, 0x692d
    /* .word 0x7292692d (not an instruction) */                 // 0x006ca3d8: .word 0x7292692d
    *(uint8_t*)((k0) + 0x6e8f) = fp;                            // 0x006ca3dc: sb $fp, 0x6e8f($k0)
    /* .word 0x436daa49 (not an instruction) */                 // 0x006ca3e0: .word 0x436daa49
    a1 = 0x6e << 16;                                            // 0x006ca3e4: lui $a1, 0x6e
    t6 = *(int8_t*)((k1) + -0x1697);                            // 0x006ca3e8: lb $t6, -0x1697($k1)
    a1 = 0x006e0618;  // a1 + 0x618                             // 0x006ca3ec: addiu $a1, $a1, 0x618
    func_00107a20();  // 107a20                                 // 0x006ca3f0: jal 0x107a20
    /* .word 0xc31aae29 (not an instruction) */                 // 0x006ca3f4: .word 0xc31aae29
    *(uint8_t*)((t8) + 0x6d87) = s2;                            // 0x006ca3f8: sb $s2, 0x6d87($t8)
    t8 = 0 ^ 0x4829;                                            // 0x006ca3fc: xori $t8, $zero, 0x4829
    k0 = 0x00257a1d;  // gp+0x692d                              // 0x006ca400: daddiu $k0, $gp, 0x692d
    /* .word 0xc39a6c2d (not an instruction) */                 // 0x006ca404: .word 0xc39a6c2d
    /* .word 0xe0d2e82d (not an instruction) */                 // 0x006ca408: .word 0xe0d2e82d
    /* .word 0xe30aec29 (not an instruction) */                 // 0x006ca40c: .word 0xe30aec29
    /* .word 0xc30a2828 (not an instruction) */                 // 0x006ca410: .word 0xc30a2828
    /* .word 0xc39a6c2d (not an instruction) */                 // 0x006ca414: .word 0xc39a6c2d
    /* .word 0xc39a6c2d (not an instruction) */                 // 0x006ca418: .word 0xc39a6c2d
    s2 = *(uint32_t*)0x73cf;                                    // 0x006ca41c: lwu $s2, 0x73cf($zero)
    /* .word 0xc3966c39 (not an instruction) */                 // 0x006ca420: .word 0xc3966c39
    /* .word 0xe3eea87f (not an instruction) */                 // 0x006ca424: .word 0xe3eea87f
    /* .word 0x739a692d (not an instruction) */                 // 0x006ca428: .word 0x739a692d
    *(uint8_t*)((ra) + -0x3781) = t6;                           // 0x006ca42c: sb $t6, -0x3781($ra)
    /* .word 0xd3184c2a (not an instruction) */                 // 0x006ca430: .word 0xd3184c2a
    /* .word 0x43ee287f (not an instruction) */                 // 0x006ca434: .word 0x43ee287f
    t6 = ra + 0x87f;                                            // 0x006ca438: addi $t6, $ra, 0x87f
    /* .word 0xc3eee97f (not an instruction) */                 // 0x006ca43c: .word 0xc3eee97f
    /* .word 0xc36eab58 (not an instruction) */                 // 0x006ca440: .word 0xc36eab58
    /* .word 0x436eca58 (not an instruction) */                 // 0x006ca444: .word 0x436eca58
    /* .word 0x436e2858 (not an instruction) */                 // 0x006ca448: .word 0x436e2858
    /* .word 0x436e0958 (not an instruction) */                 // 0x006ca44c: .word 0x436e0958
    /* .word 0xc36eea58 (not an instruction) */                 // 0x006ca450: .word 0xc36eea58
    t4 = ra + -0x1781;                                          // 0x006ca454: daddi $t4, $ra, -0x1781
    k0 = (s0 < 0x53ea) ? 1 : 0;                                 // 0x006ca458: slti $k0, $s0, 0x53ea
    fp = 0x53cb << 16;                                          // 0x006ca45c: lui $fp, 0x53cb
    /* .word 0xd50a4c25 (not an instruction) */                 // 0x006ca460: .word 0xd50a4c25
    /* .word 0xcb1a5c4a (not an instruction) */                 // 0x006ca464: .word 0xcb1a5c4a
    /* .word 0xd60a4c25 (not an instruction) */                 // 0x006ca468: .word 0xd60a4c25
    /* .word 0xca1a4cca (not an instruction) */                 // 0x006ca46c: .word 0xca1a4cca
    /* .word 0xd70a4c25 (not an instruction) */                 // 0x006ca470: .word 0xd70a4c25
    /* .word 0xc39a6c2d (not an instruction) */                 // 0x006ca474: .word 0xc39a6c2d
    func_006d36a0();  // 6d36a0                                 // 0x006ca478: jal 0x6d36a0
    /* .word 0xc39a6c2d (not an instruction) */                 // 0x006ca47c: .word 0xc39a6c2d
    /* .word 0xc30a2c25 (not an instruction) */                 // 0x006ca480: .word 0xc30a2c25
    /* .word 0xc34a6825 (not an instruction) */                 // 0x006ca484: .word 0xc34a6825
    /* .word 0xc36e2809 (not an instruction) */                 // 0x006ca488: .word 0xc36e2809
    *(float*)((gp) + 0x682d) = FPU_F16;  // Store float         // 0x006ca48c: swc1 $f16, 0x682d($gp)
    /* .word 0xe3586c29 (not an instruction) */                 // 0x006ca490: .word 0xe3586c29
    /* .word 0xc39a6c2d (not an instruction) */                 // 0x006ca494: .word 0xc39a6c2d
    /* .word 0xc39a6c2d (not an instruction) */                 // 0x006ca498: .word 0xc39a6c2d
    *(uint8_t*)((k0) + -0x53db) = t8;                           // 0x006ca49c: sb $t8, -0x53db($k0)
    t8 = *(int8_t*)((k0) + -0x33db);                            // 0x006ca4a0: lb $t8, -0x33db($k0)
    if (k0 != k0) goto label_0x6e4d3c;                          // 0x006ca4a4: bne $k0, $k0, 0x6e4d3c
    /* .word 0x435a6025 (not an instruction) */                 // 0x006ca4a8: .word 0x435a6025
    /* .word 0xc21a2c25 (not an instruction) */                 // 0x006ca4ac: .word 0xc21a2c25
    k0 = t9 + 0x6c25;                                           // 0x006ca4b0: daddi $k0, $t9, 0x6c25
    /* .word 0xc35a1c28 (not an instruction) */                 // 0x006ca4b4: .word 0xc35a1c28
    /* .word 0xe358ec25 (not an instruction) */                 // 0x006ca4b8: .word 0xe358ec25
    /* .word 0x435a6025 (not an instruction) */                 // 0x006ca4bc: .word 0x435a6025
    /* .word 0xc21a2c25 (not an instruction) */                 // 0x006ca4c0: .word 0xc21a2c25
    s0 = t4 + 0x482d;                                           // 0x006ca4c4: daddi $s0, $t4, 0x482d
    /* cache 0x16, 0x71cf($zero) */                             // 0x006ca4c8: cache 0x16, 0x71cf($zero)
    /* .word 0xc38a2c39 (not an instruction) */                 // 0x006ca4cc: .word 0xc38a2c39
    goto label_0x6ca500;                                        // 0x006ca4d0: b 0x6ca500
    /* nop */                                                   // 0x006ca4d4: nop 
    func_03c6da1c();  // 3c6da1c                                // 0x006ca4d8: jal 0x3c6da1c
    a0 = *(int32_t*)((t0) + 0x4ff5);                            // 0x006ca4dc: lw $a0, 0x4ff5($t0)
    t7 = t5 + 0x5a80;                                           // 0x006ca4e0: addiu $t7, $t5, 0x5a80
    func_03ce197c();  // 3ce197c                                // 0x006ca4e4: jal 0x3ce197c
    func_007797a4();  // 7797a4                                 // 0x006ca4e8: jal 0x7797a4
    t7 = a3 + -0x4230;                                          // 0x006ca4ec: addiu $t7, $a3, -0x4230
    /* ldl $t0, 0x6d16($zero) */                                // 0x006ca4f0: ldl $t0, 0x6d16($zero)
    t6 = t0 + 0x7737;                                           // 0x006ca4f4: addi $t6, $t0, 0x7737
    /* ldl $t0, 0x6c06($zero) */                                // 0x006ca4f8: ldl $t0, 0x6c06($zero)
    /* nop */                                                   // 0x006ca4fc: nop 
label_0x6ca500:
    v0 = 0x6d << 16;                                            // 0x006ca500: lui $v0, 0x6d
    v0 = 0x006ca4f0;  // v0 + -0x5b10                           // 0x006ca504: addiu $v0, $v0, -0x5b10
    a0 = 0x6d << 16;                                            // 0x006ca508: lui $a0, 0x6d
    a0 = 0x006ca4d0;  // a0 + -0x5b30                           // 0x006ca50c: addiu $a0, $a0, -0x5b30
    a3 = g_006ca4f4;  // Global at 0x006ca4f4                   // 0x006ca510: lw $a3, 4($v0)
    a1 = g_006ca4f8;  // Global at 0x006ca4f8                   // 0x006ca514: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ca518: jal 0x6d80a8
    a2 = g_006ca4f0;  // Global at 0x006ca4f0                   // 0x006ca51c: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006ca520: lui $v1, 0x6d
    v1 = 0x006ca56c;  // v1 + -0x5a94                           // 0x006ca524: addiu $v1, $v1, -0x5a94
    v0 = g_006ca56c;  // Global at 0x006ca56c                   // 0x006ca528: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ca54c;                           // 0x006ca52c: bnez $v0, 0x6ca54c
    /* nop */                                                   // 0x006ca530: nop 
    a0 = 0x6d << 16;                                            // 0x006ca534: lui $a0, 0x6d
    a0 = 0x006ca580;  // a0 + -0x5a80                           // 0x006ca538: addiu $a0, $a0, -0x5a80
    a3 = g_006ca574;  // Global at 0x006ca574                   // 0x006ca53c: lw $a3, 8($v1)
    a1 = g_006ca578;  // Global at 0x006ca578                   // 0x006ca540: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ca544: jal 0x6d80a8
    a2 = g_006ca570;  // Global at 0x006ca570                   // 0x006ca548: lw $a2, 4($v1)
label_0x6ca54c:
    goto label_0x6ca580;                                        // 0x006ca54c: b 0x6ca580
    /* nop */                                                   // 0x006ca550: nop 
    v1 = a0 + 0x38;                                             // 0x006ca554: addiu $v1, $a0, 0x38
    *(uint8_t*)((t4) + 0x4f51) = a0;                            // 0x006ca558: sb $a0, 0x4f51($t4)
    t1 = t7 + 0x6da0;                                           // 0x006ca55c: addiu $t1, $t7, 0x6da0
    t9 = *(int64_t*)((t9) + -0x6ab1);                           // 0x006ca560: ld $t9, -0x6ab1($t9)
    *(uint8_t*)((s0) + -0x2f27) = t1;                           // 0x006ca564: sb $t1, -0x2f27($s0)
    t1 = *(int64_t*)((ra) + -0x7aa1);                           // 0x006ca568: ld $t1, -0x7aa1($ra)
    /* nop */                                                   // 0x006ca56c: nop 
    /* .word 0xe3255d68 (not an instruction) */                 // 0x006ca570: .word 0xe3255d68
    t6 = t0 + 0x77c2;                                           // 0x006ca574: addi $t6, $t0, 0x77c2
    /* .word 0xe3255c4c (not an instruction) */                 // 0x006ca578: .word 0xe3255c4c
    /* nop */                                                   // 0x006ca57c: nop 
label_0x6ca580:
    /* pref 3, 0x3b83($t2) */                                   // 0x006ca580: pref 3, 0x3b83($t2)
    /* sdl $s1, -0x165f($k1) */                                 // 0x006ca584: sdl $s1, -0x165f($k1)
    /* lwr $s3, -0x5654($ra) */                                 // 0x006ca588: lwr $s3, -0x5654($ra)
    /* sdl $s1, -0x1656($k1) */                                 // 0x006ca58c: sdl $s1, -0x1656($k1)
    /* sdl $s1, -0x1655($ra) */                                 // 0x006ca590: sdl $s1, -0x1655($ra)
    /* .word 0xd53968a3 (not an instruction) */                 // 0x006ca594: .word 0xd53968a3
    /* pref 0, 0x7b43($v0) */                                   // 0x006ca598: pref 0, 0x7b43($v0)
    /* pref 3, 0x3b93($t2) */                                   // 0x006ca59c: pref 3, 0x3b93($t2)
    /* .word 0xf77b3bf3 (not an instruction) */                 // 0x006ca5a0: .word 0xf77b3bf3
    /* sdl $s1, -0x165f($t3) */                                 // 0x006ca5a4: sdl $s1, -0x165f($t3)
    t3 = *(int64_t*)((t3) + 0x3bc3);                            // 0x006ca5a8: ld $t3, 0x3bc3($t3)
    func_006d8460();  // 6d8460                                 // 0x006ca5ac: jal 0x6d8460
    s1 = *(uint8_t*)((t7) + -0x1660);                           // 0x006ca5b0: lbu $s1, -0x1660($t7)
    /* sdl $s1, -0x1655($ra) */                                 // 0x006ca5b4: sdl $s1, -0x1655($ra)
    /* .word 0xd53af8a3 (not an instruction) */                 // 0x006ca5b8: .word 0xd53af8a3
    /* pref 0, 0x7b43($v0) */                                   // 0x006ca5bc: pref 0, 0x7b43($v0)
    /* .word 0x779ccab7 (not an instruction) */                 // 0x006ca5c0: .word 0x779ccab7
    /* .word 0xf58ccabc (not an instruction) */                 // 0x006ca5c4: .word 0xf58ccabc
    *(uint64_t*)((k1) + 0x3db8) = s3;                           // 0x006ca5c8: sd $s3, 0x3db8($k1)
    /* sdr $s1, -0x1655($k1) */                                 // 0x006ca5cc: sdr $s1, -0x1655($k1)
    /* .word 0x774b3ab7 (not an instruction) */                 // 0x006ca5d0: .word 0x774b3ab7
    *(uint64_t*)((ra) + 0x3db9) = s3;                           // 0x006ca5d4: sd $s3, 0x3db9($ra)
    /* .word 0x76733abb (not an instruction) */                 // 0x006ca5d8: .word 0x76733abb
    /* .word 0x77833ab7 (not an instruction) */                 // 0x006ca5dc: .word 0x77833ab7
    *(uint64_t*)((k1) + 0x3db9) = s3;                           // 0x006ca5e0: sd $s3, 0x3db9($k1)
    /* sdr $s3, 0x39a3($k1) */                                  // 0x006ca5e4: sdr $s3, 0x39a3($k1)
    func_006d36a0();  // 6d36a0                                 // 0x006ca5e8: jal 0x6d36a0
    /* sdr $s3, 0x39a3($k1) */                                  // 0x006ca5ec: sdr $s3, 0x39a3($k1)
    *(uint64_t*)((k1) + 0x3d83) = s3;                           // 0x006ca5f0: sd $s3, 0x3d83($k1)
    s1 = *(int64_t*)((k1) + 0x3da3);                            // 0x006ca5f4: ld $s1, 0x3da3($k1)
    s1 = *(uint8_t*)((s3) + 0x29a1);                            // 0x006ca5f8: lbu $s1, 0x29a1($s3)
    /* .word 0xd6732ba3 (not an instruction) */                 // 0x006ca5fc: .word 0xd6732ba3
    /* sdr $s3, 0x39a3($k1) */                                  // 0x006ca600: sdr $s3, 0x39a3($k1)
    /* sdr $s3, 0x39a3($k1) */                                  // 0x006ca604: sdr $s3, 0x39a3($k1)
    /* .word 0xd6730dc3 (not an instruction) */                 // 0x006ca608: .word 0xd6730dc3
    /* .word 0xd6731df3 (not an instruction) */                 // 0x006ca60c: .word 0xd6731df3
    /* .word 0xd7705da9 (not an instruction) */                 // 0x006ca610: .word 0xd7705da9
    /* .word 0xd7757da3 (not an instruction) */                 // 0x006ca614: .word 0xd7757da3
    /* .word 0xf7f33d83 (not an instruction) */                 // 0x006ca618: .word 0xf7f33d83
    *(float*)((k1) + 0x6da3) = FPU_F19;  // Store float         // 0x006ca61c: swc1 $f19, 0x6da3($k1)
    if (k1 != s1) { /* .word 0xd6732de3 (not an instruction) */ goto label_0x6d9470; }  // 0x006ca620: bnel $k1, $s1, 0x6d9470
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca624: .word 0xd6732de3
    /* .word 0xd7757da3 (not an instruction) */                 // 0x006ca628: .word 0xd7757da3
    /* .word 0xf7f33d83 (not an instruction) */                 // 0x006ca62c: .word 0xf7f33d83
    /* sdl $s1, 0x69b2($s3) */                                  // 0x006ca630: sdl $s1, 0x69b2($s3)
    /* .word 0xf18df8ac (not an instruction) */                 // 0x006ca634: .word 0xf18df8ac
    /* cache 0x13, 0x3383($k1) */                               // 0x006ca638: cache 0x13, 0x3383($k1)
    /* pref 0x17, 0x3ba3($v0) */                                // 0x006ca63c: pref 0x17, 0x3ba3($v0)
    a1 = 0x6e << 16;                                            // 0x006ca640: lui $a1, 0x6e
    a1 = 0x006e0660;  // a1 + 0x660                             // 0x006ca644: addiu $a1, $a1, 0x660
    s1 = *(uint16_t*)((k1) + -0x165f);                          // 0x006ca648: lhu $s1, -0x165f($k1)
    func_00107a20();  // 107a20                                 // 0x006ca64c: jal 0x107a20
    /* .word 0xf7723bc3 (not an instruction) */                 // 0x006ca650: .word 0xf7723bc3
    /* .word 0xf3347ca3 (not an instruction) */                 // 0x006ca654: .word 0xf3347ca3
    /* .word 0xf6f14bbe (not an instruction) */                 // 0x006ca658: .word 0xf6f14bbe
    /* pref 0x1d, 0x3b83($t2) */                                // 0x006ca65c: pref 0x1d, 0x3b83($t2)
    /* sdr $s1, -0x165f($ra) */                                 // 0x006ca660: sdr $s1, -0x165f($ra)
    /* sdl $s1, -0x1658($k1) */                                 // 0x006ca664: sdl $s1, -0x1658($k1)
    s1 = *(uint8_t*)((t3) + 0x29f2);                            // 0x006ca668: lbu $s1, 0x29f2($t3)
    /* lwr $s1, 0x29f1($k1) */                                  // 0x006ca66c: lwr $s1, 0x29f1($k1)
    /* sdl $s3, 0x3093($k1) */                                  // 0x006ca670: sdl $s3, 0x3093($k1)
    *(uint64_t*)((t3) + 0x2bf3) = s3;                           // 0x006ca674: sd $s3, 0x2bf3($t3)
    *(vec128_t*)((t3) + 0x3b83) = s1;                           // 0x006ca678: sq $s1, 0x3b83($t3)
    /* .word 0xf38c98ac (not an instruction) */                 // 0x006ca67c: .word 0xf38c98ac
    /* cache 0x13, 0x3393($k1) */                               // 0x006ca680: cache 0x13, 0x3393($k1)
    /* sdr $s1, -0x165f($k1) */                                 // 0x006ca684: sdr $s1, -0x165f($k1)
    s1 = *(uint8_t*)((t7) + 0x29e2);                            // 0x006ca688: lbu $s1, 0x29e2($t7)
    *(uint64_t*)((k1) + 0x2be3) = s3;                           // 0x006ca68c: sd $s3, 0x2be3($k1)
    *(vec128_t*)((k1) + 0x3b83) = k1;                           // 0x006ca690: sq $k1, 0x3b83($k1)
    /* sdr $s3, 0x39a3($k1) */                                  // 0x006ca694: sdr $s3, 0x39a3($k1)
    /* sdr $s3, 0x39a3($k1) */                                  // 0x006ca698: sdr $s3, 0x39a3($k1)
    /* .word 0xf38c98ac (not an instruction) */                 // 0x006ca69c: .word 0xf38c98ac
    /* sdl $s3, 0x33a3($t3) */                                  // 0x006ca6a0: sdl $s3, 0x33a3($t3)
    goto label_0x6ca6d4;                                        // 0x006ca6a4: b 0x6ca6d4
    /* nop */                                                   // 0x006ca6a8: nop 
    gp = g_00250d35;  // Global at 0x00250d35 (gp-0x3bb)        // 0x006ca6ac: lw $gp, -0x3bb($gp)
    func_005ae834();  // 5ae834                                 // 0x006ca6b0: jal 0x5ae834
    *(uint64_t*)((s6) + 0x5da2) = s2;                           // 0x006ca6b4: sd $s2, 0x5da2($s6)
    *(uint8_t*)((t1) + -0xb97) = s4;                            // 0x006ca6b8: sb $s4, -0xb97($t1)
    t2 = *(int64_t*)((t0) + 0xa37);                             // 0x006ca6bc: ld $t2, 0xa37($t0)
    *(uint64_t*)((t9) + -0x7866) = t3;                          // 0x006ca6c0: sd $t3, -0x7866($t9)
    /* .word 0xe386d552 (not an instruction) */                 // 0x006ca6c4: .word 0xe386d552
    t6 = t0 + 0x77c3;                                           // 0x006ca6c8: addi $t6, $t0, 0x77c3
    /* .word 0xe386d476 (not an instruction) */                 // 0x006ca6cc: .word 0xe386d476
    /* nop */                                                   // 0x006ca6d0: nop 
label_0x6ca6d4:
    v0 = 0x6d << 16;                                            // 0x006ca6d4: lui $v0, 0x6d
    v0 = 0x006ca6c4;  // v0 + -0x593c                           // 0x006ca6d8: addiu $v0, $v0, -0x593c
    a0 = 0x6d << 16;                                            // 0x006ca6dc: lui $a0, 0x6d
    a0 = 0x006ca6a4;  // a0 + -0x595c                           // 0x006ca6e0: addiu $a0, $a0, -0x595c
    a3 = g_006ca6c8;  // Global at 0x006ca6c8                   // 0x006ca6e4: lw $a3, 4($v0)
    a1 = g_006ca6cc;  // Global at 0x006ca6cc                   // 0x006ca6e8: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006ca6ec: jal 0x6d80a8
    a2 = g_006ca6c4;  // Global at 0x006ca6c4                   // 0x006ca6f0: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006ca6f4: lui $v1, 0x6d
    v1 = 0x006ca740;  // v1 + -0x58c0                           // 0x006ca6f8: addiu $v1, $v1, -0x58c0
    v0 = g_006ca740;  // Global at 0x006ca740                   // 0x006ca6fc: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6ca720;                           // 0x006ca700: bnez $v0, 0x6ca720
    /* nop */                                                   // 0x006ca704: nop 
    a0 = 0x6d << 16;                                            // 0x006ca708: lui $a0, 0x6d
    a0 = 0x006ca754;  // a0 + -0x58ac                           // 0x006ca70c: addiu $a0, $a0, -0x58ac
    a3 = g_006ca748;  // Global at 0x006ca748                   // 0x006ca710: lw $a3, 8($v1)
    a1 = g_006ca74c;  // Global at 0x006ca74c                   // 0x006ca714: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006ca718: jal 0x6d80a8
    a2 = g_006ca744;  // Global at 0x006ca744                   // 0x006ca71c: lw $a2, 4($v1)
label_0x6ca720:
    goto label_0x6ca754;                                        // 0x006ca720: b 0x6ca754
    /* nop */                                                   // 0x006ca724: nop 
    a2 = t4 + t7;                                               // 0x006ca728: add $a2, $t4, $t7
    v0 = *(int16_t*)((t8) + 0x66c3);                            // 0x006ca72c: lh $v0, 0x66c3($t8)
    t1 = 0x006d6680;  // s7 + 0x9a8                             // 0x006ca730: addiu $t1, $s7, 0x9a8
    ra = g_53cacdf5;  // Global at 0x53cacdf5                   // 0x006ca734: lw $ra, -0x320b($fp)
    *(uint8_t*)((t5) + -0x67e7) = gp;                           // 0x006ca738: sb $gp, -0x67e7($t5)
    v0 = *(int64_t*)((a3) + -0x7c39);                           // 0x006ca73c: ld $v0, -0x7c39($a3)
    /* nop */                                                   // 0x006ca740: nop 
    if (t6 > 0) { t6 = t0 + 0x7850; goto label_0x6c5e5c; }      // 0x006ca744: bgtzl $t6, 0x6c5e5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca748: addi $t6, $t0, 0x7850
    if (t6 > 0) { goto label_0x6c64c4; }                        // 0x006ca74c: bgtzl $t6, 0x6c64c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca750: nop 
label_0x6ca754:
    /* .word 0xf26683f2 (not an instruction) */                 // 0x006ca754: .word 0xf26683f2
    /* .word 0xf67683f2 (not an instruction) */                 // 0x006ca758: .word 0xf67683f2
    *(float*)((ra) + 0x561) = FPU_F20;  // Store float          // 0x006ca75c: swc1 $f20, 0x561($ra)
    /* lwr $s4, -0x6c2e($s3) */                                 // 0x006ca760: lwr $s4, -0x6c2e($s3)
    *(vec128_t*)((s3) + -0x7c6e) = VPU_VF22;  // Store 128-bit vector  // 0x006ca764: sqc2 $vf22, -0x7c6e($s3)
    *(uint8_t*)((s3) + -0x7d6e) = a2;                           // 0x006ca768: sb $a2, -0x7d6e($s3)
    *(float*)((v1) + -0x7e46) = FPU_F23;  // Store float        // 0x006ca76c: swc1 $f23, -0x7e46($v1)
    *(float*)((ra) + 0xd61) = FPU_F26;  // Store float          // 0x006ca770: swc1 $f26, 0xd61($ra)
    a1 = 0x6e << 16;                                            // 0x006ca774: lui $a1, 0x6e
    *(float*)((k1) + 0x560) = FPU_F22;  // Store float          // 0x006ca778: swc1 $f22, 0x560($k1)
    a1 = 0x006e0630;  // a1 + 0x630                             // 0x006ca77c: addiu $a1, $a1, 0x630
    func_00107a20();  // 107a20                                 // 0x006ca780: jal 0x107a20
    *(float*)((s3) + 0x1ca1) = FPU_F4;  // Store float          // 0x006ca784: swc1 $f4, 0x1ca1($s3)
    *(float*)((v1) + -0x5b66) = FPU_F7;  // Store float         // 0x006ca788: swc1 $f7, -0x5b66($v1)
    return func_09be1288();  // Tail call                       // 0x006ca78c: j 0x9be1288
    *(float*)((ra) + 0x563) = FPU_F28;  // Store float          // 0x006ca790: swc1 $f28, 0x563($ra)
    /* .word 0xf26682b2 (not an instruction) */                 // 0x006ca794: .word 0xf26682b2
    /* ldr $s4, -0x7870($s3) */                                 // 0x006ca798: ldr $s4, -0x7870($s3)
    /* .word 0x76648790 (not an instruction) */                 // 0x006ca79c: .word 0x76648790
    a0 = s3 + 0x569b;                                           // 0x006ca7a0: daddiu $a0, $s3, 0x569b
    s4 = s3 + -0x6b20;                                          // 0x006ca7a4: daddiu $s4, $s3, -0x6b20
    *(float*)((s3) + 0x14e7) = FPU_F22;  // Store float         // 0x006ca7a8: swc1 $f22, 0x14e7($s3)
    /* lwr $a1, 0x89a($t4) */                                   // 0x006ca7ac: lwr $a1, 0x89a($t4)
    a0 = s3 + 0x56e3;                                           // 0x006ca7b0: daddiu $a0, $s3, 0x56e3
    if (!COP0_cond) { if (t4 <= 0) goto label_0x6aca64; goto label_0x6aca70; }  // 0x006ca7b4: bc0? 0x6aca70
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca7b8: blez $t4, 0x6aca64
    a0 = 0x34f2 << 16;                                          // 0x006ca7bc: lui $a0, 0x34f2
    *(uint16_t*)((s3) + -0x7d4e) = a2;                          // 0x006ca7c0: sh $a2, -0x7d4e($s3)
    /* .word 0x47a414ae (not an instruction) */                 // 0x006ca7c4: .word 0x47a414ae
    a0 = s3 & 0x34f2;                                           // 0x006ca7c8: andi $a0, $s3, 0x34f2
    *(uint16_t*)((s3) + 0x14ac) = t4;                           // 0x006ca7cc: sh $t4, 0x14ac($s3)
    /* .word 0x41e414ae (not an instruction) */                 // 0x006ca7d0: .word 0x41e414ae
    a0 = s3 | 0x34f2;                                           // 0x006ca7d4: ori $a0, $s3, 0x34f2
    func_006d36a0();  // 6d36a0                                 // 0x006ca7d8: jal 0x6d36a0
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca7dc: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + 0x34f3) = FPU_F4;  // Store float          // 0x006ca7e0: swc1 $f4, 0x34f3($s3)
    *(float*)((s3) + 0x25f2) = FPU_F4;  // Store float          // 0x006ca7e4: swc1 $f4, 0x25f2($s3)
    /* .word 0xf67c8792 (not an instruction) */                 // 0x006ca7e8: .word 0xf67c8792
    *(float*)((s3) + -0x6a5e) = FPU_F12;  // Store float        // 0x006ca7ec: swc1 $f12, -0x6a5e($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca7f0: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca7f4: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + -0x4a4f) = FPU_F13;  // Store float        // 0x006ca7f8: swc1 $f13, -0x4a4f($s3)
    t5 = s3 + 0x35b0;                                           // 0x006ca7fc: daddiu $t5, $s3, 0x35b0
    /* sdr $a3, 0x2db2($s3) */                                  // 0x006ca800: sdr $a3, 0x2db2($s3)
    *(float*)((s2) + 0x25b2) = FPU_F6;  // Store float          // 0x006ca804: swc1 $f6, 0x25b2($s2)
    /* .word 0xe26434b3 (not an instruction) */                 // 0x006ca808: .word 0xe26434b3
    *(float*)((s3) + -0x4bce) = FPU_F6;  // Store float         // 0x006ca80c: swc1 $f6, -0x4bce($s3)
    a0 = s1 + 0x15a7;                                           // 0x006ca810: daddiu $a0, $s1, 0x15a7
    *(float*)((s3) + -0x4a50) = FPU_F12;  // Store float        // 0x006ca814: swc1 $f12, -0x4a50($s3)
    *(float*)((s2) + 0x25b2) = FPU_F6;  // Store float          // 0x006ca818: swc1 $f6, 0x25b2($s2)
    /* .word 0xe26434b3 (not an instruction) */                 // 0x006ca81c: .word 0xe26434b3
    /* .word 0xee6e8690 (not an instruction) */                 // 0x006ca820: .word 0xee6e8690
    /* lwr $s6, 0x9a($t4) */                                    // 0x006ca824: lwr $s6, 0x9a($t4)
    *(float*)((s3) + 0x56e3) = FPU_F4;  // Store float          // 0x006ca828: swc1 $f4, 0x56e3($s3)
    *(float*)((s3) + 0x14af) = FPU_F5;  // Store float          // 0x006ca82c: swc1 $f5, 0x14af($s3)
    s4 = ra + 0x4577;                                           // 0x006ca830: daddiu $s4, $ra, 0x4577
    *(float*)((s3) + -0x6b75) = FPU_F6;  // Store float         // 0x006ca834: swc1 $f6, -0x6b75($s3)
    *(float*)((s3) + -0x6d65) = FPU_F21;  // Store float        // 0x006ca838: swc1 $f21, -0x6d65($s3)
    /* .word 0xf66682b2 (not an instruction) */                 // 0x006ca83c: .word 0xf66682b2
    /* .word 0xea648790 (not an instruction) */                 // 0x006ca840: .word 0xea648790
    *(float*)((s3) + -0x6b20) = FPU_F4;  // Store float         // 0x006ca844: swc1 $f4, -0x6b20($s3)
    *(float*)((s3) + 0x14e7) = FPU_F6;  // Store float          // 0x006ca848: swc1 $f6, 0x14e7($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca84c: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca850: swc1 $f4, 0x16b2($s3)
    /* lwr $a1, 0x89a($t4) */                                   // 0x006ca854: lwr $a1, 0x89a($t4)
    *(float*)((s3) + 0x5682) = FPU_F20;  // Store float         // 0x006ca858: swc1 $f20, 0x5682($s3)
    *(float*)((gp) + -0x7146) = FPU_F5;  // Store float         // 0x006ca85c: swc1 $f5, -0x7146($gp)
    *(float*)((ra) + 0xd61) = FPU_F26;  // Store float          // 0x006ca860: swc1 $f26, 0xd61($ra)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca864: swc1 $f4, 0x16b2($s3)
    /* .word 0xea648790 (not an instruction) */                 // 0x006ca868: .word 0xea648790
    *(float*)((s3) + -0x6b20) = FPU_F4;  // Store float         // 0x006ca86c: swc1 $f4, -0x6b20($s3)
    *(float*)((s3) + 0x14e7) = FPU_F6;  // Store float          // 0x006ca870: swc1 $f6, 0x14e7($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca874: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca878: swc1 $f4, 0x16b2($s3)
    /* lwr $a1, 0x89a($t4) */                                   // 0x006ca87c: lwr $a1, 0x89a($t4)
    *(float*)((s3) + 0x5682) = FPU_F20;  // Store float         // 0x006ca880: swc1 $f20, 0x5682($s3)
    s6 = ra + 0x4574;                                           // 0x006ca884: daddiu $s6, $ra, 0x4574
    *(float*)((t9) + 0x15e0) = FPU_F20;  // Store float         // 0x006ca888: swc1 $f20, 0x15e0($t9)
    *(float*)((ra) + 0x561) = FPU_F20;  // Store float          // 0x006ca88c: swc1 $f20, 0x561($ra)
    /* lwr $s4, -0x6c2e($s3) */                                 // 0x006ca890: lwr $s4, -0x6c2e($s3)
    *(vec128_t*)((s3) + -0x7c6e) = VPU_VF22;  // Store 128-bit vector  // 0x006ca894: sqc2 $vf22, -0x7c6e($s3)
    *(uint8_t*)((s3) + -0x7d6e) = a2;                           // 0x006ca898: sb $a2, -0x7d6e($s3)
    *(float*)((gp) + -0x7a46) = FPU_F21;  // Store float        // 0x006ca89c: swc1 $f21, -0x7a46($gp)
    *(float*)((ra) + 0xd61) = FPU_F26;  // Store float          // 0x006ca8a0: swc1 $f26, 0xd61($ra)
    *(float*)((ra) + 0x563) = FPU_F22;  // Store float          // 0x006ca8a4: swc1 $f22, 0x563($ra)
    if (!COP0_cond) { if (t4 <= 0) goto label_0x6acb58; goto label_0x6acb64; }  // 0x006ca8a8: bc0? 0x6acb64
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca8ac: blez $t4, 0x6acb58
    a0 = 0x34f2 << 16;                                          // 0x006ca8b0: lui $a0, 0x34f2
    /* .word 0x47a414ae (not an instruction) */                 // 0x006ca8b4: .word 0x47a414ae
    a0 = s3 & 0x34f2;                                           // 0x006ca8b8: andi $a0, $s3, 0x34f2
    *(uint32_t*)((s3) + -0x7d6e) = a2;                          // 0x006ca8bc: sw $a2, -0x7d6e($s3)
    /* .word 0x41e414ae (not an instruction) */                 // 0x006ca8c0: .word 0x41e414ae
    a0 = s3 | 0x34f2;                                           // 0x006ca8c4: ori $a0, $s3, 0x34f2
    *(uint16_t*)((s3) + -0x7d4e) = a2;                          // 0x006ca8c8: sh $a2, -0x7d4e($s3)
    t4 = s3 + 0x14ae;                                           // 0x006ca8cc: addiu $t4, $s3, 0x14ae
    func_006d36a0();  // 6d36a0                                 // 0x006ca8d0: jal 0x6d36a0
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca8d4: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + 0x34f3) = FPU_F4;  // Store float          // 0x006ca8d8: swc1 $f4, 0x34f3($s3)
    *(float*)((s3) + 0x25f2) = FPU_F4;  // Store float          // 0x006ca8dc: swc1 $f4, 0x25f2($s3)
    /* .word 0xf66c8792 (not an instruction) */                 // 0x006ca8e0: .word 0xf66c8792
    *(float*)((s3) + -0x6a5e) = FPU_F12;  // Store float        // 0x006ca8e4: swc1 $f12, -0x6a5e($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca8e8: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca8ec: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + -0x4a4f) = FPU_F13;  // Store float        // 0x006ca8f0: swc1 $f13, -0x4a4f($s3)
    t5 = s3 + 0x35b0;                                           // 0x006ca8f4: daddiu $t5, $s3, 0x35b0
    /* sdr $a3, 0x2db2($s3) */                                  // 0x006ca8f8: sdr $a3, 0x2db2($s3)
    *(float*)((s2) + 0x25b2) = FPU_F6;  // Store float          // 0x006ca8fc: swc1 $f6, 0x25b2($s2)
    /* .word 0xe26434b3 (not an instruction) */                 // 0x006ca900: .word 0xe26434b3
    *(float*)((s3) + -0x4bce) = FPU_F6;  // Store float         // 0x006ca904: swc1 $f6, -0x4bce($s3)
    a2 = s3 + 0x15a7;                                           // 0x006ca908: daddiu $a2, $s3, 0x15a7
    *(float*)((s3) + -0x4a50) = FPU_F12;  // Store float        // 0x006ca90c: swc1 $f12, -0x4a50($s3)
    *(float*)((s2) + 0x25b2) = FPU_F6;  // Store float          // 0x006ca910: swc1 $f6, 0x25b2($s2)
    /* .word 0xe26434b3 (not an instruction) */                 // 0x006ca914: .word 0xe26434b3
    /* ldr $t6, -0x796e($s3) */                                 // 0x006ca918: ldr $t6, -0x796e($s3)
    /* lwr $s6, 0x9a($t4) */                                    // 0x006ca91c: lwr $s6, 0x9a($t4)
    *(float*)((s3) + 0x56e3) = FPU_F4;  // Store float          // 0x006ca920: swc1 $f4, 0x56e3($s3)
    a1 = 0x6e << 16;                                            // 0x006ca924: lui $a1, 0x6e
    *(float*)((k1) + -0x7ea0) = FPU_F21;  // Store float        // 0x006ca928: swc1 $f21, -0x7ea0($k1)
    a1 = 0x006e0648;  // a1 + 0x648                             // 0x006ca92c: addiu $a1, $a1, 0x648
    func_00107a20();  // 107a20                                 // 0x006ca930: jal 0x107a20
    *(float*)((s3) + 0x1ca1) = FPU_F4;  // Store float          // 0x006ca934: swc1 $f4, 0x1ca1($s3)
    *(float*)((sp) + -0x7766) = FPU_F5;  // Store float         // 0x006ca938: swc1 $f5, -0x7766($sp)
    return func_09be1288();  // Tail call                       // 0x006ca93c: j 0x9be1288
    *(float*)((s1) + 0x563) = FPU_F20;  // Store float          // 0x006ca940: swc1 $f20, 0x563($s1)
    /* .word 0xf26682b2 (not an instruction) */                 // 0x006ca944: .word 0xf26682b2
    *(uint8_t*)((s3) + -0x7d6e) = a2;                           // 0x006ca948: sb $a2, -0x7d6e($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca94c: swc1 $f4, 0x16b2($s3)
    /* ldr $s4, -0x7870($s3) */                                 // 0x006ca950: ldr $s4, -0x7870($s3)
    /* .word 0x767487b0 (not an instruction) */                 // 0x006ca954: .word 0x767487b0
    a0 = s3 + 0x569b;                                           // 0x006ca958: daddiu $a0, $s3, 0x569b
    s4 = s3 + -0x6b20;                                          // 0x006ca95c: daddiu $s4, $s3, -0x6b20
    *(float*)((s1) + 0x14e7) = FPU_F20;  // Store float         // 0x006ca960: swc1 $f20, 0x14e7($s1)
    /* lwr $a1, 0x89a($t4) */                                   // 0x006ca964: lwr $a1, 0x89a($t4)
    a0 = s3 + 0x56e3;                                           // 0x006ca968: daddiu $a0, $s3, 0x56e3
    if (!COP0_cond) { if (t4 <= 0) goto label_0x6acc1c; goto label_0x6acc28; }  // 0x006ca96c: bc0? 0x6acc28
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca970: blez $t4, 0x6acc1c
    a0 = 0x34f2 << 16;                                          // 0x006ca974: lui $a0, 0x34f2
    *(uint16_t*)((s3) + -0x7d4e) = a2;                          // 0x006ca978: sh $a2, -0x7d4e($s3)
    /* .word 0x47a414ae (not an instruction) */                 // 0x006ca97c: .word 0x47a414ae
    a0 = s3 & 0x34f2;                                           // 0x006ca980: andi $a0, $s3, 0x34f2
    *(uint16_t*)((s3) + 0x14af) = t4;                           // 0x006ca984: sh $t4, 0x14af($s3)
    /* .word 0x41e414ae (not an instruction) */                 // 0x006ca988: .word 0x41e414ae
    a0 = s3 | 0x34f2;                                           // 0x006ca98c: ori $a0, $s3, 0x34f2
    func_006d36a0();  // 6d36a0                                 // 0x006ca990: jal 0x6d36a0
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca994: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + 0x34f3) = FPU_F4;  // Store float          // 0x006ca998: swc1 $f4, 0x34f3($s3)
    *(float*)((s3) + 0x25f2) = FPU_F4;  // Store float          // 0x006ca99c: swc1 $f4, 0x25f2($s3)
    /* .word 0xf67c8792 (not an instruction) */                 // 0x006ca9a0: .word 0xf67c8792
    *(float*)((s3) + -0x6a5e) = FPU_F12;  // Store float        // 0x006ca9a4: swc1 $f12, -0x6a5e($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca9a8: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + 0x16b2) = FPU_F4;  // Store float          // 0x006ca9ac: swc1 $f4, 0x16b2($s3)
    *(float*)((s3) + -0x4a4f) = FPU_F13;  // Store float        // 0x006ca9b0: swc1 $f13, -0x4a4f($s3)
    t5 = s3 + 0x35b0;                                           // 0x006ca9b4: daddiu $t5, $s3, 0x35b0
    /* sdr $a3, 0x2db2($s3) */                                  // 0x006ca9b8: sdr $a3, 0x2db2($s3)
    *(float*)((s2) + 0x25b2) = FPU_F6;  // Store float          // 0x006ca9bc: swc1 $f6, 0x25b2($s2)
    /* .word 0xe26434b3 (not an instruction) */                 // 0x006ca9c0: .word 0xe26434b3
    *(float*)((s3) + -0x4bce) = FPU_F6;  // Store float         // 0x006ca9c4: swc1 $f6, -0x4bce($s3)
    a0 = s1 + 0x15a7;                                           // 0x006ca9c8: daddiu $a0, $s1, 0x15a7
    *(float*)((s3) + -0x4a50) = FPU_F12;  // Store float        // 0x006ca9cc: swc1 $f12, -0x4a50($s3)
    *(float*)((s2) + 0x25b2) = FPU_F6;  // Store float          // 0x006ca9d0: swc1 $f6, 0x25b2($s2)
    /* .word 0xe26434b3 (not an instruction) */                 // 0x006ca9d4: .word 0xe26434b3
    /* .word 0xee6e8693 (not an instruction) */                 // 0x006ca9d8: .word 0xee6e8693
    /* lwr $s6, 0x9a($t4) */                                    // 0x006ca9dc: lwr $s6, 0x9a($t4)
    *(float*)((s3) + 0x56e3) = FPU_F4;  // Store float          // 0x006ca9e0: swc1 $f4, 0x56e3($s3)
    *(float*)((s1) + 0x437b) = FPU_F21;  // Store float         // 0x006ca9e4: swc1 $f21, 0x437b($s1)
    *(float*)((fp) + 0x5567) = FPU_F20;  // Store float         // 0x006ca9e8: swc1 $f20, 0x5567($fp)
    goto label_0x6caa1c;                                        // 0x006ca9ec: b 0x6caa1c
    /* nop */                                                   // 0x006ca9f0: nop 
    ra = s1 + -0xf0;                                            // 0x006ca9f4: addiu $ra, $s1, -0xf0
    s5 = *(int32_t*)((ra) + -0x5543);                           // 0x006ca9f8: lw $s5, -0x5543($ra)
    *(uint64_t*)((sp) + -0x3c06) = s5;                          // 0x006ca9fc: sd $s5, -0x3c06($sp)
    s0 = s1 + -0x4150;                                          // 0x006caa00: addiu $s0, $s1, -0x4150
    *(uint8_t*)((a1) + 0x59a9) = t6;                            // 0x006caa04: sb $t6, 0x59a9($a1)
    t1 = *(int16_t*)((t1) + -0x61e5);                           // 0x006caa08: lh $t1, -0x61e5($t1)
    if (t6 > 0) { t6 = t0 + 0x7851; goto label_0x6be198; }      // 0x006caa0c: bgtzl $t6, 0x6be198
    /* (delay slot executed only when the branch above is taken) */  // 0x006caa10: addi $t6, $t0, 0x7851
    if (t6 > 0) { goto label_0x6be800; }                        // 0x006caa14: bgtzl $t6, 0x6be800
    /* (delay slot executed only when the branch above is taken) */  // 0x006caa18: nop 
label_0x6caa1c:
    v0 = 0x6d << 16;                                            // 0x006caa1c: lui $v0, 0x6d
    v0 = 0x006caa0c;  // v0 + -0x55f4                           // 0x006caa20: addiu $v0, $v0, -0x55f4
    a0 = 0x6d << 16;                                            // 0x006caa24: lui $a0, 0x6d
    a0 = 0x006ca9ec;  // a0 + -0x5614                           // 0x006caa28: addiu $a0, $a0, -0x5614
    a3 = g_006caa10;  // Global at 0x006caa10                   // 0x006caa2c: lw $a3, 4($v0)
    a1 = g_006caa14;  // Global at 0x006caa14                   // 0x006caa30: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006caa34: jal 0x6d80a8
    a2 = g_006caa0c;  // Global at 0x006caa0c                   // 0x006caa38: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006caa3c: lui $v1, 0x6d
    v1 = 0x006caa88;  // v1 + -0x5578                           // 0x006caa40: addiu $v1, $v1, -0x5578
    v0 = g_006caa88;  // Global at 0x006caa88                   // 0x006caa44: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6caa68;                           // 0x006caa48: bnez $v0, 0x6caa68
    /* nop */                                                   // 0x006caa4c: nop 
    a0 = 0x6d << 16;                                            // 0x006caa50: lui $a0, 0x6d
    a0 = 0x006caa9c;  // a0 + -0x5564                           // 0x006caa54: addiu $a0, $a0, -0x5564
    a3 = g_006caa90;  // Global at 0x006caa90                   // 0x006caa58: lw $a3, 8($v1)
    a1 = g_006caa94;  // Global at 0x006caa94                   // 0x006caa5c: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006caa60: jal 0x6d80a8
    a2 = g_006caa8c;  // Global at 0x006caa8c                   // 0x006caa64: lw $a2, 4($v1)
label_0x6caa68:
    goto label_0x6caa9c;                                        // 0x006caa68: b 0x6caa9c
    /* nop */                                                   // 0x006caa6c: nop 
    v1 = *(int16_t*)((t8) + 0x352b);                            // 0x006caa70: lh $v1, 0x352b($t8)
    s2 = *(int16_t*)((s4) + -0xd4d);                            // 0x006caa74: lh $s2, -0xd4d($s4)
    func_0313c518();  // 313c518                                // 0x006caa78: jal 0x313c518
    v0 = *(int64_t*)((s4) + 0x3257);                            // 0x006caa7c: ld $v0, 0x3257($s4)
    *(uint64_t*)((s5) + 0x52a2) = a3;                           // 0x006caa80: sd $a3, 0x52a2($s5)
    func_0148407c();  // 148407c                                // 0x006caa84: jal 0x148407c
    /* nop */                                                   // 0x006caa88: nop 
    /* .word 0x4688851d (not an instruction) */                 // 0x006caa8c: .word 0x4688851d
    /* nop */                                                   // 0x006caa90: nop 
    /* .word 0x4688857d (not an instruction) */                 // 0x006caa94: .word 0x4688857d
    /* nop */                                                   // 0x006caa98: nop 
label_0x6caa9c:
    VPU_VF5 = *(vec128_t*)((t3) + -0x65ea);  // Load 128-bit vector  // 0x006caa9c: lqc2 $vf5, -0x65ea($t3)
    /* pref 0x1b, 0x2ba($t7) */                                 // 0x006caaa0: pref 0x1b, 0x2ba($t7)
    /* ldr $a1, -0x654a($t3) */                                 // 0x006caaa4: ldr $a1, -0x654a($t3)
    /* .word 0xe96d0ef6 (not an instruction) */                 // 0x006caaa8: .word 0xe96d0ef6
    /* .word 0xe9668e36 (not an instruction) */                 // 0x006caaac: .word 0xe9668e36
    /* ldr $a0, -0x694a($t9) */                                 // 0x006caab0: ldr $a0, -0x694a($t9)
    /* ldl $s7, 0xeb6($t7) */                                   // 0x006caab4: ldl $s7, 0xeb6($t7)
    *(vec128_t*)((t6) + 0x12b6) = s7;                           // 0x006caab8: sq $s7, 0x12b6($t6)
    s4 = *(int16_t*)((t1) + -0x66b7);                           // 0x006caabc: lh $s4, -0x66b7($t1)
    /* ldr $a3, -0x694a($ra) */                                 // 0x006caac0: ldr $a3, -0x694a($ra)
    /* pref 0x1b, 0xeba($k0) */                                 // 0x006caac4: pref 0x1b, 0xeba($k0)
    s5 = ((unsigned)t7 < (unsigned)-0x754a) ? 1 : 0;            // 0x006caac8: sltiu $s5, $t7, -0x754a
    /* ldr $k1, 0x16bb($k0) */                                  // 0x006caacc: ldr $k1, 0x16bb($k0)
    if (t5 == a3) { /* .word 0xe16792f6 (not an instruction) */ goto label_0x6cf5ac; }  // 0x006caad0: beql $t5, $a3, 0x6cf5ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006caad4: .word 0xe16792f6
    /* ldr $a1, -0x692e($t3) */                                 // 0x006caad8: ldr $a1, -0x692e($t3)
    s4 = t1 + -0x754a;                                          // 0x006caadc: daddi $s4, $t1, -0x754a
    k1 = g_53cb12ba;  // Global at 0x53cb12ba                   // 0x006caae0: lwu $k1, 0x12ba($fp)
    k1 = g_53cb1aba;  // Global at 0x53cb1aba                   // 0x006caae4: lwu $k1, 0x1aba($fp)
    VPU_VF5 = *(vec128_t*)((t3) + -0x650a);  // Load 128-bit vector  // 0x006caae8: lqc2 $vf5, -0x650a($t3)
    /* .word 0xe96412f6 (not an instruction) */                 // 0x006caaec: .word 0xe96412f6
    /* ldr $ra, 0x52a0($t7) */                                  // 0x006caaf0: ldr $ra, 0x52a0($t7)
    /* .word 0xe9648ef6 (not an instruction) */                 // 0x006caaf4: .word 0xe9648ef6
    s4 = ((unsigned)t7 < (unsigned)-0x1d4a) ? 1 : 0;            // 0x006caaf8: sltiu $s4, $t7, -0x1d4a
    goto label_0x6cab2c;                                        // 0x006caafc: b 0x6cab2c
    /* nop */                                                   // 0x006cab00: nop 
    t3 = *(int32_t*)((t0) + 0x56bd);                            // 0x006cab04: lw $t3, 0x56bd($t0)
    t5 = s5 + s1;                                               // 0x006cab08: add $t5, $s5, $s1
    a3 = *(int64_t*)((t6) + 0x52ef);                            // 0x006cab0c: ld $a3, 0x52ef($t6)
    t6 = *(int32_t*)((t1) + -0x5cf3);                           // 0x006cab10: lw $t6, -0x5cf3($t1)
    ra = *(int64_t*)((t5) + -0x7d51);                           // 0x006cab14: ld $ra, -0x7d51($t5)
    *(uint64_t*)((s0) + 0x762) = a3;                            // 0x006cab18: sd $a3, 0x762($s0)
    /* .word 0x4688d158 (not an instruction) */                 // 0x006cab1c: .word 0x4688d158
    /* .word 0x00000001 (not an instruction) */                 // 0x006cab20: .word 0x00000001
    /* .word 0x4688d138 (not an instruction) */                 // 0x006cab24: .word 0x4688d138
    /* nop */                                                   // 0x006cab28: nop 
label_0x6cab2c:
    v0 = 0x6d << 16;                                            // 0x006cab2c: lui $v0, 0x6d
    v0 = 0x006cab1c;  // v0 + -0x54e4                           // 0x006cab30: addiu $v0, $v0, -0x54e4
    a0 = 0x6d << 16;                                            // 0x006cab34: lui $a0, 0x6d
    a0 = 0x006caafc;  // a0 + -0x5504                           // 0x006cab38: addiu $a0, $a0, -0x5504
    a3 = g_006cab20;  // Global at 0x006cab20                   // 0x006cab3c: lw $a3, 4($v0)
    a1 = g_006cab24;  // Global at 0x006cab24                   // 0x006cab40: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cab44: jal 0x6d80a8
    a2 = g_006cab1c;  // Global at 0x006cab1c                   // 0x006cab48: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cab4c: lui $v1, 0x6d
    v1 = 0x006cab98;  // v1 + -0x5468                           // 0x006cab50: addiu $v1, $v1, -0x5468
    v0 = g_006cab98;  // Global at 0x006cab98                   // 0x006cab54: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cab78;                           // 0x006cab58: bnez $v0, 0x6cab78
    /* nop */                                                   // 0x006cab5c: nop 
    a0 = 0x6d << 16;                                            // 0x006cab60: lui $a0, 0x6d
    a0 = 0x006cabac;  // a0 + -0x5454                           // 0x006cab64: addiu $a0, $a0, -0x5454
    a3 = g_006caba0;  // Global at 0x006caba0                   // 0x006cab68: lw $a3, 8($v1)
    a1 = g_006caba4;  // Global at 0x006caba4                   // 0x006cab6c: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cab70: jal 0x6d80a8
    a2 = g_006cab9c;  // Global at 0x006cab9c                   // 0x006cab74: lw $a2, 4($v1)
label_0x6cab78:
    goto label_0x6cabac;                                        // 0x006cab78: b 0x6cabac
    /* nop */                                                   // 0x006cab7c: nop 
    g_53cb04ca = a0;  // Global at 0x53cb04ca                   // 0x006cab80: sd $a0, 0x4ca($fp)
    g_53cb7641 = s2;  // Global at 0x53cb7641                   // 0x006cab84: sb $s2, 0x7641($fp)
    ra = ra + -0x28;                                            // 0x006cab88: addiu $ra, $ra, -0x28
    t6 = s1 + ra;                                               // 0x006cab8c: add $t6, $s1, $ra
    s7 = *(int32_t*)((s5) + -0x2153);                           // 0x006cab90: lw $s7, -0x2153($s5)
    t5 = *(int32_t*)((k0) + -0x4433);                           // 0x006cab94: lw $t5, -0x4433($k0)
    /* nop */                                                   // 0x006cab98: nop 
    if (a1 != fp) { t6 = t0 + 0x7992; goto label_0x6ae24c; }    // 0x006cab9c: bnel $a1, $fp, 0x6ae24c
    /* (delay slot executed only when the branch above is taken) */  // 0x006caba0: addi $t6, $t0, 0x7992
    if (a1 != fp) { goto label_0x6ae474; }                      // 0x006caba4: bnel $a1, $fp, 0x6ae474
    /* (delay slot executed only when the branch above is taken) */  // 0x006caba8: nop 
label_0x6cabac:
    /* .word 0x42072f54 (not an instruction) */                 // 0x006cabac: .word 0x42072f54
    v1 = s0 + 0x2f54;                                           // 0x006cabb0: daddi $v1, $s0, 0x2f54
    a1 = a1 << s0;                                              // 0x006cabb4: dsllv $a1, $a1, $s0
    func_006d8460();  // 6d8460                                 // 0x006cabb8: jal 0x6d8460
    a1 = s0 + 0x2f54;                                           // 0x006cabbc: addi $a1, $s0, 0x2f54
    /* .word 0xe20d2f56 (not an instruction) */                 // 0x006cabc0: .word 0xe20d2f56
    /* pref 0x14, -0x507c($k0) */                               // 0x006cabc4: pref 0x14, -0x507c($k0)
    /* pref 0x12, -0x28d0($s4) */                               // 0x006cabc8: pref 0x12, -0x28d0($s4)
    /* .word 0xc042a548 (not an instruction) */                 // 0x006cabcc: .word 0xc042a548
    a1 = 0x6e << 16;                                            // 0x006cabd0: lui $a1, 0x6e
    /* pref 0x12, -0x5cc0($at) */                               // 0x006cabd4: pref 0x12, -0x5cc0($at)
    a1 = 0x006e0678;  // a1 + 0x678                             // 0x006cabd8: addiu $a1, $a1, 0x678
    t4 = *(int16_t*)((s0) + 0x27e0);                            // 0x006cabdc: lh $t4, 0x27e0($s0)
    /* .word 0xc29c37a0 (not an instruction) */                 // 0x006cabe0: .word 0xc29c37a0
    /* .word 0x42052764 (not an instruction) */                 // 0x006cabe4: .word 0x42052764
    t5 = *(int8_t*)((s0) + 0x2364);                             // 0x006cabe8: lb $t5, 0x2364($s0)
    /* .word 0x420e2364 (not an instruction) */                 // 0x006cabec: .word 0x420e2364
    func_00107a20();  // 107a20                                 // 0x006cabf0: jal 0x107a20
    /* pref 0x12, -0x58f0($a1) */                               // 0x006cabf4: pref 0x12, -0x58f0($a1)
    /* pref 0x1d, 0x2fcc($s2) */                                // 0x006cabf8: pref 0x1d, 0x2fcc($s2)
    *(uint8_t*)((s4) + 0x6b7f) = gp;                            // 0x006cabfc: sb $gp, 0x6b7f($s4)
    *(vec128_t*)((s7) + 0x281d) = VPU_VF28;  // Store 128-bit vector  // 0x006cac00: sqc2 $vf28, 0x281d($s7)
    gp = 0xa81f << 16;                                          // 0x006cac04: lui $gp, 0xa81f
    a1 = t8 - fp;                                               // 0x006cac08: sub $a1, $t8, $fp
    /* .word 0xc20c2f56 (not an instruction) */                 // 0x006cac0c: .word 0xc20c2f56
    /* pref 0x1c, 0x29e1($s7) */                                // 0x006cac10: pref 0x1c, 0x29e1($s7)
    fp = t8 + 0x2be2;                                           // 0x006cac14: daddi $fp, $t8, 0x2be2
    /* .word 0xc2fc6be2 (not an instruction) */                 // 0x006cac18: .word 0xc2fc6be2
    *(uint64_t*)((s7) + 0x2be1) = gp;                           // 0x006cac1c: sd $gp, 0x2be1($s7)
    /* .word 0x431e2be2 (not an instruction) */                 // 0x006cac20: .word 0x431e2be2
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cac24: .word 0xc20c2fe0
    func_006d36a0();  // 6d36a0                                 // 0x006cac28: jal 0x6d36a0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cac2c: .word 0xc20c2fe0
    /* .word 0xc31e27e0 (not an instruction) */                 // 0x006cac30: .word 0xc31e27e0
    /* .word 0xc3162f60 (not an instruction) */                 // 0x006cac34: .word 0xc3162f60
    /* .word 0x42076f64 (not an instruction) */                 // 0x006cac38: .word 0x42076f64
    /* .word 0xc2946fe4 (not an instruction) */                 // 0x006cac3c: .word 0xc2946fe4
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cac40: .word 0xc20c2fe0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cac44: .word 0xc20c2fe0
    /* .word 0xc31477ec (not an instruction) */                 // 0x006cac48: .word 0xc31477ec
    /* .word 0xc3147be8 (not an instruction) */                 // 0x006cac4c: .word 0xc3147be8
    /* .word 0x43142f3a (not an instruction) */                 // 0x006cac50: .word 0x43142f3a
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006cac54: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006cac58: .word 0xe31c27e0
    /* .word 0xc3182ff4 (not an instruction) */                 // 0x006cac5c: .word 0xc3182ff4
    /* .word 0xc2b42360 (not an instruction) */                 // 0x006cac60: .word 0xc2b42360
    /* .word 0xc3147fe4 (not an instruction) */                 // 0x006cac64: .word 0xc3147fe4
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006cac68: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006cac6c: .word 0xe31c27e0
    t5 = *(int8_t*)((s0) + 0x6b74);                             // 0x006cac70: lb $t5, 0x6b74($s0)
    sp = 0xac53 << 16;                                          // 0x006cac74: lui $sp, 0xac53
    /* .word 0xc08e27e0 (not an instruction) */                 // 0x006cac78: .word 0xc08e27e0
    /* pref 0x12, -0x44b0($at) */                               // 0x006cac7c: pref 0x12, -0x44b0($at)
    /* pref 0x16, -0x4220($s4) */                               // 0x006cac80: pref 0x16, -0x4220($s4)
    /* pref 0x12, -0x48a0($s4) */                               // 0x006cac84: pref 0x12, -0x48a0($s4)
    a3 = s0 + -0x5039;                                          // 0x006cac88: addi $a3, $s0, -0x5039
    a1 = s0 + -0x50ac;                                          // 0x006cac8c: addi $a1, $s0, -0x50ac
    /* .word 0xe20d2f56 (not an instruction) */                 // 0x006cac90: .word 0xe20d2f56
    /* .word 0xcb54ac74 (not an instruction) */                 // 0x006cac94: .word 0xcb54ac74
    /* pref 0x12, -0x28d0($s4) */                               // 0x006cac98: pref 0x12, -0x28d0($s4)
    /* .word 0xca92ee60 (not an instruction) */                 // 0x006cac9c: .word 0xca92ee60
    a1 = 0x6e << 16;                                            // 0x006caca0: lui $a1, 0x6e
    /* .word 0x42042f56 (not an instruction) */                 // 0x006caca4: .word 0x42042f56
    a1 = 0x006e0690;  // a1 + 0x690                             // 0x006caca8: addiu $a1, $a1, 0x690
    /* .word 0x42062f54 (not an instruction) */                 // 0x006cacac: .word 0x42062f54
    func_00107a20();  // 107a20                                 // 0x006cacb0: jal 0x107a20
    /* .word 0xc29c37a0 (not an instruction) */                 // 0x006cacb4: .word 0xc29c37a0
    /* .word 0xcb5d2c8c (not an instruction) */                 // 0x006cacb8: .word 0xcb5d2c8c
    *(uint8_t*)((s4) + 0x6b7f) = gp;                            // 0x006cacbc: sb $gp, 0x6b7f($s4)
    FPU_F18 = *(float*)((s4) + -0xaa0);  // Load float          // 0x006cacc0: lwc1 $f18, -0xaa0($s4)
    t4 = s0 + 0x2f54;                                           // 0x006cacc4: daddi $t4, $s0, 0x2f54
    a1 = *(int8_t*)((s0) + -0x449c);                            // 0x006cacc8: lb $a1, -0x449c($s0)
    /* .word 0x42073b64 (not an instruction) */                 // 0x006caccc: .word 0x42073b64
    /* .word 0xc04d23e0 (not an instruction) */                 // 0x006cacd0: .word 0xc04d23e0
    /* .word 0xc29ebbe4 (not an instruction) */                 // 0x006cacd4: .word 0xc29ebbe4
    /* .word 0xc2aea6e0 (not an instruction) */                 // 0x006cacd8: .word 0xc2aea6e0
    sp = 0x2c0b << 16;                                          // 0x006cacdc: lui $sp, 0x2c0b
    /* .word 0xc08e23e0 (not an instruction) */                 // 0x006cace0: .word 0xc08e23e0
    /* pref 0x12, -0x58b0($s4) */                               // 0x006cace4: pref 0x12, -0x58b0($s4)
    *(vec128_t*)((s7) + 0x281d) = VPU_VF28;  // Store 128-bit vector  // 0x006cace8: sqc2 $vf28, 0x281d($s7)
    gp = 0xa81f << 16;                                          // 0x006cacec: lui $gp, 0xa81f
    a1 = t8 - fp;                                               // 0x006cacf0: sub $a1, $t8, $fp
    /* pref 0x1c, 0x29e1($s7) */                                // 0x006cacf4: pref 0x1c, 0x29e1($s7)
    fp = t8 + 0x2be2;                                           // 0x006cacf8: daddi $fp, $t8, 0x2be2
    t5 = *(int8_t*)((s0) + 0x2f56);                             // 0x006cacfc: lb $t5, 0x2f56($s0)
    *(uint64_t*)((s7) + 0x2be1) = gp;                           // 0x006cad00: sd $gp, 0x2be1($s7)
    /* .word 0x431e2be2 (not an instruction) */                 // 0x006cad04: .word 0x431e2be2
    /* .word 0xc20c2f56 (not an instruction) */                 // 0x006cad08: .word 0xc20c2f56
    /* .word 0xc2fc6be2 (not an instruction) */                 // 0x006cad0c: .word 0xc2fc6be2
    func_006d36a0();  // 6d36a0                                 // 0x006cad10: jal 0x6d36a0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cad14: .word 0xc20c2fe0
    /* .word 0xc31e27e0 (not an instruction) */                 // 0x006cad18: .word 0xc31e27e0
    /* .word 0xc3162f60 (not an instruction) */                 // 0x006cad1c: .word 0xc3162f60
    /* .word 0x42056f64 (not an instruction) */                 // 0x006cad20: .word 0x42056f64
    /* .word 0xc2946fe4 (not an instruction) */                 // 0x006cad24: .word 0xc2946fe4
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cad28: .word 0xc20c2fe0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cad2c: .word 0xc20c2fe0
    /* .word 0xc31477ec (not an instruction) */                 // 0x006cad30: .word 0xc31477ec
    /* .word 0xc3147be8 (not an instruction) */                 // 0x006cad34: .word 0xc3147be8
    /* .word 0x43142f3a (not an instruction) */                 // 0x006cad38: .word 0x43142f3a
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006cad3c: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006cad40: .word 0xe31c27e0
    /* .word 0xc3182ff4 (not an instruction) */                 // 0x006cad44: .word 0xc3182ff4
    /* .word 0xc2b423f0 (not an instruction) */                 // 0x006cad48: .word 0xc2b423f0
    /* .word 0xc3147fe4 (not an instruction) */                 // 0x006cad4c: .word 0xc3147fe4
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006cad50: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006cad54: .word 0xe31c27e0
    t5 = *(int8_t*)((s0) + 0x6b74);                             // 0x006cad58: lb $t5, 0x6b74($s0)
    sp = 0xac53 << 16;                                          // 0x006cad5c: lui $sp, 0xac53
    /* .word 0xc08e27e0 (not an instruction) */                 // 0x006cad60: .word 0xc08e27e0
    *(vec128_t*)((s7) + 0x281d) = VPU_VF28;  // Store 128-bit vector  // 0x006cad64: sqc2 $vf28, 0x281d($s7)
    gp = 0xa81f << 16;                                          // 0x006cad68: lui $gp, 0xa81f
    a1 = t8 - fp;                                               // 0x006cad6c: sub $a1, $t8, $fp
    /* .word 0xc20c2f56 (not an instruction) */                 // 0x006cad70: .word 0xc20c2f56
    /* pref 0x1c, 0x29e1($s7) */                                // 0x006cad74: pref 0x1c, 0x29e1($s7)
    fp = t8 + 0x2be2;                                           // 0x006cad78: daddi $fp, $t8, 0x2be2
    /* .word 0xc2fc6be2 (not an instruction) */                 // 0x006cad7c: .word 0xc2fc6be2
    *(uint64_t*)((s7) + 0x2be1) = gp;                           // 0x006cad80: sd $gp, 0x2be1($s7)
    /* .word 0x431e2be2 (not an instruction) */                 // 0x006cad84: .word 0x431e2be2
    func_006d36a0();  // 6d36a0                                 // 0x006cad88: jal 0x6d36a0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cad8c: .word 0xc20c2fe0
    /* .word 0xc31e27e0 (not an instruction) */                 // 0x006cad90: .word 0xc31e27e0
    /* .word 0xc3162f60 (not an instruction) */                 // 0x006cad94: .word 0xc3162f60
    /* .word 0x4205ef64 (not an instruction) */                 // 0x006cad98: .word 0x4205ef64
    /* .word 0xc2946fe4 (not an instruction) */                 // 0x006cad9c: .word 0xc2946fe4
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cada0: .word 0xc20c2fe0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cada4: .word 0xc20c2fe0
    /* .word 0xc31477ec (not an instruction) */                 // 0x006cada8: .word 0xc31477ec
    /* .word 0xc3147be8 (not an instruction) */                 // 0x006cadac: .word 0xc3147be8
    /* .word 0x43142f3a (not an instruction) */                 // 0x006cadb0: .word 0x43142f3a
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006cadb4: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006cadb8: .word 0xe31c27e0
    /* .word 0xc3182ff4 (not an instruction) */                 // 0x006cadbc: .word 0xc3182ff4
    /* .word 0xc2b421e0 (not an instruction) */                 // 0x006cadc0: .word 0xc2b421e0
    /* .word 0xc3147fe4 (not an instruction) */                 // 0x006cadc4: .word 0xc3147fe4
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006cadc8: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006cadcc: .word 0xe31c27e0
    t5 = *(int8_t*)((s0) + 0x6b74);                             // 0x006cadd0: lb $t5, 0x6b74($s0)
    sp = 0xac53 << 16;                                          // 0x006cadd4: lui $sp, 0xac53
    /* .word 0xc08e27e0 (not an instruction) */                 // 0x006cadd8: .word 0xc08e27e0
    /* pref 0x12, -0x44e0($at) */                               // 0x006caddc: pref 0x12, -0x44e0($at)
    /* .word 0xd296bde0 (not an instruction) */                 // 0x006cade0: .word 0xd296bde0
    /* pref 0x12, -0x48a0($s4) */                               // 0x006cade4: pref 0x12, -0x48a0($s4)
    a3 = s0 + -0x5039;                                          // 0x006cade8: addi $a3, $s0, -0x5039
    a1 = s0 + -0x50ac;                                          // 0x006cadec: addi $a1, $s0, -0x50ac
    /* .word 0xe20d2f56 (not an instruction) */                 // 0x006cadf0: .word 0xe20d2f56
    /* .word 0xcb54add4 (not an instruction) */                 // 0x006cadf4: .word 0xcb54add4
    /* pref 0x12, -0x28d0($s4) */                               // 0x006cadf8: pref 0x12, -0x28d0($s4)
    a1 = 0x6e << 16;                                            // 0x006cadfc: lui $a1, 0x6e
    /* .word 0x42062f54 (not an instruction) */                 // 0x006cae00: .word 0x42062f54
    a1 = 0x006e06a8;  // a1 + 0x6a8                             // 0x006cae04: addiu $a1, $a1, 0x6a8
    func_00107a20();  // 107a20                                 // 0x006cae08: jal 0x107a20
    /* .word 0xc29c37a0 (not an instruction) */                 // 0x006cae0c: .word 0xc29c37a0
    /* .word 0xcb5d2df4 (not an instruction) */                 // 0x006cae10: .word 0xcb5d2df4
    *(uint8_t*)((s4) + 0x6b7f) = gp;                            // 0x006cae14: sb $gp, 0x6b7f($s4)
    FPU_F18 = *(float*)((s4) + -0x4ba0);  // Load float         // 0x006cae18: lwc1 $f18, -0x4ba0($s4)
    t4 = s0 + 0x2f54;                                           // 0x006cae1c: daddi $t4, $s0, 0x2f54
    a1 = *(int8_t*)((s0) + -0x449c);                            // 0x006cae20: lb $a1, -0x449c($s0)
    /* .word 0x420f3b64 (not an instruction) */                 // 0x006cae24: .word 0x420f3b64
    /* .word 0xc04d23e0 (not an instruction) */                 // 0x006cae28: .word 0xc04d23e0
    /* .word 0xc29ebbe4 (not an instruction) */                 // 0x006cae2c: .word 0xc29ebbe4
    /* .word 0xc2aea6e0 (not an instruction) */                 // 0x006cae30: .word 0xc2aea6e0
    sp = 0x2c0b << 16;                                          // 0x006cae34: lui $sp, 0x2c0b
    /* .word 0xc08e23e0 (not an instruction) */                 // 0x006cae38: .word 0xc08e23e0
    *(vec128_t*)((s7) + 0x281d) = VPU_VF28;  // Store 128-bit vector  // 0x006cae3c: sqc2 $vf28, 0x281d($s7)
    gp = 0xa81f << 16;                                          // 0x006cae40: lui $gp, 0xa81f
    a1 = t8 - fp;                                               // 0x006cae44: sub $a1, $t8, $fp
    /* pref 0x12, -0x18e0($s4) */                               // 0x006cae48: pref 0x12, -0x18e0($s4)
    /* pref 0x1c, 0x29e1($s7) */                                // 0x006cae4c: pref 0x1c, 0x29e1($s7)
    fp = t8 + 0x2be2;                                           // 0x006cae50: daddi $fp, $t8, 0x2be2
    /* .word 0xc20c2f56 (not an instruction) */                 // 0x006cae54: .word 0xc20c2f56
    *(uint64_t*)((s7) + 0x2be1) = gp;                           // 0x006cae58: sd $gp, 0x2be1($s7)
    /* .word 0x431e2be2 (not an instruction) */                 // 0x006cae5c: .word 0x431e2be2
    /* .word 0xc2fc6be2 (not an instruction) */                 // 0x006cae60: .word 0xc2fc6be2
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cae64: .word 0xc20c2fe0
    func_006d36a0();  // 6d36a0                                 // 0x006cae68: jal 0x6d36a0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cae6c: .word 0xc20c2fe0
    /* .word 0xc31e27e0 (not an instruction) */                 // 0x006cae70: .word 0xc31e27e0
    /* .word 0xc3162f60 (not an instruction) */                 // 0x006cae74: .word 0xc3162f60
    /* .word 0x42056f64 (not an instruction) */                 // 0x006cae78: .word 0x42056f64
    /* .word 0xc2946fe4 (not an instruction) */                 // 0x006cae7c: .word 0xc2946fe4
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cae80: .word 0xc20c2fe0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006cae84: .word 0xc20c2fe0
    /* .word 0xc31477ec (not an instruction) */                 // 0x006cae88: .word 0xc31477ec
    /* .word 0xc3147be8 (not an instruction) */                 // 0x006cae8c: .word 0xc3147be8
    /* .word 0x43142f3a (not an instruction) */                 // 0x006cae90: .word 0x43142f3a
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006cae94: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006cae98: .word 0xe31c27e0
    /* .word 0xc3182ff4 (not an instruction) */                 // 0x006cae9c: .word 0xc3182ff4
    /* .word 0xc2b423f0 (not an instruction) */                 // 0x006caea0: .word 0xc2b423f0
    /* .word 0xc3147fe4 (not an instruction) */                 // 0x006caea4: .word 0xc3147fe4
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006caea8: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006caeac: .word 0xe31c27e0
    t5 = *(int8_t*)((s0) + 0x6b74);                             // 0x006caeb0: lb $t5, 0x6b74($s0)
    sp = 0xac53 << 16;                                          // 0x006caeb4: lui $sp, 0xac53
    /* .word 0xc08e27e0 (not an instruction) */                 // 0x006caeb8: .word 0xc08e27e0
    *(vec128_t*)((s7) + 0x281d) = VPU_VF28;  // Store 128-bit vector  // 0x006caebc: sqc2 $vf28, 0x281d($s7)
    gp = 0xa81f << 16;                                          // 0x006caec0: lui $gp, 0xa81f
    a1 = t8 - fp;                                               // 0x006caec4: sub $a1, $t8, $fp
    /* .word 0xc20c2f56 (not an instruction) */                 // 0x006caec8: .word 0xc20c2f56
    /* pref 0x1c, 0x29e1($s7) */                                // 0x006caecc: pref 0x1c, 0x29e1($s7)
    fp = t8 + 0x2be2;                                           // 0x006caed0: daddi $fp, $t8, 0x2be2
    /* .word 0xc2fc6be2 (not an instruction) */                 // 0x006caed4: .word 0xc2fc6be2
    *(uint64_t*)((s7) + 0x2be1) = gp;                           // 0x006caed8: sd $gp, 0x2be1($s7)
    /* .word 0x431e2be2 (not an instruction) */                 // 0x006caedc: .word 0x431e2be2
    func_006d36a0();  // 6d36a0                                 // 0x006caee0: jal 0x6d36a0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006caee4: .word 0xc20c2fe0
    /* .word 0xc31e27e0 (not an instruction) */                 // 0x006caee8: .word 0xc31e27e0
    /* .word 0xc3162f60 (not an instruction) */                 // 0x006caeec: .word 0xc3162f60
    /* .word 0x4205ef64 (not an instruction) */                 // 0x006caef0: .word 0x4205ef64
    /* .word 0xc2946fe4 (not an instruction) */                 // 0x006caef4: .word 0xc2946fe4
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006caef8: .word 0xc20c2fe0
    /* .word 0xc20c2fe0 (not an instruction) */                 // 0x006caefc: .word 0xc20c2fe0
    /* .word 0xc31477ec (not an instruction) */                 // 0x006caf00: .word 0xc31477ec
    /* .word 0xc3147be8 (not an instruction) */                 // 0x006caf04: .word 0xc3147be8
    /* .word 0x43142f3a (not an instruction) */                 // 0x006caf08: .word 0x43142f3a
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006caf0c: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006caf10: .word 0xe31c27e0
    /* .word 0xc3182ff4 (not an instruction) */                 // 0x006caf14: .word 0xc3182ff4
    /* .word 0xc2b421e0 (not an instruction) */                 // 0x006caf18: .word 0xc2b421e0
    /* .word 0xc3147fe4 (not an instruction) */                 // 0x006caf1c: .word 0xc3147fe4
    /* .word 0xc3142e70 (not an instruction) */                 // 0x006caf20: .word 0xc3142e70
    /* .word 0xe31c27e0 (not an instruction) */                 // 0x006caf24: .word 0xe31c27e0
    t5 = *(int8_t*)((s0) + 0x6b74);                             // 0x006caf28: lb $t5, 0x6b74($s0)
    sp = 0xac53 << 16;                                          // 0x006caf2c: lui $sp, 0xac53
    /* .word 0xc08e27e0 (not an instruction) */                 // 0x006caf30: .word 0xc08e27e0
    /* .word 0xc042a548 (not an instruction) */                 // 0x006caf34: .word 0xc042a548
    t4 = *(int16_t*)((s0) + 0x27e0);                            // 0x006caf38: lh $t4, 0x27e0($s0)
    a2 = *(int8_t*)((s0) + -0x589c);                            // 0x006caf3c: lb $a2, -0x589c($s0)
    /* .word 0xd69d6de0 (not an instruction) */                 // 0x006caf40: .word 0xd69d6de0
    goto label_0x6caf74;                                        // 0x006caf44: b 0x6caf74
    /* nop */                                                   // 0x006caf48: nop 
    v1 = t4 + 0x7dc0;                                           // 0x006caf4c: addiu $v1, $t4, 0x7dc0
    func_008a17c8();  // 8a17c8                                 // 0x006caf50: jal 0x8a17c8
    *(uint8_t*)((t1) + 0x6749) = v1;                            // 0x006caf54: sb $v1, 0x6749($t1)
    t7 = g_00249c73;  // Global at 0x00249c73 (gp-0x747d)       // 0x006caf58: lh $t7, -0x747d($gp)
    s0 = *(int32_t*)((a1) + 0x5b6d);                            // 0x006caf5c: lw $s0, 0x5b6d($a1)
    *(uint64_t*)((fp) + 0x5c4a) = s1;                           // 0x006caf60: sd $s1, 0x5c4a($fp)
    if (a1 != k1) { t6 = t0 + 0x7993; goto label_0x6b65a0; }    // 0x006caf64: bnel $a1, $k1, 0x6b65a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006caf68: addi $t6, $t0, 0x7993
    if (a1 != k1) { goto label_0x6b67c8; }                      // 0x006caf6c: bnel $a1, $k1, 0x6b67c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006caf70: nop 
label_0x6caf74:
    v0 = 0x6d << 16;                                            // 0x006caf74: lui $v0, 0x6d
    v0 = 0x006caf64;  // v0 + -0x509c                           // 0x006caf78: addiu $v0, $v0, -0x509c
    a0 = 0x6d << 16;                                            // 0x006caf7c: lui $a0, 0x6d
    a0 = 0x006caf44;  // a0 + -0x50bc                           // 0x006caf80: addiu $a0, $a0, -0x50bc
    a3 = g_006caf68;  // Global at 0x006caf68                   // 0x006caf84: lw $a3, 4($v0)
    a1 = g_006caf6c;  // Global at 0x006caf6c                   // 0x006caf88: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006caf8c: jal 0x6d80a8
    a2 = g_006caf64;  // Global at 0x006caf64                   // 0x006caf90: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006caf94: lui $v1, 0x6d
    v1 = 0x006cafe0;  // v1 + -0x5020                           // 0x006caf98: addiu $v1, $v1, -0x5020
    v0 = g_006cafe0;  // Global at 0x006cafe0                   // 0x006caf9c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cafc0;                           // 0x006cafa0: bnez $v0, 0x6cafc0
    /* nop */                                                   // 0x006cafa4: nop 
    a0 = 0x6d << 16;                                            // 0x006cafa8: lui $a0, 0x6d
    a0 = 0x006caff4;  // a0 + -0x500c                           // 0x006cafac: addiu $a0, $a0, -0x500c
    a3 = g_006cafe8;  // Global at 0x006cafe8                   // 0x006cafb0: lw $a3, 8($v1)
    a1 = g_006cafec;  // Global at 0x006cafec                   // 0x006cafb4: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cafb8: jal 0x6d80a8
    a2 = g_006cafe4;  // Global at 0x006cafe4                   // 0x006cafbc: lw $a2, 4($v1)
label_0x6cafc0:
    goto label_0x6caff4;                                        // 0x006cafc0: b 0x6caff4
    /* nop */                                                   // 0x006cafc4: nop 
    s7 = g_00250833;  // Global at 0x00250833 (gp-0x8bd)        // 0x006cafc8: lh $s7, -0x8bd($gp)
    s1 = fp + s1;                                               // 0x006cafcc: add $s1, $fp, $s1
    func_019e3fc4();  // 19e3fc4                                // 0x006cafd0: jal 0x19e3fc4
    func_02062850();  // 2062850                                // 0x006cafd4: jal 0x2062850
    t3 = t0 + 0x3d30;                                           // 0x006cafd8: addiu $t3, $t0, 0x3d30
    *(uint64_t*)((a3) + -0x4c8e) = fp;                          // 0x006cafdc: sd $fp, -0x4c8e($a3)
    /* nop */                                                   // 0x006cafe0: nop 
    t9 = *(int32_t*)((k1) + -0x78e5);                           // 0x006cafe4: lw $t9, -0x78e5($k1)
    t6 = t0 + 0x7a22;                                           // 0x006cafe8: addi $t6, $t0, 0x7a22
    t9 = *(int32_t*)((k1) + -0x7829);                           // 0x006cafec: lw $t9, -0x7829($k1)
    /* nop */                                                   // 0x006caff0: nop 
label_0x6caff4:
    /* ldl $k0, 0x5158($v0) */                                  // 0x006caff4: ldl $k0, 0x5158($v0)
    return func_03eb8378();  // Tail call                       // 0x006caff8: j 0x3eb8378
    func_006d5348();  // 6d5348                                 // 0x006caffc: jal 0x6d5348
    if (a3 > 0) goto label_0x6c33f4;                            // 0x006cb000: bgtz $a3, 0x6c33f4
    return func_0ced83f0();  // Tail call                       // 0x006cb004: j 0xced83f0
    /* ldl $t9, -0x2ea8($v0) */                                 // 0x006cb008: ldl $t9, -0x2ea8($v0)
    *(uint32_t*)((v1) + 0x4438) = t7;                           // 0x006cb00c: sw $t7, 0x4438($v1)
    /* ldl $k1, 0x4458($at) */                                  // 0x006cb010: ldl $k1, 0x4458($at)
    t4 = ~(a3 | fp);                                            // 0x006cb014: nor $t4, $a3, $fp
    if (a3 == k0) goto label_0x6c3418;                          // 0x006cb018: beq $a3, $k0, 0x6c3418
    if (a3 != k0) goto label_0x6c32c4;                          // 0x006cb01c: bne $a3, $k0, 0x6c32c4
    if (a3 <= 0) { /* ldl $t9, -0x3ba8($t9) */ goto label_0x6cba04; }  // 0x006cb020: blezl $a3, 0x6cba04
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb024: ldl $t9, -0x3ba8($t9)
    /* ld to $zero (prefetch) */                                // 0x006cb028: ld $zero, -0x58cf($a2)
    *(vec128_t*)((a2) + -0x59d9) = VPU_VF0;  // Store 128-bit vector  // 0x006cb02c: sqc2 $vf0, -0x59d9($a2)
    func_037d20b8();  // 37d20b8                                // 0x006cb030: jal 0x37d20b8
    *(vec128_t*)((a2) + 0x4730) = t7;                           // 0x006cb034: sq $t7, 0x4730($a2)
    func_037d20b4();  // 37d20b4                                // 0x006cb038: jal 0x37d20b4
    /* .word 0x04fae0ca (not an instruction) */                 // 0x006cb03c: .word 0x04fae0ca
    *(uint64_t*)((a2) + 0x4731) = ra;                           // 0x006cb040: sd $ra, 0x4731($a2)
    func_037d20b0();  // 37d20b0                                // 0x006cb044: jal 0x37d20b0
    if (a3 > 0) goto label_0x6c32ec;                            // 0x006cb048: bgtz $a3, 0x6c32ec
    if (s6 > 0) goto label_0x6dccf0;                            // 0x006cb04c: bgtz $s6, 0x6dccf0
    func_006d36a0();  // 6d36a0                                 // 0x006cb050: jal 0x6d36a0
    if (a3 > 0) goto label_0x6db338;                            // 0x006cb054: bgtz $a3, 0x6db338
    func_02fd20e0();  // 2fd20e0                                // 0x006cb058: jal 0x2fd20e0
    func_03ed21e0();  // 3ed21e0                                // 0x006cb05c: jal 0x3ed21e0
    if (s7 != k1) goto label_0x6e3454;                          // 0x006cb060: bne $s7, $k1, 0x6e3454
    if (s7 > 0) goto label_0x6e4248;                            // 0x006cb064: bgtz $s7, 0x6e4248
    if (a3 > 0) goto label_0x6db34c;                            // 0x006cb068: bgtz $a3, 0x6db34c
    if (a3 > 0) goto label_0x6db350;                            // 0x006cb06c: bgtz $a3, 0x6db350
    if (s1 > 0) goto label_0x6d5254;                            // 0x006cb070: bgtz $s1, 0x6d5254
    if (s2 > 0) goto label_0x6cd258;                            // 0x006cb074: bgtz $s2, 0x6cd258
    if (a3 > 0) goto label_0x6ad22c;                            // 0x006cb078: bgtz $a3, 0x6ad22c
    if (a3 > 0) goto label_0x6bd260;                            // 0x006cb07c: bgtz $a3, 0x6bd260
    if (a1 > 0) goto label_0x6dd168;                            // 0x006cb080: bgtz $a1, 0x6dd168
    if (a3 > 0) goto label_0x6c50e8;                            // 0x006cb084: bgtz $a3, 0x6c50e8
    if (a0 > 0) goto label_0x6bc66c;                            // 0x006cb088: bgtz $a0, 0x6bc66c
    if (s3 > 0) goto label_0x6e5270;                            // 0x006cb08c: bgtz $s3, 0x6e5270
    if (a3 > 0) goto label_0x6bd274;                            // 0x006cb090: bgtz $a3, 0x6bd274
    if (a1 > 0) goto label_0x6dd17c;                            // 0x006cb094: bgtz $a1, 0x6dd17c
    if (s6 != k1) goto label_0x6c3384;                          // 0x006cb098: bne $s6, $k1, 0x6c3384
    /* .word 0xf0e2c227 (not an instruction) */                 // 0x006cb09c: .word 0xf0e2c227
    func_02fd52e0();  // 2fd52e0                                // 0x006cb0a0: jal 0x2fd52e0
    a1 = 0x6e << 16;                                            // 0x006cb0a4: lui $a1, 0x6e
    /* .word 0x4879c458 (not an instruction) */                 // 0x006cb0a8: .word 0x4879c458
    a1 = a1 + 0x6c0;                                            // 0x006cb0ac: addiu $a1, $a1, 0x6c0
    func_00107a20();  // 107a20                                 // 0x006cb0b0: jal 0x107a20
    if (at > 0) goto label_0x6dc198;                            // 0x006cb0b4: bgtz $at, 0x6dc198
    a0 = a3 | 0xc238;                                           // 0x006cb0b8: ori $a0, $a3, 0xc238
    if (s6 > 0) goto label_0x6b414c;                            // 0x006cb0bc: bgtz $s6, 0x6b414c
    goto label_0x6cb0f0;                                        // 0x006cb0c0: b 0x6cb0f0
    /* nop */                                                   // 0x006cb0c4: nop 
    t8 = t7 + -0x2048;                                          // 0x006cb0c8: addiu $t8, $t7, -0x2048
    v0 = *(int64_t*)((fp) + 0x217);                             // 0x006cb0cc: ld $v0, 0x217($fp)
    func_016be9dc();  // 16be9dc                                // 0x006cb0d0: jal 0x16be9dc
    s3 = a3 + -0x2560;                                          // 0x006cb0d4: addiu $s3, $a3, -0x2560
    t0 = *(int64_t*)((a1) + -0x7bf1);                           // 0x006cb0d8: ld $t0, -0x7bf1($a1)
    v1 = *(int32_t*)((a1) + 0x37d);                             // 0x006cb0dc: lw $v1, 0x37d($a1)
    k1 = *(int32_t*)((k1) + 0x1789);                            // 0x006cb0e0: lw $k1, 0x1789($k1)
    t6 = t0 + 0x7a23;                                           // 0x006cb0e4: addi $t6, $t0, 0x7a23
    k1 = *(int32_t*)((k1) + 0x1745);                            // 0x006cb0e8: lw $k1, 0x1745($k1)
    /* nop */                                                   // 0x006cb0ec: nop 
label_0x6cb0f0:
    v0 = 0x6d << 16;                                            // 0x006cb0f0: lui $v0, 0x6d
    v0 = 0x006cb0e0;  // v0 + -0x4f20                           // 0x006cb0f4: addiu $v0, $v0, -0x4f20
    a0 = 0x6d << 16;                                            // 0x006cb0f8: lui $a0, 0x6d
    a0 = 0x006cb0c0;  // a0 + -0x4f40                           // 0x006cb0fc: addiu $a0, $a0, -0x4f40
    a3 = g_006cb0e4;  // Global at 0x006cb0e4                   // 0x006cb100: lw $a3, 4($v0)
    a1 = g_006cb0e8;  // Global at 0x006cb0e8                   // 0x006cb104: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cb108: jal 0x6d80a8
    a2 = g_006cb0e0;  // Global at 0x006cb0e0                   // 0x006cb10c: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cb110: lui $v1, 0x6d
    v1 = 0x006cb15c;  // v1 + -0x4ea4                           // 0x006cb114: addiu $v1, $v1, -0x4ea4
    v0 = g_006cb15c;  // Global at 0x006cb15c                   // 0x006cb118: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cb13c;                           // 0x006cb11c: bnez $v0, 0x6cb13c
    /* nop */                                                   // 0x006cb120: nop 
    a0 = 0x6d << 16;                                            // 0x006cb124: lui $a0, 0x6d
    a0 = 0x006cb170;  // a0 + -0x4e90                           // 0x006cb128: addiu $a0, $a0, -0x4e90
    a3 = g_006cb164;  // Global at 0x006cb164                   // 0x006cb12c: lw $a3, 8($v1)
    a1 = g_006cb168;  // Global at 0x006cb168                   // 0x006cb130: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cb134: jal 0x6d80a8
    a2 = g_006cb160;  // Global at 0x006cb160                   // 0x006cb138: lw $a2, 4($v1)
label_0x6cb13c:
    goto label_0x6cb170;                                        // 0x006cb13c: b 0x6cb170
    /* nop */                                                   // 0x006cb140: nop 
    func_02b907b8();  // 2b907b8                                // 0x006cb144: jal 0x2b907b8
    t5 = s7 + 0x2660;                                           // 0x006cb148: addiu $t5, $s7, 0x2660
    func_006019c4();  // 6019c4                                 // 0x006cb14c: jal 0x6019c4
    *(uint64_t*)((fp) + -0xc46) = s3;                           // 0x006cb150: sd $s3, -0xc46($fp)
    t6 = *(int16_t*)((s1) + -0x113d);                           // 0x006cb154: lh $t6, -0x113d($s1)
    func_018f26e4();  // 18f26e4                                // 0x006cb158: jal 0x18f26e4
    /* nop */                                                   // 0x006cb15c: nop 
    func_06eac630();  // 6eac630                                // 0x006cb160: jal 0x6eac630
    t6 = t0 + 0x7ab4;                                           // 0x006cb164: addi $t6, $t0, 0x7ab4
    func_06eac300();  // 6eac300                                // 0x006cb168: jal 0x6eac300
    /* nop */                                                   // 0x006cb16c: nop 
label_0x6cb170:
    s4 = ((unsigned)t0 < (unsigned)-0x5dbb) ? 1 : 0;            // 0x006cb170: sltiu $s4, $t0, -0x5dbb
    return func_074296c4();  // Tail call                       // 0x006cb174: j 0x74296c4
    func_00107a20();  // 107a20                                 // 0x006cb178: jal 0x107a20
    return func_07469624();  // Tail call                       // 0x006cb17c: j 0x7469624
    /* .word 0xebd4954d (not an instruction) */                 // 0x006cb180: .word 0xebd4954d
    /* ldr $t7, -0x5bb9($t7) */                                 // 0x006cb184: ldr $t7, -0x5bb9($t7)
    /* .word 0x4efd7f45 (not an instruction) */                 // 0x006cb188: .word 0x4efd7f45
    /* .word 0x4feb5f41 (not an instruction) */                 // 0x006cb18c: .word 0x4feb5f41
    *(uint8_t*)((t7) + -0x5fab) = v0;                           // 0x006cb190: sb $v0, -0x5fab($t7)
    return func_071a96c4();  // Tail call                       // 0x006cb194: j 0x71a96c4
    *(uint32_t*)((s7) + -0x2fbb) = gp;                          // 0x006cb198: sw $gp, -0x2fbb($s7)
    *(uint8_t*)((t7) + -0x5fab) = at;                           // 0x006cb19c: sb $at, -0x5fab($t7)
    return func_07129714();  // Tail call                       // 0x006cb1a0: j 0x7129714
    *(uint32_t*)((s7) + 0x4045) = sp;                           // 0x006cb1a4: sw $sp, 0x4045($s7)
    *(uint8_t*)((t7) + -0x5fab) = 0;                            // 0x006cb1a8: sb $zero, -0x5fab($t7)
    *(uint32_t*)((s7) + -0x5fb9) = a0;                          // 0x006cb1ac: sw $a0, -0x5fb9($s7)
    func_006d36a0();  // 6d36a0                                 // 0x006cb1b0: jal 0x6d36a0
    /* swl $s4, -0x5f3b($t6) */                                 // 0x006cb1b4: swl $s4, -0x5f3b($t6)
    *(uint8_t*)((t4) + -0x5fab) = s4;                           // 0x006cb1b8: sb $s4, -0x5fab($t4)
    *(uint8_t*)((t6) + -0x5beb) = s4;                           // 0x006cb1bc: sb $s4, -0x5beb($t6)
    /* lwl $s0, -0x5b71($t6) */                                 // 0x006cb1c0: lwl $s0, -0x5b71($t6)
    s4 = *(int32_t*)((t6) + -0x5ff9);                           // 0x006cb1c4: lw $s4, -0x5ff9($t6)
    /* swl $s4, -0x5f3b($t6) */                                 // 0x006cb1c8: swl $s4, -0x5f3b($t6)
    /* swl $s4, -0x5f3b($t6) */                                 // 0x006cb1cc: swl $s4, -0x5f3b($t6)
    /* .word 0xc114a007 (not an instruction) */                 // 0x006cb1d0: .word 0xc114a007
    /* .word 0xe174a007 (not an instruction) */                 // 0x006cb1d4: .word 0xe174a007
    /* daddi to $zero (no effect) */                            // 0x006cb1d8: daddi $zero, $t6, -0x59fb
    s4 = t6 + -0x53fb;                                          // 0x006cb1dc: addi $s4, $t6, -0x53fb
    *(uint8_t*)((t4) + -0x5fbb) = s5;                           // 0x006cb1e0: sb $s5, -0x5fbb($t4)
    s4 = t6 | s4;                                               // 0x006cb1e4: or $s4, $t6, $s4
    s4 = ((unsigned)a1 < (unsigned)-0x5dfb) ? 1 : 0;            // 0x006cb1e8: sltiu $s4, $a1, -0x5dfb
    s4 = *(int8_t*)((t2) + -0x5ff9);                            // 0x006cb1ec: lb $s4, -0x5ff9($t2)
    s4 = t6 + -0x53fb;                                          // 0x006cb1f0: addi $s4, $t6, -0x53fb
    *(uint8_t*)((t4) + -0x5fbb) = s5;                           // 0x006cb1f4: sb $s5, -0x5fbb($t4)
    return func_07da933c();  // Tail call                       // 0x006cb1f8: j 0x7da933c
    t3 = (fp < 0x5d49) ? 1 : 0;                                 // 0x006cb1fc: slti $t3, $fp, 0x5d49
    /* cache 0x14, -0x5f2b($t4) */                              // 0x006cb200: cache 0x14, -0x5f2b($t4)
    /* .word 0x4efd7f45 (not an instruction) */                 // 0x006cb204: .word 0x4efd7f45
    /* .word 0x4feb5f41 (not an instruction) */                 // 0x006cb208: .word 0x4feb5f41
    *(uint8_t*)((t7) + -0x5fab) = v0;                           // 0x006cb20c: sb $v0, -0x5fab($t7)
    return func_07129714();  // Tail call                       // 0x006cb210: j 0x7129714
    *(uint32_t*)((s7) + -0x2fbb) = gp;                          // 0x006cb214: sw $gp, -0x2fbb($s7)
    *(uint8_t*)((t7) + -0x5fab) = at;                           // 0x006cb218: sb $at, -0x5fab($t7)
    *(uint32_t*)((s7) + -0x5fb9) = a0;                          // 0x006cb21c: sw $a0, -0x5fb9($s7)
    *(uint32_t*)((s7) + 0x4045) = sp;                           // 0x006cb220: sw $sp, 0x4045($s7)
    *(uint8_t*)((t7) + -0x5fab) = 0;                            // 0x006cb224: sb $zero, -0x5fab($t7)
    func_006d36a0();  // 6d36a0                                 // 0x006cb228: jal 0x6d36a0
    /* swl $s4, -0x5f3b($t6) */                                 // 0x006cb22c: swl $s4, -0x5f3b($t6)
    *(uint8_t*)((t4) + -0x5fab) = s4;                           // 0x006cb230: sb $s4, -0x5fab($t4)
    *(uint8_t*)((t6) + -0x5beb) = s4;                           // 0x006cb234: sb $s4, -0x5beb($t6)
    /* lwl $s0, -0x5b75($t6) */                                 // 0x006cb238: lwl $s0, -0x5b75($t6)
    s4 = *(int32_t*)((t6) + -0x5ff9);                           // 0x006cb23c: lw $s4, -0x5ff9($t6)
    /* swl $s4, -0x5f3b($t6) */                                 // 0x006cb240: swl $s4, -0x5f3b($t6)
    /* swl $s4, -0x5f3b($t6) */                                 // 0x006cb244: swl $s4, -0x5f3b($t6)
    /* .word 0xc114a007 (not an instruction) */                 // 0x006cb248: .word 0xc114a007
    /* .word 0xe174a007 (not an instruction) */                 // 0x006cb24c: .word 0xe174a007
    /* daddi to $zero (no effect) */                            // 0x006cb250: daddi $zero, $t6, -0x59fb
    s4 = t6 + -0x53fb;                                          // 0x006cb254: addi $s4, $t6, -0x53fb
    *(uint8_t*)((t4) + -0x5fbb) = s5;                           // 0x006cb258: sb $s5, -0x5fbb($t4)
    s4 = t6 | s4;                                               // 0x006cb25c: or $s4, $t6, $s4
    *(uint32_t*)((a1) + -0x4ffb) = s4;                          // 0x006cb260: sw $s4, -0x4ffb($a1)
    s4 = *(int8_t*)((t2) + -0x5ff9);                            // 0x006cb264: lb $s4, -0x5ff9($t2)
    s4 = t6 + -0x53fb;                                          // 0x006cb268: addi $s4, $t6, -0x53fb
    *(uint8_t*)((t4) + -0x5fbb) = s5;                           // 0x006cb26c: sb $s5, -0x5fbb($t4)
    return func_07da933c();  // Tail call                       // 0x006cb270: j 0x7da933c
    t3 = (fp < 0x5d49) ? 1 : 0;                                 // 0x006cb274: slti $t3, $fp, 0x5d49
    /* cache 0x14, -0x5f2b($t4) */                              // 0x006cb278: cache 0x14, -0x5f2b($t4)
    /* swr $s4, -0x38cf($v1) */                                 // 0x006cb27c: swr $s4, -0x38cf($v1)
    *(uint32_t*)((t2) + -0x7fef) = s4;                          // 0x006cb280: sw $s4, -0x7fef($t2)
    *(uint32_t*)((t0) + -0x3bcf) = s4;                          // 0x006cb284: sw $s4, -0x3bcf($t0)
    /* lwl $t3, -0x5e67($t6) */                                 // 0x006cb288: lwl $t3, -0x5e67($t6)
    return func_074e9624();  // Tail call                       // 0x006cb28c: j 0x74e9624
    return func_07169734();  // Tail call                       // 0x006cb290: j 0x7169734
    return func_0f523004();  // Tail call                       // 0x006cb294: j 0xf523004
    *(uint32_t*)((t4) + -0x17cf) = s4;                          // 0x006cb298: sw $s4, -0x17cf($t4)
    a1 = 0x6e << 16;                                            // 0x006cb29c: lui $a1, 0x6e
    return func_07429734();  // Tail call                       // 0x006cb2a0: j 0x7429734
    a1 = 0x006e06d8;  // a1 + 0x6d8                             // 0x006cb2a4: addiu $a1, $a1, 0x6d8
    *(uint32_t*)((t0) + -0x5dbb) = s4;                          // 0x006cb2a8: sw $s4, -0x5dbb($t0)
    func_00107a20();  // 107a20                                 // 0x006cb2ac: jal 0x107a20
    /* .word 0x4defa447 (not an instruction) */                 // 0x006cb2b0: .word 0x4defa447
    return func_0f522d34();  // Tail call                       // 0x006cb2b4: j 0xf522d34
    /* swl $s4, -0x5f3b($t6) */                                 // 0x006cb2b8: swl $s4, -0x5f3b($t6)
    goto label_0x6cb2ec;                                        // 0x006cb2bc: b 0x6cb2ec
    /* nop */                                                   // 0x006cb2c0: nop 
    s6 = *(int64_t*)((a3) + -0x3b29);                           // 0x006cb2c4: ld $s6, -0x3b29($a3)
    t1 = *(int16_t*)((a2) + 0x54db);                            // 0x006cb2c8: lh $t1, 0x54db($a2)
    s4 = *(int32_t*)((v0) + -0x6feb);                           // 0x006cb2cc: lw $s4, -0x6feb($v0)
    t7 = t1 + s1;                                               // 0x006cb2d0: add $t7, $t1, $s1
    *(uint8_t*)((a3) + -0x4dff) = sp;                           // 0x006cb2d4: sb $sp, -0x4dff($a3)
    t5 = *(int32_t*)((ra) + -0x4443);                           // 0x006cb2d8: lw $t5, -0x4443($ra)
    func_06f206e8();  // 6f206e8                                // 0x006cb2dc: jal 0x6f206e8
    t6 = t0 + 0x7ab5;                                           // 0x006cb2e0: addi $t6, $t0, 0x7ab5
    func_06f203d8();  // 6f203d8                                // 0x006cb2e4: jal 0x6f203d8
    /* nop */                                                   // 0x006cb2e8: nop 
label_0x6cb2ec:
    v0 = 0x6d << 16;                                            // 0x006cb2ec: lui $v0, 0x6d
    v0 = 0x006cb2dc;  // v0 + -0x4d24                           // 0x006cb2f0: addiu $v0, $v0, -0x4d24
    a0 = 0x6d << 16;                                            // 0x006cb2f4: lui $a0, 0x6d
    a0 = 0x006cb2bc;  // a0 + -0x4d44                           // 0x006cb2f8: addiu $a0, $a0, -0x4d44
    a3 = g_006cb2e0;  // Global at 0x006cb2e0                   // 0x006cb2fc: lw $a3, 4($v0)
    a1 = g_006cb2e4;  // Global at 0x006cb2e4                   // 0x006cb300: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cb304: jal 0x6d80a8
    a2 = g_006cb2dc;  // Global at 0x006cb2dc                   // 0x006cb308: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cb30c: lui $v1, 0x6d
    v1 = 0x006cb358;  // v1 + -0x4ca8                           // 0x006cb310: addiu $v1, $v1, -0x4ca8
    v0 = g_006cb358;  // Global at 0x006cb358                   // 0x006cb314: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cb338;                           // 0x006cb318: bnez $v0, 0x6cb338
    /* nop */                                                   // 0x006cb31c: nop 
    a0 = 0x6d << 16;                                            // 0x006cb320: lui $a0, 0x6d
    a0 = 0x006cb36c;  // a0 + -0x4c94                           // 0x006cb324: addiu $a0, $a0, -0x4c94
    a3 = g_006cb360;  // Global at 0x006cb360                   // 0x006cb328: lw $a3, 8($v1)
    a1 = g_006cb364;  // Global at 0x006cb364                   // 0x006cb32c: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cb330: jal 0x6d80a8
    a2 = g_006cb35c;  // Global at 0x006cb35c                   // 0x006cb334: lw $a2, 4($v1)
label_0x6cb338:
    goto label_0x6cb36c;                                        // 0x006cb338: b 0x6cb36c
    /* nop */                                                   // 0x006cb33c: nop 
    sp = *(int32_t*)((a2) + -0x7f53);                           // 0x006cb340: lw $sp, -0x7f53($a2)
    at = sp + s6;                                               // 0x006cb344: add $at, $sp, $s6
    *(uint8_t*)((t0) + 0x56b9) = t3;                            // 0x006cb348: sb $t3, 0x56b9($t0)
    t9 = s5 + -0x6a08;                                          // 0x006cb34c: addiu $t9, $s5, -0x6a08
    *(uint64_t*)((t0) + 0xd12) = t5;                            // 0x006cb350: sd $t5, 0xd12($t0)
    t0 = *(int16_t*)((k1) + -0x1765);                           // 0x006cb354: lh $t0, -0x1765($k1)
    /* nop */                                                   // 0x006cb358: nop 
    if (s7 > 0) { t6 = t0 + 0x7c0a; goto label_0x6c9fec; }      // 0x006cb35c: bgtzl $s7, 0x6c9fec
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb360: addi $t6, $t0, 0x7c0a
    if (s7 > 0) { goto label_0x6c9d04; }                        // 0x006cb364: bgtzl $s7, 0x6c9d04
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb368: nop 
label_0x6cb36c:
    /* .word 0xe13fa902 (not an instruction) */                 // 0x006cb36c: .word 0xe13fa902
    /* ldr $at, -0x6258($t5) */                                 // 0x006cb370: ldr $at, -0x6258($t5)
    ra = t1 + -0x54dd;                                          // 0x006cb374: daddi $ra, $t1, -0x54dd
    /* .word 0x753799e3 (not an instruction) */                 // 0x006cb378: .word 0x753799e3
    /* .word 0xf5379920 (not an instruction) */                 // 0x006cb37c: .word 0xf5379920
    /* .word 0xef7f1da3 (not an instruction) */                 // 0x006cb380: .word 0xef7f1da3
    /* .word 0x75af19a0 (not an instruction) */                 // 0x006cb384: .word 0x75af19a0
    /* ldl $t7, -0x6260($t4) */                                 // 0x006cb388: ldl $t7, -0x6260($t4)
    /* .word 0xe16cf65f (not an instruction) */                 // 0x006cb38c: .word 0xe16cf65f
    /* .word 0xefbf1da0 (not an instruction) */                 // 0x006cb390: .word 0xefbf1da0
    *(float*)((t6) + -0x1f66) = FPU_F12;  // Store float        // 0x006cb394: swc1 $f12, -0x1f66($t6)
    t4 = t7 + -0x1da2;                                          // 0x006cb398: daddiu $t4, $t7, -0x1da2
    *(float*)((at) + 0x1f60) = FPU_F15;  // Store float         // 0x006cb39c: swc1 $f15, 0x1f60($at)
    /* .word 0xe13faba2 (not an instruction) */                 // 0x006cb3a0: .word 0xe13faba2
    *(float*)((t6) + 0x1cae) = FPU_F13;  // Store float         // 0x006cb3a4: swc1 $f13, 0x1cae($t6)
    *(float*)((at) + 0x1f00) = FPU_F15;  // Store float         // 0x006cb3a8: swc1 $f15, 0x1f00($at)
    *(uint16_t*)((t6) + 0x1fa2) = t7;                           // 0x006cb3ac: sh $t7, 0x1fa2($t6)
    *(float*)((t6) + 0x1c9e) = FPU_F15;  // Store float         // 0x006cb3b0: swc1 $f15, 0x1c9e($t6)
    *(float*)((at) + 0x1f20) = FPU_F15;  // Store float         // 0x006cb3b4: swc1 $f15, 0x1f20($at)
    func_006d36a0();  // 6d36a0                                 // 0x006cb3b8: jal 0x6d36a0
    /* .word 0xe13f1da2 (not an instruction) */                 // 0x006cb3bc: .word 0xe13f1da2
    /* .word 0xe82f1da0 (not an instruction) */                 // 0x006cb3c0: .word 0xe82f1da0
    /* .word 0xe0279da0 (not an instruction) */                 // 0x006cb3c4: .word 0xe0279da0
    s7 = t1 + -0x66dd;                                          // 0x006cb3c8: addi $s7, $t1, -0x66dd
    *(uint8_t*)((t5) + 0x19a2) = a3;                            // 0x006cb3cc: sb $a3, 0x19a2($t5)
    /* .word 0xe13f1da2 (not an instruction) */                 // 0x006cb3d0: .word 0xe13f1da2
    /* .word 0xe13f1da2 (not an instruction) */                 // 0x006cb3d4: .word 0xe13f1da2
    /* swr $a3, 0x11a2($at) */                                  // 0x006cb3d8: swr $a3, 0x11a2($at)
    /* sdr $a3, 0x15a2($at) */                                  // 0x006cb3dc: sdr $a3, 0x15a2($at)
    /* .word 0xe027c722 (not an instruction) */                 // 0x006cb3e0: .word 0xe027c722
    /* .word 0xe0268da2 (not an instruction) */                 // 0x006cb3e4: .word 0xe0268da2
    /* .word 0xe82f1d82 (not an instruction) */                 // 0x006cb3e8: .word 0xe82f1d82
    /* .word 0xe02b09a2 (not an instruction) */                 // 0x006cb3ec: .word 0xe02b09a2
    /* .word 0xed851da2 (not an instruction) */                 // 0x006cb3f0: .word 0xed851da2
    /* sdl $a3, 0x19a2($at) */                                  // 0x006cb3f4: sdl $a3, 0x19a2($at)
    /* .word 0xe0268da2 (not an instruction) */                 // 0x006cb3f8: .word 0xe0268da2
    /* .word 0xe82f1d82 (not an instruction) */                 // 0x006cb3fc: .word 0xe82f1d82
    *(uint16_t*)((t1) + -0x761d) = ra;                          // 0x006cb400: sh $ra, -0x761d($t1)
    t4 = t3 + -0x51a1;                                          // 0x006cb404: daddi $t4, $t3, -0x51a1
    /* .word 0xebbf1da0 (not an instruction) */                 // 0x006cb408: .word 0xebbf1da0
    /* ldl $v1, -0x254($t5) */                                  // 0x006cb40c: ldl $v1, -0x254($t5)
    *(float*)((t6) + -0x1f66) = FPU_F12;  // Store float        // 0x006cb410: swc1 $f12, -0x1f66($t6)
    t4 = t7 + -0x1da2;                                          // 0x006cb414: daddiu $t4, $t7, -0x1da2
    *(float*)((at) + 0x1f60) = FPU_F15;  // Store float         // 0x006cb418: swc1 $f15, 0x1f60($at)
    *(float*)((t6) + 0x1cae) = FPU_F13;  // Store float         // 0x006cb41c: swc1 $f13, 0x1cae($t6)
    *(float*)((at) + 0x1f00) = FPU_F15;  // Store float         // 0x006cb420: swc1 $f15, 0x1f00($at)
    /* .word 0xe13fabe3 (not an instruction) */                 // 0x006cb424: .word 0xe13fabe3
    *(float*)((t6) + 0x1c9e) = FPU_F15;  // Store float         // 0x006cb428: swc1 $f15, 0x1c9e($t6)
    *(float*)((at) + 0x1f20) = FPU_F15;  // Store float         // 0x006cb42c: swc1 $f15, 0x1f20($at)
    /* .word 0xe13faba2 (not an instruction) */                 // 0x006cb430: .word 0xe13faba2
    *(uint16_t*)((t6) + 0x1fa2) = t7;                           // 0x006cb434: sh $t7, 0x1fa2($t6)
    func_006d36a0();  // 6d36a0                                 // 0x006cb438: jal 0x6d36a0
    /* .word 0xe13f1da2 (not an instruction) */                 // 0x006cb43c: .word 0xe13f1da2
    /* .word 0xe82f1da0 (not an instruction) */                 // 0x006cb440: .word 0xe82f1da0
    /* .word 0xe0279da0 (not an instruction) */                 // 0x006cb444: .word 0xe0279da0
    *(uint8_t*)((t1) + -0x66dd) = s7;                           // 0x006cb448: sb $s7, -0x66dd($t1)
    *(uint8_t*)((t5) + 0x19a2) = a3;                            // 0x006cb44c: sb $a3, 0x19a2($t5)
    /* .word 0xe13f1da2 (not an instruction) */                 // 0x006cb450: .word 0xe13f1da2
    /* .word 0xe13f1da2 (not an instruction) */                 // 0x006cb454: .word 0xe13f1da2
    /* swr $a3, 0x11a2($at) */                                  // 0x006cb458: swr $a3, 0x11a2($at)
    /* sdr $a3, 0x15a2($at) */                                  // 0x006cb45c: sdr $a3, 0x15a2($at)
    /* .word 0xe027c722 (not an instruction) */                 // 0x006cb460: .word 0xe027c722
    /* .word 0xe0268da2 (not an instruction) */                 // 0x006cb464: .word 0xe0268da2
    /* .word 0xe82f1d82 (not an instruction) */                 // 0x006cb468: .word 0xe82f1d82
    /* .word 0xe02b09a2 (not an instruction) */                 // 0x006cb46c: .word 0xe02b09a2
    /* .word 0xed870da2 (not an instruction) */                 // 0x006cb470: .word 0xed870da2
    /* sdl $a3, 0x19a2($at) */                                  // 0x006cb474: sdl $a3, 0x19a2($at)
    /* .word 0xe0268da2 (not an instruction) */                 // 0x006cb478: .word 0xe0268da2
    /* .word 0xe82f1d82 (not an instruction) */                 // 0x006cb47c: .word 0xe82f1d82
    *(uint16_t*)((t1) + -0x761d) = ra;                          // 0x006cb480: sh $ra, -0x761d($t1)
    t4 = t3 + -0x51a1;                                          // 0x006cb484: daddi $t4, $t3, -0x51a1
    /* .word 0xebbf1da0 (not an instruction) */                 // 0x006cb488: .word 0xebbf1da0
    at = t5 + -0x2258;                                          // 0x006cb48c: addi $at, $t5, -0x2258
    /* .word 0xe137a921 (not an instruction) */                 // 0x006cb490: .word 0xe137a921
    /* .word 0xe137a900 (not an instruction) */                 // 0x006cb494: .word 0xe137a900
    /* .word 0xe137a962 (not an instruction) */                 // 0x006cb498: .word 0xe137a962
    func_006d6368();  // 6d6368                                 // 0x006cb49c: jal 0x6d6368
    *(uint64_t*)((t5) + 0x3da2) = t7;                           // 0x006cb4a0: sd $t7, 0x3da2($t5)
    /* .word 0xe13fab83 (not an instruction) */                 // 0x006cb4a4: .word 0xe13fab83
    a0 = t3 + -0x625e;                                          // 0x006cb4a8: daddi $a0, $t3, -0x625e
    /* .word 0xe13f1da2 (not an instruction) */                 // 0x006cb4ac: .word 0xe13f1da2
    goto label_0x6cb4e0;                                        // 0x006cb4b0: b 0x6cb4e0
    /* nop */                                                   // 0x006cb4b4: nop 
    *(uint8_t*)((s5) + -0x6247) = t0;                           // 0x006cb4b8: sb $t0, -0x6247($s5)
    func_01dd6500();  // 1dd6500                                // 0x006cb4bc: jal 0x1dd6500
    k0 = *(int64_t*)((t8) + -0x1e89);                           // 0x006cb4c0: ld $k0, -0x1e89($t8)
    s5 = s1 + -0xa58;                                           // 0x006cb4c4: addiu $s5, $s1, -0xa58
    s7 = *(int64_t*)((s0) + 0x6257);                            // 0x006cb4c8: ld $s7, 0x6257($s0)
    func_0143dfd8();  // 143dfd8                                // 0x006cb4cc: jal 0x143dfd8
    if (s7 > 0) { t6 = t0 + 0x7c0b; goto label_0x6d64c4; }      // 0x006cb4d0: bgtzl $s7, 0x6d64c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb4d4: addi $t6, $t0, 0x7c0b
    if (s7 > 0) { goto label_0x6d5fbc; }                        // 0x006cb4d8: bgtzl $s7, 0x6d5fbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb4dc: nop 
label_0x6cb4e0:
    v0 = 0x6d << 16;                                            // 0x006cb4e0: lui $v0, 0x6d
    v0 = 0x006cb4d0;  // v0 + -0x4b30                           // 0x006cb4e4: addiu $v0, $v0, -0x4b30
    a0 = 0x6d << 16;                                            // 0x006cb4e8: lui $a0, 0x6d
    a0 = 0x006cb4b0;  // a0 + -0x4b50                           // 0x006cb4ec: addiu $a0, $a0, -0x4b50
    a3 = g_006cb4d4;  // Global at 0x006cb4d4                   // 0x006cb4f0: lw $a3, 4($v0)
    a1 = g_006cb4d8;  // Global at 0x006cb4d8                   // 0x006cb4f4: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cb4f8: jal 0x6d80a8
    a2 = g_006cb4d0;  // Global at 0x006cb4d0                   // 0x006cb4fc: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cb500: lui $v1, 0x6d
    v1 = 0x006cb54c;  // v1 + -0x4ab4                           // 0x006cb504: addiu $v1, $v1, -0x4ab4
    v0 = g_006cb54c;  // Global at 0x006cb54c                   // 0x006cb508: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cb52c;                           // 0x006cb50c: bnez $v0, 0x6cb52c
    /* nop */                                                   // 0x006cb510: nop 
    a0 = 0x6d << 16;                                            // 0x006cb514: lui $a0, 0x6d
    a0 = 0x006cb560;  // a0 + -0x4aa0                           // 0x006cb518: addiu $a0, $a0, -0x4aa0
    a3 = g_006cb554;  // Global at 0x006cb554                   // 0x006cb51c: lw $a3, 8($v1)
    a1 = g_006cb558;  // Global at 0x006cb558                   // 0x006cb520: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cb524: jal 0x6d80a8
    a2 = g_006cb550;  // Global at 0x006cb550                   // 0x006cb528: lw $a2, 4($v1)
label_0x6cb52c:
    goto label_0x6cb560;                                        // 0x006cb52c: b 0x6cb560
    /* nop */                                                   // 0x006cb530: nop 
    *(uint64_t*)((a0) + -0x4906) = t0;                          // 0x006cb534: sd $t0, -0x4906($a0)
    *(uint64_t*)((t9) + -0x690e) = k0;                          // 0x006cb538: sd $k0, -0x690e($t9)
    s6 = *(int16_t*)((s5) + -0x5485);                           // 0x006cb53c: lh $s6, -0x5485($s5)
    k0 = t2 + -0x5070;                                          // 0x006cb540: addiu $k0, $t2, -0x5070
    a3 = *(int64_t*)((t2) + 0x7f7);                             // 0x006cb544: ld $a3, 0x7f7($t2)
    func_0283f74c();  // 283f74c                                // 0x006cb548: jal 0x283f74c
    /* nop */                                                   // 0x006cb54c: nop 
    t6 = v1 ^ 0x980d;                                           // 0x006cb550: xori $t6, $v1, 0x980d
    /* nop */                                                   // 0x006cb554: nop 
    t6 = v1 ^ 0x9835;                                           // 0x006cb558: xori $t6, $v1, 0x9835
    /* nop */                                                   // 0x006cb55c: nop 
label_0x6cb560:
    func_03f5345c();  // 3f5345c                                // 0x006cb560: jal 0x3f5345c
    /* .word 0xc9bae9e3 (not an instruction) */                 // 0x006cb564: .word 0xc9bae9e3
    /* swl $gp, -0x32f1($ra) */                                 // 0x006cb568: swl $gp, -0x32f1($ra)
    *(uint32_t*)((t7) + -0x32a9) = gp;                          // 0x006cb56c: sw $gp, -0x32a9($t7)
    /* ldl $t8, -0xe1($t7) */                                   // 0x006cb570: ldl $t8, -0xe1($t7)
    /* swl $t8, -0x367d($t7) */                                 // 0x006cb574: swl $t8, -0x367d($t7)
    /* .word 0x49fae803 (not an instruction) */                 // 0x006cb578: .word 0x49fae803
    if (s0 != a3) goto label_0x6b73fc;                          // 0x006cb57c: bne $s0, $a3, 0x6b73fc
    /* ldl $t8, -0x6f9($t7) */                                  // 0x006cb580: ldl $t8, -0x6f9($t7)
    /* .word 0x49edbf63 (not an instruction) */                 // 0x006cb584: .word 0x49edbf63
    if (ra <= 0) goto label_0x6dea98;                           // 0x006cb588: blez $ra, 0x6dea98
    /* VU0: vminiw.xyz $vf20, $vf29, $vf24w */                  // 0x006cb58c: vminiw.xyz $vf20, $vf29, $vf24w
    /* VU0: vaddw.xyzw $vf21, $vf25, $vf28w */                  // 0x006cb590: vaddw.xyzw $vf21, $vf25, $vf28w
    return func_0523a674();  // Tail call                       // 0x006cb594: j 0x523a674
    goto label_0x6cb5c8;                                        // 0x006cb598: b 0x6cb5c8
    /* nop */                                                   // 0x006cb59c: nop 
    t8 = v0 + -0x6bc0;                                          // 0x006cb5a0: addiu $t8, $v0, -0x6bc0
    sp = *(int64_t*)((a1) + -0x1be9);                           // 0x006cb5a4: ld $sp, -0x1be9($a1)
    func_004a6d0c();  // 4a6d0c                                 // 0x006cb5a8: jal 0x4a6d0c
    s6 = *(int32_t*)((a1) + 0x1675);                            // 0x006cb5ac: lw $s6, 0x1675($a1)
    *(uint64_t*)((fp) + -0xf96) = s0;                           // 0x006cb5b0: sd $s0, -0xf96($fp)
    k0 = t2 + -0x600;                                           // 0x006cb5b4: addiu $k0, $t2, -0x600
    t6 = v1 ^ 0x9d08;                                           // 0x006cb5b8: xori $t6, $v1, 0x9d08
    /* .word 0x00000001 (not an instruction) */                 // 0x006cb5bc: .word 0x00000001
    t6 = v1 ^ 0x9d30;                                           // 0x006cb5c0: xori $t6, $v1, 0x9d30
    /* nop */                                                   // 0x006cb5c4: nop 
label_0x6cb5c8:
    v0 = 0x6d << 16;                                            // 0x006cb5c8: lui $v0, 0x6d
    v0 = 0x006cb5b8;  // v0 + -0x4a48                           // 0x006cb5cc: addiu $v0, $v0, -0x4a48
    a0 = 0x6d << 16;                                            // 0x006cb5d0: lui $a0, 0x6d
    a0 = 0x006cb598;  // a0 + -0x4a68                           // 0x006cb5d4: addiu $a0, $a0, -0x4a68
    a3 = g_006cb5bc;  // Global at 0x006cb5bc                   // 0x006cb5d8: lw $a3, 4($v0)
    a1 = g_006cb5c0;  // Global at 0x006cb5c0                   // 0x006cb5dc: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cb5e0: jal 0x6d80a8
    a2 = g_006cb5b8;  // Global at 0x006cb5b8                   // 0x006cb5e4: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cb5e8: lui $v1, 0x6d
    v1 = 0x006cb634;  // v1 + -0x49cc                           // 0x006cb5ec: addiu $v1, $v1, -0x49cc
    v0 = g_006cb634;  // Global at 0x006cb634                   // 0x006cb5f0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cb614;                           // 0x006cb5f4: bnez $v0, 0x6cb614
    /* nop */                                                   // 0x006cb5f8: nop 
    a0 = 0x6d << 16;                                            // 0x006cb5fc: lui $a0, 0x6d
    a0 = 0x006cb648;  // a0 + -0x49b8                           // 0x006cb600: addiu $a0, $a0, -0x49b8
    a3 = g_006cb63c;  // Global at 0x006cb63c                   // 0x006cb604: lw $a3, 8($v1)
    a1 = g_006cb640;  // Global at 0x006cb640                   // 0x006cb608: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cb60c: jal 0x6d80a8
    a2 = g_006cb638;  // Global at 0x006cb638                   // 0x006cb610: lw $a2, 4($v1)
label_0x6cb614:
    goto label_0x6cb648;                                        // 0x006cb614: b 0x6cb648
    /* nop */                                                   // 0x006cb618: nop 
    *(uint64_t*)((v0) + -0x7fe) = t8;                           // 0x006cb61c: sd $t8, -0x7fe($v0)
    *(uint8_t*)((s2) + 0x3f49) = t5;                            // 0x006cb620: sb $t5, 0x3f49($s2)
    t6 = *(int32_t*)((s2) + -0x756b);                           // 0x006cb624: lw $t6, -0x756b($s2)
    func_02b1bae4();  // 2b1bae4                                // 0x006cb628: jal 0x2b1bae4
    t0 = *(int32_t*)((k1) + 0x2145);                            // 0x006cb62c: lw $t0, 0x2145($k1)
    t4 = *(int32_t*)((fp) + -0x45bb);                           // 0x006cb630: lw $t4, -0x45bb($fp)
    /* nop */                                                   // 0x006cb634: nop 
    /* sdr $a2, 0x3b1d($t1) */                                  // 0x006cb638: sdr $a2, 0x3b1d($t1)
    t6 = t0 + 0x7e58;                                           // 0x006cb63c: addi $t6, $t0, 0x7e58
    /* sdr $a2, 0x3b89($t1) */                                  // 0x006cb640: sdr $a2, 0x3b89($t1)
    /* nop */                                                   // 0x006cb644: nop 
label_0x6cb648:
    /* .word 0x49f16c9d (not an instruction) */                 // 0x006cb648: .word 0x49f16c9d
    /* slti to $zero (no effect) */                             // 0x006cb64c: slti $zero, $t2, -0x27c5
    /* slti to $zero (no effect) */                             // 0x006cb650: slti $zero, $t2, -0x2fc6
    func_006d8460();  // 6d8460                                 // 0x006cb654: jal 0x6d8460
    /* slti to $zero (no effect) */                             // 0x006cb658: slti $zero, $t2, -0x37c7
    /* slti to $zero (no effect) */                             // 0x006cb65c: slti $zero, $t2, -0x6fd4
    v0 = s5 + 0x5c3d;                                           // 0x006cb660: addi $v0, $s5, 0x5c3d
    /* slti to $zero (no effect) */                             // 0x006cb664: slti $zero, $t2, -0x67d3
    /* .word 0xf3071814 (not an instruction) */                 // 0x006cb668: .word 0xf3071814
    /* .word 0xd3061c02 (not an instruction) */                 // 0x006cb66c: .word 0xd3061c02
    t0 = ((unsigned)a3 < (unsigned)0x80b) ? 1 : 0;              // 0x006cb670: sltiu $t0, $a3, 0x80b
    if (a3 > 0) { t0 = ((unsigned)a3 < (unsigned)0x808) ? 1 : 0; goto label_0x6d16cc; }  // 0x006cb674: bgtzl $a3, 0x6d16cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb678: sltiu $t0, $a3, 0x808
    a3 = ((unsigned)a3 < (unsigned)0x1a0d) ? 1 : 0;             // 0x006cb67c: sltiu $a3, $a3, 0x1a0d
    /* pref 7, 0x1814($a3) */                                   // 0x006cb680: pref 7, 0x1814($a3)
    t0 = ((unsigned)a3 < (unsigned)0x809) ? 1 : 0;              // 0x006cb684: sltiu $t0, $a3, 0x809
    func_006d36a0();  // 6d36a0                                 // 0x006cb688: jal 0x6d36a0
    /* sltiu to $zero (no effect) */                            // 0x006cb68c: sltiu $zero, $a3, -0x67c3
    t0 = ((unsigned)a3 < (unsigned)0x87d) ? 1 : 0;              // 0x006cb690: sltiu $t0, $a3, 0x87d
    t0 = (a3 < 0x483d) ? 1 : 0;                                 // 0x006cb694: slti $t0, $a3, 0x483d
    /* slti to $zero (no effect) */                             // 0x006cb698: slti $zero, $a2, -0x35c7
    a0 = ((unsigned)a2 < (unsigned)0x5a3d) ? 1 : 0;             // 0x006cb69c: sltiu $a0, $a2, 0x5a3d
    /* sltiu to $zero (no effect) */                            // 0x006cb6a0: sltiu $zero, $a3, -0x67c3
    /* sltiu to $zero (no effect) */                            // 0x006cb6a4: sltiu $zero, $a3, -0x67c3
    t0 = ((unsigned)a0 < (unsigned)0x5afd) ? 1 : 0;             // 0x006cb6a8: sltiu $t0, $a0, 0x5afd
    t0 = ((unsigned)a1 < (unsigned)0x5a9d) ? 1 : 0;             // 0x006cb6ac: sltiu $t0, $a1, 0x5a9d
    t0 = (s1 < 0x5829) ? 1 : 0;                                 // 0x006cb6b0: slti $t0, $s1, 0x5829
    t0 = v1 + 0x583d;                                           // 0x006cb6b4: addi $t0, $v1, 0x583d
    t0 = ((unsigned)a3 < (unsigned)0x187c) ? 1 : 0;             // 0x006cb6b8: sltiu $t0, $a3, 0x187c
    t0 = ((unsigned)v0 < (unsigned)0x383d) ? 1 : 0;             // 0x006cb6bc: sltiu $t0, $v0, 0x383d
    a1 = (a3 < 0x585d) ? 1 : 0;                                 // 0x006cb6c0: slti $a1, $a3, 0x585d
    t0 = ((unsigned)a2 < (unsigned)0x5abd) ? 1 : 0;             // 0x006cb6c4: sltiu $t0, $a2, 0x5abd
    t0 = v1 + 0x583d;                                           // 0x006cb6c8: addi $t0, $v1, 0x583d
    t0 = ((unsigned)a3 < (unsigned)0x187c) ? 1 : 0;             // 0x006cb6cc: sltiu $t0, $a3, 0x187c
    /* slti to $zero (no effect) */                             // 0x006cb6d0: slti $zero, $v0, -0x6de1
    /* .word 0xd1621422 (not an instruction) */                 // 0x006cb6d4: .word 0xd1621422
    s4 = ((unsigned)a3 < (unsigned)-0x7783) ? 1 : 0;            // 0x006cb6d8: sltiu $s4, $a3, -0x7783
    goto label_0x6cb70c;                                        // 0x006cb6dc: b 0x6cb70c
    /* nop */                                                   // 0x006cb6e0: nop 
    k0 = *(int64_t*)((a2) + -0x5021);                           // 0x006cb6e4: ld $k0, -0x5021($a2)
    *(uint8_t*)((a2) + -0x1f87) = t9;                           // 0x006cb6e8: sb $t9, -0x1f87($a2)
    func_01f362b0();  // 1f362b0                                // 0x006cb6ec: jal 0x1f362b0
    func_03daf1c4();  // 3daf1c4                                // 0x006cb6f0: jal 0x3daf1c4
    *(uint64_t*)((t8) + -0x5eb6) = t4;                          // 0x006cb6f4: sd $t4, -0x5eb6($t8)
    *(uint8_t*)((s2) + 0x47f9) = s5;                            // 0x006cb6f8: sb $s5, 0x47f9($s2)
    /* sdr $a2, 0x3d1b($t1) */                                  // 0x006cb6fc: sdr $a2, 0x3d1b($t1)
    t6 = t0 + 0x7e59;                                           // 0x006cb700: addi $t6, $t0, 0x7e59
    /* sdr $a2, 0x3d8f($t1) */                                  // 0x006cb704: sdr $a2, 0x3d8f($t1)
    /* nop */                                                   // 0x006cb708: nop 
label_0x6cb70c:
    v0 = 0x6d << 16;                                            // 0x006cb70c: lui $v0, 0x6d
    v0 = 0x006cb6fc;  // v0 + -0x4904                           // 0x006cb710: addiu $v0, $v0, -0x4904
    a0 = 0x6d << 16;                                            // 0x006cb714: lui $a0, 0x6d
    a0 = 0x006cb6dc;  // a0 + -0x4924                           // 0x006cb718: addiu $a0, $a0, -0x4924
    a3 = g_006cb700;  // Global at 0x006cb700                   // 0x006cb71c: lw $a3, 4($v0)
    a1 = g_006cb704;  // Global at 0x006cb704                   // 0x006cb720: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cb724: jal 0x6d80a8
    a2 = g_006cb6fc;  // Global at 0x006cb6fc                   // 0x006cb728: lw $a2, 0($v0)
    v1 = 0x6d << 16;                                            // 0x006cb72c: lui $v1, 0x6d
    v1 = 0x006cb778;  // v1 + -0x4888                           // 0x006cb730: addiu $v1, $v1, -0x4888
    v0 = g_006cb778;  // Global at 0x006cb778                   // 0x006cb734: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cb758;                           // 0x006cb738: bnez $v0, 0x6cb758
    /* nop */                                                   // 0x006cb73c: nop 
    a0 = 0x6d << 16;                                            // 0x006cb740: lui $a0, 0x6d
    a0 = 0x006cb78c;  // a0 + -0x4874                           // 0x006cb744: addiu $a0, $a0, -0x4874
    a3 = g_006cb780;  // Global at 0x006cb780                   // 0x006cb748: lw $a3, 8($v1)
    a1 = g_006cb784;  // Global at 0x006cb784                   // 0x006cb74c: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cb750: jal 0x6d80a8
    a2 = g_006cb77c;  // Global at 0x006cb77c                   // 0x006cb754: lw $a2, 4($v1)
label_0x6cb758:
    goto label_0x6cb78c;                                        // 0x006cb758: b 0x6cb78c
    /* nop */                                                   // 0x006cb75c: nop 
    t5 = *(int32_t*)((t6) + 0x3f75);                            // 0x006cb760: lw $t5, 0x3f75($t6)
    *(uint64_t*)((t9) + -0x4466) = t5;                          // 0x006cb764: sd $t5, -0x4466($t9)
    t6 = a3 + s5;                                               // 0x006cb768: add $t6, $a3, $s5
    *(uint64_t*)((fp) + 0x67c2) = v1;                           // 0x006cb76c: sd $v1, 0x67c2($fp)
    func_01bb90c8();  // 1bb90c8                                // 0x006cb770: jal 0x1bb90c8
    k1 = v0 + -0x4fd0;                                          // 0x006cb774: addiu $k1, $v0, -0x4fd0
    /* nop */                                                   // 0x006cb778: nop 
    /* .word 0x02f956dd (not an instruction) */                 // 0x006cb77c: .word 0x02f956dd
    t6 = t0 + 0x7efa;                                           // 0x006cb780: addi $t6, $t0, 0x7efa
    sa = s7;                                                    // 0x006cb784: mtsa $s7
    /* nop */                                                   // 0x006cb788: nop 
label_0x6cb78c:
    a1 = 0x6e << 16;                                            // 0x006cb78c: lui $a1, 0x6e
    s4 = *(uint8_t*)((sp) + -0x4ea7);                           // 0x006cb790: lbu $s4, -0x4ea7($sp)
    a1 = 0x006e06f0;  // a1 + 0x6f0                             // 0x006cb794: addiu $a1, $a1, 0x6f0
    /* .word 0x436eb106 (not an instruction) */                 // 0x006cb798: .word 0x436eb106
    /* .word 0x48ed5d1e (not an instruction) */                 // 0x006cb79c: .word 0x48ed5d1e
    /* .word 0x437cb98c (not an instruction) */                 // 0x006cb7a0: .word 0x437cb98c
    if (ra == gp) goto label_0x6c7c1c;                          // 0x006cb7a4: beq $ra, $gp, 0x6c7c1c
    t8 = *(uint8_t*)((t9) + -0x4f55);                           // 0x006cb7a8: lbu $t8, -0x4f55($t9)
    func_00107a20();  // 107a20                                 // 0x006cb7ac: jal 0x107a20
    /* .word 0x43fca11d (not an instruction) */                 // 0x006cb7b0: .word 0x43fca11d
    s5 = t7 + -0x4efe;                                          // 0x006cb7b4: daddi $s5, $t7, -0x4efe
    /* .word 0x437db10c (not an instruction) */                 // 0x006cb7b8: .word 0x437db10c
    /* .word 0x41fdf518 (not an instruction) */                 // 0x006cb7bc: .word 0x41fdf518
    goto label_0x6cb7f0;                                        // 0x006cb7c0: b 0x6cb7f0
    /* nop */                                                   // 0x006cb7c4: nop 
    s7 = *(int32_t*)((s6) + 0x7bd5);                            // 0x006cb7c8: lw $s7, 0x7bd5($s6)
    t9 = s4 + t0;                                               // 0x006cb7cc: add $t9, $s4, $t0
    *(uint64_t*)((t6) + 0x24ca) = t3;                           // 0x006cb7d0: sd $t3, 0x24ca($t6)
    func_01937c1c();  // 1937c1c                                // 0x006cb7d4: jal 0x1937c1c
    fp = s7 + -0x65a0;                                          // 0x006cb7d8: addiu $fp, $s7, -0x65a0
    t1 = *(int16_t*)((fp) + 0x226b);                            // 0x006cb7dc: lh $t1, 0x226b($fp)
    k0 = lo = (uint64_t)s7 * sp; hi = high32;                   // 0x006cb7e0: multu $k0, $s7, $sp
    t6 = t0 + 0x7efb;                                           // 0x006cb7e4: addi $t6, $t0, 0x7efb
    k0 = s7 + sp;  // 64-bit                                    // 0x006cb7e8: daddu $k0, $s7, $sp
    /* nop */                                                   // 0x006cb7ec: nop 
label_0x6cb7f0:
    v0 = 0x6d << 16;                                            // 0x006cb7f0: lui $v0, 0x6d
    v0 = 0x006cb7e0;  // v0 + -0x4820                           // 0x006cb7f4: addiu $v0, $v0, -0x4820
    a0 = 0x6d << 16;                                            // 0x006cb7f8: lui $a0, 0x6d
    a0 = 0x006cb7c0;  // a0 + -0x4840                           // 0x006cb7fc: addiu $a0, $a0, -0x4840
    a1 = g_006cb7e8;  // Global at 0x006cb7e8                   // 0x006cb800: lw $a1, 8($v0)
    a2 = g_006cb7e0;  // Global at 0x006cb7e0                   // 0x006cb804: lw $a2, 0($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cb808: jal 0x6d80a8
    a3 = g_006cb7e4;  // Global at 0x006cb7e4                   // 0x006cb80c: lw $a3, 4($v0)
    a1 = s0;                                                    // 0x006cb810: move $a1, $s0
    a0 = *(int32_t*)((sp) + 0x34c);                             // 0x006cb814: lw $a0, 0x34c($sp)
    func_00107b68();  // 107b68                                 // 0x006cb818: jal 0x107b68
    a2 = *(int32_t*)((sp) + 0x348);                             // 0x006cb81c: lw $a2, 0x348($sp)
    goto label_0x6cb82c;                                        // 0x006cb820: b 0x6cb82c
    /* nop */                                                   // 0x006cb824: nop 
    fp = sp + 0x334;                                            // 0x006cb828: addiu $fp, $sp, 0x334
label_0x6cb82c:
    v1 = 0x6d << 16;                                            // 0x006cb82c: lui $v1, 0x6d
    v1 = 0x006cb878;  // v1 + -0x4788                           // 0x006cb830: addiu $v1, $v1, -0x4788
    v0 = g_006cb878;  // Global at 0x006cb878                   // 0x006cb834: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6cb858;                           // 0x006cb838: bnez $v0, 0x6cb858
    /* nop */                                                   // 0x006cb83c: nop 
    a0 = 0x6d << 16;                                            // 0x006cb840: lui $a0, 0x6d
    a0 = 0x006cb88c;  // a0 + -0x4774                           // 0x006cb844: addiu $a0, $a0, -0x4774
    a3 = g_006cb880;  // Global at 0x006cb880                   // 0x006cb848: lw $a3, 8($v1)
    a1 = g_006cb884;  // Global at 0x006cb884                   // 0x006cb84c: lw $a1, 0xc($v1)
    func_006d80a8();  // 6d80a8                                 // 0x006cb850: jal 0x6d80a8
    a2 = g_006cb87c;  // Global at 0x006cb87c                   // 0x006cb854: lw $a2, 4($v1)
label_0x6cb858:
    goto label_0x6cb88c;                                        // 0x006cb858: b 0x6cb88c
    /* nop */                                                   // 0x006cb85c: nop 
    t2 = s5 + t7;                                               // 0x006cb860: add $t2, $s5, $t7
    func_02db03d8();  // 2db03d8                                // 0x006cb864: jal 0x2db03d8
    gp = *(int16_t*)((s3) + -0x4e4d);                           // 0x006cb868: lh $gp, -0x4e4d($s3)
    a1 = fp + s7;                                               // 0x006cb86c: add $a1, $fp, $s7
    t0 = *(int64_t*)((fp) + -0x1769);                           // 0x006cb870: ld $t0, -0x1769($fp)
    *(uint8_t*)((s1) + 0x43b1) = s1;                            // 0x006cb874: sb $s1, 0x43b1($s1)
    /* nop */                                                   // 0x006cb878: nop 
    *(uint16_t*)((t4) + 0x359b) = s5;                           // 0x006cb87c: sh $s5, 0x359b($t4)
    t6 = t0 + 0x7f86;                                           // 0x006cb880: addi $t6, $t0, 0x7f86
    *(uint16_t*)((t4) + 0x3217) = s5;                           // 0x006cb884: sh $s5, 0x3217($t4)
    /* nop */                                                   // 0x006cb888: nop 
label_0x6cb88c:
    if (t5 == t0) { if (v1 == a2) goto label_0x6daae8; goto label_0x6c7334; }  // 0x006cb88c: beql $t5, $t0, 0x6c7334
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb890: beql $v1, $a2, 0x6daae8
    /* .word 0x70d73c9d (not an instruction) */                 // 0x006cb894: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cb898: .word 0xd098c3ed
    func_006d3790();  // 6d3790                                 // 0x006cb89c: jal 0x6d3790
    /* .word 0xf52be38e (not an instruction) */                 // 0x006cb8a0: .word 0xf52be38e
    if (v1 == t3) { /* .word 0xd080c3ed (not an instruction) */ goto label_0x6dc6fc; }  // 0x006cb8a4: beql $v1, $t3, 0x6dc6fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb8a8: .word 0xd080c3ed
    /* .word 0xf42be326 (not an instruction) */                 // 0x006cb8ac: .word 0xf42be326
    /* .word 0xf52be38e (not an instruction) */                 // 0x006cb8b0: .word 0xf52be38e
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bc70c; }  // 0x006cb8b4: beql $v1, $a3, 0x6bc70c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb8b8: .word 0xd088c3ed
    /* .word 0x42a8c395 (not an instruction) */                 // 0x006cb8bc: .word 0x42a8c395
    func_006d3790();  // 6d3790                                 // 0x006cb8c0: jal 0x6d3790
    /* .word 0xf42beb06 (not an instruction) */                 // 0x006cb8c4: .word 0xf42beb06
    func_006d3790();  // 6d3790                                 // 0x006cb8c8: jal 0x6d3790
    /* .word 0xf52be38e (not an instruction) */                 // 0x006cb8cc: .word 0xf52be38e
    func_006d3790();  // 6d3790                                 // 0x006cb8d0: jal 0x6d3790
    /* .word 0xf52be38e (not an instruction) */                 // 0x006cb8d4: .word 0xf52be38e
    /* .word 0xe32bff8e (not an instruction) */                 // 0x006cb8d8: .word 0xe32bff8e
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bc784; }  // 0x006cb8dc: beql $t1, $t0, 0x6bc784
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb8e0: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bc78c; }  // 0x006cb8e4: beql $t1, $t0, 0x6bc78c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb8e8: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cb8ec: .word 0xd128e3ef
    gp = ((unsigned)t0 < (unsigned)t0) ? 1 : 0;                 // 0x006cb8f0: sltu $gp, $t0, $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cb8f4: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bc7a4; goto label_0x6bc7a0; }  // 0x006cb8f8: beql $t1, $t0, 0x6bc7a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb8fc: beql $t1, $t0, 0x6bc7a4
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cb900: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cb904: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b58cc; goto label_0x6c90c8; }  // 0x006cb908: beql $t4, $t0, 0x6c90c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb90c: beql $t1, $t0, 0x6b58cc
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd4c8; goto label_0x6bc8c8; }  // 0x006cb910: beqzl $t9, 0x6bc8c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb914: beql $t1, $t0, 0x6bd4c8
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6bd738; }  // 0x006cb918: beql $s1, $t0, 0x6bd738
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb91c: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bc8dc; goto label_0x6b58e0; }  // 0x006cb920: beql $t1, $t0, 0x6b58e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb924: beqzl $t9, 0x6bc8dc
    sa = s1;                                                    // 0x006cb928: mtsa $s1
    s7 = t6 & 0x2fbd;                                           // 0x006cb92c: andi $s7, $t6, 0x2fbd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cb930: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6dab8c; }  // 0x006cb934: beql $v1, $a2, 0x6dab8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb938: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cb93c: .word 0xd098c3ed
    /* .word 0xe22b838e (not an instruction) */                 // 0x006cb940: .word 0xe22b838e
    if (v1 == t3) { /* .word 0xd080c3ed (not an instruction) */ goto label_0x6dc79c; }  // 0x006cb944: beql $v1, $t3, 0x6dc79c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb948: .word 0xd080c3ed
    if (t5 == t0) { if (v1 == a3) goto label_0x6bc7a8; goto label_0x6c73f4; }  // 0x006cb94c: beql $t5, $t0, 0x6c73f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb950: beql $v1, $a3, 0x6bc7a8
    /* .word 0xd088c3ed (not an instruction) */                 // 0x006cb954: .word 0xd088c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cb958: .word 0x43a8c395
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bc804; }  // 0x006cb95c: beql $t1, $t0, 0x6bc804
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb960: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bc80c; }  // 0x006cb964: beql $t1, $t0, 0x6bc80c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb968: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cb96c: .word 0xd128e3ef
    t0 = t0 + -0x1d55;                                          // 0x006cb970: addi $t0, $t0, -0x1d55
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cb974: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bc824; goto label_0x6bc820; }  // 0x006cb978: beql $t1, $t0, 0x6bc820
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb97c: beql $t1, $t0, 0x6bc824
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cb980: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cb984: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b594c; goto label_0x6c9148; }  // 0x006cb988: beql $t4, $t0, 0x6c9148
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb98c: beql $t1, $t0, 0x6b594c
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd548; goto label_0x6bc948; }  // 0x006cb990: beqzl $t9, 0x6bc948
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb994: beql $t1, $t0, 0x6bd548
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6bd7b8; }  // 0x006cb998: beql $s1, $t0, 0x6bd7b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb99c: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bc95c; goto label_0x6b5960; }  // 0x006cb9a0: beql $t1, $t0, 0x6b5960
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb9a4: beqzl $t9, 0x6bc95c
    sa = t9;                                                    // 0x006cb9a8: mtsa $t9
    s7 = t6 & 0x2fbd;                                           // 0x006cb9ac: andi $s7, $t6, 0x2fbd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cb9b0: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6dac0c; }  // 0x006cb9b4: beql $v1, $a2, 0x6dac0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb9b8: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cb9bc: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dc81c; goto label_0x6c7468; }  // 0x006cb9c0: beql $t5, $t0, 0x6c7468
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb9c4: beql $v1, $t3, 0x6dc81c
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cb9c8: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cb9cc: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bc828; }  // 0x006cb9d0: beql $v1, $a3, 0x6bc828
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb9d4: .word 0xd088c3ed
    func_006d36a0();  // 6d36a0                                 // 0x006cb9d8: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bc884; }  // 0x006cb9dc: beql $t1, $t0, 0x6bc884
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb9e0: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cb9e4: .word 0xd128e3ef
    /* .word 0xe108e2aa (not an instruction) */                 // 0x006cb9e8: .word 0xe108e2aa
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cb9ec: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bc89c; goto label_0x6bc898; }  // 0x006cb9f0: beql $t1, $t0, 0x6bc898
    /* (delay slot executed only when the branch above is taken) */  // 0x006cb9f4: beql $t1, $t0, 0x6bc89c
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cb9f8: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cb9fc: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b59c4; goto label_0x6c91c0; }  // 0x006cba00: beql $t4, $t0, 0x6c91c0
label_0x6cba04:
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba04: beql $t1, $t0, 0x6b59c4
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd5c0; goto label_0x6bc9c0; }  // 0x006cba08: beqzl $t9, 0x6bc9c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba0c: beql $t1, $t0, 0x6bd5c0
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6c1830; }  // 0x006cba10: beql $s1, $t0, 0x6c1830
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba14: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bc9d4; goto label_0x6b59d8; }  // 0x006cba18: beql $t1, $t0, 0x6b59d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba1c: beqzl $t9, 0x6bc9d4
    sa = t9;                                                    // 0x006cba20: mtsa $t9
    s7 = t6 & 0x2fbd;                                           // 0x006cba24: andi $s7, $t6, 0x2fbd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cba28: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6dac84; }  // 0x006cba2c: beql $v1, $a2, 0x6dac84
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba30: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cba34: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dc894; goto label_0x6c74e0; }  // 0x006cba38: beql $t5, $t0, 0x6c74e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba3c: beql $v1, $t3, 0x6dc894
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cba40: .word 0xd080c3ed
    /* .word 0xe228e38e (not an instruction) */                 // 0x006cba44: .word 0xe228e38e
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bc8a0; }  // 0x006cba48: beql $v1, $a3, 0x6bc8a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba4c: .word 0xd088c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cba50: .word 0x43a8c395
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bc8fc; }  // 0x006cba54: beql $t1, $t0, 0x6bc8fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba58: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bc904; }  // 0x006cba5c: beql $t1, $t0, 0x6bc904
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba60: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cba64: .word 0xd128e3ef
    t0 = t0 + -0x1d55;                                          // 0x006cba68: addi $t0, $t0, -0x1d55
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cba6c: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bc91c; goto label_0x6bc918; }  // 0x006cba70: beql $t1, $t0, 0x6bc918
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba74: beql $t1, $t0, 0x6bc91c
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cba78: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cba7c: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5a44; goto label_0x6c9240; }  // 0x006cba80: beql $t4, $t0, 0x6c9240
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba84: beql $t1, $t0, 0x6b5a44
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd640; goto label_0x6bca40; }  // 0x006cba88: beqzl $t9, 0x6bca40
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba8c: beql $t1, $t0, 0x6bd640
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6dc8b0; }  // 0x006cba90: beql $s1, $t0, 0x6dc8b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba94: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bca54; goto label_0x6b5a58; }  // 0x006cba98: beql $t1, $t0, 0x6b5a58
    /* (delay slot executed only when the branch above is taken) */  // 0x006cba9c: beqzl $t9, 0x6bca54
    sa = t9;                                                    // 0x006cbaa0: mtsa $t9
    s7 = t6 & 0x2fbd;                                           // 0x006cbaa4: andi $s7, $t6, 0x2fbd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbaa8: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6dad04; }  // 0x006cbaac: beql $v1, $a2, 0x6dad04
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbab0: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbab4: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dc914; goto label_0x6c7560; }  // 0x006cbab8: beql $t5, $t0, 0x6c7560
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbabc: beql $v1, $t3, 0x6dc914
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbac0: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbac4: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bc920; }  // 0x006cbac8: beql $v1, $a3, 0x6bc920
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbacc: .word 0xd088c3ed
    func_006d36a0();  // 6d36a0                                 // 0x006cbad0: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bc97c; }  // 0x006cbad4: beql $t1, $t0, 0x6bc97c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbad8: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbadc: .word 0xd128e3ef
    /* .word 0xf328638e (not an instruction) */                 // 0x006cbae0: .word 0xf328638e
    sa = t0;                                                    // 0x006cbae4: mtsa $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbae8: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bc998; goto label_0x6bc994; }  // 0x006cbaec: beql $t1, $t0, 0x6bc994
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbaf0: beql $t1, $t0, 0x6bc998
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbaf4: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbaf8: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5ac0; goto label_0x6c92bc; }  // 0x006cbafc: beql $t4, $t0, 0x6c92bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb00: beql $t1, $t0, 0x6b5ac0
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd6bc; goto label_0x6bcabc; }  // 0x006cbb04: beqzl $t9, 0x6bcabc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb08: beql $t1, $t0, 0x6bd6bc
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6dc92c; }  // 0x006cbb0c: beql $s1, $t0, 0x6dc92c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb10: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bcad0; goto label_0x6b5ad4; }  // 0x006cbb14: beql $t1, $t0, 0x6b5ad4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb18: beqzl $t9, 0x6bcad0
    sa = t9;                                                    // 0x006cbb1c: mtsa $t9
    s7 = t6 & 0x28bd;                                           // 0x006cbb20: andi $s7, $t6, 0x28bd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbb24: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6dad80; }  // 0x006cbb28: beql $v1, $a2, 0x6dad80
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb2c: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbb30: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dc990; goto label_0x6c75dc; }  // 0x006cbb34: beql $t5, $t0, 0x6c75dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb38: beql $v1, $t3, 0x6dc990
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbb3c: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbb40: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bc99c; }  // 0x006cbb44: beql $v1, $a3, 0x6bc99c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb48: .word 0xd088c3ed
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bc9f4; }  // 0x006cbb4c: beql $t1, $t0, 0x6bc9f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb50: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bc9fc; }  // 0x006cbb54: beql $t1, $t0, 0x6bc9fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb58: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbb5c: .word 0xd128e3ef
    /* .word 0xf329e38e (not an instruction) */                 // 0x006cbb60: .word 0xf329e38e
    sa = t0;                                                    // 0x006cbb64: mtsa $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbb68: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bca18; goto label_0x6bca14; }  // 0x006cbb6c: beql $t1, $t0, 0x6bca14
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb70: beql $t1, $t0, 0x6bca18
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbb74: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbb78: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5b40; goto label_0x6c933c; }  // 0x006cbb7c: beql $t4, $t0, 0x6c933c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb80: beql $t1, $t0, 0x6b5b40
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd73c; goto label_0x6bcb3c; }  // 0x006cbb84: beqzl $t9, 0x6bcb3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb88: beql $t1, $t0, 0x6bd73c
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6dc9ac; }  // 0x006cbb8c: beql $s1, $t0, 0x6dc9ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb90: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bcb50; goto label_0x6b5b54; }  // 0x006cbb94: beql $t1, $t0, 0x6b5b54
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbb98: beqzl $t9, 0x6bcb50
    sa = t9;                                                    // 0x006cbb9c: mtsa $t9
    s7 = t6 & 0x28bd;                                           // 0x006cbba0: andi $s7, $t6, 0x28bd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbba4: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6dae00; }  // 0x006cbba8: beql $v1, $a2, 0x6dae00
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbbac: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbbb0: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dca10; goto label_0x6c765c; }  // 0x006cbbb4: beql $t5, $t0, 0x6c765c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbbb8: beql $v1, $t3, 0x6dca10
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbbbc: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbbc0: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bca1c; }  // 0x006cbbc4: beql $v1, $a3, 0x6bca1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbbc8: .word 0xd088c3ed
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bca74; }  // 0x006cbbcc: beql $t1, $t0, 0x6bca74
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbbd0: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bca7c; }  // 0x006cbbd4: beql $t1, $t0, 0x6bca7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbbd8: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbbdc: .word 0xd128e3ef
    /* .word 0xf32a238e (not an instruction) */                 // 0x006cbbe0: .word 0xf32a238e
    sa = t0;                                                    // 0x006cbbe4: mtsa $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbbe8: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bca98; goto label_0x6bca94; }  // 0x006cbbec: beql $t1, $t0, 0x6bca94
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbbf0: beql $t1, $t0, 0x6bca98
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbbf4: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbbf8: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5bc0; goto label_0x6c93bc; }  // 0x006cbbfc: beql $t4, $t0, 0x6c93bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc00: beql $t1, $t0, 0x6b5bc0
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd7bc; goto label_0x6bcbbc; }  // 0x006cbc04: beqzl $t9, 0x6bcbbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc08: beql $t1, $t0, 0x6bd7bc
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6c4a2c; }  // 0x006cbc0c: beql $s1, $t0, 0x6c4a2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc10: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bcbd0; goto label_0x6b5bd4; }  // 0x006cbc14: beql $t1, $t0, 0x6b5bd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc18: beqzl $t9, 0x6bcbd0
    sa = t9;                                                    // 0x006cbc1c: mtsa $t9
    s7 = t6 & 0x28bd;                                           // 0x006cbc20: andi $s7, $t6, 0x28bd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbc24: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6dae80; }  // 0x006cbc28: beql $v1, $a2, 0x6dae80
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc2c: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbc30: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dca90; goto label_0x6c76dc; }  // 0x006cbc34: beql $t5, $t0, 0x6c76dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc38: beql $v1, $t3, 0x6dca90
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbc3c: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbc40: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bca9c; }  // 0x006cbc44: beql $v1, $a3, 0x6bca9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc48: .word 0xd088c3ed
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bcaf4; }  // 0x006cbc4c: beql $t1, $t0, 0x6bcaf4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc50: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bcafc; }  // 0x006cbc54: beql $t1, $t0, 0x6bcafc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc58: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbc5c: .word 0xd128e3ef
    /* .word 0xf32a638e (not an instruction) */                 // 0x006cbc60: .word 0xf32a638e
    sa = t0;                                                    // 0x006cbc64: mtsa $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbc68: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bcb18; goto label_0x6bcb14; }  // 0x006cbc6c: beql $t1, $t0, 0x6bcb14
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc70: beql $t1, $t0, 0x6bcb18
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbc74: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbc78: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5c40; goto label_0x6c943c; }  // 0x006cbc7c: beql $t4, $t0, 0x6c943c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc80: beql $t1, $t0, 0x6b5c40
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd83c; goto label_0x6bcc3c; }  // 0x006cbc84: beqzl $t9, 0x6bcc3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc88: beql $t1, $t0, 0x6bd83c
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6c4aac; }  // 0x006cbc8c: beql $s1, $t0, 0x6c4aac
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc90: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bcc50; goto label_0x6b5c54; }  // 0x006cbc94: beql $t1, $t0, 0x6b5c54
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbc98: beqzl $t9, 0x6bcc50
    sa = t9;                                                    // 0x006cbc9c: mtsa $t9
    s7 = t6 & 0x28bd;                                           // 0x006cbca0: andi $s7, $t6, 0x28bd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbca4: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6daf00; }  // 0x006cbca8: beql $v1, $a2, 0x6daf00
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbcac: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbcb0: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dcb10; goto label_0x6c775c; }  // 0x006cbcb4: beql $t5, $t0, 0x6c775c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbcb8: beql $v1, $t3, 0x6dcb10
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbcbc: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbcc0: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bcb1c; }  // 0x006cbcc4: beql $v1, $a3, 0x6bcb1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbcc8: .word 0xd088c3ed
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bcb74; }  // 0x006cbccc: beql $t1, $t0, 0x6bcb74
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbcd0: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bcb7c; }  // 0x006cbcd4: beql $t1, $t0, 0x6bcb7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbcd8: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbcdc: .word 0xd128e3ef
    /* .word 0xf32a038e (not an instruction) */                 // 0x006cbce0: .word 0xf32a038e
    sa = t0;                                                    // 0x006cbce4: mtsa $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbce8: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bcb98; goto label_0x6bcb94; }  // 0x006cbcec: beql $t1, $t0, 0x6bcb94
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbcf0: beql $t1, $t0, 0x6bcb98
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbcf4: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbcf8: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5cc0; goto label_0x6c94bc; }  // 0x006cbcfc: beql $t4, $t0, 0x6c94bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd00: beql $t1, $t0, 0x6b5cc0
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd8bc; goto label_0x6bccbc; }  // 0x006cbd04: beqzl $t9, 0x6bccbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd08: beql $t1, $t0, 0x6bd8bc
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6c4b2c; }  // 0x006cbd0c: beql $s1, $t0, 0x6c4b2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd10: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bccd0; goto label_0x6b5cd4; }  // 0x006cbd14: beql $t1, $t0, 0x6b5cd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd18: beqzl $t9, 0x6bccd0
    sa = t9;                                                    // 0x006cbd1c: mtsa $t9
    s7 = t6 & 0x28bd;                                           // 0x006cbd20: andi $s7, $t6, 0x28bd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbd24: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6daf80; }  // 0x006cbd28: beql $v1, $a2, 0x6daf80
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd2c: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbd30: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dcb90; goto label_0x6c77dc; }  // 0x006cbd34: beql $t5, $t0, 0x6c77dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd38: beql $v1, $t3, 0x6dcb90
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbd3c: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbd40: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bcb9c; }  // 0x006cbd44: beql $v1, $a3, 0x6bcb9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd48: .word 0xd088c3ed
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bcbf4; }  // 0x006cbd4c: beql $t1, $t0, 0x6bcbf4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd50: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bcbfc; }  // 0x006cbd54: beql $t1, $t0, 0x6bcbfc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd58: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbd5c: .word 0xd128e3ef
    /* .word 0xf32bc38e (not an instruction) */                 // 0x006cbd60: .word 0xf32bc38e
    sa = t0;                                                    // 0x006cbd64: mtsa $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbd68: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bcc18; goto label_0x6bcc14; }  // 0x006cbd6c: beql $t1, $t0, 0x6bcc14
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd70: beql $t1, $t0, 0x6bcc18
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbd74: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbd78: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5d40; goto label_0x6c953c; }  // 0x006cbd7c: beql $t4, $t0, 0x6c953c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd80: beql $t1, $t0, 0x6b5d40
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd93c; goto label_0x6bcd3c; }  // 0x006cbd84: beqzl $t9, 0x6bcd3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd88: beql $t1, $t0, 0x6bd93c
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6c4bac; }  // 0x006cbd8c: beql $s1, $t0, 0x6c4bac
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd90: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bcd50; goto label_0x6b5d54; }  // 0x006cbd94: beql $t1, $t0, 0x6b5d54
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbd98: beqzl $t9, 0x6bcd50
    sa = t9;                                                    // 0x006cbd9c: mtsa $t9
    s7 = t6 & 0x28bd;                                           // 0x006cbda0: andi $s7, $t6, 0x28bd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbda4: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6db000; }  // 0x006cbda8: beql $v1, $a2, 0x6db000
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbdac: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbdb0: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dcc10; goto label_0x6c785c; }  // 0x006cbdb4: beql $t5, $t0, 0x6c785c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbdb8: beql $v1, $t3, 0x6dcc10
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbdbc: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbdc0: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bcc1c; }  // 0x006cbdc4: beql $v1, $a3, 0x6bcc1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbdc8: .word 0xd088c3ed
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bcc74; }  // 0x006cbdcc: beql $t1, $t0, 0x6bcc74
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbdd0: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bcc7c; }  // 0x006cbdd4: beql $t1, $t0, 0x6bcc7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbdd8: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbddc: .word 0xd128e3ef
    /* .word 0xf32bfb8e (not an instruction) */                 // 0x006cbde0: .word 0xf32bfb8e
    sa = t0;                                                    // 0x006cbde4: mtsa $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbde8: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bcc98; goto label_0x6bcc94; }  // 0x006cbdec: beql $t1, $t0, 0x6bcc94
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbdf0: beql $t1, $t0, 0x6bcc98
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbdf4: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbdf8: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5dc0; goto label_0x6c95bc; }  // 0x006cbdfc: beql $t4, $t0, 0x6c95bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe00: beql $t1, $t0, 0x6b5dc0
    if (t9 == 0) { if (t1 == t0) goto label_0x6bd9bc; goto label_0x6bcdbc; }  // 0x006cbe04: beqzl $t9, 0x6bcdbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe08: beql $t1, $t0, 0x6bd9bc
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6bdc2c; }  // 0x006cbe0c: beql $s1, $t0, 0x6bdc2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe10: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bcdd0; goto label_0x6b5dd4; }  // 0x006cbe14: beql $t1, $t0, 0x6b5dd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe18: beqzl $t9, 0x6bcdd0
    sa = t9;                                                    // 0x006cbe1c: mtsa $t9
    s7 = t6 & 0x28bd;                                           // 0x006cbe20: andi $s7, $t6, 0x28bd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbe24: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6db080; }  // 0x006cbe28: beql $v1, $a2, 0x6db080
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe2c: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbe30: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dcc90; goto label_0x6c78dc; }  // 0x006cbe34: beql $t5, $t0, 0x6c78dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe38: beql $v1, $t3, 0x6dcc90
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbe3c: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbe40: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bcc9c; }  // 0x006cbe44: beql $v1, $a3, 0x6bcc9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe48: .word 0xd088c3ed
    if (t1 == t0) { func_006d36a0();  // 6d36a0 goto label_0x6bccf4; }  // 0x006cbe4c: beql $t1, $t0, 0x6bccf4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe50: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bccfc; }  // 0x006cbe54: beql $t1, $t0, 0x6bccfc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe58: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbe5c: .word 0xd128e3ef
    t0 = *(int8_t*)((t0) + -0x1d56);                            // 0x006cbe60: lb $t0, -0x1d56($t0)
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbe64: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bcd14; goto label_0x6bcd10; }  // 0x006cbe68: beql $t1, $t0, 0x6bcd10
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe6c: beql $t1, $t0, 0x6bcd14
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbe70: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbe74: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5e3c; goto label_0x6c9638; }  // 0x006cbe78: beql $t4, $t0, 0x6c9638
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe7c: beql $t1, $t0, 0x6b5e3c
    if (t9 == 0) { if (t1 == t0) goto label_0x6bda38; goto label_0x6bce38; }  // 0x006cbe80: beqzl $t9, 0x6bce38
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe84: beql $t1, $t0, 0x6bda38
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6bdca8; }  // 0x006cbe88: beql $s1, $t0, 0x6bdca8
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe8c: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bce4c; goto label_0x6b5e50; }  // 0x006cbe90: beql $t1, $t0, 0x6b5e50
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbe94: beqzl $t9, 0x6bce4c
    sa = t9;                                                    // 0x006cbe98: mtsa $t9
    s7 = t6 & 0x2fbd;                                           // 0x006cbe9c: andi $s7, $t6, 0x2fbd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbea0: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6db0fc; }  // 0x006cbea4: beql $v1, $a2, 0x6db0fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbea8: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbeac: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dcd0c; goto label_0x6c7958; }  // 0x006cbeb0: beql $t5, $t0, 0x6c7958
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbeb4: beql $v1, $t3, 0x6dcd0c
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbeb8: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbebc: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bcd18; }  // 0x006cbec0: beql $v1, $a3, 0x6bcd18
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbec4: .word 0xd088c3ed
    func_006d36a0();  // 6d36a0                                 // 0x006cbec8: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bcd74; }  // 0x006cbecc: beql $t1, $t0, 0x6bcd74
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbed0: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbed4: .word 0xd128e3ef
    /* .word 0xf32be78e (not an instruction) */                 // 0x006cbed8: .word 0xf32be78e
    sa = t0;                                                    // 0x006cbedc: mtsa $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbee0: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bcd90; goto label_0x6bcd8c; }  // 0x006cbee4: beql $t1, $t0, 0x6bcd8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbee8: beql $t1, $t0, 0x6bcd90
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbeec: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbef0: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5eb8; goto label_0x6c96b4; }  // 0x006cbef4: beql $t4, $t0, 0x6c96b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbef8: beql $t1, $t0, 0x6b5eb8
    if (t9 == 0) { if (t1 == t0) goto label_0x6bdab4; goto label_0x6bceb4; }  // 0x006cbefc: beqzl $t9, 0x6bceb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf00: beql $t1, $t0, 0x6bdab4
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6bdd24; }  // 0x006cbf04: beql $s1, $t0, 0x6bdd24
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf08: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bcec8; goto label_0x6b5ecc; }  // 0x006cbf0c: beql $t1, $t0, 0x6b5ecc
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf10: beqzl $t9, 0x6bcec8
    sa = t9;                                                    // 0x006cbf14: mtsa $t9
    s7 = t6 & 0x28bd;                                           // 0x006cbf18: andi $s7, $t6, 0x28bd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbf1c: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6db178; }  // 0x006cbf20: beql $v1, $a2, 0x6db178
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf24: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbf28: .word 0xd098c3ed
    /* .word 0xe22b878e (not an instruction) */                 // 0x006cbf2c: .word 0xe22b878e
    if (v1 == t3) { /* .word 0xd080c3ed (not an instruction) */ goto label_0x6dcd88; }  // 0x006cbf30: beql $v1, $t3, 0x6dcd88
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf34: .word 0xd080c3ed
    if (t5 == t0) { if (v1 == a3) goto label_0x6bcd94; goto label_0x6c79e0; }  // 0x006cbf38: beql $t5, $t0, 0x6c79e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf3c: beql $v1, $a3, 0x6bcd94
    /* .word 0xd088c3ed (not an instruction) */                 // 0x006cbf40: .word 0xd088c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbf44: .word 0x43a8c395
    func_006d36a0();  // 6d36a0                                 // 0x006cbf48: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bcdf4; }  // 0x006cbf4c: beql $t1, $t0, 0x6bcdf4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf50: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbf54: .word 0xd128e3ef
    t0 = t0 + -0x1d55;                                          // 0x006cbf58: addi $t0, $t0, -0x1d55
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbf5c: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bce0c; goto label_0x6bce08; }  // 0x006cbf60: beql $t1, $t0, 0x6bce08
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf64: beql $t1, $t0, 0x6bce0c
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbf68: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbf6c: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5f34; goto label_0x6c9730; }  // 0x006cbf70: beql $t4, $t0, 0x6c9730
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf74: beql $t1, $t0, 0x6b5f34
    if (t9 == 0) { if (t1 == t0) goto label_0x6bdb30; goto label_0x6bcf30; }  // 0x006cbf78: beqzl $t9, 0x6bcf30
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf7c: beql $t1, $t0, 0x6bdb30
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6bdda0; }  // 0x006cbf80: beql $s1, $t0, 0x6bdda0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf84: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bcf44; goto label_0x6b5f48; }  // 0x006cbf88: beql $t1, $t0, 0x6b5f48
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbf8c: beqzl $t9, 0x6bcf44
    sa = t9;                                                    // 0x006cbf90: mtsa $t9
    s7 = t6 & 0x2fbd;                                           // 0x006cbf94: andi $s7, $t6, 0x2fbd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cbf98: .word 0xd328c309
    if (v1 == a2) { /* .word 0x70d73c9d (not an instruction) */ goto label_0x6db1f4; }  // 0x006cbf9c: beql $v1, $a2, 0x6db1f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbfa0: .word 0x70d73c9d
    /* .word 0xd098c3ed (not an instruction) */                 // 0x006cbfa4: .word 0xd098c3ed
    if (t5 == t0) { if (v1 == t3) goto label_0x6dce04; goto label_0x6c7a50; }  // 0x006cbfa8: beql $t5, $t0, 0x6c7a50
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbfac: beql $v1, $t3, 0x6dce04
    /* .word 0xd080c3ed (not an instruction) */                 // 0x006cbfb0: .word 0xd080c3ed
    /* .word 0x43a8c395 (not an instruction) */                 // 0x006cbfb4: .word 0x43a8c395
    if (v1 == a3) { /* .word 0xd088c3ed (not an instruction) */ goto label_0x6bce10; }  // 0x006cbfb8: beql $v1, $a3, 0x6bce10
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbfbc: .word 0xd088c3ed
    func_006d36a0();  // 6d36a0                                 // 0x006cbfc0: jal 0x6d36a0
    if (t1 == t0) { /* .word 0xd328c3ed (not an instruction) */ goto label_0x6bce6c; }  // 0x006cbfc4: beql $t1, $t0, 0x6bce6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbfc8: .word 0xd328c3ed
    /* .word 0xd128e3ef (not an instruction) */                 // 0x006cbfcc: .word 0xd128e3ef
    /* .word 0xf32bef8e (not an instruction) */                 // 0x006cbfd0: .word 0xf32bef8e
    sa = t0;                                                    // 0x006cbfd4: mtsa $t0
    /* .word 0x4128c28f (not an instruction) */                 // 0x006cbfd8: .word 0x4128c28f
    if (t1 == t0) { if (t1 == t0) goto label_0x6bce88; goto label_0x6bce84; }  // 0x006cbfdc: beql $t1, $t0, 0x6bce84
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbfe0: beql $t1, $t0, 0x6bce88
    /* .word 0x4728c0ef (not an instruction) */                 // 0x006cbfe4: .word 0x4728c0ef
    /* .word 0x4428c1ef (not an instruction) */                 // 0x006cbfe8: .word 0x4428c1ef
    if (t4 == t0) { if (t1 == t0) goto label_0x6b5fb0; goto label_0x6c97ac; }  // 0x006cbfec: beql $t4, $t0, 0x6c97ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbff0: beql $t1, $t0, 0x6b5fb0
    if (t9 == 0) { if (t1 == t0) goto label_0x6bdbac; goto label_0x6bcfac; }  // 0x006cbff4: beqzl $t9, 0x6bcfac
    /* (delay slot executed only when the branch above is taken) */  // 0x006cbff8: beql $t1, $t0, 0x6bdbac
    if (s1 == t0) { /* .word 0x4528c2ef (not an instruction) */ goto label_0x6bde1c; }  // 0x006cbffc: beql $s1, $t0, 0x6bde1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cc000: .word 0x4528c2ef
    if (t1 == t0) { if (t9 == 0) goto label_0x6bcfc0; goto label_0x6b5fc4; }  // 0x006cc004: beql $t1, $t0, 0x6b5fc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cc008: beqzl $t9, 0x6bcfc0
    sa = t9;                                                    // 0x006cc00c: mtsa $t9
    s7 = t6 & 0x28bd;                                           // 0x006cc010: andi $s7, $t6, 0x28bd
    /* .word 0xd328c309 (not an instruction) */                 // 0x006cc014: .word 0xd328c309
    goto label_0x6cc048;                                        // 0x006cc018: b 0x6cc048
    /* nop */                                                   // 0x006cc01c: nop 
    s1 = *(int32_t*)((k1) + 0x1165);                            // 0x006cc020: lw $s1, 0x1165($k1)
    t2 = *(int32_t*)((s5) + -0x2e3b);                           // 0x006cc024: lw $t2, -0x2e3b($s5)
    v0 = *(int16_t*)((ra) + 0x4bbb);                            // 0x006cc028: lh $v0, 0x4bbb($ra)
    func_025c0a84();  // 25c0a84                                // 0x006cc02c: jal 0x25c0a84
    a0 = s7 + 0x6828;                                           // 0x006cc030: addiu $a0, $s7, 0x6828
    *(uint64_t*)((t0) + 0x465a) = s4;                           // 0x006cc034: sd $s4, 0x465a($t0)
    *(uint16_t*)((t4) + 0x35b9) = s5;                           // 0x006cc038: sh $s5, 0x35b9($t4)
    t6 = t0 + 0x7f87;                                           // 0x006cc03c: addi $t6, $t0, 0x7f87
    *(uint16_t*)((t4) + 0x3235) = s5;                           // 0x006cc040: sh $s5, 0x3235($t4)
    /* nop */                                                   // 0x006cc044: nop 
label_0x6cc048:
    v0 = 0x6d << 16;                                            // 0x006cc048: lui $v0, 0x6d
    v0 = 0x006cc038;  // v0 + -0x3fc8                           // 0x006cc04c: addiu $v0, $v0, -0x3fc8
    a0 = 0x6d << 16;                                            // 0x006cc050: lui $a0, 0x6d
    a0 = 0x006cc018;  // a0 + -0x3fe8                           // 0x006cc054: addiu $a0, $a0, -0x3fe8
    a3 = g_006cc03c;  // Global at 0x006cc03c                   // 0x006cc058: lw $a3, 4($v0)
    a1 = g_006cc040;  // Global at 0x006cc040                   // 0x006cc05c: lw $a1, 8($v0)
    func_006d80a8();  // 6d80a8                                 // 0x006cc060: jal 0x6d80a8
    a2 = g_006cc038;  // Global at 0x006cc038                   // 0x006cc064: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x006cc068: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x350);                             // 0x006cc06c: ld $s0, 0x350($sp)
    s1 = *(int64_t*)((sp) + 0x358);                             // 0x006cc070: ld $s1, 0x358($sp)
    s2 = *(int64_t*)((sp) + 0x360);                             // 0x006cc074: ld $s2, 0x360($sp)
    s3 = *(int64_t*)((sp) + 0x368);                             // 0x006cc078: ld $s3, 0x368($sp)
    s4 = *(int64_t*)((sp) + 0x370);                             // 0x006cc07c: ld $s4, 0x370($sp)
    s5 = *(int64_t*)((sp) + 0x378);                             // 0x006cc080: ld $s5, 0x378($sp)
    s6 = *(int64_t*)((sp) + 0x380);                             // 0x006cc084: ld $s6, 0x380($sp)
    s7 = *(int64_t*)((sp) + 0x388);                             // 0x006cc088: ld $s7, 0x388($sp)
    fp = *(int64_t*)((sp) + 0x390);                             // 0x006cc08c: ld $fp, 0x390($sp)
    ra = *(int64_t*)((sp) + 0x398);                             // 0x006cc090: ld $ra, 0x398($sp)
    FPU_F22 = *(float*)((sp) + 0x3b0);  // Load float           // 0x006cc094: lwc1 $f22, 0x3b0($sp)
    FPU_F21 = *(float*)((sp) + 0x3a8);  // Load float           // 0x006cc098: lwc1 $f21, 0x3a8($sp)
    FPU_F20 = *(float*)((sp) + 0x3a0);  // Load float           // 0x006cc09c: lwc1 $f20, 0x3a0($sp)
    return;                                                     // 0x006cc0a0: jr $ra
    sp = sp + 0x3c0;                                            // 0x006cc0a4: addiu $sp, $sp, 0x3c0
}