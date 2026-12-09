void func_00716370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x00716370: addiu $sp, $sp, -0x140
    *(uint64_t*)((sp) + 0xe0) = s0;                             // 0x00716374: sd $s0, 0xe0($sp)
    s0 = a0;                                                    // 0x00716378: move $s0, $a0
    *(uint64_t*)((sp) + 0xf0) = s2;                             // 0x0071637c: sd $s2, 0xf0($sp)
    s2 = a1;                                                    // 0x00716380: move $s2, $a1
    *(uint64_t*)((sp) + 0xe8) = s1;                             // 0x00716384: sd $s1, 0xe8($sp)
    *(uint64_t*)((sp) + 0xf8) = s3;                             // 0x00716388: sd $s3, 0xf8($sp)
    *(uint64_t*)((sp) + 0x100) = s4;                            // 0x0071638c: sd $s4, 0x100($sp)
    *(uint64_t*)((sp) + 0x108) = s5;                            // 0x00716390: sd $s5, 0x108($sp)
    *(uint64_t*)((sp) + 0x110) = s6;                            // 0x00716394: sd $s6, 0x110($sp)
    *(uint64_t*)((sp) + 0x118) = s7;                            // 0x00716398: sd $s7, 0x118($sp)
    *(uint64_t*)((sp) + 0x120) = ra;                            // 0x0071639c: sd $ra, 0x120($sp)
    *(float*)((sp) + 0x138) = FPU_F22;  // Store float          // 0x007163a0: swc1 $f22, 0x138($sp)
    *(float*)((sp) + 0x130) = FPU_F21;  // Store float          // 0x007163a4: swc1 $f21, 0x130($sp)
    *(float*)((sp) + 0x128) = FPU_F20;  // Store float          // 0x007163a8: swc1 $f20, 0x128($sp)
    *(uint8_t*)((sp) + 0xd0) = 0;                               // 0x007163ac: sb $zero, 0xd0($sp)
    v1 = 0x71 << 16;                                            // 0x007163b0: lui $v1, 0x71
    v1 = 0x007163fc;  // v1 + 0x63fc                            // 0x007163b4: addiu $v1, $v1, 0x63fc
    v0 = g_007163fc;  // Global at 0x007163fc                   // 0x007163b8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x7163dc;                           // 0x007163bc: bnez $v0, 0x7163dc
    /* nop */                                                   // 0x007163c0: nop 
    a0 = 0x71 << 16;                                            // 0x007163c4: lui $a0, 0x71
    a0 = 0x00716410;  // a0 + 0x6410                            // 0x007163c8: addiu $a0, $a0, 0x6410
    a3 = g_00716404;  // Global at 0x00716404                   // 0x007163cc: lw $a3, 8($v1)
    a1 = g_00716408;  // Global at 0x00716408                   // 0x007163d0: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x007163d4: jal 0x714f00
    a2 = g_00716400;  // Global at 0x00716400                   // 0x007163d8: lw $a2, 4($v1)
label_0x7163dc:
    goto label_0x716410;                                        // 0x007163dc: b 0x716410
    /* nop */                                                   // 0x007163e0: nop 
    t0 = *(int16_t*)((s2) + 0x5333);                            // 0x007163e4: lh $t0, 0x5333($s2)
    *(uint64_t*)((t1) + 0x7642) = s2;                           // 0x007163e8: sd $s2, 0x7642($t1)
    *(uint8_t*)((sp) + 0x2f01) = s6;                            // 0x007163ec: sb $s6, 0x2f01($sp)
    a2 = fp + t3;                                               // 0x007163f0: add $a2, $fp, $t3
    t1 = *(int16_t*)((s5) + -0x2fbd);                           // 0x007163f4: lh $t1, -0x2fbd($s5)
    *(uint64_t*)((s5) + -0x1ade) = fp;                          // 0x007163f8: sd $fp, -0x1ade($s5)
    /* nop */                                                   // 0x007163fc: nop 
    /* .word 0xf6cc380f (not an instruction) */                 // 0x00716400: .word 0xf6cc380f
    /* .word 0xd607939e (not an instruction) */                 // 0x00716404: .word 0xd607939e
    /* .word 0xf6cc3dab (not an instruction) */                 // 0x00716408: .word 0xf6cc3dab
    /* nop */                                                   // 0x0071640c: nop 
