void func_005d37a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d37a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005d37a4: sd $ra, 0($sp)
    a1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d37a8: lw $a1, -0x7630($gp)
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005d37ac: lb $v1, 1($a1)
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x005d37b0: sltiu $at, $v1, 9
    if (at == 0) goto label_0x5d39ec;                           // 0x005d37b4: beqz $at, 0x5d39ec
    a0 = 0x75 << 16;                                            // 0x005d37b8: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005d37bc: sll $v1, $v1, 2
    a0 = 0x00752680;  // a0 + 0x2680                            // 0x005d37c0: addiu $a0, $a0, 0x2680
    v1 = v1 + a0;                                               // 0x005d37c4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005d37c8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d37cc: jr $v1
    /* nop */                                                   // 0x005d37d0: nop 
label_0x5d37d4:
    func_001bb060();  // 1bb060                                 // 0x005d37d4: jal 0x1bb060
    /* nop */                                                   // 0x005d37d8: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005d37dc: jal 0x1bbab0
    /* nop */                                                   // 0x005d37e0: nop 
    func_001bb2c0();  // 1bb2c0                                 // 0x005d37e4: jal 0x1bb2c0
    a0 = 0;                                                     // 0x005d37e8: move $a0, $zero
    a0 = 1;                                                     // 0x005d37ec: addiu $a0, $zero, 1
    func_001bb280();  // 1bb280                                 // 0x005d37f0: jal 0x1bb280
    a1 = a0;                                                    // 0x005d37f4: move $a1, $a0
    func_001d3430();  // 1d3430                                 // 0x005d37f8: jal 0x1d3430
    /* nop */                                                   // 0x005d37fc: nop 
    v1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d3800: lw $v1, -0x7630($gp)
    v1 = *(uint8_t*)((v1) + 0x2a);                              // 0x005d3804: lbu $v1, 0x2a($v1)
    if (v1 == 0) goto label_0x5d381c;                           // 0x005d3808: beqz $v1, 0x5d381c
    a0 = 0xd;                                                   // 0x005d380c: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005d3810: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x005d3814: jal 0x34ecb0
    a2 = 0;                                                     // 0x005d3818: move $a2, $zero
