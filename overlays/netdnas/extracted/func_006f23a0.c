void func_006f23a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f23a0: addiu $sp, $sp, -0x50
    v0 = 0x1170;                                                // 0x006f23a4: addiu $v0, $zero, 0x1170
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f23a8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f23ac: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006f23b0: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f23b4: sd $s2, 0x30($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006f23b8: sw $zero, 0($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f23bc: sd $s1, 0x20($sp)
    s1 = *(int32_t*)((s0) + 0x30);                              // 0x006f23c0: lw $s1, 0x30($s0)
    if (s1 != v0) goto label_0x6f2408;                          // 0x006f23c4: bne $s1, $v0, 0x6f2408
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006f23c8: sw $zero, 4($sp)
    v0 = *(int32_t*)((s0) + 0x84);                              // 0x006f23cc: lw $v0, 0x84($s0)
    if (v0 == 0) { v0 = 0x1171; goto label_0x6f23f8; }          // 0x006f23d0: beqzl $v0, 0x6f23f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f23d4: addiu $v0, $zero, 0x1171
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006f23d8: lw $v1, 4($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006f23dc: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x6f23f8;                           // 0x006f23e0: beqz $v0, 0x6f23f8
    v0 = 0x1171;                                                // 0x006f23e4: addiu $v0, $zero, 0x1171
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006f23e8: lw $v0, 4($v1)
    if (v0 != 0) goto label_0x6f2400;                           // 0x006f23ec: bnez $v0, 0x6f2400
    v0 = 0x1172;                                                // 0x006f23f0: addiu $v0, $zero, 0x1172
    v0 = 0x1171;                                                // 0x006f23f4: addiu $v0, $zero, 0x1171
label_0x6f23f8:
    goto label_0x6f2404;                                        // 0x006f23f8: b 0x6f2404
    s1 = 0x1171;                                                // 0x006f23fc: addiu $s1, $zero, 0x1171
label_0x6f2400:
    s1 = 0x1172;                                                // 0x006f2400: addiu $s1, $zero, 0x1172
label_0x6f2404:
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006f2404: sw $v0, 0x30($s0)
label_0x6f2408:
    v0 = 0x1171;                                                // 0x006f2408: addiu $v0, $zero, 0x1171
    if (s1 != v0) goto label_0x6f2538;                          // 0x006f240c: bne $s1, $v0, 0x6f2538
    v0 = 0x1172;                                                // 0x006f2410: addiu $v0, $zero, 0x1172
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f2414: lw $v0, 0xdc($s0)
    v0 = *(int32_t*)((v0) + 0xdc);                              // 0x006f2418: lw $v0, 0xdc($v0)
    if (v0 == 0) goto label_0x6f2438;                           // 0x006f241c: beqz $v0, 0x6f2438
    s2 = 0;                                                     // 0x006f2420: move $s2, $zero
    a0 = s0;                                                    // 0x006f2424: move $a0, $s0
    a1 = sp;                                                    // 0x006f2428: move $a1, $sp
    /* call function at address in v0 */                        // 0x006f242c: jalr $v0
    a2 = sp | 4;                                                // 0x006f2430: ori $a2, $sp, 4
    s2 = v0;                                                    // 0x006f2434: move $s2, $v0
label_0x6f2438:
    if (s2 >= 0) goto label_0x6f2450;                           // 0x006f2438: bgez $s2, 0x6f2450
    v0 = 1;                                                     // 0x006f243c: addiu $v0, $zero, 1
    v1 = 4;                                                     // 0x006f2440: addiu $v1, $zero, 4
    v0 = -1;                                                    // 0x006f2444: addiu $v0, $zero, -1
    goto label_0x6f258c;                                        // 0x006f2448: b 0x6f258c
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006f244c: sw $v1, 0x18($s0)
label_0x6f2450:
    if (s2 != v0) goto label_0x6f24c0;                          // 0x006f2450: bne $s2, $v0, 0x6f24c0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006f2454: sw $v0, 0x18($s0)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006f2458: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6f2498;                           // 0x006f245c: beqz $v0, 0x6f2498
    a1 = *(int32_t*)(sp);                                       // 0x006f2460: lw $a1, 0($sp)
    if (a1 == 0) goto label_0x6f249c;                           // 0x006f2464: beqz $a1, 0x6f249c
    v0 = 1;                                                     // 0x006f2468: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x30) = s1;                             // 0x006f246c: sw $s1, 0x30($s0)
    func_006eea00();  // 6eea00                                 // 0x006f2470: jal 0x6eea00
    a0 = s0;                                                    // 0x006f2474: move $a0, $s0
    if (v0 == 0) goto label_0x6f2490;                           // 0x006f2478: beqz $v0, 0x6f2490
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006f247c: lw $a1, 4($sp)
    func_006eec58();  // 6eec58                                 // 0x006f2480: jal 0x6eec58
    a0 = s0;                                                    // 0x006f2484: move $a0, $s0
    if (v0 != 0) goto label_0x6f24c4;                           // 0x006f2488: bnez $v0, 0x6f24c4
    a0 = *(int32_t*)(sp);                                       // 0x006f248c: lw $a0, 0($sp)
label_0x6f2490:
    goto label_0x6f24c0;                                        // 0x006f2490: b 0x6f24c0
    s2 = 0;                                                     // 0x006f2494: move $s2, $zero
label_0x6f2498:
    v0 = 1;                                                     // 0x006f2498: addiu $v0, $zero, 1
label_0x6f249c:
    if (s2 != v0) goto label_0x6f24c4;                          // 0x006f249c: bne $s2, $v0, 0x6f24c4
    a0 = *(int32_t*)(sp);                                       // 0x006f24a0: lw $a0, 0($sp)
    s2 = 0;                                                     // 0x006f24a4: move $s2, $zero
    a0 = 0x14;                                                  // 0x006f24a8: addiu $a0, $zero, 0x14
    a1 = 0x98;                                                  // 0x006f24ac: addiu $a1, $zero, 0x98
    a2 = 0x6a;                                                  // 0x006f24b0: addiu $a2, $zero, 0x6a
    a3 = 0;                                                     // 0x006f24b4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f24b8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f24bc: move $t0, $zero
label_0x6f24c0:
    a0 = *(int32_t*)(sp);                                       // 0x006f24c0: lw $a0, 0($sp)
label_0x6f24c4:
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x6f24d8; }  // 0x006f24c4: beqzl $a0, 0x6f24d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f24c8: lw $a0, 4($sp)
    func_006cba90();  // 6cba90                                 // 0x006f24cc: jal 0x6cba90
    /* nop */                                                   // 0x006f24d0: nop 
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006f24d4: lw $a0, 4($sp)
label_0x6f24d8:
    if (a0 == 0) goto label_0x6f24e8;                           // 0x006f24d8: beqz $a0, 0x6f24e8
    /* nop */                                                   // 0x006f24dc: nop 
    func_006cca68();  // 6cca68                                 // 0x006f24e0: jal 0x6cca68
    /* nop */                                                   // 0x006f24e4: nop 
label_0x6f24e8:
    if (s2 != 0) goto label_0x6f252c;                           // 0x006f24e8: bnez $s2, 0x6f252c
    v0 = 0x1172;                                                // 0x006f24ec: addiu $v0, $zero, 0x1172
    v1 = *(int32_t*)(s0);                                       // 0x006f24f0: lw $v1, 0($s0)
    v0 = 0x300;                                                 // 0x006f24f4: addiu $v0, $zero, 0x300
    if (v1 != v0) { v1 = *(int32_t*)((s0) + 0x54); goto label_0x6f2520; }  // 0x006f24f8: bnel $v1, $v0, 0x6f2520
    /* (delay slot executed only when the branch above is taken) */  // 0x006f24fc: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f2500: lw $v0, 0x54($s0)
    a0 = s0;                                                    // 0x006f2504: move $a0, $s0
    a1 = 1;                                                     // 0x006f2508: addiu $a1, $zero, 1
    a2 = 0x29;                                                  // 0x006f250c: addiu $a2, $zero, 0x29
    func_006f3ba8();  // 6f3ba8                                 // 0x006f2510: jal 0x6f3ba8
    *(uint32_t*)((v0) + 0x16c) = 0;                             // 0x006f2514: sw $zero, 0x16c($v0)
    goto label_0x6f258c;                                        // 0x006f2518: b 0x6f258c
    v0 = 1;                                                     // 0x006f251c: addiu $v0, $zero, 1
label_0x6f2520:
    v0 = 2;                                                     // 0x006f2520: addiu $v0, $zero, 2
    *(uint32_t*)((v1) + 0x16c) = v0;                            // 0x006f2524: sw $v0, 0x16c($v1)
    v0 = 0x1172;                                                // 0x006f2528: addiu $v0, $zero, 0x1172
label_0x6f252c:
    s1 = 0x1172;                                                // 0x006f252c: addiu $s1, $zero, 0x1172
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006f2530: sw $v0, 0x30($s0)
    v0 = 0x1172;                                                // 0x006f2534: addiu $v0, $zero, 0x1172
label_0x6f2538:
    if (s1 != v0) goto label_0x6f2584;                          // 0x006f2538: bne $s1, $v0, 0x6f2584
    a0 = s0;                                                    // 0x006f253c: move $a0, $s0
    v0 = 0x1173;                                                // 0x006f2540: addiu $v0, $zero, 0x1173
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006f2544: lw $a0, 0x54($s0)
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006f2548: sw $v0, 0x30($s0)
    v1 = 2;                                                     // 0x006f254c: addiu $v1, $zero, 2
    v0 = *(int32_t*)((a0) + 0x16c);                             // 0x006f2550: lw $v0, 0x16c($a0)
    if (v0 == v1) { a1 = 0; goto label_0x6f2568; }              // 0x006f2554: beql $v0, $v1, 0x6f2568
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2558: move $a1, $zero
    v0 = *(int32_t*)((s0) + 0x84);                              // 0x006f255c: lw $v0, 0x84($s0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006f2560: lw $v1, 4($v0)
    a1 = *(int32_t*)(v1);                                       // 0x006f2564: lw $a1, 0($v1)
label_0x6f2568:
    func_006e9f70();  // 6e9f70                                 // 0x006f2568: jal 0x6e9f70
    a0 = s0;                                                    // 0x006f256c: move $a0, $s0
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f2570: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f2574: dsra32 $v0, $v0, 0
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006f2578: sw $zero, 0x44($s0)
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006f257c: sw $v0, 0x40($s0)
    a0 = s0;                                                    // 0x006f2580: move $a0, $s0
label_0x6f2584:
    func_006f3dd8();  // 6f3dd8                                 // 0x006f2584: jal 0x6f3dd8
    a1 = 0x16;                                                  // 0x006f2588: addiu $a1, $zero, 0x16
label_0x6f258c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f258c: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f2590: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f2594: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f2598: ld $s0, 0x10($sp)
    return;                                                     // 0x006f259c: jr $ra
    sp = sp + 0x50;                                             // 0x006f25a0: addiu $sp, $sp, 0x50
}