label_0x716410:
    v0 = 0x74 << 16;                                            // 0x00716410: lui $v0, 0x74
    a0 = g_00746a00;  // Global at 0x00746a00                   // 0x00716414: lw $a0, 0x6a00($v0)
    /* .word 0x43c40822 (not an instruction) */                 // 0x00716418: .word 0x43c40822
    /* .word 0x43c28892 (not an instruction) */                 // 0x0071641c: .word 0x43c28892
    if (at > 0) goto label_0x71c024;                            // 0x00716420: bgtz $at, 0x71c024
    a0 = *(int8_t*)((fp) + 0x6e14);                             // 0x00716424: lb $a0, 0x6e14($fp)
    v0 = fp + -0x72fe;                                          // 0x00716428: addi $v0, $fp, -0x72fe
    /* .word 0xe3c46614 (not an instruction) */                 // 0x0071642c: .word 0xe3c46614
    /* addiu to $zero (no effect) */                            // 0x00716430: addiu $zero, $fp, -0x325e
    func_0071de60();  // 71de60                                 // 0x00716434: jal 0x71de60
    a0 = *(int8_t*)((fp) + 0x7216);                             // 0x00716438: lb $a0, 0x7216($fp)
    if (0 == 0) at = fp;                                        // 0x0071643c: movz $at, $fp, $zero
    s2 = fp + -0xdea;                                           // 0x00716440: daddi $s2, $fp, -0xdea
    if (0 > 0) goto label_0x717ac8;                             // 0x00716444: bgtz $zero, 0x717ac8
    a0 = *(int8_t*)((fp) + 0x6e14);                             // 0x00716448: lb $a0, 0x6e14($fp)
    v0 = fp + -0x741e;                                          // 0x0071644c: addi $v0, $fp, -0x741e
    /* .word 0xe3c46614 (not an instruction) */                 // 0x00716450: .word 0xe3c46614
    /* addi to $zero (no effect) */                             // 0x00716454: addi $zero, $fp, -0x77fe
    a1 = fp + 0x84a;                                            // 0x00716458: daddi $a1, $fp, 0x84a
    v0 = fp + 0x88a;                                            // 0x0071645c: addi $v0, $fp, 0x88a
    if (0 > 0) goto label_0x717ae4;                             // 0x00716460: bgtz $zero, 0x717ae4
    a0 = *(int8_t*)((fp) + 0x6e14);                             // 0x00716464: lb $a0, 0x6e14($fp)
    v0 = fp + -0x74fe;                                          // 0x00716468: addi $v0, $fp, -0x74fe
    /* .word 0xe3c46614 (not an instruction) */                 // 0x0071646c: .word 0xe3c46614
    func_00717c30();  // 717c30                                 // 0x00716470: jal 0x717c30
    /* addiu to $zero (no effect) */                            // 0x00716474: addiu $zero, $fp, -0x124a
    at = (fp < 0) ? 1 : 0;                                      // 0x00716478: slt $at, $fp, $zero
    a0 = *(int8_t*)((fp) + 0x6e14);                             // 0x0071647c: lb $a0, 0x6e14($fp)
    if (0 > 0) goto label_0x717c04;                             // 0x00716480: bgtz $zero, 0x717c04
    v0 = fp + -0x75de;                                          // 0x00716484: addi $v0, $fp, -0x75de
    /* .word 0xe3c46614 (not an instruction) */                 // 0x00716488: .word 0xe3c46614
    /* addi to $zero (no effect) */                             // 0x0071648c: addi $zero, $fp, -0x77fe
    /* addiu to $zero (no effect) */                            // 0x00716490: addiu $zero, $fp, -0x324a
    func_00717f60();  // 717f60                                 // 0x00716494: jal 0x717f60
    /* andi to $zero (no effect) */                             // 0x00716498: andi $zero, $s6, 0xcdb6
    if (0 == 0) at = fp;                                        // 0x0071649c: movz $at, $fp, $zero
    /* .word 0x43d2f216 (not an instruction) */                 // 0x007164a0: .word 0x43d2f216
    if (0 > 0) goto label_0x717c28;                             // 0x007164a4: bgtz $zero, 0x717c28
    v0 = fp + -0x76fe;                                          // 0x007164a8: addi $v0, $fp, -0x76fe
    /* .word 0xe3c46614 (not an instruction) */                 // 0x007164ac: .word 0xe3c46614
    v0 = fp + 0xa2e;                                            // 0x007164b0: addi $v0, $fp, 0xa2e
    /* .word 0xe3c46614 (not an instruction) */                 // 0x007164b4: .word 0xe3c46614
    func_007184a0();  // 7184a0                                 // 0x007164b8: jal 0x7184a0
    /* addiu to $zero (no effect) */                            // 0x007164bc: addiu $zero, $fp, -0x3246
    /* .word 0x43c008aa (not an instruction) */                 // 0x007164c0: .word 0x43c008aa
    /* .word 0xc3c47a14 (not an instruction) */                 // 0x007164c4: .word 0xc3c47a14
    if (0 > 0) goto label_0x717bcc;                             // 0x007164c8: bgtz $zero, 0x717bcc
    /* .word 0xc3c47a14 (not an instruction) */                 // 0x007164cc: .word 0xc3c47a14
    v0 = fp + -0x641e;                                          // 0x007164d0: addi $v0, $fp, -0x641e
    *(uint8_t*)((fp) + 0x7014) = a0;                            // 0x007164d4: sb $a0, 0x7014($fp)
    func_007189e8();  // 7189e8                                 // 0x007164d8: jal 0x7189e8
    /* addiu to $zero (no effect) */                            // 0x007164dc: addiu $zero, $fp, -0x3242
    if (0 == 0) at = fp;                                        // 0x007164e0: movz $at, $fp, $zero
    /* .word 0x43d2f216 (not an instruction) */                 // 0x007164e4: .word 0x43d2f216
    if (0 > 0) goto label_0x717bec;                             // 0x007164e8: bgtz $zero, 0x717bec
    v0 = fp + -0x64fe;                                          // 0x007164ec: addi $v0, $fp, -0x64fe
    *(uint8_t*)((fp) + 0x7014) = a0;                            // 0x007164f0: sb $a0, 0x7014($fp)
    /* addi to $zero (no effect) */                             // 0x007164f4: addi $zero, $fp, -0x77fe
    /* .word 0xc3c47a14 (not an instruction) */                 // 0x007164f8: .word 0xc3c47a14
    a0 = fp + 0x822;                                            // 0x007164fc: daddi $a0, $fp, 0x822
    v0 = fp + 0x96e;                                            // 0x00716500: daddi $v0, $fp, 0x96e
    /* addiu to $zero (no effect) */                            // 0x00716504: addiu $zero, $fp, -0x725e
    /* addiu to $zero (no effect) */                            // 0x00716508: addiu $zero, $fp, -0x325e
    /* addiu to $zero (no effect) */                            // 0x0071650c: addiu $zero, $s6, -0x3246
    func_0071df68();  // 71df68                                 // 0x00716510: jal 0x71df68
    /* addiu to $zero (no effect) */                            // 0x00716514: addiu $zero, $t6, -0x3242
    at = (fp < 0) ? 1 : 0;                                      // 0x00716518: slt $at, $fp, $zero
    /* addiu to $zero (no effect) */                            // 0x0071651c: addiu $zero, $fp, -0x725e
    if (0 > 0) goto label_0x717ba4;                             // 0x00716520: bgtz $zero, 0x717ba4
    v0 = fp + -0x66be;                                          // 0x00716524: addi $v0, $fp, -0x66be
    *(uint8_t*)((fp) + 0x7014) = a0;                            // 0x00716528: sb $a0, 0x7014($fp)
    /* addi to $zero (no effect) */                             // 0x0071652c: addi $zero, $fp, -0x77fe
    *(uint8_t*)((a2) + -0x33d6) = 0;                            // 0x00716530: sb $zero, -0x33d6($a2)
    *(uint8_t*)((fp) + 0x832) = a0;                             // 0x00716534: sb $a0, 0x832($fp)
    a1 = ra + 0x812;                                            // 0x00716538: daddi $a1, $ra, 0x812
    /* addi to $zero (no effect) */                             // 0x0071653c: addi $zero, $fp, -0x77fe
    /* addi to $zero (no effect) */                             // 0x00716540: addi $zero, $fp, -0x77fe
    v0 = 0x174a << 16;                                          // 0x00716544: lui $v0, 0x174a
    s4 = fp + -0x77f2;                                          // 0x00716548: addi $s4, $fp, -0x77f2
    /* addiu to $zero (no effect) */                            // 0x0071654c: addiu $zero, $t6, -0x124a
    /* addiu to $zero (no effect) */                            // 0x00716550: addiu $zero, $s6, -0x725e
    /* addi to $zero (no effect) */                             // 0x00716554: addi $zero, $fp, -0x77fe
    /* lb to $zero (prefetch) */                                // 0x00716558: lb $zero, -0x73c6($t6)
    /* lh to $zero (prefetch) */                                // 0x0071655c: lh $zero, -0x33d6($fp)
    /* .word 0x43d2880a (not an instruction) */                 // 0x00716560: .word 0x43d2880a
    a0 = *(int8_t*)((fp) + 0x836);                              // 0x00716564: lb $a0, 0x836($fp)
    a1 = fp + 0xd16;                                            // 0x00716568: daddi $a1, $fp, 0xd16
    v0 = 0x174a << 16;                                          // 0x0071656c: lui $v0, 0x174a
    /* .word 0x43d48812 (not an instruction) */                 // 0x00716570: .word 0x43d48812
    a0 = fp + 0x4d08;                                           // 0x00716574: addi $a0, $fp, 0x4d08
    /* addiu to $zero (no effect) */                            // 0x00716578: addiu $zero, $s6, -0x725e
    /* addi to $zero (no effect) */                             // 0x0071657c: addi $zero, $fp, -0x77fe
    /* lb to $zero (prefetch) */                                // 0x00716580: lb $zero, -0x33da($t6)
    /* lh to $zero (prefetch) */                                // 0x00716584: lh $zero, -0x33de($fp)
    /* .word 0x43d2880a (not an instruction) */                 // 0x00716588: .word 0x43d2880a
    a0 = *(int8_t*)((fp) + 0x836);                              // 0x0071658c: lb $a0, 0x836($fp)
    a1 = fp + 0xf16;                                            // 0x00716590: daddi $a1, $fp, 0xf16
    v0 = 0x174a << 16;                                          // 0x00716594: lui $v0, 0x174a
    /* .word 0x43d48812 (not an instruction) */                 // 0x00716598: .word 0x43d48812
    a0 = fp + 0x4f00;                                           // 0x0071659c: addi $a0, $fp, 0x4f00
    /* addiu to $zero (no effect) */                            // 0x007165a0: addiu $zero, $s6, -0x725e
    /* addi to $zero (no effect) */                             // 0x007165a4: addi $zero, $fp, -0x77fe
    /* lb to $zero (prefetch) */                                // 0x007165a8: lb $zero, -0x33c2($t6)
    /* lh to $zero (prefetch) */                                // 0x007165ac: lh $zero, -0x33de($fp)
    /* .word 0x43d2880a (not an instruction) */                 // 0x007165b0: .word 0x43d2880a
    a0 = *(int8_t*)((fp) + 0x836);                              // 0x007165b4: lb $a0, 0x836($fp)
    a1 = fp + 0xd16;                                            // 0x007165b8: daddi $a1, $fp, 0xd16
    v0 = 0x174a << 16;                                          // 0x007165bc: lui $v0, 0x174a
    /* .word 0x43d48812 (not an instruction) */                 // 0x007165c0: .word 0x43d48812
    a0 = fp + 0x4d00;                                           // 0x007165c4: addi $a0, $fp, 0x4d00
    /* addiu to $zero (no effect) */                            // 0x007165c8: addiu $zero, $s6, -0x725e
    /* addi to $zero (no effect) */                             // 0x007165cc: addi $zero, $fp, -0x77fe
    /* lb to $zero (prefetch) */                                // 0x007165d0: lb $zero, -0x33c6($t6)
    /* lh to $zero (prefetch) */                                // 0x007165d4: lh $zero, -0x33de($fp)
    /* .word 0x43d2880a (not an instruction) */                 // 0x007165d8: .word 0x43d2880a
    a0 = *(int8_t*)((fp) + 0x836);                              // 0x007165dc: lb $a0, 0x836($fp)
    a1 = fp + 0xc16;                                            // 0x007165e0: daddi $a1, $fp, 0xc16
    v0 = 0x174a << 16;                                          // 0x007165e4: lui $v0, 0x174a
    /* .word 0x43d48812 (not an instruction) */                 // 0x007165e8: .word 0x43d48812
    /* .word 0x43c45508 (not an instruction) */                 // 0x007165ec: .word 0x43c45508
    return func_081c5f88();  // Tail call                       // 0x007165f0: j 0x81c5f88
    if (at > 0) goto label_0x71c590;                            // 0x007165f4: bgtz $at, 0x71c590
    if (t6 != t0) goto label_0x718644;                          // 0x007165f8: bne $t6, $t0, 0x718644
    return func_0e9c6008();  // Tail call                       // 0x007165fc: j 0xe9c6008
    if (s6 != t0) goto label_0x71864c;                          // 0x00716600: bne $s6, $t0, 0x71864c
    /* andi to $zero (no effect) */                             // 0x00716604: andi $zero, $fp, 0xcdae
    return func_089c2008();  // Tail call                       // 0x00716608: j 0x89c2008
    if (fp != t0) goto label_0x718658;                          // 0x0071660c: bne $fp, $t0, 0x718658
    /* andi to $zero (no effect) */                             // 0x00716610: andi $zero, $s6, 0x8da2
    /* sdl $a3, 0x800($fp) */                                   // 0x00716614: sdl $a3, 0x800($fp)
    func_0071a158();  // 71a158                                 // 0x00716618: jal 0x71a158
    /* addi to $zero (no effect) */                             // 0x0071661c: addi $zero, $fp, -0x77fe
    t0 = fp + 0x812;                                            // 0x00716620: daddi $t0, $fp, 0x812
    t0 = fp + 0x4c12;                                           // 0x00716624: addi $t0, $fp, 0x4c12
    if (fp < 0) goto label_0x7096ac;                            // 0x00716628: bltz $fp, 0x7096ac
    t1 = fp & a0;                                               // 0x0071662c: and $t1, $fp, $a0
    /* addi to $zero (no effect) */                             // 0x00716630: addi $zero, $fp, -0x77fe
    /* addi to $zero (no effect) */                             // 0x00716634: addi $zero, $fp, -0x77fe
    /* .word 0xe3c84860 (not an instruction) */                 // 0x00716638: .word 0xe3c84860
    t0 = *(int8_t*)((fp) + 0x4840);                             // 0x0071663c: lb $t0, 0x4840($fp)
    t0 = fp | 0x4ec2;                                           // 0x00716640: ori $t0, $fp, 0x4ec2
    t0 = fp + 0x4482;                                           // 0x00716644: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x00716648: daddi $t0, $s6, 0x802
    t0 = fp + 0x28a2;                                           // 0x0071664c: addi $t0, $fp, 0x28a2
    /* .word 0x43c5ca06 (not an instruction) */                 // 0x00716650: .word 0x43c5ca06
    *(uint8_t*)((fp) + 0x4820) = t0;                            // 0x00716654: sb $t0, 0x4820($fp)
    t0 = fp + 0x4482;                                           // 0x00716658: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x0071665c: daddi $t0, $s6, 0x802
    *(uint8_t*)((t6) + -0x7358) = 0;                            // 0x00716660: sb $zero, -0x7358($t6)
    v0 = 0x158e << 16;                                          // 0x00716664: lui $v0, 0x158e
    s4 = fp + -0x77ee;                                          // 0x00716668: daddi $s4, $fp, -0x77ee
    v0 = 0x75 << 16;                                            // 0x0071666c: lui $v0, 0x75
    /* .word 0xe3c44a02 (not an instruction) */                 // 0x00716670: .word 0xe3c44a02
    a3 = 0x0074abe0;  // v0 + -0x5420                           // 0x00716674: addiu $a3, $v0, -0x5420
    /* addiu to $zero (no effect) */                            // 0x00716678: addiu $zero, $s6, -0x725e
    /* addi to $zero (no effect) */                             // 0x0071667c: addi $zero, $fp, -0x77fe
    /* lb to $zero (prefetch) */                                // 0x00716680: lb $zero, -0x73c2($t6)
    /* lh to $zero (prefetch) */                                // 0x00716684: lh $zero, -0x73c6($fp)
    /* .word 0x43d2880a (not an instruction) */                 // 0x00716688: .word 0x43d2880a
    a0 = *(int8_t*)((fp) + 0x836);                              // 0x0071668c: lb $a0, 0x836($fp)
    a1 = fp + -0x76ea;                                          // 0x00716690: daddi $a1, $fp, -0x76ea
    v0 = 0x174a << 16;                                          // 0x00716694: lui $v0, 0x174a
    /* .word 0x43d48812 (not an instruction) */                 // 0x00716698: .word 0x43d48812
    /* addiu to $zero (no effect) */                            // 0x0071669c: addiu $zero, $fp, -0x3256
    /* addiu to $zero (no effect) */                            // 0x007166a0: addiu $zero, $s6, -0x3252
    /* addiu to $zero (no effect) */                            // 0x007166a4: addiu $zero, $t6, -0x724e
    /* .word 0xc3c41612 (not an instruction) */                 // 0x007166a8: .word 0xc3c41612
    func_0071b4a0();  // 71b4a0                                 // 0x007166ac: jal 0x71b4a0
    a0 = fp + 0xba3;                                            // 0x007166b0: addi $a0, $fp, 0xba3
    if (0 == 0) at = fp;                                        // 0x007166b4: movz $at, $fp, $zero
    *(uint8_t*)((fp) + 0x7014) = a0;                            // 0x007166b8: sb $a0, 0x7014($fp)
    v0 = fp + -0x737e;                                          // 0x007166bc: addi $v0, $fp, -0x737e
    if (0 > 0) goto label_0x717e44;                             // 0x007166c0: bgtz $zero, 0x717e44
    /* addi to $zero (no effect) */                             // 0x007166c4: addi $zero, $fp, -0x77fe
    a0 = 0x75 << 16;                                            // 0x007166c8: lui $a0, 0x75
    a1 = 0x75 << 16;                                            // 0x007166cc: lui $a1, 0x75
    a0 = 0x0074acd0;  // a0 + -0x5330                           // 0x007166d0: addiu $a0, $a0, -0x5330
    a1 = 0x0074ace0;  // a1 + -0x5320                           // 0x007166d4: addiu $a1, $a1, -0x5320
    /* addiu to $zero (no effect) */                            // 0x007166d8: addiu $zero, $t6, -0x324e
    /* .word 0xc3c40842 (not an instruction) */                 // 0x007166dc: .word 0xc3c40842
    func_0071b390();  // 71b390                                 // 0x007166e0: jal 0x71b390
    if (0 > 0) goto label_0x717e68;                             // 0x007166e4: bgtz $zero, 0x717e68
    /* addi to $zero (no effect) */                             // 0x007166e8: addi $zero, $fp, 0xb2a
    a0 = fp + 0x7114;                                           // 0x007166ec: addi $a0, $fp, 0x7114
    /* addiu to $zero (no effect) */                            // 0x007166f0: addiu $zero, $fp, -0x3252
    /* addiu to $zero (no effect) */                            // 0x007166f4: addiu $zero, $s6, -0x324e
    /* addiu to $zero (no effect) */                            // 0x007166f8: addiu $zero, $t6, -0x3252
    /* addiu to $zero (no effect) */                            // 0x007166fc: addiu $zero, $a2, -0x325e
    func_0071b4a0();  // 71b4a0                                 // 0x00716700: jal 0x71b4a0
    a0 = fp + 0x843;                                            // 0x00716704: addi $a0, $fp, 0x843
    /* addi to $zero (no effect) */                             // 0x00716708: addi $zero, $fp, 0xa2a
    a0 = 0x75 << 16;                                            // 0x0071670c: lui $a0, 0x75
    a1 = 0x75 << 16;                                            // 0x00716710: lui $a1, 0x75
    a0 = 0x0074abe8;  // a0 + -0x5418                           // 0x00716714: addiu $a0, $a0, -0x5418
    a1 = 0x0074abf8;  // a1 + -0x5408                           // 0x00716718: addiu $a1, $a1, -0x5408
    /* addiu to $zero (no effect) */                            // 0x0071671c: addiu $zero, $t6, -0x324e
    func_0071b390();  // 71b390                                 // 0x00716720: jal 0x71b390
    /* .word 0xc3c40842 (not an instruction) */                 // 0x00716724: .word 0xc3c40842
    /* addi to $zero (no effect) */                             // 0x00716728: addi $zero, $fp, 0x92a
    /* addiu to $zero (no effect) */                            // 0x0071672c: addiu $zero, $fp, -0x3252
    /* addiu to $zero (no effect) */                            // 0x00716730: addiu $zero, $a2, -0x325e
    /* addiu to $zero (no effect) */                            // 0x00716734: addiu $zero, $s6, -0x324e
    /* addiu to $zero (no effect) */                            // 0x00716738: addiu $zero, $t6, -0x724e
    func_0071b4a0();  // 71b4a0                                 // 0x0071673c: jal 0x71b4a0
    a0 = fp + 0x863;                                            // 0x00716740: addi $a0, $fp, 0x863
    /* .word 0x43e40802 (not an instruction) */                 // 0x00716744: .word 0x43e40802
    a1 = fp + -0x77f6;                                          // 0x00716748: daddi $a1, $fp, -0x77f6
    /* .word 0x72c0894e (not an instruction) */                 // 0x0071674c: .word 0x72c0894e
    return func_081c5f88();  // Tail call                       // 0x00716750: j 0x81c5f88
    if (at > 0) goto label_0x71c6f0;                            // 0x00716754: bgtz $at, 0x71c6f0
    if (t6 != t0) goto label_0x7187a4;                          // 0x00716758: bne $t6, $t0, 0x7187a4
    /* andi to $zero (no effect) */                             // 0x0071675c: andi $zero, $fp, 0x8da2
    return func_0e9c6008();  // Tail call                       // 0x00716760: j 0xe9c6008
    if (s6 != t0) goto label_0x7187b0;                          // 0x00716764: bne $s6, $t0, 0x7187b0
    at = hi:lo += fp * a3;                                      // 0x00716768: madd $at, $fp, $a3
    return func_089c2008();  // Tail call                       // 0x0071676c: j 0x89c2008
    if (fp != t0) goto label_0x7187bc;                          // 0x00716770: bne $fp, $t0, 0x7187bc
    /* addi to $zero (no effect) */                             // 0x00716774: addi $zero, $fp, -0x77fe
    func_0071a158();  // 71a158                                 // 0x00716778: jal 0x71a158
    /* addi to $zero (no effect) */                             // 0x0071677c: addi $zero, $fp, -0x77fe
    t0 = fp + 0x812;                                            // 0x00716780: daddi $t0, $fp, 0x812
    t0 = fp + 0x4c12;                                           // 0x00716784: addi $t0, $fp, 0x4c12
    /* addiu to $zero (no effect) */                            // 0x00716788: addiu $zero, $fp, -0x33c8
    a0 = fp + 0x4820;                                           // 0x0071678c: addi $a0, $fp, 0x4820
    /* addi to $zero (no effect) */                             // 0x00716790: addi $zero, $fp, -0x77fe
    /* addi to $zero (no effect) */                             // 0x00716794: addi $zero, $fp, -0x77fe
    /* .word 0xe3c84860 (not an instruction) */                 // 0x00716798: .word 0xe3c84860
    t0 = *(int8_t*)((fp) + 0x4840);                             // 0x0071679c: lb $t0, 0x4840($fp)
    t0 = fp | 0x4ec2;                                           // 0x007167a0: ori $t0, $fp, 0x4ec2
    t0 = fp + 0x4482;                                           // 0x007167a4: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x007167a8: daddi $t0, $s6, 0x802
    t0 = fp + 0x28a2;                                           // 0x007167ac: addi $t0, $fp, 0x28a2
    /* .word 0x43c54c02 (not an instruction) */                 // 0x007167b0: .word 0x43c54c02
    *(uint8_t*)((fp) + 0x4820) = t0;                            // 0x007167b4: sb $t0, 0x4820($fp)
    t0 = fp + 0x4482;                                           // 0x007167b8: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x007167bc: daddi $t0, $s6, 0x802
    /* daddi to $zero (no effect) */                            // 0x007167c0: daddi $zero, $t6, -0x7358
    v0 = 0x158e << 16;                                          // 0x007167c4: lui $v0, 0x158e
    s4 = fp + -0x77ee;                                          // 0x007167c8: daddi $s4, $fp, -0x77ee
    return func_081c5f88();  // Tail call                       // 0x007167cc: j 0x81c5f88
    if (at > 0) goto label_0x71c76c;                            // 0x007167d0: bgtz $at, 0x71c76c
    if (t6 != t0) goto label_0x718820;                          // 0x007167d4: bne $t6, $t0, 0x718820
    /* andi to $zero (no effect) */                             // 0x007167d8: andi $zero, $a2, 0xedb6
    return func_0e9c6008();  // Tail call                       // 0x007167dc: j 0xe9c6008
    if (s6 != t0) goto label_0x71882c;                          // 0x007167e0: bne $s6, $t0, 0x71882c
    /* andi to $zero (no effect) */                             // 0x007167e4: andi $zero, $fp, 0x8da2
    return func_089c2008();  // Tail call                       // 0x007167e8: j 0x89c2008
    if (fp != t0) goto label_0x718838;                          // 0x007167ec: bne $fp, $t0, 0x718838
    at = hi:lo += fp * a3;                                      // 0x007167f0: madd $at, $fp, $a3
    /* addi to $zero (no effect) */                             // 0x007167f4: addi $zero, $fp, -0x77fe
    func_0071a158();  // 71a158                                 // 0x007167f8: jal 0x71a158
    /* addi to $zero (no effect) */                             // 0x007167fc: addi $zero, $fp, -0x77fe
    t0 = fp + 0x812;                                            // 0x00716800: daddi $t0, $fp, 0x812
    t0 = fp + 0x4c12;                                           // 0x00716804: addi $t0, $fp, 0x4c12
    /* addiu to $zero (no effect) */                            // 0x00716808: addiu $zero, $fp, -0x33d4
    a0 = fp + 0x4820;                                           // 0x0071680c: addi $a0, $fp, 0x4820
    /* addi to $zero (no effect) */                             // 0x00716810: addi $zero, $fp, -0x77fe
    /* addi to $zero (no effect) */                             // 0x00716814: addi $zero, $fp, -0x77fe
    /* .word 0xe3c84860 (not an instruction) */                 // 0x00716818: .word 0xe3c84860
    t0 = *(int8_t*)((fp) + 0x4840);                             // 0x0071681c: lb $t0, 0x4840($fp)
    t0 = fp | 0x4ec2;                                           // 0x00716820: ori $t0, $fp, 0x4ec2
    t0 = fp + 0x4482;                                           // 0x00716824: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x00716828: daddi $t0, $s6, 0x802
    t0 = fp + 0x28a2;                                           // 0x0071682c: addi $t0, $fp, 0x28a2
    /* .word 0x43c54d02 (not an instruction) */                 // 0x00716830: .word 0x43c54d02
    *(uint8_t*)((fp) + 0x4820) = t0;                            // 0x00716834: sb $t0, 0x4820($fp)
    t0 = fp + 0x4482;                                           // 0x00716838: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x0071683c: daddi $t0, $s6, 0x802
    /* daddi to $zero (no effect) */                            // 0x00716840: daddi $zero, $t6, -0x7358
    v0 = 0x158e << 16;                                          // 0x00716844: lui $v0, 0x158e
    s4 = fp + -0x77ee;                                          // 0x00716848: daddi $s4, $fp, -0x77ee
    return func_081c5f88();  // Tail call                       // 0x0071684c: j 0x81c5f88
    if (at > 0) goto label_0x71c7ec;                            // 0x00716850: bgtz $at, 0x71c7ec
    if (t6 != t0) goto label_0x7188a0;                          // 0x00716854: bne $t6, $t0, 0x7188a0
    /* andi to $zero (no effect) */                             // 0x00716858: andi $zero, $fp, 0x8da2
    return func_0e9c6008();  // Tail call                       // 0x0071685c: j 0xe9c6008
    if (s6 != t0) goto label_0x7188ac;                          // 0x00716860: bne $s6, $t0, 0x7188ac
    at = hi:lo += fp * a3;                                      // 0x00716864: madd $at, $fp, $a3
    return func_089c2008();  // Tail call                       // 0x00716868: j 0x89c2008
    if (fp != t0) goto label_0x7188b8;                          // 0x0071686c: bne $fp, $t0, 0x7188b8
    func_0071a158();  // 71a158                                 // 0x00716870: jal 0x71a158
    /* addi to $zero (no effect) */                             // 0x00716874: addi $zero, $fp, -0x77fe
    t0 = fp + 0x812;                                            // 0x00716878: daddi $t0, $fp, 0x812
    t0 = fp + 0x4c12;                                           // 0x0071687c: addi $t0, $fp, 0x4c12
    /* addiu to $zero (no effect) */                            // 0x00716880: addiu $zero, $fp, -0x33cc
    a0 = fp + 0x4820;                                           // 0x00716884: addi $a0, $fp, 0x4820
    /* addi to $zero (no effect) */                             // 0x00716888: addi $zero, $fp, -0x77fe
    /* addi to $zero (no effect) */                             // 0x0071688c: addi $zero, $fp, -0x77fe
    /* .word 0xe3c84860 (not an instruction) */                 // 0x00716890: .word 0xe3c84860
    t0 = *(int8_t*)((fp) + 0x4840);                             // 0x00716894: lb $t0, 0x4840($fp)
    t0 = fp | 0x4ec2;                                           // 0x00716898: ori $t0, $fp, 0x4ec2
    t0 = fp + 0x4482;                                           // 0x0071689c: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x007168a0: daddi $t0, $s6, 0x802
    t0 = fp + 0x28a2;                                           // 0x007168a4: addi $t0, $fp, 0x28a2
    /* .word 0x43c54f02 (not an instruction) */                 // 0x007168a8: .word 0x43c54f02
    *(uint8_t*)((fp) + 0x4820) = t0;                            // 0x007168ac: sb $t0, 0x4820($fp)
    t0 = fp + 0x4482;                                           // 0x007168b0: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x007168b4: daddi $t0, $s6, 0x802
    /* daddi to $zero (no effect) */                            // 0x007168b8: daddi $zero, $t6, -0x7358
    v0 = 0x158e << 16;                                          // 0x007168bc: lui $v0, 0x158e
    s4 = fp + -0x77ee;                                          // 0x007168c0: daddi $s4, $fp, -0x77ee
    return func_081c5f88();  // Tail call                       // 0x007168c4: j 0x81c5f88
    if (at > 0) goto label_0x71c864;                            // 0x007168c8: bgtz $at, 0x71c864
    if (t6 != t0) goto label_0x718918;                          // 0x007168cc: bne $t6, $t0, 0x718918
    /* andi to $zero (no effect) */                             // 0x007168d0: andi $zero, $fp, 0x8da2
    return func_0e9c6008();  // Tail call                       // 0x007168d4: j 0xe9c6008
    if (s6 != t0) goto label_0x718924;                          // 0x007168d8: bne $s6, $t0, 0x718924
    at = hi:lo += fp * a3;                                      // 0x007168dc: madd $at, $fp, $a3
    return func_089c2008();  // Tail call                       // 0x007168e0: j 0x89c2008
    if (fp != t0) goto label_0x718930;                          // 0x007168e4: bne $fp, $t0, 0x718930
    func_0071a158();  // 71a158                                 // 0x007168e8: jal 0x71a158
    /* addi to $zero (no effect) */                             // 0x007168ec: addi $zero, $fp, -0x77fe
    t0 = fp + 0x812;                                            // 0x007168f0: daddi $t0, $fp, 0x812
    t0 = fp + 0x4c12;                                           // 0x007168f4: addi $t0, $fp, 0x4c12
    /* addiu to $zero (no effect) */                            // 0x007168f8: addiu $zero, $fp, -0x33c4
    a0 = fp + 0x4820;                                           // 0x007168fc: addi $a0, $fp, 0x4820
    /* addi to $zero (no effect) */                             // 0x00716900: addi $zero, $fp, -0x77fe
    /* addi to $zero (no effect) */                             // 0x00716904: addi $zero, $fp, -0x77fe
    /* .word 0xe3c84860 (not an instruction) */                 // 0x00716908: .word 0xe3c84860
    t0 = *(int8_t*)((fp) + 0x4840);                             // 0x0071690c: lb $t0, 0x4840($fp)
    t0 = fp | 0x4ec2;                                           // 0x00716910: ori $t0, $fp, 0x4ec2
    t0 = fp + 0x4482;                                           // 0x00716914: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x00716918: daddi $t0, $s6, 0x802
    t0 = fp + 0x28a2;                                           // 0x0071691c: addi $t0, $fp, 0x28a2
    /* .word 0x43c54d02 (not an instruction) */                 // 0x00716920: .word 0x43c54d02
    *(uint8_t*)((fp) + 0x4820) = t0;                            // 0x00716924: sb $t0, 0x4820($fp)
    t0 = fp + 0x4482;                                           // 0x00716928: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x0071692c: daddi $t0, $s6, 0x802
    /* daddi to $zero (no effect) */                            // 0x00716930: daddi $zero, $t6, -0x7358
    v0 = 0x158e << 16;                                          // 0x00716934: lui $v0, 0x158e
    s4 = fp + -0x77ee;                                          // 0x00716938: daddi $s4, $fp, -0x77ee
    return func_081c5f88();  // Tail call                       // 0x0071693c: j 0x81c5f88
    if (at > 0) goto label_0x71c8dc;                            // 0x00716940: bgtz $at, 0x71c8dc
    if (t6 != t0) goto label_0x718990;                          // 0x00716944: bne $t6, $t0, 0x718990
    /* andi to $zero (no effect) */                             // 0x00716948: andi $zero, $fp, 0x8da2
    return func_0e9c6008();  // Tail call                       // 0x0071694c: j 0xe9c6008
    if (s6 != t0) goto label_0x71899c;                          // 0x00716950: bne $s6, $t0, 0x71899c
    at = hi:lo += fp * a3;                                      // 0x00716954: madd $at, $fp, $a3
    return func_089c2008();  // Tail call                       // 0x00716958: j 0x89c2008
    if (fp != t0) goto label_0x7189a8;                          // 0x0071695c: bne $fp, $t0, 0x7189a8
    func_0071a158();  // 71a158                                 // 0x00716960: jal 0x71a158
    /* addi to $zero (no effect) */                             // 0x00716964: addi $zero, $fp, -0x77fe
    t0 = fp + 0x812;                                            // 0x00716968: daddi $t0, $fp, 0x812
    t0 = fp + 0x4c12;                                           // 0x0071696c: addi $t0, $fp, 0x4c12
    /* addiu to $zero (no effect) */                            // 0x00716970: addiu $zero, $fp, -0x33d0
    a0 = fp + 0x4820;                                           // 0x00716974: addi $a0, $fp, 0x4820
    /* addi to $zero (no effect) */                             // 0x00716978: addi $zero, $fp, -0x77fe
    /* addi to $zero (no effect) */                             // 0x0071697c: addi $zero, $fp, -0x77fe
    /* .word 0xe3c84860 (not an instruction) */                 // 0x00716980: .word 0xe3c84860
    t0 = *(int8_t*)((fp) + 0x4840);                             // 0x00716984: lb $t0, 0x4840($fp)
    t0 = fp | 0x4ec2;                                           // 0x00716988: ori $t0, $fp, 0x4ec2
    t0 = fp + 0x4482;                                           // 0x0071698c: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x00716990: daddi $t0, $s6, 0x802
    t0 = fp + 0x28a2;                                           // 0x00716994: addi $t0, $fp, 0x28a2
    /* .word 0x43c54a02 (not an instruction) */                 // 0x00716998: .word 0x43c54a02
    *(uint8_t*)((fp) + 0x4820) = t0;                            // 0x0071699c: sb $t0, 0x4820($fp)
    t0 = fp + 0x4482;                                           // 0x007169a0: addi $t0, $fp, 0x4482
    t0 = s6 + 0x802;                                            // 0x007169a4: daddi $t0, $s6, 0x802
    /* daddi to $zero (no effect) */                            // 0x007169a8: daddi $zero, $t6, -0x7358
    v0 = 0x158e << 16;                                          // 0x007169ac: lui $v0, 0x158e
    s4 = fp + -0x77ee;                                          // 0x007169b0: daddi $s4, $fp, -0x77ee
    goto label_0x7169e4;                                        // 0x007169b4: b 0x7169e4
    /* nop */                                                   // 0x007169b8: nop 
    *(uint64_t*)((t9) + -0x6ec6) = s5;                          // 0x007169bc: sd $s5, -0x6ec6($t9)
    func_0021e7ec();  // 21e7ec                                 // 0x007169c0: jal 0x21e7ec
    *(uint64_t*)((fp) + -0x5f86) = t3;                          // 0x007169c4: sd $t3, -0x5f86($fp)
    t7 = s6 + t6;                                               // 0x007169c8: add $t7, $s6, $t6
    s0 = *(int64_t*)((t4) + -0x2889);                           // 0x007169cc: ld $s0, -0x2889($t4)
    *(uint64_t*)((k1) + 0x7e32) = v0;                           // 0x007169d0: sd $v0, 0x7e32($k1)
    *(uint64_t*)((t8) + 0x3cc6) = t0;                           // 0x007169d4: sd $t0, 0x3cc6($t8)
    /* .word 0xd607939f (not an instruction) */                 // 0x007169d8: .word 0xd607939f
    *(uint64_t*)((t8) + 0x3962) = t0;                           // 0x007169dc: sd $t0, 0x3962($t8)
    /* nop */                                                   // 0x007169e0: nop 
