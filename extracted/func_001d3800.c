void func_001d3800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001d3800: addiu $sp, $sp, -0x40
    a3 = a0;                                                    // 0x001d3804: move $a3, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001d3808: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d380c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d3810: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001d3814: move $s2, $a1
    s1 = a2;                                                    // 0x001d3818: move $s1, $a2
    at = (s1 < 3) ? 1 : 0;                                      // 0x001d381c: slti $at, $s1, 3
    if (at == 0) goto label_0x1d3864;                           // 0x001d3820: beqz $at, 0x1d3864
    *(vec128_t*)(sp) = s0;                                      // 0x001d3824: sq $s0, 0($sp)
    v0 = -1;                                                    // 0x001d3828: addiu $v0, $zero, -1
    if (s2 != v0) goto label_0x1d384c;                          // 0x001d382c: bne $s2, $v0, 0x1d384c
    a0 = s2;                                                    // 0x001d3830: move $a0, $s2
    s2 = g_0024960c;  // Global at 0x0024960c (gp-0x7ae4)       // 0x001d3834: lw $s2, -0x7ae4($gp)
    if (s2 != v0) goto label_0x1d3848;                          // 0x001d3838: bne $s2, $v0, 0x1d3848
    /* nop */                                                   // 0x001d383c: nop 
    goto label_0x1d3a10;                                        // 0x001d3840: b 0x1d3a10
    v0 = 0;                                                     // 0x001d3844: move $v0, $zero
label_0x1d3848:
    a0 = s2;                                                    // 0x001d3848: move $a0, $s2
label_0x1d384c:
    func_001d35a0();  // 1d35a0                                 // 0x001d384c: jal 0x1d35a0
    /* nop */                                                   // 0x001d3850: nop 
    if (v0 == 0) goto label_0x1d3864;                           // 0x001d3854: beqz $v0, 0x1d3864
    s0 = v0;                                                    // 0x001d3858: move $s0, $v0
    goto label_0x1d3a10;                                        // 0x001d385c: b 0x1d3a10
    v0 = *(int32_t*)(s0);                                       // 0x001d3860: lw $v0, 0($s0)
label_0x1d3864:
    v1 = s1 & 0xffff;                                           // 0x001d3864: andi $v1, $s1, 0xffff
    v0 = 4;                                                     // 0x001d3868: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x1d39a8;                          // 0x001d386c: beq $v1, $v0, 0x1d39a8
    v0 = 3;                                                     // 0x001d3870: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x1d395c;                          // 0x001d3874: beq $v1, $v0, 0x1d395c
    /* nop */                                                   // 0x001d3878: nop 
    v0 = 2;                                                     // 0x001d387c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x1d394c;                          // 0x001d3880: beq $v1, $v0, 0x1d394c
    a0 = s2;                                                    // 0x001d3884: move $a0, $s2
    v0 = 1;                                                     // 0x001d3888: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x1d38d4;                          // 0x001d388c: beq $v1, $v0, 0x1d38d4
    v0 = 1 << 16;                                               // 0x001d3890: lui $v0, 1
    if (v1 == 0) goto label_0x1d38a4;                           // 0x001d3894: beqz $v1, 0x1d38a4
    /* nop */                                                   // 0x001d3898: nop 
    goto label_0x1d39ec;                                        // 0x001d389c: b 0x1d39ec
    /* nop */                                                   // 0x001d38a0: nop 
label_0x1d38a4:
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d38a4: lw $a1, -0x6234($gp)
    a0 = a3;                                                    // 0x001d38a8: move $a0, $a3
    a2 = s1;                                                    // 0x001d38ac: move $a2, $s1
    func_001d3390();  // 1d3390                                 // 0x001d38b0: jal 0x1d3390
    a3 = 0;                                                     // 0x001d38b4: move $a3, $zero
    if (v0 <= 0) goto label_0x1d39ec;                           // 0x001d38b8: blez $v0, 0x1d39ec
    /* nop */                                                   // 0x001d38bc: nop 
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d38c0: lw $a1, -0x6234($gp)
    func_001d3600();  // 1d3600                                 // 0x001d38c4: jal 0x1d3600
    a0 = s2;                                                    // 0x001d38c8: move $a0, $s2
    goto label_0x1d39ec;                                        // 0x001d38cc: b 0x1d39ec
    s0 = v0;                                                    // 0x001d38d0: move $s0, $v0
label_0x1d38d4:
    v0 = s1 & v0;                                               // 0x001d38d4: and $v0, $s1, $v0
    if (v0 == 0) goto label_0x1d391c;                           // 0x001d38d8: beqz $v0, 0x1d391c
    /* nop */                                                   // 0x001d38dc: nop 
    v0 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d38e0: lw $v0, -0x6234($gp)
    a0 = a3;                                                    // 0x001d38e4: move $a0, $a3
    at = 0x10 << 16;                                            // 0x001d38e8: lui $at, 0x10
    a2 = s1;                                                    // 0x001d38ec: move $a2, $s1
    a3 = 0;                                                     // 0x001d38f0: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x001d38f4: jal 0x1d3390
    a1 = v0 + at;                                               // 0x001d38f8: addu $a1, $v0, $at
    if (v0 <= 0) goto label_0x1d39ec;                           // 0x001d38fc: blez $v0, 0x1d39ec
    /* nop */                                                   // 0x001d3900: nop 
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d3904: lw $a1, -0x6234($gp)
    at = 0x10 << 16;                                            // 0x001d3908: lui $at, 0x10
    func_001aee20();  // 1aee20                                 // 0x001d390c: jal 0x1aee20
    a0 = a1 + at;                                               // 0x001d3910: addu $a0, $a1, $at
    goto label_0x1d393c;                                        // 0x001d3914: b 0x1d393c
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d3918: lw $a1, -0x6234($gp)
label_0x1d391c:
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d391c: lw $a1, -0x6234($gp)
    a0 = a3;                                                    // 0x001d3920: move $a0, $a3
    a2 = s1;                                                    // 0x001d3924: move $a2, $s1
    func_001d3390();  // 1d3390                                 // 0x001d3928: jal 0x1d3390
    a3 = 0;                                                     // 0x001d392c: move $a3, $zero
    if (v0 <= 0) goto label_0x1d39ec;                           // 0x001d3930: blez $v0, 0x1d39ec
    /* nop */                                                   // 0x001d3934: nop 
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d3938: lw $a1, -0x6234($gp)
label_0x1d393c:
    func_001d3600();  // 1d3600                                 // 0x001d393c: jal 0x1d3600
    a0 = s2;                                                    // 0x001d3940: move $a0, $s2
    goto label_0x1d39ec;                                        // 0x001d3944: b 0x1d39ec
    s0 = v0;                                                    // 0x001d3948: move $s0, $v0
