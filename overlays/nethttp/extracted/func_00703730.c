void func_00703730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00703730: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00703734: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00703738: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0070373c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00703740: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00703744: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00703748: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070374c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00703750: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00703754: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x35);                               // 0x00703758: lb $v1, 0x35($a0)
    if (v1 == 0) goto label_0x70377c;                           // 0x0070375c: beqz $v1, 0x70377c
    s4 = 1;                                                     // 0x00703760: addiu $s4, $zero, 1
    a0 = 0x11;                                                  // 0x00703764: addiu $a0, $zero, 0x11
    v1 = 0x10;                                                  // 0x00703768: addiu $v1, $zero, 0x10
    *(uint8_t*)((s5) + 0x3d) = a0;                              // 0x0070376c: sb $a0, 0x3d($s5)
    *(uint8_t*)((s5) + 0x3c) = 0;                               // 0x00703770: sb $zero, 0x3c($s5)
    goto label_0x7039a0;                                        // 0x00703774: b 0x7039a0
    *(uint8_t*)((s5) + 0x40) = v1;                              // 0x00703778: sb $v1, 0x40($s5)
label_0x70377c:
    a0 = *(int8_t*)((s5) + 0x2c);                               // 0x0070377c: lb $a0, 0x2c($s5)
    v1 = 2;                                                     // 0x00703780: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x703800;                          // 0x00703784: beq $a0, $v1, 0x703800
    /* nop */                                                   // 0x00703788: nop 
    if (a0 == s4) goto label_0x7037ac;                          // 0x0070378c: beq $a0, $s4, 0x7037ac
    /* nop */                                                   // 0x00703790: nop 
    a0 = 0x11;                                                  // 0x00703794: addiu $a0, $zero, 0x11
    v1 = 0x10;                                                  // 0x00703798: addiu $v1, $zero, 0x10
    *(uint8_t*)((s5) + 0x3d) = a0;                              // 0x0070379c: sb $a0, 0x3d($s5)
    *(uint8_t*)((s5) + 0x3c) = 0;                               // 0x007037a0: sb $zero, 0x3c($s5)
    goto label_0x7039a0;                                        // 0x007037a4: b 0x7039a0
    *(uint8_t*)((s5) + 0x40) = v1;                              // 0x007037a8: sb $v1, 0x40($s5)
label_0x7037ac:
    a0 = 0x67 << 16;                                            // 0x007037ac: lui $a0, 0x67
    a1 = 0xcb;                                                  // 0x007037b0: addiu $a1, $zero, 0xcb
    func_00558650();  // 558650                                 // 0x007037b4: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x007037b8: addiu $a0, $a0, 0x2260
    func_0010ae00();  // 10ae00                                 // 0x007037bc: jal 0x10ae00
    a0 = *(int32_t*)((s5) + 4);                                 // 0x007037c0: lw $a0, 4($s5)
    v1 = v0 + -0xa;                                             // 0x007037c4: addiu $v1, $v0, -0xa
    a0 = 0x67 << 16;                                            // 0x007037c8: lui $a0, 0x67
    v0 = *(int32_t*)((s5) + 4);                                 // 0x007037cc: lw $v0, 4($s5)
    a2 = v1 & 0xffff;                                           // 0x007037d0: andi $a2, $v1, 0xffff
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x007037d4: addiu $a0, $a0, 0x2260
    func_00558930();  // 558930                                 // 0x007037d8: jal 0x558930
    a1 = v0 + 0xa;                                              // 0x007037dc: addiu $a1, $v0, 0xa
    a0 = 0x67 << 16;                                            // 0x007037e0: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x007037e4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x007037e8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x007037ec: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x007037f0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x007037f4: addiu $a0, $a0, 0x2260
    goto label_0x703988;                                        // 0x007037f8: b 0x703988
    v1 = 1;                                                     // 0x007037fc: addiu $v1, $zero, 1