label_0x7169e4:
    v0 = 0x71 << 16;                                            // 0x007169e4: lui $v0, 0x71
    v0 = 0x007169d4;  // v0 + 0x69d4                            // 0x007169e8: addiu $v0, $v0, 0x69d4
    a0 = 0x71 << 16;                                            // 0x007169ec: lui $a0, 0x71
    a0 = 0x007169b4;  // a0 + 0x69b4                            // 0x007169f0: addiu $a0, $a0, 0x69b4
    a3 = g_007169d8;  // Global at 0x007169d8                   // 0x007169f4: lw $a3, 4($v0)
    a1 = g_007169dc;  // Global at 0x007169dc                   // 0x007169f8: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x007169fc: jal 0x714f00
    a2 = g_007169d4;  // Global at 0x007169d4                   // 0x00716a00: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00716a04: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0xe0);                              // 0x00716a08: ld $s0, 0xe0($sp)
    s1 = *(int64_t*)((sp) + 0xe8);                              // 0x00716a0c: ld $s1, 0xe8($sp)
    s2 = *(int64_t*)((sp) + 0xf0);                              // 0x00716a10: ld $s2, 0xf0($sp)
    s3 = *(int64_t*)((sp) + 0xf8);                              // 0x00716a14: ld $s3, 0xf8($sp)
    s4 = *(int64_t*)((sp) + 0x100);                             // 0x00716a18: ld $s4, 0x100($sp)
    s5 = *(int64_t*)((sp) + 0x108);                             // 0x00716a1c: ld $s5, 0x108($sp)
    s6 = *(int64_t*)((sp) + 0x110);                             // 0x00716a20: ld $s6, 0x110($sp)
    s7 = *(int64_t*)((sp) + 0x118);                             // 0x00716a24: ld $s7, 0x118($sp)
    ra = *(int64_t*)((sp) + 0x120);                             // 0x00716a28: ld $ra, 0x120($sp)
    FPU_F22 = *(float*)((sp) + 0x138);  // Load float           // 0x00716a2c: lwc1 $f22, 0x138($sp)
    FPU_F21 = *(float*)((sp) + 0x130);  // Load float           // 0x00716a30: lwc1 $f21, 0x130($sp)
    FPU_F20 = *(float*)((sp) + 0x128);  // Load float           // 0x00716a34: lwc1 $f20, 0x128($sp)
    return;                                                     // 0x00716a38: jr $ra
    sp = sp + 0x140;                                            // 0x00716a3c: addiu $sp, $sp, 0x140
}