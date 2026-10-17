void func_005b37c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x005b37c0: addiu $sp, $sp, -0xe0
    v1 = 1;                                                     // 0x005b37c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005b37c8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b37cc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b37d0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b37d4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b37d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b37dc: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005b37e0: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x5b3800;                          // 0x005b37e4: beq $a1, $v1, 0x5b3800
    /* nop */                                                   // 0x005b37e8: nop 
    if (a1 == 0) goto label_0x5b37fc;                           // 0x005b37ec: beqz $a1, 0x5b37fc
    v1 = a1 + 1;                                                // 0x005b37f0: addiu $v1, $a1, 1
    goto label_0x5b3a1c;                                        // 0x005b37f4: b 0x5b3a1c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b37f8: ld $ra, 0x50($sp)
label_0x5b37fc:
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005b37fc: sb $v1, 4($a0)
label_0x5b3800:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005b3800: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x5b3a18;                           // 0x005b3804: bnez $v1, 0x5b3a18
    /* nop */                                                   // 0x005b3808: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005b380c: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x5b3a18;                           // 0x005b3810: bnez $v1, 0x5b3a18
    /* nop */                                                   // 0x005b3814: nop 
    func_005460a0();  // 5460a0                                 // 0x005b3818: jal 0x5460a0
    a0 = 0x10;                                                  // 0x005b381c: addiu $a0, $zero, 0x10
    func_00546080();  // 546080                                 // 0x005b3820: jal 0x546080
    a0 = 0x15;                                                  // 0x005b3824: addiu $a0, $zero, 0x15
    at = 0x5e << 16;                                            // 0x005b3828: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005b382c: addiu $a0, $zero, 0x48
    v0 = g_005dcdf4;  // Global at 0x005dcdf4                   // 0x005b3830: lw $v0, -0x320c($at)
    a1 = 0x3c;                                                  // 0x005b3834: addiu $a1, $zero, 0x3c
    a3 = *(int32_t*)(v0);                                       // 0x005b3838: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b383c: jal 0x545fa0
    a2 = 0;                                                     // 0x005b3840: move $a2, $zero
    at = 0x5e << 16;                                            // 0x005b3844: lui $at, 0x5e
    a0 = 0x130;                                                 // 0x005b3848: addiu $a0, $zero, 0x130
    v0 = g_005dcdf0;  // Global at 0x005dcdf0                   // 0x005b384c: lw $v0, -0x3210($at)
    a1 = 0x3c;                                                  // 0x005b3850: addiu $a1, $zero, 0x3c
    a3 = *(int32_t*)(v0);                                       // 0x005b3854: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b3858: jal 0x545fa0
    a2 = 0;                                                     // 0x005b385c: move $a2, $zero
    func_005460a0();  // 5460a0                                 // 0x005b3860: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005b3864: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005b3868: jal 0x546080
    a0 = 0x14;                                                  // 0x005b386c: addiu $a0, $zero, 0x14
    at = 0x5e << 16;                                            // 0x005b3870: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005b3874: addiu $a0, $zero, 0x48
    v0 = g_005dcd84;  // Global at 0x005dcd84                   // 0x005b3878: lw $v0, -0x327c($at)
    a1 = 0x56;                                                  // 0x005b387c: addiu $a1, $zero, 0x56
    a3 = *(int32_t*)(v0);                                       // 0x005b3880: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b3884: jal 0x545fa0
    a2 = 0;                                                     // 0x005b3888: move $a2, $zero
    a3 = 0x60 << 16;                                            // 0x005b388c: lui $a3, 0x60
    a0 = 0x130;                                                 // 0x005b3890: addiu $a0, $zero, 0x130
    a1 = 0x56;                                                  // 0x005b3894: addiu $a1, $zero, 0x56
    a2 = 0;                                                     // 0x005b3898: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b389c: jal 0x545fa0
    a3 = 0x005ff6f2;  // a3 + -0x90e                            // 0x005b38a0: addiu $a3, $a3, -0x90e
    func_005460a0();  // 5460a0                                 // 0x005b38a4: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005b38a8: addiu $a0, $zero, 0x12
    at = 0x5e << 16;                                            // 0x005b38ac: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005b38b0: addiu $a0, $zero, 0x48
    v0 = g_005dcd88;  // Global at 0x005dcd88                   // 0x005b38b4: lw $v0, -0x3278($at)
    a1 = 0x72;                                                  // 0x005b38b8: addiu $a1, $zero, 0x72
    a3 = *(int32_t*)(v0);                                       // 0x005b38bc: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b38c0: jal 0x545fa0
    a2 = 0;                                                     // 0x005b38c4: move $a2, $zero
    at = 0x63 << 16;                                            // 0x005b38c8: lui $at, 0x63
    v0 = g_0062e766;  // Global at 0x0062e766                   // 0x005b38cc: lb $v0, -0x189a($at)
    if (v0 == 0) goto label_0x5b3908;                           // 0x005b38d0: beqz $v0, 0x5b3908
    /* nop */                                                   // 0x005b38d4: nop 
    at = 0x60 << 16;                                            // 0x005b38d8: lui $at, 0x60
    v0 = g_005ff6e2;  // Global at 0x005ff6e2                   // 0x005b38dc: lb $v0, -0x91e($at)
    if (v0 == 0) goto label_0x5b3908;                           // 0x005b38e0: beqz $v0, 0x5b3908
    /* nop */                                                   // 0x005b38e4: nop 
    a3 = 0x60 << 16;                                            // 0x005b38e8: lui $a3, 0x60
    a0 = 0x130;                                                 // 0x005b38ec: addiu $a0, $zero, 0x130
    a1 = 0x72;                                                  // 0x005b38f0: addiu $a1, $zero, 0x72
    a2 = 0;                                                     // 0x005b38f4: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b38f8: jal 0x545fa0
    a3 = 0x005ff6e2;  // a3 + -0x91e                            // 0x005b38fc: addiu $a3, $a3, -0x91e
    goto label_0x5b3938;                                        // 0x005b3900: b 0x5b3938
    /* nop */                                                   // 0x005b3904: nop 
