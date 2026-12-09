void func_006b2448() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b2448: addiu $sp, $sp, -0x20
    v0 = 0x73 << 16;                                            // 0x006b244c: lui $v0, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b2450: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2454: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b2458: sd $s1, 8($sp)
    s1 = 0x00730364;  // v0 + 0x364                             // 0x006b245c: addiu $s1, $v0, 0x364
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b2460: sd $ra, 0x10($sp)
    v1 = 0x6b << 16;                                            // 0x006b2464: lui $v1, 0x6b
    v1 = 0x006b24b0;  // v1 + 0x24b0                            // 0x006b2468: addiu $v1, $v1, 0x24b0
    v0 = g_006b24b0;  // Global at 0x006b24b0                   // 0x006b246c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2490;                           // 0x006b2470: bnez $v0, 0x6b2490
    /* nop */                                                   // 0x006b2474: nop 
    a0 = 0x6b << 16;                                            // 0x006b2478: lui $a0, 0x6b
    a0 = 0x006b24c4;  // a0 + 0x24c4                            // 0x006b247c: addiu $a0, $a0, 0x24c4
    a3 = g_006b24b8;  // Global at 0x006b24b8                   // 0x006b2480: lw $a3, 8($v1)
    a1 = g_006b24bc;  // Global at 0x006b24bc                   // 0x006b2484: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b2488: jal 0x6db1a0
    a2 = g_006b24b4;  // Global at 0x006b24b4                   // 0x006b248c: lw $a2, 4($v1)
label_0x6b2490:
    goto label_0x6b24c4;                                        // 0x006b2490: b 0x6b24c4
    /* nop */                                                   // 0x006b2494: nop 
    t9 = s3 + -0x700;                                           // 0x006b2498: addiu $t9, $s3, -0x700
    *(uint8_t*)((t2) + -0x505f) = k0;                           // 0x006b249c: sb $k0, -0x505f($t2)
    s7 = *(int64_t*)((fp) + -0x839);                            // 0x006b24a0: ld $s7, -0x839($fp)
    a1 = s0 + s4;                                               // 0x006b24a4: add $a1, $s0, $s4
    g_00732b75 = t7;  // Global at 0x00732b75                   // 0x006b24a8: sb $t7, 0x2811($s1)
    t5 = *(int32_t*)((t4) + -0x127b);                           // 0x006b24ac: lw $t5, -0x127b($t4)
    /* nop */                                                   // 0x006b24b0: nop 
    /* lwl $zero, 0x2bd9($fp) */                                // 0x006b24b4: lwl $zero, 0x2bd9($fp)
    /* nop */                                                   // 0x006b24b8: nop 
    /* lwl $zero, 0x2bf1($fp) */                                // 0x006b24bc: lwl $zero, 0x2bf1($fp)
    /* nop */                                                   // 0x006b24c0: nop 
label_0x6b24c4:
    t2 = *(int16_t*)((k0) + -0x2ec4);                           // 0x006b24c4: lh $t2, -0x2ec4($k0)
    if (k0 != s1) { t2 = *(int16_t*)((k0) + 0x7188); goto label_0x695e9c; }  // 0x006b24c8: bnel $k0, $s1, 0x695e9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b24cc: lh $t2, 0x7188($k0)
    fp = *(int32_t*)((k0) + 0x310c);                            // 0x006b24d0: lw $fp, 0x310c($k0)
    fp = *(int32_t*)((fp) + -0xef4);                            // 0x006b24d4: lw $fp, -0xef4($fp)
    FPU_F6 = *(float*)((s2) + 0x718a);  // Load float           // 0x006b24d8: lwc1 $f6, 0x718a($s2)
    if (t6 != fp) goto label_0x6ceb10;                          // 0x006b24dc: bne $t6, $fp, 0x6ceb10
    fp = *(int16_t*)((v0) + 0x3124);                            // 0x006b24e0: lh $fp, 0x3124($v0)
    FPU_F9 = *(float*)((s2) + -0x71a0);  // Load float          // 0x006b24e4: lwc1 $f9, -0x71a0($s2)
    /* .word 0x0546718a (not an instruction) */                 // 0x006b24e8: .word 0x0546718a
    goto label_0x6b251c;                                        // 0x006b24ec: b 0x6b251c
    /* nop */                                                   // 0x006b24f0: nop 
    s6 = *(int64_t*)((v0) + 0x4807);                            // 0x006b24f4: ld $s6, 0x4807($v0)
    t8 = *(int16_t*)((a3) + -0x393d);                           // 0x006b24f8: lh $t8, -0x393d($a3)
    s6 = g_0024d5c7;  // Global at 0x0024d5c7 (gp-0x3b29)       // 0x006b24fc: ld $s6, -0x3b29($gp)
    s5 = *(int32_t*)((fp) + 0x795d);                            // 0x006b2500: lw $s5, 0x795d($fp)
    t4 = *(int32_t*)((s7) + 0x2585);                            // 0x006b2504: lw $t4, 0x2585($s7)
    g_0072a755 = t6;  // Global at 0x0072a755                   // 0x006b2508: sb $t6, -0x5c0f($s1)
    /* lwl $t1, -0x24e0($fp) */                                 // 0x006b250c: lwl $t1, -0x24e0($fp)
    /* .word 0x00000001 (not an instruction) */                 // 0x006b2510: .word 0x00000001
    /* lwl $t1, -0x24f8($fp) */                                 // 0x006b2514: lwl $t1, -0x24f8($fp)
    /* nop */                                                   // 0x006b2518: nop 
label_0x6b251c:
    v0 = 0x6b << 16;                                            // 0x006b251c: lui $v0, 0x6b
    v0 = 0x006b250c;  // v0 + 0x250c                            // 0x006b2520: addiu $v0, $v0, 0x250c
    a0 = 0x6b << 16;                                            // 0x006b2524: lui $a0, 0x6b
    a0 = 0x006b24ec;  // a0 + 0x24ec                            // 0x006b2528: addiu $a0, $a0, 0x24ec
    a3 = g_006b2510;  // Global at 0x006b2510                   // 0x006b252c: lw $a3, 4($v0)
    a1 = g_006b2514;  // Global at 0x006b2514                   // 0x006b2530: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b2534: jal 0x6db1a0
    a2 = g_006b250c;  // Global at 0x006b250c                   // 0x006b2538: lw $a2, 0($v0)
    v0 = 1 << 16;                                               // 0x006b253c: lui $v0, 1
    s0 = *(int64_t*)(sp);                                       // 0x006b2540: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2544: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b2548: ld $ra, 0x10($sp)
    return;                                                     // 0x006b254c: jr $ra
    sp = sp + 0x20;                                             // 0x006b2550: addiu $sp, $sp, 0x20
}