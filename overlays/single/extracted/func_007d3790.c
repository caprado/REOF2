void func_007d3790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007d3790: addiu $sp, $sp, -0x80
    at = 0x80 << 16;                                            // 0x007d3794: lui $at, 0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007d3798: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d379c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d37a0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d37a4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d37a8: sq $s0, 0($sp)
    v1 = g_008054c5;  // Global at 0x008054c5                   // 0x007d37ac: lb $v1, 0x54c5($at)
    if (v1 == 0) goto label_0x7d38d8;                           // 0x007d37b0: beqz $v1, 0x7d38d8
    a0 = 4;                                                     // 0x007d37b4: addiu $a0, $zero, 4
    s0 = sp + 0x51;                                             // 0x007d37b8: addiu $s0, $sp, 0x51
    *(uint8_t*)((sp) + 0x50) = a0;                              // 0x007d37bc: sb $a0, 0x50($sp)
    v1 = 2;                                                     // 0x007d37c0: addiu $v1, $zero, 2
    *(uint8_t*)(s0) = 0;                                        // 0x007d37c4: sb $zero, 0($s0)
    at = 0x49 << 16;                                            // 0x007d37c8: lui $at, 0x49
    *(uint8_t*)((sp) + 0x54) = v1;                              // 0x007d37cc: sb $v1, 0x54($sp)
    s3 = sp + 0x56;                                             // 0x007d37d0: addiu $s3, $sp, 0x56
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d37d4: lbu $v1, 0x12bd($at)
    s1 = 0;                                                     // 0x007d37d8: move $s1, $zero
    *(uint8_t*)((sp) + 0x53) = a0;                              // 0x007d37dc: sb $a0, 0x53($sp)
    s2 = 0;                                                     // 0x007d37e0: move $s2, $zero
    *(uint8_t*)((sp) + 0x55) = 0;                               // 0x007d37e4: sb $zero, 0x55($sp)
    *(uint8_t*)((sp) + 0x52) = v1;                              // 0x007d37e8: sb $v1, 0x52($sp)
label_0x7d37ec:
    v1 = 0x7f << 16;                                            // 0x007d37ec: lui $v1, 0x7f
    a1 = s2 << 2;                                               // 0x007d37f0: sll $a1, $s2, 2
    v1 = 0x007f2fe0;  // v1 + 0x2fe0                            // 0x007d37f4: addiu $v1, $v1, 0x2fe0
    a3 = 0;                                                     // 0x007d37f8: move $a3, $zero
    a0 = v1 + a1;                                               // 0x007d37fc: addu $a0, $v1, $a1
    v1 = 0x7f << 16;                                            // 0x007d3800: lui $v1, 0x7f
    t0 = a0;                                                    // 0x007d3804: move $t0, $a0
    v1 = 0x007f2de0;  // v1 + 0x2de0                            // 0x007d3808: addiu $v1, $v1, 0x2de0
    a1 = v1 + a1;                                               // 0x007d380c: addu $a1, $v1, $a1
    goto label_0x7d3870;                                        // 0x007d3810: b 0x7d3870
    t1 = a1;                                                    // 0x007d3814: move $t1, $a1