label_0x5b3908:
    at = 0x60 << 16;                                            // 0x005b3908: lui $at, 0x60
    v0 = 0x5e << 16;                                            // 0x005b390c: lui $v0, 0x5e
    v1 = g_005ff732;  // Global at 0x005ff732                   // 0x005b3910: lbu $v1, -0x8ce($at)
    v0 = 0x005dce04;  // v0 + -0x31fc                           // 0x005b3914: addiu $v0, $v0, -0x31fc
    a0 = 0x130;                                                 // 0x005b3918: addiu $a0, $zero, 0x130
    a1 = 0x72;                                                  // 0x005b391c: addiu $a1, $zero, 0x72
    v1 = v1 << 2;                                               // 0x005b3920: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b3924: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b3928: lw $v0, 0($v0)
    a3 = *(int32_t*)(v0);                                       // 0x005b392c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b3930: jal 0x545fa0
    a2 = 0;                                                     // 0x005b3934: move $a2, $zero
label_0x5b3938:
    at = 0x60 << 16;                                            // 0x005b3938: lui $at, 0x60
    s1 = 0;                                                     // 0x005b393c: move $s1, $zero
    s2 = g_005ff734;  // Global at 0x005ff734                   // 0x005b3940: lbu $s2, -0x8cc($at)
    goto label_0x5b39c0;                                        // 0x005b3944: b 0x5b39c0
    s3 = 0;                                                     // 0x005b3948: move $s3, $zero