label_0x1d394c:
    func_001d3600();  // 1d3600                                 // 0x001d394c: jal 0x1d3600
    a1 = a3;                                                    // 0x001d3950: move $a1, $a3
    goto label_0x1d39ec;                                        // 0x001d3954: b 0x1d39ec
    s0 = v0;                                                    // 0x001d3958: move $s0, $v0
label_0x1d395c:
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d395c: lw $a1, -0x6234($gp)
    a0 = a3;                                                    // 0x001d3960: move $a0, $a3
    a2 = s1;                                                    // 0x001d3964: move $a2, $s1
    a3 = 0;                                                     // 0x001d3968: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x001d396c: jal 0x1d3390
    s0 = 0;                                                     // 0x001d3970: move $s0, $zero
    if (v0 <= 0) goto label_0x1d39ec;                           // 0x001d3974: blez $v0, 0x1d39ec
    /* nop */                                                   // 0x001d3978: nop 
    v0 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d397c: lw $v0, -0x6234($gp)
    a0 = *(int32_t*)((v0) + 8);                                 // 0x001d3980: lw $a0, 8($v0)
    func_001d35a0();  // 1d35a0                                 // 0x001d3984: jal 0x1d35a0
    a2 = v0 + 8;                                                // 0x001d3988: addiu $a2, $v0, 8
    if (v0 != 0) goto label_0x1d39ec;                           // 0x001d398c: bnez $v0, 0x1d39ec
    s0 = v0;                                                    // 0x001d3990: move $s0, $v0
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d3994: lw $a1, -0x6234($gp)
    func_001d3600();  // 1d3600                                 // 0x001d3998: jal 0x1d3600
    a0 = *(int32_t*)(a2);                                       // 0x001d399c: lw $a0, 0($a2)
    goto label_0x1d39ec;                                        // 0x001d39a0: b 0x1d39ec
    s0 = v0;                                                    // 0x001d39a4: move $s0, $v0
label_0x1d39a8:
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d39a8: lw $a1, -0x6234($gp)
    a0 = a3;                                                    // 0x001d39ac: move $a0, $a3
    a2 = s1;                                                    // 0x001d39b0: move $a2, $s1
    func_001d3390();  // 1d3390                                 // 0x001d39b4: jal 0x1d3390
    a3 = 0;                                                     // 0x001d39b8: move $a3, $zero
    if (v0 <= 0) goto label_0x1d39ec;                           // 0x001d39bc: blez $v0, 0x1d39ec
    /* nop */                                                   // 0x001d39c0: nop 
    v0 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d39c4: lw $v0, -0x6234($gp)
    a0 = *(int32_t*)((v0) + 8);                                 // 0x001d39c8: lw $a0, 8($v0)
    func_001d35a0();  // 1d35a0                                 // 0x001d39cc: jal 0x1d35a0
    a2 = v0 + 8;                                                // 0x001d39d0: addiu $a2, $v0, 8
    if (v0 != 0) goto label_0x1d39ec;                           // 0x001d39d4: bnez $v0, 0x1d39ec
    s0 = v0;                                                    // 0x001d39d8: move $s0, $v0
    a1 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d39dc: lw $a1, -0x6234($gp)
    func_001d3600();  // 1d3600                                 // 0x001d39e0: jal 0x1d3600
    a0 = *(int32_t*)(a2);                                       // 0x001d39e4: lw $a0, 0($a2)
    s0 = v0;                                                    // 0x001d39e8: move $s0, $v0
label_0x1d39ec:
    if (s0 != 0) goto label_0x1d39fc;                           // 0x001d39ec: bnez $s0, 0x1d39fc
    at = (s1 < 3) ? 1 : 0;                                      // 0x001d39f0: slti $at, $s1, 3
    goto label_0x1d3a10;                                        // 0x001d39f4: b 0x1d3a10
    v0 = 0;                                                     // 0x001d39f8: move $v0, $zero
label_0x1d39fc:
    if (at != 0) goto label_0x1d3a0c;                           // 0x001d39fc: bnez $at, 0x1d3a0c
    /* nop */                                                   // 0x001d3a00: nop 
    goto label_0x1d3a10;                                        // 0x001d3a04: b 0x1d3a10
    v0 = *(int32_t*)((s0) + 4);                                 // 0x001d3a08: lw $v0, 4($s0)
label_0x1d3a0c:
    v0 = *(int32_t*)(s0);                                       // 0x001d3a0c: lw $v0, 0($s0)
label_0x1d3a10:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001d3a10: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d3a14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d3a18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d3a1c: lq $s0, 0($sp)
    return;                                                     // 0x001d3a20: jr $ra
    sp = sp + 0x40;                                             // 0x001d3a24: addiu $sp, $sp, 0x40
}