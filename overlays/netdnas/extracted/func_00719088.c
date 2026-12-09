void func_00719088() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00719088: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071908c: sd $s1, 8($sp)
    s1 = 0;                                                     // 0x00719090: move $s1, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00719094: sd $s3, 0x18($sp)
    s3 = -1;                                                    // 0x00719098: addiu $s3, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x0071909c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007190a0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007190a4: sd $ra, 0x20($sp)
    *(float*)((sp) + 0x38) = FPU_F22;  // Store float           // 0x007190a8: swc1 $f22, 0x38($sp)
    *(float*)((sp) + 0x30) = FPU_F21;  // Store float           // 0x007190ac: swc1 $f21, 0x30($sp)
    *(float*)((sp) + 0x28) = FPU_F20;  // Store float           // 0x007190b0: swc1 $f20, 0x28($sp)
    v1 = 0x72 << 16;                                            // 0x007190b4: lui $v1, 0x72
    v1 = 0x00719100;  // v1 + -0x6f00                           // 0x007190b8: addiu $v1, $v1, -0x6f00
    v0 = g_00719100;  // Global at 0x00719100                   // 0x007190bc: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x7190e0;                           // 0x007190c0: bnez $v0, 0x7190e0
    /* nop */                                                   // 0x007190c4: nop 
    a0 = 0x72 << 16;                                            // 0x007190c8: lui $a0, 0x72
    a0 = 0x00719114;  // a0 + -0x6eec                           // 0x007190cc: addiu $a0, $a0, -0x6eec
    a3 = g_00719108;  // Global at 0x00719108                   // 0x007190d0: lw $a3, 8($v1)
    a1 = g_0071910c;  // Global at 0x0071910c                   // 0x007190d4: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x007190d8: jal 0x714f00
    a2 = g_00719104;  // Global at 0x00719104                   // 0x007190dc: lw $a2, 4($v1)
label_0x7190e0:
    goto label_0x719114;                                        // 0x007190e0: b 0x719114
    /* nop */                                                   // 0x007190e4: nop 
    g_0024d069 = s1;  // Global at 0x0024d069 (gp-0x4087)       // 0x007190e8: sb $s1, -0x4087($gp)
    s1 = ra + -0x59a8;                                          // 0x007190ec: addiu $s1, $ra, -0x59a8
    *(uint64_t*)((a2) + -0x25fe) = s3;                          // 0x007190f0: sd $s3, -0x25fe($a2)
    func_000dc0e8();  // dc0e8                                  // 0x007190f4: jal 0xdc0e8
    s3 = *(int32_t*)((fp) + 0x5efd);                            // 0x007190f8: lw $s3, 0x5efd($fp)
    s4 = *(int32_t*)((k1) + -0xbc3);                            // 0x007190fc: lw $s4, -0xbc3($k1)
    /* nop */                                                   // 0x00719100: nop 
    /* .word 0xd4b58310 (not an instruction) */                 // 0x00719104: .word 0xd4b58310
    /* .word 0xd607aa06 (not an instruction) */                 // 0x00719108: .word 0xd607aa06
    /* .word 0xd4b58260 (not an instruction) */                 // 0x0071910c: .word 0xd4b58260
    /* nop */                                                   // 0x00719110: nop 