label_0x5d381c:
    a0 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d381c: lw $a0, -0x7630($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005d3820: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005d3824: addiu $v1, $v1, 1
    goto label_0x5d39ec;                                        // 0x005d3828: b 0x5d39ec
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005d382c: sb $v1, 1($a0)
label_0x5d3830:
    func_005d0f30();  // 5d0f30                                 // 0x005d3830: jal 0x5d0f30
    /* nop */                                                   // 0x005d3834: nop 
    v1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d3838: lw $v1, -0x7630($gp)
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005d383c: lb $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005d3840: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005d3844: sb $v0, 1($v1)
label_0x5d3848:
    func_005d0fe0();  // 5d0fe0                                 // 0x005d3848: jal 0x5d0fe0
    /* nop */                                                   // 0x005d384c: nop 
    if (v0 == 0) goto label_0x5d39ec;                           // 0x005d3850: beqz $v0, 0x5d39ec
    /* nop */                                                   // 0x005d3854: nop 
    a1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d3858: lw $a1, -0x7630($gp)
    a0 = 1;                                                     // 0x005d385c: addiu $a0, $zero, 1
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005d3860: lb $v1, 1($a1)
    v1 = v1 + 1;                                                // 0x005d3864: addiu $v1, $v1, 1
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x005d3868: sb $v1, 1($a1)
    v1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d386c: lw $v1, -0x7630($gp)
    goto label_0x5d39ec;                                        // 0x005d3870: b 0x5d39ec
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005d3874: sb $a0, 2($v1)
label_0x5d3878:
    v1 = *(int8_t*)((a1) + 2);                                  // 0x005d3878: lb $v1, 2($a1)
    v1 = v1 + -1;                                               // 0x005d387c: addiu $v1, $v1, -1
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x005d3880: sb $v1, 2($a1)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005d3884: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d3888: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x5d39ec;                           // 0x005d388c: bnez $v1, 0x5d39ec
    /* nop */                                                   // 0x005d3890: nop 
    a1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d3894: lw $a1, -0x7630($gp)
    a0 = 1;                                                     // 0x005d3898: addiu $a0, $zero, 1
    v1 = *(int8_t*)((a1) + 1);                                  // 0x005d389c: lb $v1, 1($a1)
    v1 = v1 + 1;                                                // 0x005d38a0: addiu $v1, $v1, 1
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x005d38a4: sb $v1, 1($a1)
    v1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d38a8: lw $v1, -0x7630($gp)
    goto label_0x5d39ec;                                        // 0x005d38ac: b 0x5d39ec
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005d38b0: sb $a0, 2($v1)
label_0x5d38b4:
    v1 = *(int8_t*)((a1) + 2);                                  // 0x005d38b4: lb $v1, 2($a1)
    v1 = v1 + -1;                                               // 0x005d38b8: addiu $v1, $v1, -1
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x005d38bc: sb $v1, 2($a1)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005d38c0: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d38c4: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x5d39ec;                           // 0x005d38c8: bnez $v1, 0x5d39ec
    /* nop */                                                   // 0x005d38cc: nop 
    func_005d3630();  // 5d3630                                 // 0x005d38d0: jal 0x5d3630
    /* nop */                                                   // 0x005d38d4: nop 
    func_001bb9e0();  // 1bb9e0                                 // 0x005d38d8: jal 0x1bb9e0
    a0 = 0xa;                                                   // 0x005d38dc: addiu $a0, $zero, 0xa
    v1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d38e0: lw $v1, -0x7630($gp)
    a0 = 0xa;                                                   // 0x005d38e4: addiu $a0, $zero, 0xa
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005d38e8: sb $a0, 2($v1)
    a0 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d38ec: lw $a0, -0x7630($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005d38f0: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005d38f4: addiu $v1, $v1, 1
    goto label_0x5d39ec;                                        // 0x005d38f8: b 0x5d39ec
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005d38fc: sb $v1, 1($a0)
label_0x5d3900:
    v0 = *(int8_t*)((a1) + 2);                                  // 0x005d3900: lb $v0, 2($a1)
    v0 = v0 + -1;                                               // 0x005d3904: addiu $v0, $v0, -1
    *(uint8_t*)((a1) + 2) = v0;                                 // 0x005d3908: sb $v0, 2($a1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d390c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d3910: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5d3934;                           // 0x005d3914: bnez $v0, 0x5d3934
    a0 = 2;                                                     // 0x005d3918: addiu $a0, $zero, 2
    func_001c2a50();  // 1c2a50                                 // 0x005d391c: jal 0x1c2a50
    a1 = 5;                                                     // 0x005d3920: addiu $a1, $zero, 5
    v1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d3924: lw $v1, -0x7630($gp)
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005d3928: lb $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005d392c: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005d3930: sb $v0, 1($v1)
label_0x5d3934:
    func_005d36c0();  // 5d36c0                                 // 0x005d3934: jal 0x5d36c0
    /* nop */                                                   // 0x005d3938: nop 
    goto label_0x5d39f0;                                        // 0x005d393c: b 0x5d39f0
    ra = *(int64_t*)(sp);                                       // 0x005d3940: ld $ra, 0($sp)
label_0x5d3944:
    func_001c2e20();  // 1c2e20                                 // 0x005d3944: jal 0x1c2e20
    /* nop */                                                   // 0x005d3948: nop 
    if (v0 != 0) goto label_0x5d3978;                           // 0x005d394c: bnez $v0, 0x5d3978
    /* nop */                                                   // 0x005d3950: nop 
    v1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d3954: lw $v1, -0x7630($gp)
    a0 = 9;                                                     // 0x005d3958: addiu $a0, $zero, 9
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005d395c: lb $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005d3960: addiu $v0, $v0, 1
    func_001bb9e0();  // 1bb9e0                                 // 0x005d3964: jal 0x1bb9e0
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005d3968: sb $v0, 1($v1)
    v0 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d396c: lw $v0, -0x7630($gp)
    v1 = 0xa;                                                   // 0x005d3970: addiu $v1, $zero, 0xa
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x005d3974: sb $v1, 2($v0)
label_0x5d3978:
    func_005d36c0();  // 5d36c0                                 // 0x005d3978: jal 0x5d36c0
    /* nop */                                                   // 0x005d397c: nop 
    goto label_0x5d39ec;                                        // 0x005d3980: b 0x5d39ec
    /* nop */                                                   // 0x005d3984: nop 
label_0x5d3988:
    v0 = *(int8_t*)((a1) + 2);                                  // 0x005d3988: lb $v0, 2($a1)
    v0 = v0 + -1;                                               // 0x005d398c: addiu $v0, $v0, -1
    *(uint8_t*)((a1) + 2) = v0;                                 // 0x005d3990: sb $v0, 2($a1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d3994: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d3998: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5d39d4;                           // 0x005d399c: bnez $v0, 0x5d39d4
    /* nop */                                                   // 0x005d39a0: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005d39a4: jal 0x1bbab0
    /* nop */                                                   // 0x005d39a8: nop 
    func_005d3690();  // 5d3690                                 // 0x005d39ac: jal 0x5d3690
    /* nop */                                                   // 0x005d39b0: nop 
    v1 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d39b4: lw $v1, -0x7630($gp)
    a0 = 0xa;                                                   // 0x005d39b8: addiu $a0, $zero, 0xa
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005d39bc: sb $a0, 2($v1)
    a0 = g_00249ac0;  // Global at 0x00249ac0 (gp-0x7630)       // 0x005d39c0: lw $a0, -0x7630($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005d39c4: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005d39c8: addiu $v1, $v1, 1
    goto label_0x5d39ec;                                        // 0x005d39cc: b 0x5d39ec
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005d39d0: sb $v1, 1($a0)
label_0x5d39d4:
    func_005d36c0();  // 5d36c0                                 // 0x005d39d4: jal 0x5d36c0
    /* nop */                                                   // 0x005d39d8: nop 
    goto label_0x5d39ec;                                        // 0x005d39dc: b 0x5d39ec
    /* nop */                                                   // 0x005d39e0: nop 
label_0x5d39e4:
    func_005cfa60();  // 5cfa60                                 // 0x005d39e4: jal 0x5cfa60
    a0 = 0xf;                                                   // 0x005d39e8: addiu $a0, $zero, 0xf
label_0x5d39ec:
    ra = *(int64_t*)(sp);                                       // 0x005d39ec: ld $ra, 0($sp)
label_0x5d39f0:
    return;                                                     // 0x005d39f0: jr $ra
    sp = sp + 0x10;                                             // 0x005d39f4: addiu $sp, $sp, 0x10
}