label_0x5b394c:
    a1 = 0;                                                     // 0x005b394c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b3950: jal 0x107c70
    a2 = 0x80;                                                  // 0x005b3954: addiu $a2, $zero, 0x80
    v0 = 0x14a8;                                                // 0x005b3958: addiu $v0, $zero, 0x14a8
    a1 = 0x60 << 16;                                            // 0x005b395c: lui $a1, 0x60
    a3 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x005b3960: mult $a3, $s1, $v0
    v1 = s3 + 2;                                                // 0x005b3964: addiu $v1, $s3, 2
    a1 = 0x005ff6e0;  // a1 + -0x920                            // 0x005b3968: addiu $a1, $a1, -0x920
    a0 = 0x48;                                                  // 0x005b396c: addiu $a0, $zero, 0x48
    a2 = 0;                                                     // 0x005b3970: move $a2, $zero
    v0 = v1 << 3;                                               // 0x005b3974: sll $v0, $v1, 3
    s0 = a1 + a3;                                               // 0x005b3978: addu $s0, $a1, $a3
    v0 = v0 - v1;                                               // 0x005b397c: subu $v0, $v0, $v1
    a3 = s0 + 0x56;                                             // 0x005b3980: addiu $a3, $s0, 0x56
    v0 = v0 << 2;                                               // 0x005b3984: sll $v0, $v0, 2
    s4 = v0 + 0x56;                                             // 0x005b3988: addiu $s4, $v0, 0x56
    func_00545fa0();  // 545fa0                                 // 0x005b398c: jal 0x545fa0
    a1 = s4;                                                    // 0x005b3990: move $a1, $s4
    v1 = *(uint8_t*)((s0) + 0x9a);                              // 0x005b3994: lbu $v1, 0x9a($s0)
    a1 = s4;                                                    // 0x005b3998: move $a1, $s4
    a0 = 0x130;                                                 // 0x005b399c: addiu $a0, $zero, 0x130
    a2 = 0;                                                     // 0x005b39a0: move $a2, $zero
    v0 = v1 << 6;                                               // 0x005b39a4: sll $v0, $v1, 6
    v0 = v0 + v1;                                               // 0x005b39a8: addu $v0, $v0, $v1
    v0 = s0 + v0;                                               // 0x005b39ac: addu $v0, $s0, $v0
    func_00545fa0();  // 545fa0                                 // 0x005b39b0: jal 0x545fa0
    a3 = v0 + 0xbd;                                             // 0x005b39b4: addiu $a3, $v0, 0xbd
    s3 = s3 + 1;                                                // 0x005b39b8: addiu $s3, $s3, 1
    s1 = s1 + 1;                                                // 0x005b39bc: addiu $s1, $s1, 1
label_0x5b39c0:
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x005b39c0: slt $v0, $s3, $s2
    if (v0 != 0) goto label_0x5b394c;                           // 0x005b39c4: bnez $v0, 0x5b394c
    a0 = sp + 0x60;                                             // 0x005b39c8: addiu $a0, $sp, 0x60
    func_005460a0();  // 5460a0                                 // 0x005b39cc: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005b39d0: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005b39d4: jal 0x546080
    a0 = 0x14;                                                  // 0x005b39d8: addiu $a0, $zero, 0x14
    a3 = 0x60 << 16;                                            // 0x005b39dc: lui $a3, 0x60
    a0 = 0x48;                                                  // 0x005b39e0: addiu $a0, $zero, 0x48
    a1 = 0x152;                                                 // 0x005b39e4: addiu $a1, $zero, 0x152
    a2 = 0;                                                     // 0x005b39e8: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b39ec: jal 0x545fa0
    a3 = 0x005f91e8;  // a3 + -0x6e18                           // 0x005b39f0: addiu $a3, $a3, -0x6e18
    at = 0x63 << 16;                                            // 0x005b39f4: lui $at, 0x63
    func_00551ff0();  // 551ff0                                 // 0x005b39f8: jal 0x551ff0
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005b39fc: lb $a0, -0x220a($at)
    if (v0 == 0) goto label_0x5b3a18;                           // 0x005b3a00: beqz $v0, 0x5b3a18
    a3 = v0;                                                    // 0x005b3a04: move $a3, $v0
    a0 = 0x130;                                                 // 0x005b3a08: addiu $a0, $zero, 0x130
    a1 = 0x152;                                                 // 0x005b3a0c: addiu $a1, $zero, 0x152
    func_00545fa0();  // 545fa0                                 // 0x005b3a10: jal 0x545fa0
    a2 = 0;                                                     // 0x005b3a14: move $a2, $zero
label_0x5b3a18:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b3a18: ld $ra, 0x50($sp)
label_0x5b3a1c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b3a1c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b3a20: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b3a24: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3a28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3a2c: lq $s0, 0($sp)
    return;                                                     // 0x005b3a30: jr $ra
    sp = sp + 0xe0;                                             // 0x005b3a34: addiu $sp, $sp, 0xe0
}