label_0x719114:
    s2 = 0x74 << 16;                                            // 0x00719114: lui $s2, 0x74
    v1 = g_00746a00;  // Global at 0x00746a00                   // 0x00719118: lw $v1, 0x6a00($s2)
    *(uint32_t*)((t3) + 0x49d4) = t3;                           // 0x0071911c: sw $t3, 0x49d4($t3)
    *(uint16_t*)((t0) + -0x3a2a) = t1;                          // 0x00719120: sh $t1, -0x3a2a($t0)
    func_00719300();  // 719300                                 // 0x00719124: jal 0x719300
    *(uint8_t*)((a1) + -0x3a2c) = t1;                           // 0x00719128: sb $t1, -0x3a2c($a1)
    *(uint16_t*)((a2) + 0x4dd4) = v1;                           // 0x0071912c: sh $v1, 0x4dd4($a2)
    v0 = 0x74 << 16;                                            // 0x00719130: lui $v0, 0x74
    /* swl $t5, 0x4554($a1) */                                  // 0x00719134: swl $t5, 0x4554($a1)
    func_006b9990();  // 6b9990                                 // 0x00719138: jal 0x6b9990
    t5 = *(uint32_t*)((a1) + 0x457c);                           // 0x0071913c: lwu $t5, 0x457c($a1)
    *(uint16_t*)((t0) + -0x323b) = t1;                          // 0x00719140: sh $t1, -0x323b($t0)
    /* swl $t3, -0x7e2c($t2) */                                 // 0x00719144: swl $t3, -0x7e2c($t2)
    a1 = 0x75 << 16;                                            // 0x00719148: lui $a1, 0x75
    a0 = 0x74 << 16;                                            // 0x0071914c: lui $a0, 0x74
    a1 = 0x0074aba8;  // a1 + -0x5458                           // 0x00719150: addiu $a1, $a1, -0x5458
    *(uint16_t*)((s5) + 0x3d4) = t5;                            // 0x00719154: sh $t5, 0x3d4($s5)
    a0 = 0x00746a08;  // a0 + 0x6a08                            // 0x00719158: addiu $a0, $a0, 0x6a08
    *(uint8_t*)((t5) + 0x5114) = t5;                            // 0x0071915c: sb $t5, 0x5114($t5)
    *(uint8_t*)((s5) + 0x5134) = t5;                            // 0x00719160: sb $t5, 0x5134($s5)
    *(uint16_t*)((t0) + -0x7a24) = t1;                          // 0x00719164: sh $t1, -0x7a24($t0)
    *(uint8_t*)((sp) + 0x50f4) = t5;                            // 0x00719168: sb $t5, 0x50f4($sp)
    func_0071b760();  // 71b760                                 // 0x0071916c: jal 0x71b760
    *(uint16_t*)((s1) + 0x4495) = t5;                           // 0x00719170: sh $t5, 0x4495($s1)
    *(uint16_t*)((a0) + 0x4dd4) = t1;                           // 0x00719174: sh $t1, 0x4dd4($a0)
    if (a1 <= 0) { *(uint8_t*)((a1) + -0x7a8c) = k1; goto label_0x72a628; }  // 0x00719178: blezl $a1, 0x72a628
    /* (delay slot executed only when the branch above is taken) */  // 0x0071917c: sb $k1, -0x7a8c($a1)
    *(uint16_t*)((s7) + -0x7e6c) = k1;                          // 0x00719180: sh $k1, -0x7e6c($s7)
    /* swl $t5, 0x154($a1) */                                   // 0x00719184: swl $t5, 0x154($a1)
    *(uint16_t*)((s4) + -0x7e4c) = k1;                          // 0x00719188: sh $k1, -0x7e4c($s4)
    t1 = a1 + -0x3a8f;                                          // 0x0071918c: daddi $t1, $a1, -0x3a8f
    *(uint16_t*)((s6) + -0x7eec) = k1;                          // 0x00719190: sh $k1, -0x7eec($s6)
    /* .word 0xe0a9c596 (not an instruction) */                 // 0x00719194: .word 0xe0a9c596
    t1 = a1 + -0x3a49;                                          // 0x00719198: addi $t1, $a1, -0x3a49
    *(uint16_t*)0xffffd111 = t1;                                // 0x0071919c: sh $t1, -0x2eef($zero)
    *(uint16_t*)0xffffcdb6 = t1;                                // 0x007191a0: sh $t1, -0x324a($zero)
    *(uint16_t*)0xffffd191 = t1;                                // 0x007191a4: sh $t1, -0x2e6f($zero)
    *(uint16_t*)((k0) + 0x5174) = t5;                           // 0x007191a8: sh $t5, 0x5174($k0)
    func_00718ee0();  // 718ee0                                 // 0x007191ac: jal 0x718ee0
    *(uint16_t*)((at) + -0x2ecf) = t1;                          // 0x007191b0: sh $t1, -0x2ecf($at)
    *(uint8_t*)((s4) + 0x4dd4) = t1;                            // 0x007191b4: sb $t1, 0x4dd4($s4)
    v0 = 0x74 << 16;                                            // 0x007191b8: lui $v0, 0x74
    s0 = 0x00746a04;  // v0 + 0x6a04                            // 0x007191bc: addiu $s0, $v0, 0x6a04
    *(uint8_t*)((a1) + 0x5b4) = t8;                             // 0x007191c0: sb $t8, 0x5b4($a1)
    *(uint8_t*)((t6) + 0x49d4) = v1;                            // 0x007191c4: sb $v1, 0x49d4($t6)
    *(uint8_t*)((a0) + 0x4594) = t5;                            // 0x007191c8: sb $t5, 0x4594($a0)
    a0 = 0x7c << 16;                                            // 0x007191cc: lui $a0, 0x7c
    *(uint8_t*)((a1) + 0x4564) = t6;                            // 0x007191d0: sb $t6, 0x4564($a1)
    a0 = 0x007c1300;  // a0 + 0x1300                            // 0x007191d4: addiu $a0, $a0, 0x1300
    /* .word 0x40cf5175 (not an instruction) */                 // 0x007191d8: .word 0x40cf5175
    func_0071fd68();  // 71fd68                                 // 0x007191dc: jal 0x71fd68
    *(uint16_t*)((t0) + -0x3a2e) = t1;                          // 0x007191e0: sh $t1, -0x3a2e($t0)
    *(uint8_t*)0x4dd4 = t1;                                     // 0x007191e4: sb $t1, 0x4dd4($zero)
    *(uint8_t*)((a0) + 0x4594) = t5;                            // 0x007191e8: sb $t5, 0x4594($a0)
    *(uint8_t*)((a1) + 0x594) = gp;                             // 0x007191ec: sb $gp, 0x594($a1)
    *(uint8_t*)((a0) + 0x4594) = t5;                            // 0x007191f0: sb $t5, 0x4594($a0)
    *(uint16_t*)((t0) + -0x3a39) = t1;                          // 0x007191f4: sh $t1, -0x3a39($t0)
    g_00746a00 = v0;  // Global at 0x00746a00                   // 0x007191f8: sw $v0, 0x6a00($s2)
    *(uint16_t*)((a0) + -0x7e2c) = t3;                          // 0x007191fc: sh $t3, -0x7e2c($a0)
    *(uint8_t*)((a1) + -0x3a2c) = t1;                           // 0x00719200: sb $t1, -0x3a2c($a1)
    *(vec128_t*)((k0) + 0x45fd) = t6;                           // 0x00719204: sq $t6, 0x45fd($k0)
    if (k0 > 0) { *(uint8_t*)((a1) + 0x55e2) = at; goto label_0x7299b8; }  // 0x00719208: bgtzl $k0, 0x7299b8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071920c: sb $at, 0x55e2($a1)
    *(uint16_t*)((t0) + -0x3a3c) = t1;                          // 0x00719210: sh $t1, -0x3a3c($t0)
    /* .word 0xd0ae45fc (not an instruction) */                 // 0x00719214: .word 0xd0ae45fc
    *(uint8_t*)((a1) + 0x55e1) = at;                            // 0x00719218: sb $at, 0x55e1($a1)
    *(uint8_t*)((a1) + 0x4784) = t6;                            // 0x0071921c: sb $t6, 0x4784($a1)
    /* .word 0x40ae45fd (not an instruction) */                 // 0x00719220: .word 0x40ae45fd
    *(uint8_t*)((a1) + 0x55e0) = at;                            // 0x00719224: sb $at, 0x55e0($a1)
    func_0071a158();  // 71a158                                 // 0x00719228: jal 0x71a158
    *(uint8_t*)((a1) + -0x3a2c) = t1;                           // 0x0071922c: sb $t1, -0x3a2c($a1)
    *(uint8_t*)((a1) + 0x5594) = at;                            // 0x00719230: sb $at, 0x5594($a1)
    *(uint16_t*)((a1) + 0x15d4) = at;                           // 0x00719234: sh $at, 0x15d4($a1)
    *(uint16_t*)((a0) + -0x7c30) = t1;                          // 0x00719238: sh $t1, -0x7c30($a0)
    *(uint8_t*)((a0) + 0x7d4) = t5;                             // 0x0071923c: sb $t5, 0x7d4($a0)
    *(uint8_t*)((a1) + -0x3a2c) = t1;                           // 0x00719240: sb $t1, -0x3a2c($a1)
    *(uint8_t*)((a1) + -0x3a2c) = t1;                           // 0x00719244: sb $t1, -0x3a2c($a1)
    *(uint8_t*)((a2) + 0x714) = at;                             // 0x00719248: sb $at, 0x714($a2)
    *(uint8_t*)((a3) + 0x774) = at;                             // 0x0071924c: sb $at, 0x774($a3)
    *(uint16_t*)((s3) + 0x5c0) = at;                            // 0x00719250: sh $at, 0x5c0($s3)
    *(uint32_t*)((at) + 0x5d4) = at;                            // 0x00719254: sw $at, 0x5d4($at)
    *(uint8_t*)((a1) + 0x4595) = at;                            // 0x00719258: sb $at, 0x4595($a1)
    *(uint8_t*)0x65d4 = at;                                     // 0x0071925c: sb $at, 0x65d4($zero)
    t4 = *(uint32_t*)((a1) + 0x5bc);                            // 0x00719260: lwu $t4, 0x5bc($a1)
    *(uint8_t*)((a0) + 0x754) = at;                             // 0x00719264: sb $at, 0x754($a0)
    *(uint32_t*)((at) + 0x5d4) = at;                            // 0x00719268: sw $at, 0x5d4($at)
    *(uint8_t*)((a1) + 0x4595) = at;                            // 0x0071926c: sb $at, 0x4595($a1)
    *(uint16_t*)0xffffcf96 = t1;                                // 0x00719270: sh $t1, -0x306a($zero)
    if (t1 > 0) { *(uint8_t*)((a1) + -0x2a6c) = sp; goto label_0x72b9a4; }  // 0x00719274: bgtzl $t1, 0x72b9a4
    /* (delay slot executed only when the branch above is taken) */  // 0x00719278: sb $sp, -0x2a6c($a1)
    func_006b9420();  // 6b9420                                 // 0x0071927c: jal 0x6b9420
    *(uint16_t*)((t0) + -0x7e30) = t1;                          // 0x00719280: sh $t1, -0x7e30($t0)
    goto label_0x7192b4;                                        // 0x00719284: b 0x7192b4
    /* nop */                                                   // 0x00719288: nop 
    func_007ecf7c();  // 7ecf7c                                 // 0x0071928c: jal 0x7ecf7c
    func_029326b0();  // 29326b0                                // 0x00719290: jal 0x29326b0
    *(uint8_t*)((t2) + 0x5a1) = a1;                             // 0x00719294: sb $a1, 0x5a1($t2)
    *(uint64_t*)((t0) + -0x6ce) = t9;                           // 0x00719298: sd $t9, -0x6ce($t0)
    v1 = *(int32_t*)((s1) + 0x35ed);                            // 0x0071929c: lw $v1, 0x35ed($s1)
    func_0204e10c();  // 204e10c                                // 0x007192a0: jal 0x204e10c
    /* .word 0xd4b01385 (not an instruction) */                 // 0x007192a4: .word 0xd4b01385
    /* .word 0xd607aa07 (not an instruction) */                 // 0x007192a8: .word 0xd607aa07
    /* .word 0xd4b012f5 (not an instruction) */                 // 0x007192ac: .word 0xd4b012f5
    /* nop */                                                   // 0x007192b0: nop 
