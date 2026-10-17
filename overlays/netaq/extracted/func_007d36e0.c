void func_007d36e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007d36e0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007d36e4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d36e8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d36ec: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007d36f0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d36f4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d36f8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d36fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d3700: sq $s0, 0($sp)
    s3 = *(uint8_t*)((a0) + 8);                                 // 0x007d3704: lbu $s3, 8($a0)
    s1 = *(uint8_t*)((a0) + 0xc);                               // 0x007d3708: lbu $s1, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 0xd);                               // 0x007d370c: lbu $v1, 0xd($a0)
    s0 = *(uint8_t*)((a0) + 0xe);                               // 0x007d3710: lbu $s0, 0xe($a0)
    if (a2 == 0) goto label_0x7d3764;                           // 0x007d3714: beqz $a2, 0x7d3764
    s4 = a1;                                                    // 0x007d3718: move $s4, $a1
    at = 0x49 << 16;                                            // 0x007d371c: lui $at, 0x49
    a2 = v1 & 0xff;                                             // 0x007d3720: andi $a2, $v1, 0xff
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3724: lbu $a0, 0x12bd($at)
    v1 = 0x48 << 16;                                            // 0x007d3728: lui $v1, 0x48
    v1 = 0x0047bf12;  // v1 + -0x40ee                           // 0x007d372c: addiu $v1, $v1, -0x40ee
    a1 = a0 << 4;                                               // 0x007d3730: sll $a1, $a0, 4
    a1 = a1 + a0;                                               // 0x007d3734: addu $a1, $a1, $a0
    a1 = a1 << 8;                                               // 0x007d3738: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x007d373c: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x007d3740: lbu $v1, 0($v1)
    if (a2 != v1) goto label_0x7d375c;                          // 0x007d3744: bne $a2, $v1, 0x7d375c
    s2 = 0;                                                     // 0x007d3748: move $s2, $zero
    func_007d34c0();  // 7d34c0                                 // 0x007d374c: jal 0x7d34c0
    /* nop */                                                   // 0x007d3750: nop 
    goto label_0x7d3768;                                        // 0x007d3754: b 0x7d3768
    s2 = v0;                                                    // 0x007d3758: move $s2, $v0
label_0x7d375c:
    goto label_0x7d376c;                                        // 0x007d375c: b 0x7d376c
    at = ((unsigned)s3 < (unsigned)7) ? 1 : 0;                  // 0x007d3760: sltiu $at, $s3, 7
label_0x7d3764:
    s2 = 1;                                                     // 0x007d3764: addiu $s2, $zero, 1
label_0x7d3768:
    at = ((unsigned)s3 < (unsigned)7) ? 1 : 0;                  // 0x007d3768: sltiu $at, $s3, 7
label_0x7d376c:
    if (at == 0) goto label_0x7d389c;                           // 0x007d376c: beqz $at, 0x7d389c
    a0 = 0x7d << 16;                                            // 0x007d3770: lui $a0, 0x7d
    v1 = s3 << 2;                                               // 0x007d3774: sll $v1, $s3, 2
    a0 = 0x007d7160;  // a0 + 0x7160                            // 0x007d3778: addiu $a0, $a0, 0x7160
    v1 = v1 + a0;                                               // 0x007d377c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d3780: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007d3784: jr $v1
    /* nop */                                                   // 0x007d3788: nop 
label_0x7d378c:
    a0 = s1 & 0xff;                                             // 0x007d378c: andi $a0, $s1, 0xff
    a1 = s4 & 0xff;                                             // 0x007d3790: andi $a1, $s4, 0xff
    func_00585c40();  // 585c40                                 // 0x007d3794: jal 0x585c40
    s3 = 2;                                                     // 0x007d3798: addiu $s3, $zero, 2
    if (v0 != 0) goto label_0x7d37bc;                           // 0x007d379c: bnez $v0, 0x7d37bc
    a0 = s4;                                                    // 0x007d37a0: move $a0, $s4
    if (s2 == 0) goto label_0x7d37b8;                           // 0x007d37a4: beqz $s2, 0x7d37b8
    a0 = s1 & 0xff;                                             // 0x007d37a8: andi $a0, $s1, 0xff
    func_00585b80();  // 585b80                                 // 0x007d37ac: jal 0x585b80
    a1 = s4 & 0xff;                                             // 0x007d37b0: andi $a1, $s4, 0xff
    s3 = 1;                                                     // 0x007d37b4: addiu $s3, $zero, 1
label_0x7d37b8:
    a0 = s4;                                                    // 0x007d37b8: move $a0, $s4
label_0x7d37bc:
    a1 = s3;                                                    // 0x007d37bc: move $a1, $s3
    func_007d2700();  // 7d2700                                 // 0x007d37c0: jal 0x7d2700
    a2 = s0;                                                    // 0x007d37c4: move $a2, $s0
    goto label_0x7d38a0;                                        // 0x007d37c8: b 0x7d38a0
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d37cc: ld $ra, 0x60($sp)
label_0x7d37d0:
    a0 = s1 & 0xff;                                             // 0x007d37d0: andi $a0, $s1, 0xff
    func_00585be0();  // 585be0                                 // 0x007d37d4: jal 0x585be0
    a1 = s4 & 0xff;                                             // 0x007d37d8: andi $a1, $s4, 0xff
    goto label_0x7d389c;                                        // 0x007d37dc: b 0x7d389c
    /* nop */                                                   // 0x007d37e0: nop 
