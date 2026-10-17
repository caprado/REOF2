void func_006ec7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ec7e0: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006ec7e4: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ec7e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ec7ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ec7f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ec7f4: move $s1, $a0
    s0 = a1;                                                    // 0x006ec7f8: move $s0, $a1
    a0 = 0x76 << 16;                                            // 0x006ec7fc: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006ec800: addiu $a0, $a0, 0x600
label_0x6ec804:
    v1 = a2 & 0xffff;                                           // 0x006ec804: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006ec808: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006ec80c: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006ec810: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006ec814: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006ec818: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006ec81c: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6ec804;                           // 0x006ec820: bnez $v0, 0x6ec804
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006ec824: sb $a1, 4($v1)
    a2 = 0;                                                     // 0x006ec828: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x006ec82c: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006ec830: addiu $a0, $a0, 0x600
label_0x6ec834:
    v1 = a2 & 0xffff;                                           // 0x006ec834: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006ec838: addiu $v0, $a2, 1
    v1 = v1 << 1;                                               // 0x006ec83c: sll $v1, $v1, 1
    a2 = v0 & 0xffff;                                           // 0x006ec840: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006ec844: addu $v0, $s1, $v1
    a1 = *(int16_t*)((v0) + 0xc);                               // 0x006ec848: lh $a1, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006ec84c: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006ec850: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6ec834;                           // 0x006ec854: bnez $v0, 0x6ec834
    *(uint16_t*)((v1) + 6) = a1;                                // 0x006ec858: sh $a1, 6($v1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x006ec85c: lbu $v0, 0xb($s1)
    at = 0x76 << 16;                                            // 0x006ec860: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006ec864: lui $a1, 0x76
    a0 = s1 + 0x38;                                             // 0x006ec868: addiu $a0, $s1, 0x38
    a1 = 0x0076060c;  // a1 + 0x60c                             // 0x006ec86c: addiu $a1, $a1, 0x60c
    a2 = 0;                                                     // 0x006ec870: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006ec874: addiu $a3, $sp, 0x3f
    g_0076061a = v0;  // Global at 0x0076061a                   // 0x006ec878: sb $v0, 0x61a($at)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006ec87c: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006ec880: lui $at, 0x76
    g_0076060a = v0;  // Global at 0x0076060a                   // 0x006ec884: sh $v0, 0x60a($at)
    v0 = *(uint8_t*)((s0) + 0x45);                              // 0x006ec888: lbu $v0, 0x45($s0)
    at = 0x76 << 16;                                            // 0x006ec88c: lui $at, 0x76
    g_0076061c = v0;  // Global at 0x0076061c                   // 0x006ec890: sb $v0, 0x61c($at)
    func_006f01d0();  // 6f01d0                                 // 0x006ec894: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006ec898: sb $zero, 0x3f($sp)
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006ec89c: lbu $a0, 0xbbb($s1)
    a1 = v0;                                                    // 0x006ec8a0: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ec8a4: lb $a2, 0x3f($sp)
    a3 = 4;                                                     // 0x006ec8a8: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006ec8ac: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ec8b0: addiu $t0, $sp, 0x3f
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ec8b4: lb $a2, 0x3f($sp)
    a1 = v0;                                                    // 0x006ec8b8: move $a1, $v0
    a0 = s1;                                                    // 0x006ec8bc: move $a0, $s1
    a3 = sp + 0x3f;                                             // 0x006ec8c0: addiu $a3, $sp, 0x3f
    t0 = 0;                                                     // 0x006ec8c4: move $t0, $zero
    func_006f0310();  // 6f0310                                 // 0x006ec8c8: jal 0x6f0310
    t1 = 4;                                                     // 0x006ec8cc: addiu $t1, $zero, 4
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006ec8d0: lbu $v1, 0xc43($s1)
    at = 0x76 << 16;                                            // 0x006ec8d4: lui $at, 0x76
    v0 = 1;                                                     // 0x006ec8d8: addiu $v0, $zero, 1
    g_0076061b = v1;  // Global at 0x0076061b                   // 0x006ec8dc: sb $v1, 0x61b($at)
    v1 = *(uint8_t*)((s1) + 0xc42);                             // 0x006ec8e0: lbu $v1, 0xc42($s1)
    if (v1 != v0) goto label_0x6ec900;                          // 0x006ec8e4: bne $v1, $v0, 0x6ec900
    /* nop */                                                   // 0x006ec8e8: nop 
    at = 0x76 << 16;                                            // 0x006ec8ec: lui $at, 0x76
    v0 = g_0076061b;  // Global at 0x0076061b                   // 0x006ec8f0: lbu $v0, 0x61b($at)
    v0 = v0 | 0x80;                                             // 0x006ec8f4: ori $v0, $v0, 0x80
    at = 0x76 << 16;                                            // 0x006ec8f8: lui $at, 0x76
    g_0076061b = v0;  // Global at 0x0076061b                   // 0x006ec8fc: sb $v0, 0x61b($at)
label_0x6ec900:
    at = 0x76 << 16;                                            // 0x006ec900: lui $at, 0x76
    a0 = s0;                                                    // 0x006ec904: move $a0, $s0
    v0 = g_0076061b;  // Global at 0x0076061b                   // 0x006ec908: lbu $v0, 0x61b($at)
    func_006144a0();  // 6144a0                                 // 0x006ec90c: jal 0x6144a0
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x006ec910: sb $v0, 7($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ec914: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ec918: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ec91c: lq $s0, 0($sp)
    return;                                                     // 0x006ec920: jr $ra
    sp = sp + 0x40;                                             // 0x006ec924: addiu $sp, $sp, 0x40
}