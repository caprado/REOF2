void func_006ed330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ed330: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006ed334: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ed338: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ed33c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ed340: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ed344: move $s1, $a0
    s0 = a1;                                                    // 0x006ed348: move $s0, $a1
    a0 = 0x76 << 16;                                            // 0x006ed34c: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006ed350: addiu $a0, $a0, 0x600
label_0x6ed354:
    v1 = a2 & 0xffff;                                           // 0x006ed354: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006ed358: addiu $v0, $a2, 1
    a2 = v0 & 0xffff;                                           // 0x006ed35c: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006ed360: addu $v0, $s1, $v1
    a1 = *(uint8_t*)((v0) + 8);                                 // 0x006ed364: lbu $a1, 8($v0)
    v1 = a0 + v1;                                               // 0x006ed368: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006ed36c: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6ed354;                           // 0x006ed370: bnez $v0, 0x6ed354
    *(uint8_t*)((v1) + 4) = a1;                                 // 0x006ed374: sb $a1, 4($v1)
    a2 = 0;                                                     // 0x006ed378: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x006ed37c: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006ed380: addiu $a0, $a0, 0x600
label_0x6ed384:
    v1 = a2 & 0xffff;                                           // 0x006ed384: andi $v1, $a2, 0xffff
    v0 = a2 + 1;                                                // 0x006ed388: addiu $v0, $a2, 1
    v1 = v1 << 1;                                               // 0x006ed38c: sll $v1, $v1, 1
    a2 = v0 & 0xffff;                                           // 0x006ed390: andi $a2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006ed394: addu $v0, $s1, $v1
    a1 = *(int16_t*)((v0) + 0xc);                               // 0x006ed398: lh $a1, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006ed39c: addu $v1, $a0, $v1
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x006ed3a0: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x6ed384;                           // 0x006ed3a4: bnez $v0, 0x6ed384
    *(uint16_t*)((v1) + 6) = a1;                                // 0x006ed3a8: sh $a1, 6($v1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006ed3ac: lh $v0, 0x92($s1)
    at = 0x76 << 16;                                            // 0x006ed3b0: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006ed3b4: lui $a1, 0x76
    a0 = s1 + 0x38;                                             // 0x006ed3b8: addiu $a0, $s1, 0x38
    a1 = 0x0076060c;  // a1 + 0x60c                             // 0x006ed3bc: addiu $a1, $a1, 0x60c
    a2 = 0;                                                     // 0x006ed3c0: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006ed3c4: addiu $a3, $sp, 0x3f
    g_0076060a = v0;  // Global at 0x0076060a                   // 0x006ed3c8: sh $v0, 0x60a($at)
    v0 = *(uint8_t*)((s1) + 0xb36);                             // 0x006ed3cc: lbu $v0, 0xb36($s1)
    at = 0x76 << 16;                                            // 0x006ed3d0: lui $at, 0x76
    g_00760614 = v0;  // Global at 0x00760614                   // 0x006ed3d4: sb $v0, 0x614($at)
    func_006f01d0();  // 6f01d0                                 // 0x006ed3d8: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006ed3dc: sb $zero, 0x3f($sp)
    a0 = *(uint8_t*)((s1) + 0xb37);                             // 0x006ed3e0: lbu $a0, 0xb37($s1)
    a1 = v0;                                                    // 0x006ed3e4: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006ed3e8: lb $a2, 0x3f($sp)
    a3 = 2;                                                     // 0x006ed3ec: addiu $a3, $zero, 2
    func_006eff90();  // 6eff90                                 // 0x006ed3f0: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006ed3f4: addiu $t0, $sp, 0x3f
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x006ed3f8: lbu $v1, 0xc43($s1)
    at = 0x76 << 16;                                            // 0x006ed3fc: lui $at, 0x76
    g_00760615 = v1;  // Global at 0x00760615                   // 0x006ed400: sb $v1, 0x615($at)
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x006ed404: lw $v1, 0x24($s1)
    if (v1 == 0) goto label_0x6ed434;                           // 0x006ed408: beqz $v1, 0x6ed434
    /* nop */                                                   // 0x006ed40c: nop 
    a0 = *(uint8_t*)((v1) + 2);                                 // 0x006ed410: lbu $a0, 2($v1)
    v1 = 1;                                                     // 0x006ed414: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6ed434;                          // 0x006ed418: bne $a0, $v1, 0x6ed434
    /* nop */                                                   // 0x006ed41c: nop 
    at = 0x76 << 16;                                            // 0x006ed420: lui $at, 0x76
    v1 = g_00760615;  // Global at 0x00760615                   // 0x006ed424: lbu $v1, 0x615($at)
    v1 = v1 | 0x80;                                             // 0x006ed428: ori $v1, $v1, 0x80
    at = 0x76 << 16;                                            // 0x006ed42c: lui $at, 0x76
    g_00760615 = v1;  // Global at 0x00760615                   // 0x006ed430: sb $v1, 0x615($at)
label_0x6ed434:
    at = 0x76 << 16;                                            // 0x006ed434: lui $at, 0x76
    v1 = g_00760615;  // Global at 0x00760615                   // 0x006ed438: lbu $v1, 0x615($at)
    *(uint8_t*)((s0) + 7) = v1;                                 // 0x006ed43c: sb $v1, 7($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ed440: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ed444: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ed448: lq $s0, 0($sp)
    return;                                                     // 0x006ed44c: jr $ra
    sp = sp + 0x40;                                             // 0x006ed450: addiu $sp, $sp, 0x40
}