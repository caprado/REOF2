void func_006b2558() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2558: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b255c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2560: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2564: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2568: lui $v1, 0x6b
    v1 = 0x006b25b4;  // v1 + 0x25b4                            // 0x006b256c: addiu $v1, $v1, 0x25b4
    v0 = g_006b25b4;  // Global at 0x006b25b4                   // 0x006b2570: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2594;                           // 0x006b2574: bnez $v0, 0x6b2594
    /* nop */                                                   // 0x006b2578: nop 
    a0 = 0x6b << 16;                                            // 0x006b257c: lui $a0, 0x6b
    a0 = 0x006b25c8;  // a0 + 0x25c8                            // 0x006b2580: addiu $a0, $a0, 0x25c8
    a3 = g_006b25bc;  // Global at 0x006b25bc                   // 0x006b2584: lw $a3, 8($v1)
    a1 = g_006b25c0;  // Global at 0x006b25c0                   // 0x006b2588: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b258c: jal 0x6db1a0
    a2 = g_006b25b8;  // Global at 0x006b25b8                   // 0x006b2590: lw $a2, 4($v1)
label_0x6b2594:
    goto label_0x6b25c8;                                        // 0x006b2594: b 0x6b25c8
    /* nop */                                                   // 0x006b2598: nop 
    v1 = *(int64_t*)((t2) + 0x37f);                             // 0x006b259c: ld $v1, 0x37f($t2)
    func_0013c2e0();  // 13c2e0                                 // 0x006b25a0: jal 0x13c2e0
    s5 = v0 + -0x3ca0;                                          // 0x006b25a4: addiu $s5, $v0, -0x3ca0
    t3 = *(int64_t*)((v1) + 0x24f7);                            // 0x006b25a8: ld $t3, 0x24f7($v1)
    func_033ba128();  // 33ba128                                // 0x006b25ac: jal 0x33ba128
    *(uint8_t*)((t4) + 0x7249) = t6;                            // 0x006b25b0: sb $t6, 0x7249($t4)
    /* nop */                                                   // 0x006b25b4: nop 
    /* .word 0xf0152117 (not an instruction) */                 // 0x006b25b8: .word 0xf0152117
    gp = *(int8_t*)((t8) + 0x5fa2);                             // 0x006b25bc: lb $gp, 0x5fa2($t8)
    /* .word 0xf015213b (not an instruction) */                 // 0x006b25c0: .word 0xf015213b
    /* nop */                                                   // 0x006b25c4: nop 
label_0x6b25c8:
    v0 = 0x74 << 16;                                            // 0x006b25c8: lui $v0, 0x74
    a2 = 0x00740474;  // v0 + 0x474                             // 0x006b25cc: addiu $a2, $v0, 0x474
    gp = t1 + -0x3f8;                                           // 0x006b25d0: daddi $gp, $t1, -0x3f8
    /* .word 0xe13ce81e (not an instruction) */                 // 0x006b25d4: .word 0xe13ce81e
    gp = sp + -0x7ff2;                                          // 0x006b25d8: daddi $gp, $sp, -0x7ff2
    sp = sp + -0x7f2;                                           // 0x006b25dc: daddi $sp, $sp, -0x7f2
    *(uint8_t*)((a1) + -0x37e2) = s4;                           // 0x006b25e0: sb $s4, -0x37e2($a1)
    /* .word 0x73aea81e (not an instruction) */                 // 0x006b25e4: .word 0x73aea81e
    /* .word 0xf02aa80e (not an instruction) */                 // 0x006b25e8: .word 0xf02aa80e
    /* .word 0xe156d7e3 (not an instruction) */                 // 0x006b25ec: .word 0xe156d7e3
    *(uint8_t*)((a1) + -0x57e2) = t4;                           // 0x006b25f0: sb $t4, -0x57e2($a1)
    goto label_0x6b2624;                                        // 0x006b25f4: b 0x6b2624
    /* nop */                                                   // 0x006b25f8: nop 
    t1 = k1 + t0;                                               // 0x006b25fc: add $t1, $k1, $t0
    *(uint8_t*)((fp) + -0x6f47) = s4;                           // 0x006b2600: sb $s4, -0x6f47($fp)
    a3 = s7 + 0x39f8;                                           // 0x006b2604: addiu $a3, $s7, 0x39f8
    func_02d0f610();  // 2d0f610                                // 0x006b2608: jal 0x2d0f610
    s5 = s3 + -0xa40;                                           // 0x006b260c: addiu $s5, $s3, -0xa40
    t1 = *(int16_t*)((fp) + -0x48b5);                           // 0x006b2610: lh $t1, -0x48b5($fp)
    /* .word 0xf7112510 (not an instruction) */                 // 0x006b2614: .word 0xf7112510
    gp = *(int8_t*)((t8) + 0x5fa3);                             // 0x006b2618: lb $gp, 0x5fa3($t8)
    /* .word 0xf711253c (not an instruction) */                 // 0x006b261c: .word 0xf711253c
    /* nop */                                                   // 0x006b2620: nop 
label_0x6b2624:
    v0 = 0x6b << 16;                                            // 0x006b2624: lui $v0, 0x6b
    v0 = 0x006b2614;  // v0 + 0x2614                            // 0x006b2628: addiu $v0, $v0, 0x2614
    a0 = 0x6b << 16;                                            // 0x006b262c: lui $a0, 0x6b
    a0 = 0x006b25f4;  // a0 + 0x25f4                            // 0x006b2630: addiu $a0, $a0, 0x25f4
    a3 = g_006b2618;  // Global at 0x006b2618                   // 0x006b2634: lw $a3, 4($v0)
    a1 = g_006b261c;  // Global at 0x006b261c                   // 0x006b2638: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b263c: jal 0x6db1a0
    a2 = g_006b2614;  // Global at 0x006b2614                   // 0x006b2640: lw $a2, 0($v0)
    v0 = 0x20;                                                  // 0x006b2644: addiu $v0, $zero, 0x20
    s0 = *(int64_t*)(sp);                                       // 0x006b2648: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b264c: ld $ra, 8($sp)
    return;                                                     // 0x006b2650: jr $ra
    sp = sp + 0x10;                                             // 0x006b2654: addiu $sp, $sp, 0x10
}