label_0x7d37e4:
    v0 = *(uint8_t*)((s5) + 0xf);                               // 0x007d37e4: lbu $v0, 0xf($s5)
    s3 = 2;                                                     // 0x007d37e8: addiu $s3, $zero, 2
    v0 = v0 << 8;                                               // 0x007d37ec: sll $v0, $v0, 8
    if (s2 == 0) goto label_0x7d3810;                           // 0x007d37f0: beqz $s2, 0x7d3810
    a1 = v0 & 0xffff;                                           // 0x007d37f4: andi $a1, $v0, 0xffff
    a0 = s1 & 0xff;                                             // 0x007d37f8: andi $a0, $s1, 0xff
    func_0068b700();  // 68b700                                 // 0x007d37fc: jal 0x68b700
    a2 = s4 & 0xff;                                             // 0x007d3800: andi $a2, $s4, 0xff
    if (v0 == 0) goto label_0x7d3814;                           // 0x007d3804: beqz $v0, 0x7d3814
    a0 = s4;                                                    // 0x007d3808: move $a0, $s4
    s3 = 1;                                                     // 0x007d380c: addiu $s3, $zero, 1
label_0x7d3810:
    a0 = s4;                                                    // 0x007d3810: move $a0, $s4
label_0x7d3814:
    a1 = s3;                                                    // 0x007d3814: move $a1, $s3
    func_007d2700();  // 7d2700                                 // 0x007d3818: jal 0x7d2700
    a2 = s0;                                                    // 0x007d381c: move $a2, $s0
    goto label_0x7d389c;                                        // 0x007d3820: b 0x7d389c
    /* nop */                                                   // 0x007d3824: nop 
label_0x7d3828:
    a0 = s1 & 0xff;                                             // 0x007d3828: andi $a0, $s1, 0xff
    func_0068b880();  // 68b880                                 // 0x007d382c: jal 0x68b880
    a1 = s4 & 0xff;                                             // 0x007d3830: andi $a1, $s4, 0xff
    a0 = s4;                                                    // 0x007d3834: move $a0, $s4
    a2 = s0;                                                    // 0x007d3838: move $a2, $s0
    func_007d2700();  // 7d2700                                 // 0x007d383c: jal 0x7d2700
    a1 = 1;                                                     // 0x007d3840: addiu $a1, $zero, 1
    goto label_0x7d389c;                                        // 0x007d3844: b 0x7d389c
    /* nop */                                                   // 0x007d3848: nop 
label_0x7d384c:
    a0 = s1 & 0xff;                                             // 0x007d384c: andi $a0, $s1, 0xff
    a1 = s4 & 0xff;                                             // 0x007d3850: andi $a1, $s4, 0xff
    func_0068aae0();  // 68aae0                                 // 0x007d3854: jal 0x68aae0
    s3 = 2;                                                     // 0x007d3858: addiu $s3, $zero, 2
    if (v0 == 0) goto label_0x7d387c;                           // 0x007d385c: beqz $v0, 0x7d387c
    a0 = s4;                                                    // 0x007d3860: move $a0, $s4
    if (s2 == 0) goto label_0x7d3878;                           // 0x007d3864: beqz $s2, 0x7d3878
    a0 = s1 & 0xff;                                             // 0x007d3868: andi $a0, $s1, 0xff
    func_0068aa40();  // 68aa40                                 // 0x007d386c: jal 0x68aa40
    a1 = s4 & 0xff;                                             // 0x007d3870: andi $a1, $s4, 0xff
    s3 = 1;                                                     // 0x007d3874: addiu $s3, $zero, 1
label_0x7d3878:
    a0 = s4;                                                    // 0x007d3878: move $a0, $s4
label_0x7d387c:
    a1 = s3;                                                    // 0x007d387c: move $a1, $s3
    func_007d2700();  // 7d2700                                 // 0x007d3880: jal 0x7d2700
    a2 = s0;                                                    // 0x007d3884: move $a2, $s0
    goto label_0x7d389c;                                        // 0x007d3888: b 0x7d389c
    /* nop */                                                   // 0x007d388c: nop 
label_0x7d3890:
    a0 = s1 & 0xff;                                             // 0x007d3890: andi $a0, $s1, 0xff
    func_0068aa90();  // 68aa90                                 // 0x007d3894: jal 0x68aa90
    a1 = s4 & 0xff;                                             // 0x007d3898: andi $a1, $s4, 0xff
label_0x7d389c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d389c: ld $ra, 0x60($sp)
label_0x7d38a0:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d38a0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d38a4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d38a8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d38ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d38b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d38b4: lq $s0, 0($sp)
    return;                                                     // 0x007d38b8: jr $ra
    sp = sp + 0x70;                                             // 0x007d38bc: addiu $sp, $sp, 0x70
}