label_0x7d3818:
    a2 = *(uint8_t*)(t0);                                       // 0x007d3818: lbu $a2, 0($t0)
    v1 = *(uint8_t*)(t1);                                       // 0x007d381c: lbu $v1, 0($t1)
    if (a2 == v1) goto label_0x7d3864;                          // 0x007d3820: beq $a2, $v1, 0x7d3864
    /* nop */                                                   // 0x007d3824: nop 
    *(uint8_t*)(s3) = s2;                                       // 0x007d3828: sb $s2, 0($s3)
    a2 = 4;                                                     // 0x007d382c: addiu $a2, $zero, 4
    v0 = *(uint8_t*)(a1);                                       // 0x007d3830: lbu $v0, 0($a1)
    s1 = s1 + 1;                                                // 0x007d3834: addiu $s1, $s1, 1
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x007d3838: sb $v0, 1($s3)
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x007d383c: lbu $v0, 1($a1)
    *(uint8_t*)((s3) + 2) = v0;                                 // 0x007d3840: sb $v0, 2($s3)
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x007d3844: lbu $v0, 2($a1)
    *(uint8_t*)((s3) + 3) = v0;                                 // 0x007d3848: sb $v0, 3($s3)
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x007d384c: lbu $v0, 3($a1)
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x007d3850: sb $v0, 4($s3)
    func_00107ab8();  // 107ab8                                 // 0x007d3854: jal 0x107ab8
    s3 = s3 + 5;                                                // 0x007d3858: addiu $s3, $s3, 5
    goto label_0x7d3880;                                        // 0x007d385c: b 0x7d3880
    s2 = s2 + 1;                                                // 0x007d3860: addiu $s2, $s2, 1
label_0x7d3864:
    a3 = a3 + 1;                                                // 0x007d3864: addiu $a3, $a3, 1
    t0 = t0 + 1;                                                // 0x007d3868: addiu $t0, $t0, 1
    t1 = t1 + 1;                                                // 0x007d386c: addiu $t1, $t1, 1
label_0x7d3870:
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x007d3870: slti $v1, $a3, 4
    if (v1 != 0) goto label_0x7d3818;                           // 0x007d3874: bnez $v1, 0x7d3818
    /* nop */                                                   // 0x007d3878: nop 
    s2 = s2 + 1;                                                // 0x007d387c: addiu $s2, $s2, 1
label_0x7d3880:
    v1 = (s2 < 0x80) ? 1 : 0;                                   // 0x007d3880: slti $v1, $s2, 0x80
    if (v1 != 0) goto label_0x7d37ec;                           // 0x007d3884: bnez $v1, 0x7d37ec
    /* nop */                                                   // 0x007d3888: nop 
    if (s1 == 0) goto label_0x7d38d8;                           // 0x007d388c: beqz $s1, 0x7d38d8
    at = (s1 < 9) ? 1 : 0;                                      // 0x007d3890: slti $at, $s1, 9
    if (at != 0) goto label_0x7d38b8;                           // 0x007d3894: bnez $at, 0x7d38b8
    v0 = s1 << 2;                                               // 0x007d3898: sll $v0, $s1, 2
label_0x7d389c:
    /* nop */                                                   // 0x007d389c: nop 
    /* nop */                                                   // 0x007d38a0: nop 
    /* nop */                                                   // 0x007d38a4: nop 
    /* nop */                                                   // 0x007d38a8: nop 
    /* nop */                                                   // 0x007d38ac: nop 
    goto label_0x7d389c;                                        // 0x007d38b0: b 0x7d389c
    /* nop */                                                   // 0x007d38b4: nop 
label_0x7d38b8:
    a0 = 7;                                                     // 0x007d38b8: addiu $a0, $zero, 7
    v0 = v0 + s1;                                               // 0x007d38bc: addu $v0, $v0, $s1
    a1 = sp + 0x50;                                             // 0x007d38c0: addiu $a1, $sp, 0x50
    v0 = v0 + 6;                                                // 0x007d38c4: addiu $v0, $v0, 6
    a2 = 1;                                                     // 0x007d38c8: addiu $a2, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x007d38cc: sb $v0, 0($s0)
    func_007d2940();  // 7d2940                                 // 0x007d38d0: jal 0x7d2940
    a3 = 4;                                                     // 0x007d38d4: addiu $a3, $zero, 4
label_0x7d38d8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007d38d8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d38dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d38e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d38e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d38e8: lq $s0, 0($sp)
    return;                                                     // 0x007d38ec: jr $ra
    sp = sp + 0x80;                                             // 0x007d38f0: addiu $sp, $sp, 0x80
}