label_0x7192b4:
    v0 = 0x72 << 16;                                            // 0x007192b4: lui $v0, 0x72
    v0 = 0x007192a4;  // v0 + -0x6d5c                           // 0x007192b8: addiu $v0, $v0, -0x6d5c
    a0 = 0x72 << 16;                                            // 0x007192bc: lui $a0, 0x72
    a0 = 0x00719284;  // a0 + -0x6d7c                           // 0x007192c0: addiu $a0, $a0, -0x6d7c
    a3 = g_007192a8;  // Global at 0x007192a8                   // 0x007192c4: lw $a3, 4($v0)
    a1 = g_007192ac;  // Global at 0x007192ac                   // 0x007192c8: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x007192cc: jal 0x714f00
    a2 = g_007192a4;  // Global at 0x007192a4                   // 0x007192d0: lw $a2, 0($v0)
    v0 = s3;                                                    // 0x007192d4: move $v0, $s3
    s0 = *(int64_t*)(sp);                                       // 0x007192d8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007192dc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007192e0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007192e4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007192e8: ld $ra, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 0x38);  // Load float            // 0x007192ec: lwc1 $f22, 0x38($sp)
    FPU_F21 = *(float*)((sp) + 0x30);  // Load float            // 0x007192f0: lwc1 $f21, 0x30($sp)
    FPU_F20 = *(float*)((sp) + 0x28);  // Load float            // 0x007192f4: lwc1 $f20, 0x28($sp)
    return;                                                     // 0x007192f8: jr $ra
    sp = sp + 0x40;                                             // 0x007192fc: addiu $sp, $sp, 0x40
}