void func_00718348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00718348: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071834c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00718350: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00718354: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00718358: sd $ra, 0x20($sp)
    v1 = 0x72 << 16;                                            // 0x0071835c: lui $v1, 0x72
    v1 = 0x007183a8;  // v1 + -0x7c58                           // 0x00718360: addiu $v1, $v1, -0x7c58
    v0 = g_007183a8;  // Global at 0x007183a8                   // 0x00718364: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x718388;                           // 0x00718368: bnez $v0, 0x718388
    /* nop */                                                   // 0x0071836c: nop 
    a0 = 0x72 << 16;                                            // 0x00718370: lui $a0, 0x72
    a0 = 0x007183bc;  // a0 + -0x7c44                           // 0x00718374: addiu $a0, $a0, -0x7c44
    a3 = g_007183b0;  // Global at 0x007183b0                   // 0x00718378: lw $a3, 8($v1)
    a1 = g_007183b4;  // Global at 0x007183b4                   // 0x0071837c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00718380: jal 0x714f00
    a2 = g_007183ac;  // Global at 0x007183ac                   // 0x00718384: lw $a2, 4($v1)
label_0x718388:
    goto label_0x7183bc;                                        // 0x00718388: b 0x7183bc
    /* nop */                                                   // 0x0071838c: nop 
    fp = *(int64_t*)((s4) + -0x7e41);                           // 0x00718390: ld $fp, -0x7e41($s4)
    g_00251791 = a2;  // Global at 0x00251791 (gp+0x6a1)        // 0x00718394: sb $a2, 0x6a1($gp)
    *(uint8_t*)((ra) + 0x3089) = s7;                            // 0x00718398: sb $s7, 0x3089($ra)
    t0 = *(int64_t*)((a2) + 0x6c67);                            // 0x0071839c: ld $t0, 0x6c67($a2)
    s1 = *(int32_t*)((t7) + 0x433d);                            // 0x007183a0: lw $s1, 0x433d($t7)
    *(uint8_t*)((t0) + 0x6069) = s5;                            // 0x007183a4: sb $s5, 0x6069($t0)
    /* nop */                                                   // 0x007183a8: nop 
    /* ldr $v1, -0x597d($gp) */                                 // 0x007183ac: ldr $v1, -0x597d($gp)
    /* .word 0xd607a452 (not an instruction) */                 // 0x007183b0: .word 0xd607a452
    /* ldr $v1, -0x5905($gp) */                                 // 0x007183b4: ldr $v1, -0x5905($gp)
    /* nop */                                                   // 0x007183b8: nop 