label_0x703800:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00703800: lw $v0, -0x5d98($gp)
    at = 1 << 16;                                               // 0x00703804: lui $at, 1
    at = 0x0001a000;  // at | 0xa000                            // 0x00703808: ori $at, $at, 0xa000
    a1 = 0xcc;                                                  // 0x0070380c: addiu $a1, $zero, 0xcc
    s3 = v0 + at;                                               // 0x00703810: addu $s3, $v0, $at
    at = 2 << 16;                                               // 0x00703814: lui $at, 2
    a0 = s3;                                                    // 0x00703818: move $a0, $s3
    at = 0x00029000;  // at | 0x9000                            // 0x0070381c: ori $at, $at, 0x9000
    func_00558650();  // 558650                                 // 0x00703820: jal 0x558650
    s2 = v0 + at;                                               // 0x00703824: addu $s2, $v0, $at
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x00703828: lbu $v1, 0xa($s3)
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x0070382c: lbu $v0, 0xb($s3)
    a0 = *(int32_t*)((s5) + 4);                                 // 0x00703830: lw $a0, 4($s5)
    v1 = v1 << 8;                                               // 0x00703834: sll $v1, $v1, 8
    v1 = v1 & 0xffff;                                           // 0x00703838: andi $v1, $v1, 0xffff
    v0 = v1 + v0;                                               // 0x0070383c: addu $v0, $v1, $v0
    func_0010ae00();  // 10ae00                                 // 0x00703840: jal 0x10ae00
    s1 = v0 & 0xffff;                                           // 0x00703844: andi $s1, $v0, 0xffff
    v1 = v0 + -0xa;                                             // 0x00703848: addiu $v1, $v0, -0xa
    at = 0x64 << 16;                                            // 0x0070384c: lui $at, 0x64
    v0 = *(int32_t*)((s5) + 4);                                 // 0x00703850: lw $v0, 4($s5)
    s0 = v1 & 0xffff;                                           // 0x00703854: andi $s0, $v1, 0xffff
    t0 = g_00638cae;  // Global at 0x00638cae                   // 0x00703858: lhu $t0, -0x7352($at)
    a3 = s0;                                                    // 0x0070385c: move $a3, $s0
    a0 = s2;                                                    // 0x00703860: move $a0, $s2
    a2 = s1;                                                    // 0x00703864: move $a2, $s1
    func_005b7d90();  // 5b7d90                                 // 0x00703868: jal 0x5b7d90
    a1 = v0 + 0xa;                                              // 0x0070386c: addiu $a1, $v0, 0xa
    s6 = v0;                                                    // 0x00703870: move $s6, $v0
    a0 = s3;                                                    // 0x00703874: move $a0, $s3
    v0 = s0 & 0xffff;                                           // 0x00703878: andi $v0, $s0, 0xffff
    v0 = v0 + 2;                                                // 0x0070387c: addiu $v0, $v0, 2
    func_00558850();  // 558850                                 // 0x00703880: jal 0x558850
    a1 = v0 & 0xffff;                                           // 0x00703884: andi $a1, $v0, 0xffff
    a1 = s6 & 0xffff;                                           // 0x00703888: andi $a1, $s6, 0xffff
    func_00558850();  // 558850                                 // 0x0070388c: jal 0x558850
    a0 = s3;                                                    // 0x00703890: move $a0, $s3
    a2 = s0;                                                    // 0x00703894: move $a2, $s0
    a0 = s3;                                                    // 0x00703898: move $a0, $s3
    func_005588d0();  // 5588d0                                 // 0x0070389c: jal 0x5588d0
    a1 = s2;                                                    // 0x007038a0: move $a1, $s2
    a0 = *(int32_t*)((s5) + 0x30);                              // 0x007038a4: lw $a0, 0x30($s5)
    goto label_0x7038c0;                                        // 0x007038a8: b 0x7038c0
    v0 = 0x26;                                                  // 0x007038ac: addiu $v0, $zero, 0x26
label_0x7038b0:
    if (v1 != v0) goto label_0x7038bc;                          // 0x007038b0: bne $v1, $v0, 0x7038bc
    /* nop */                                                   // 0x007038b4: nop 
    s4 = s4 + 1;                                                // 0x007038b8: addiu $s4, $s4, 1
label_0x7038bc:
    a0 = a0 + 1;                                                // 0x007038bc: addiu $a0, $a0, 1
label_0x7038c0:
    v1 = *(int8_t*)(a0);                                        // 0x007038c0: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x7038b0;                           // 0x007038c4: bnez $v1, 0x7038b0
    /* nop */                                                   // 0x007038c8: nop 
    a1 = s4 & 0xffff;                                           // 0x007038cc: andi $a1, $s4, 0xffff
    func_00558850();  // 558850                                 // 0x007038d0: jal 0x558850
    a0 = s3;                                                    // 0x007038d4: move $a0, $s3
    a1 = *(int32_t*)((s5) + 0x30);                              // 0x007038d8: lw $a1, 0x30($s5)
    goto label_0x703964;                                        // 0x007038dc: b 0x703964
    s4 = a1;                                                    // 0x007038e0: move $s4, $a1
