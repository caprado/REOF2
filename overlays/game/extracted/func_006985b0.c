void func_006985b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006985b0: addiu $sp, $sp, -0x20
    v1 = 0x10;                                                  // 0x006985b4: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006985b8: sd $ra, 0x10($sp)
    v0 = -0x202;                                                // 0x006985bc: addiu $v0, $zero, -0x202
    *(vec128_t*)(sp) = s0;                                      // 0x006985c0: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x006985c4: lw $a1, 0x24($a0)
    s0 = a0;                                                    // 0x006985c8: move $s0, $a0
    g_0024b1f4 = a1;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x006985cc: sw $a1, -0x5efc($gp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006985d0: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006985d4: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006985d8: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x006985dc: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x006985e0: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x006985e4: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x006985e8: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x006985ec: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x006985f0: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x006985f4: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x006985f8: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x006985fc: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x00698600: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x00698604: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00698608: sh $v1, 0x546($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0069860c: lhu $v1, 0x546($a0)
    v1 = v1 & 0xfffb;                                           // 0x00698610: andi $v1, $v1, 0xfffb
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00698614: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00698618: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0069861c: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x00698620: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00698624: sw $v0, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x00698628: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x0069862c: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x00698630: sb $zero, 0xc9e($a0)
    g_0024b1e0 = 0;  // Global at 0x0024b1e0 (gp-0x5f10)        // 0x00698634: sb $zero, -0x5f10($gp)
    *(uint8_t*)((a0) + 0xd89) = 0;                              // 0x00698638: sb $zero, 0xd89($a0)
    *(uint8_t*)((a0) + 0xbcc) = 0;                              // 0x0069863c: sb $zero, 0xbcc($a0)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x00698640: lw $v0, 0x24($a0)
    if (v0 == 0) goto label_0x698660;                           // 0x00698644: beqz $v0, 0x698660
    g_0024b1f4 = v0;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x00698648: sw $v0, -0x5efc($gp)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069864c: lw $v0, -0x5efc($gp)
    func_0057de40();  // 57de40                                 // 0x00698650: jal 0x57de40
    a1 = *(int8_t*)((v0) + 3);                                  // 0x00698654: lb $a1, 3($v0)
    goto label_0x698678;                                        // 0x00698658: b 0x698678
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x0069865c: swc1 $f0, 0xbec($s0)
label_0x698660:
    v0 = 0x5f5 << 16;                                           // 0x00698660: lui $v0, 0x5f5
    v0 = 0x05f5e100;  // v0 | 0xe100                            // 0x00698664: ori $v0, $v0, 0xe100
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00698668: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069866c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00698670: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x00698674: swc1 $f0, 0xbec($s0)
label_0x698678:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00698678: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x0069867c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6986b0;                          // 0x00698680: beq $v1, $v0, 0x6986b0
    a0 = s0;                                                    // 0x00698684: move $a0, $s0
    v0 = 4;                                                     // 0x00698688: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6986ac;                          // 0x0069868c: beq $v1, $v0, 0x6986ac
    /* nop */                                                   // 0x00698690: nop 
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x00698694: lwc1 $f12, 0xbe4($s0)
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x00698698: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x0069869c: lwc1 $f13, 0xbe8($s0)
    a0 = s0;                                                    // 0x006986a0: move $a0, $s0
    func_006129c0();  // 6129c0                                 // 0x006986a4: jal 0x6129c0
    a2 = 0x14;                                                  // 0x006986a8: addiu $a2, $zero, 0x14
label_0x6986ac:
    a0 = s0;                                                    // 0x006986ac: move $a0, $s0
label_0x6986b0:
    func_0069e4b0();  // 69e4b0                                 // 0x006986b0: jal 0x69e4b0
    /* nop */                                                   // 0x006986b4: nop 
    if (v0 == 0) goto label_0x6986d4;                           // 0x006986b8: beqz $v0, 0x6986d4
    /* nop */                                                   // 0x006986bc: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006986c0: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6986d4;                           // 0x006986c4: beqz $v0, 0x6986d4
    a0 = s0;                                                    // 0x006986c8: move $a0, $s0
    func_0069e4e0();  // 69e4e0                                 // 0x006986cc: jal 0x69e4e0
    /* nop */                                                   // 0x006986d0: nop 
label_0x6986d4:
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x006986d4: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x698708;                           // 0x006986d8: bnez $v0, 0x698708
    /* nop */                                                   // 0x006986dc: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006986e0: lwc1 $f1, 0x3c($s0)
    v0 = 0x43c3 << 16;                                          // 0x006986e4: lui $v0, 0x43c3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006986e8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006986ec: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006986f0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x698708;                          // 0x006986f4: bc1t 0x698708
    v0 = 1;                                                     // 0x006986f8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xd85) = v0;                             // 0x006986fc: sb $v0, 0xd85($s0)
    goto label_0x698714;                                        // 0x00698700: b 0x698714
    g_0024b1dc = v0;  // Global at 0x0024b1dc (gp-0x5f14)       // 0x00698704: sb $v0, -0x5f14($gp)
label_0x698708:
    *(uint8_t*)((s0) + 0xd85) = 0;                              // 0x00698708: sb $zero, 0xd85($s0)
    v0 = *(int8_t*)((s0) + 0xbb5);                              // 0x0069870c: lb $v0, 0xbb5($s0)
    g_0024b1dc = v0;  // Global at 0x0024b1dc (gp-0x5f14)       // 0x00698710: sb $v0, -0x5f14($gp)
label_0x698714:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00698714: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x00698718: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x69872c;                          // 0x0069871c: beq $v1, $v0, 0x69872c
    a0 = s0;                                                    // 0x00698720: move $a0, $s0
    func_00615980();  // 615980                                 // 0x00698724: jal 0x615980
    /* nop */                                                   // 0x00698728: nop 
label_0x69872c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0069872c: lbu $v1, 8($s0)
    v0 = 0x74 << 16;                                            // 0x00698730: lui $v0, 0x74
    v0 = 0x0073c5d0;  // v0 + -0x3a30                           // 0x00698734: addiu $v0, $v0, -0x3a30
    v1 = v1 << 2;                                               // 0x00698738: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0069873c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00698740: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00698744: jalr $v0
    a0 = s0;                                                    // 0x00698748: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xd85);                             // 0x0069874c: lbu $v0, 0xd85($s0)
    if (v0 == 0) goto label_0x6987a0;                           // 0x00698750: beqz $v0, 0x6987a0
    at = 0x73 << 16;                                            // 0x00698754: lui $at, 0x73
    v0 = g_007350c4;  // Global at 0x007350c4                   // 0x00698758: lw $v0, 0x50c4($at)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x0069875c: lw $v0, 8($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x00698760: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x00698764: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00698768: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x0069876c: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00698770: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00698774: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00698778: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0069877c: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00698780: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00698784: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00698788: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0069878c: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00698790: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00698794: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00698798: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0069879c: swc1 $f0, 0x1b8($s0)
label_0x6987a0:
    v0 = *(int16_t*)((s0) + 0xd6e);                             // 0x006987a0: lh $v0, 0xd6e($s0)
    if (v0 <= 0) goto label_0x6987c0;                           // 0x006987a4: blez $v0, 0x6987c0
    v0 = 1;                                                     // 0x006987a8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xd83) = v0;                             // 0x006987ac: sb $v0, 0xd83($s0)
    v0 = *(int16_t*)((s0) + 0xd6e);                             // 0x006987b0: lh $v0, 0xd6e($s0)
    v0 = v0 + -1;                                               // 0x006987b4: addiu $v0, $v0, -1
    goto label_0x6987c8;                                        // 0x006987b8: b 0x6987c8
    *(uint16_t*)((s0) + 0xd6e) = v0;                            // 0x006987bc: sh $v0, 0xd6e($s0)
label_0x6987c0:
    *(uint8_t*)((s0) + 0xd83) = 0;                              // 0x006987c0: sb $zero, 0xd83($s0)
    *(uint16_t*)((s0) + 0xd6e) = 0;                             // 0x006987c4: sh $zero, 0xd6e($s0)
label_0x6987c8:
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006987c8: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x698800;                           // 0x006987cc: bnez $v0, 0x698800
    a0 = s0 + 0xc0;                                             // 0x006987d0: addiu $a0, $s0, 0xc0
    v0 = g_0024b1e0;  // Global at 0x0024b1e0 (gp-0x5f10)       // 0x006987d4: lbu $v0, -0x5f10($gp)
    if (v0 == 0) goto label_0x6987f0;                           // 0x006987d8: beqz $v0, 0x6987f0
    a0 = s0;                                                    // 0x006987dc: move $a0, $s0
    func_00614f60();  // 614f60                                 // 0x006987e0: jal 0x614f60
    a0 = s0;                                                    // 0x006987e4: move $a0, $s0
    goto label_0x698810;                                        // 0x006987e8: b 0x698810
    v0 = *(int16_t*)((s0) + 0xd7c);                             // 0x006987ec: lh $v0, 0xd7c($s0)
label_0x6987f0:
    func_006318e0();  // 6318e0                                 // 0x006987f0: jal 0x6318e0
    /* nop */                                                   // 0x006987f4: nop 
    goto label_0x69880c;                                        // 0x006987f8: b 0x69880c
    /* nop */                                                   // 0x006987fc: nop 
label_0x698800:
    a1 = 0;                                                     // 0x00698800: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00698804: jal 0x107c70
    a2 = 0xc;                                                   // 0x00698808: addiu $a2, $zero, 0xc
label_0x69880c:
    v0 = *(int16_t*)((s0) + 0xd7c);                             // 0x0069880c: lh $v0, 0xd7c($s0)
label_0x698810:
    if (v0 == 0) goto label_0x698820;                           // 0x00698810: beqz $v0, 0x698820
    /* nop */                                                   // 0x00698814: nop 
    v0 = v0 + -1;                                               // 0x00698818: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd7c) = v0;                            // 0x0069881c: sh $v0, 0xd7c($s0)
label_0x698820:
    v0 = *(int16_t*)((s0) + 0xd80);                             // 0x00698820: lh $v0, 0xd80($s0)
    if (v0 <= 0) goto label_0x698838;                           // 0x00698824: blez $v0, 0x698838
    /* nop */                                                   // 0x00698828: nop 
    v0 = v0 + -1;                                               // 0x0069882c: addiu $v0, $v0, -1
    goto label_0x69883c;                                        // 0x00698830: b 0x69883c
    *(uint16_t*)((s0) + 0xd80) = v0;                            // 0x00698834: sh $v0, 0xd80($s0)
label_0x698838:
    *(uint16_t*)((s0) + 0xd80) = 0;                             // 0x00698838: sh $zero, 0xd80($s0)
label_0x69883c:
    v0 = *(int16_t*)((s0) + 0xd7e);                             // 0x0069883c: lh $v0, 0xd7e($s0)
    if (v0 <= 0) goto label_0x698854;                           // 0x00698840: blez $v0, 0x698854
    /* nop */                                                   // 0x00698844: nop 
    v0 = v0 + -1;                                               // 0x00698848: addiu $v0, $v0, -1
    goto label_0x698858;                                        // 0x0069884c: b 0x698858
    *(uint16_t*)((s0) + 0xd7e) = v0;                            // 0x00698850: sh $v0, 0xd7e($s0)
label_0x698854:
    *(uint16_t*)((s0) + 0xd7e) = 0;                             // 0x00698854: sh $zero, 0xd7e($s0)
label_0x698858:
    v0 = *(int8_t*)((s0) + 0xd89);                              // 0x00698858: lb $v0, 0xd89($s0)
    if (v0 == 0) goto label_0x698890;                           // 0x0069885c: beqz $v0, 0x698890
    a0 = s0;                                                    // 0x00698860: move $a0, $s0
    v0 = *(int8_t*)((s0) + 0xd88);                              // 0x00698864: lb $v0, 0xd88($s0)
    if (v0 >= 0) goto label_0x698884;                           // 0x00698868: bgez $v0, 0x698884
    a0 = s0;                                                    // 0x0069886c: move $a0, $s0
    a0 = s0;                                                    // 0x00698870: move $a0, $s0
    a1 = 0x13;                                                  // 0x00698874: addiu $a1, $zero, 0x13
    func_001b8a80();  // 1b8a80                                 // 0x00698878: jal 0x1b8a80
    a2 = 0;                                                     // 0x0069887c: move $a2, $zero
    a0 = s0;                                                    // 0x00698880: move $a0, $s0
label_0x698884:
    func_005b0370();  // 5b0370                                 // 0x00698884: jal 0x5b0370
    a1 = s0 + 0xd88;                                            // 0x00698888: addiu $a1, $s0, 0xd88
    a0 = s0;                                                    // 0x0069888c: move $a0, $s0
label_0x698890:
    func_0069f6d0();  // 69f6d0                                 // 0x00698890: jal 0x69f6d0
    /* nop */                                                   // 0x00698894: nop 
    a0 = s0;                                                    // 0x00698898: move $a0, $s0
    func_0069f110();  // 69f110                                 // 0x0069889c: jal 0x69f110
    a1 = 0;                                                     // 0x006988a0: move $a1, $zero
    func_00611280();  // 611280                                 // 0x006988a4: jal 0x611280
    a0 = s0;                                                    // 0x006988a8: move $a0, $s0
    func_0069fb20();  // 69fb20                                 // 0x006988ac: jal 0x69fb20
    a0 = s0;                                                    // 0x006988b0: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006988b4: lhu $v1, 0x1e2($s0)
    v0 = 0x19;                                                  // 0x006988b8: addiu $v0, $zero, 0x19
    if (v1 == v0) goto label_0x6988f4;                          // 0x006988bc: beq $v1, $v0, 0x6988f4
    v0 = 0x1b;                                                  // 0x006988c0: addiu $v0, $zero, 0x1b
    if (v1 == v0) goto label_0x6988f4;                          // 0x006988c4: beq $v1, $v0, 0x6988f4
    /* nop */                                                   // 0x006988c8: nop 
    v1 = 0x42c8 << 16;                                          // 0x006988cc: lui $v1, 0x42c8
    v0 = 0xc248 << 16;                                          // 0x006988d0: lui $v0, 0xc248
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x006988d4: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x006988d8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006988dc: mtc1 $v0, $f13
    a1 = 0;                                                     // 0x006988e0: move $a1, $zero
    func_0069fe70();  // 69fe70                                 // 0x006988e4: jal 0x69fe70
    a2 = 0xfa;                                                  // 0x006988e8: addiu $a2, $zero, 0xfa
    func_0069fa50();  // 69fa50                                 // 0x006988ec: jal 0x69fa50
    a0 = s0;                                                    // 0x006988f0: move $a0, $s0
label_0x6988f4:
    v0 = *(uint8_t*)((s0) + 0xc54);                             // 0x006988f4: lbu $v0, 0xc54($s0)
    *(uint8_t*)((s0) + 0xbcc) = v0;                             // 0x006988f8: sb $v0, 0xbcc($s0)
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006988fc: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x00698900: jal 0x57b350
    a0 = s0;                                                    // 0x00698904: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00698908: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069890c: lq $s0, 0($sp)
    return;                                                     // 0x00698910: jr $ra
    sp = sp + 0x20;                                             // 0x00698914: addiu $sp, $sp, 0x20
}