label_0x7183bc:
    v0 = 0x74 << 16;                                            // 0x007183bc: lui $v0, 0x74
    a0 = g_00746a00;  // Global at 0x00746a00                   // 0x007183c0: lw $a0, 0x6a00($v0)
    /* lwr $at, 0x42e7($t4) */                                  // 0x007183c4: lwr $at, 0x42e7($t4)
    /* lwr $a3, 0x42f7($gp) */                                  // 0x007183c8: lwr $a3, 0x42f7($gp)
    at = s5 + 0x1de5;                                           // 0x007183cc: daddiu $at, $s5, 0x1de5
    a1 = *(uint32_t*)0x2613;                                    // 0x007183d0: lwu $a1, 0x2613($zero)
    func_00718178();  // 718178                                 // 0x007183d4: jal 0x718178
    if (v1 != at) { /* lwr $a3, 0x226f($at) */ goto label_0x71fb70; }  // 0x007183d8: bnel $v1, $at, 0x71fb70
    /* (delay slot executed only when the branch above is taken) */  // 0x007183dc: lwr $a3, 0x226f($at)
    /* lwr $s7, -0x7ded($t7) */                                 // 0x007183e0: lwr $s7, -0x7ded($t7)
    /* lwr $s7, 0x6213($t6) */                                  // 0x007183e4: lwr $s7, 0x6213($t6)
    /* lwr $at, 0x2e5($t0) */                                   // 0x007183e8: lwr $at, 0x2e5($t0)
    /* lwr $s7, -0x1ded($t4) */                                 // 0x007183ec: lwr $s7, -0x1ded($t4)
    /* lwr $v1, -0x5d91($v0) */                                 // 0x007183f0: lwr $v1, -0x5d91($v0)
    /* lwr $s7, 0x4213($t5) */                                  // 0x007183f4: lwr $s7, 0x4213($t5)
    /* swr $a1, 0x6067($t7) */                                  // 0x007183f8: swr $a1, 0x6067($t7)
    /* lwr $s1, 0x6227($t5) */                                  // 0x007183fc: lwr $s1, 0x6227($t5)
    /* lwr $s1, 0x4227($t1) */                                  // 0x00718400: lwr $s1, 0x4227($t1)
    /* lwr $s1, -0x5dd9($t4) */                                 // 0x00718404: lwr $s1, -0x5dd9($t4)
    /* lwr $s1, -0x7dd9($t7) */                                 // 0x00718408: lwr $s1, -0x7dd9($t7)
    /* lwr $s1, -0x1dd9($t6) */                                 // 0x0071840c: lwr $s1, -0x1dd9($t6)
    /* lwr $at, 0x42e7($t1) */                                  // 0x00718410: lwr $at, 0x42e7($t1)
    /* lwr $at, 0x6293($t1) */                                  // 0x00718414: lwr $at, 0x6293($t1)
    at = s2 + 0x5deb;                                           // 0x00718418: daddiu $at, $s2, 0x5deb
    /* lwr $s1, 0x226f($t5) */                                  // 0x0071841c: lwr $s1, 0x226f($t5)
    /* lwr $a1, 0x2267($t5) */                                  // 0x00718420: lwr $a1, 0x2267($t5)
    /* lwr $a1, 0x2267($t5) */                                  // 0x00718424: lwr $a1, 0x2267($t5)
    /* lwr $a1, 0x2267($t5) */                                  // 0x00718428: lwr $a1, 0x2267($t5)
    a1 = s7 + 0x1deb;                                           // 0x0071842c: daddiu $a1, $s7, 0x1deb
    at = s2 + 0x7def;                                           // 0x00718430: daddiu $at, $s2, 0x7def
    goto label_0x718464;                                        // 0x00718434: b 0x718464
    /* nop */                                                   // 0x00718438: nop 
    func_003449f4();  // 3449f4                                 // 0x0071843c: jal 0x3449f4
    s2 = t5 + -0x58c0;                                          // 0x00718440: addiu $s2, $t5, -0x58c0
    func_03fca42c();  // 3fca42c                                // 0x00718444: jal 0x3fca42c
    func_02d8167c();  // 2d8167c                                // 0x00718448: jal 0x2d8167c
    s6 = ra + 0x1620;                                           // 0x0071844c: addiu $s6, $ra, 0x1620
    t4 = ra + -0x7768;                                          // 0x00718450: addiu $t4, $ra, -0x7768
    /* ldr $t8, 0x6a38($t9) */                                  // 0x00718454: ldr $t8, 0x6a38($t9)
    /* .word 0xd607a453 (not an instruction) */                 // 0x00718458: .word 0xd607a453
    /* ldr $t8, 0x6a40($t9) */                                  // 0x0071845c: ldr $t8, 0x6a40($t9)
    /* nop */                                                   // 0x00718460: nop 
label_0x718464:
    v0 = 0x72 << 16;                                            // 0x00718464: lui $v0, 0x72
    v0 = 0x00718454;  // v0 + -0x7bac                           // 0x00718468: addiu $v0, $v0, -0x7bac
    a0 = 0x72 << 16;                                            // 0x0071846c: lui $a0, 0x72
    a0 = 0x00718434;  // a0 + -0x7bcc                           // 0x00718470: addiu $a0, $a0, -0x7bcc
    a3 = g_00718458;  // Global at 0x00718458                   // 0x00718474: lw $a3, 4($v0)
    a1 = g_0071845c;  // Global at 0x0071845c                   // 0x00718478: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071847c: jal 0x714f00
    a2 = g_00718454;  // Global at 0x00718454                   // 0x00718480: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00718484: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00718488: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0071848c: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00718490: ld $ra, 0x20($sp)
    return;                                                     // 0x00718494: jr $ra
    sp = sp + 0x30;                                             // 0x00718498: addiu $sp, $sp, 0x30
}