label_0x7038e4:
    v1 = *(int8_t*)(s4);                                        // 0x007038e4: lb $v1, 0($s4)
    if (v1 == 0) goto label_0x7038fc;                           // 0x007038e8: beqz $v1, 0x7038fc
    /* nop */                                                   // 0x007038ec: nop 
    v0 = 0x26;                                                  // 0x007038f0: addiu $v0, $zero, 0x26
    if (v1 != v0) goto label_0x703954;                          // 0x007038f4: bne $v1, $v0, 0x703954
    /* nop */                                                   // 0x007038f8: nop 
label_0x7038fc:
    at = 0x64 << 16;                                            // 0x007038fc: lui $at, 0x64
    v0 = s4 - a1;                                               // 0x00703900: subu $v0, $s4, $a1
    t0 = g_00638cae;  // Global at 0x00638cae                   // 0x00703904: lhu $t0, -0x7352($at)
    s0 = v0 & 0xffff;                                           // 0x00703908: andi $s0, $v0, 0xffff
    a0 = s2;                                                    // 0x0070390c: move $a0, $s2
    a3 = s0;                                                    // 0x00703910: move $a3, $s0
    func_005b7d90();  // 5b7d90                                 // 0x00703914: jal 0x5b7d90
    a2 = s1;                                                    // 0x00703918: move $a2, $s1
    s6 = v0;                                                    // 0x0070391c: move $s6, $v0
    a0 = s3;                                                    // 0x00703920: move $a0, $s3
    v0 = s0 & 0xffff;                                           // 0x00703924: andi $v0, $s0, 0xffff
    v0 = v0 + 2;                                                // 0x00703928: addiu $v0, $v0, 2
    func_00558850();  // 558850                                 // 0x0070392c: jal 0x558850
    a1 = v0 & 0xffff;                                           // 0x00703930: andi $a1, $v0, 0xffff
    a1 = s6 & 0xffff;                                           // 0x00703934: andi $a1, $s6, 0xffff
    func_00558850();  // 558850                                 // 0x00703938: jal 0x558850
    a0 = s3;                                                    // 0x0070393c: move $a0, $s3
    a2 = s0;                                                    // 0x00703940: move $a2, $s0
    a0 = s3;                                                    // 0x00703944: move $a0, $s3
    func_005588d0();  // 5588d0                                 // 0x00703948: jal 0x5588d0
    a1 = s2;                                                    // 0x0070394c: move $a1, $s2
    a1 = s4 + 1;                                                // 0x00703950: addiu $a1, $s4, 1
label_0x703954:
    v0 = *(int8_t*)(s4);                                        // 0x00703954: lb $v0, 0($s4)
    if (v0 == 0) goto label_0x703974;                           // 0x00703958: beqz $v0, 0x703974
    a0 = s3;                                                    // 0x0070395c: move $a0, $s3
    s4 = s4 + 1;                                                // 0x00703960: addiu $s4, $s4, 1
label_0x703964:
    v0 = *(int8_t*)(a1);                                        // 0x00703964: lb $v0, 0($a1)
    if (v0 != 0) goto label_0x7038e4;                           // 0x00703968: bnez $v0, 0x7038e4
    /* nop */                                                   // 0x0070396c: nop 
    a0 = s3;                                                    // 0x00703970: move $a0, $s3
label_0x703974:
    func_00558800();  // 558800                                 // 0x00703974: jal 0x558800
    /* nop */                                                   // 0x00703978: nop 
    func_00558a70();  // 558a70                                 // 0x0070397c: jal 0x558a70
    a0 = s3;                                                    // 0x00703980: move $a0, $s3
    v1 = 1;                                                     // 0x00703984: addiu $v1, $zero, 1
label_0x703988:
    at = 0x64 << 16;                                            // 0x00703988: lui $at, 0x64
    g_00638cad = v1;  // Global at 0x00638cad                   // 0x0070398c: sb $v1, -0x7353($at)
    v1 = *(uint8_t*)((s5) + 0x40);                              // 0x00703990: lbu $v1, 0x40($s5)
    v1 = v1 + 1;                                                // 0x00703994: addiu $v1, $v1, 1
    *(uint8_t*)((s5) + 0x40) = v1;                              // 0x00703998: sb $v1, 0x40($s5)
    g_0024b4f4 = s5;  // Global at 0x0024b4f4 (gp-0x5bfc)       // 0x0070399c: sw $s5, -0x5bfc($gp)
label_0x7039a0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007039a0: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007039a4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007039a8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007039ac: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007039b0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007039b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007039b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007039bc: lq $s0, 0($sp)
    return;                                                     // 0x007039c0: jr $ra
    sp = sp + 0x80;                                             // 0x007039c4: addiu $sp, $sp, 0x80
}