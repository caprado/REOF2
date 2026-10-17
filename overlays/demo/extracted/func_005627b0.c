void func_005627b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005627b0: addiu $sp, $sp, -0x40
    v1 = 4;                                                     // 0x005627b4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005627b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005627bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005627c0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005627c4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005627c8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005627cc: move $s1, $a1
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005627d0: lw $a3, -0x6064($gp)
    t0 = a3 + 1;                                                // 0x005627d4: addiu $t0, $a3, 1
    a3 = *(uint8_t*)((a3) + 1);                                 // 0x005627d8: lbu $a3, 1($a3)
    if (a3 == v1) goto label_0x562a04;                          // 0x005627dc: beq $a3, $v1, 0x562a04
    s0 = a2;                                                    // 0x005627e0: move $s0, $a2
    v1 = 3;                                                     // 0x005627e4: addiu $v1, $zero, 3
    if (a3 == v1) goto label_0x5629fc;                          // 0x005627e8: beq $a3, $v1, 0x5629fc
    v1 = 2;                                                     // 0x005627ec: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x5629ec;                          // 0x005627f0: beq $a3, $v1, 0x5629ec
    /* nop */                                                   // 0x005627f4: nop 
    v1 = 1;                                                     // 0x005627f8: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x562838;                          // 0x005627fc: beq $a3, $v1, 0x562838
    a0 = s1 & 0xffff;                                           // 0x00562800: andi $a0, $s1, 0xffff
    if (a3 == 0) goto label_0x562814;                           // 0x00562804: beqz $a3, 0x562814
    /* nop */                                                   // 0x00562808: nop 
    goto label_0x562a08;                                        // 0x0056280c: b 0x562a08
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00562810: ld $ra, 0x30($sp)
label_0x562814:
    v0 = a3 + 1;                                                // 0x00562814: addiu $v0, $a3, 1
    a0 = 0x54 << 16;                                            // 0x00562818: lui $a0, 0x54
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x0056281c: addiu $a0, $a0, 0x42b0
    func_001af280();  // 1af280                                 // 0x00562820: jal 0x1af280
    *(uint8_t*)(t0) = v0;                                       // 0x00562824: sb $v0, 0($t0)
    a0 = 0x56 << 16;                                            // 0x00562828: lui $a0, 0x56
    func_001af280();  // 1af280                                 // 0x0056282c: jal 0x1af280
    a0 = 0x00563000;  // a0 + 0x3000                            // 0x00562830: addiu $a0, $a0, 0x3000
    a0 = s1 & 0xffff;                                           // 0x00562834: andi $a0, $s1, 0xffff
label_0x562838:
    v1 = a0 & 0x10;                                             // 0x00562838: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x562884;                           // 0x0056283c: beqz $v1, 0x562884
    v1 = a0 & 0x20;                                             // 0x00562840: andi $v1, $a0, 0x20
    func_001b8000();  // 1b8000                                 // 0x00562844: jal 0x1b8000
    a0 = 1;                                                     // 0x00562848: addiu $a0, $zero, 1
    func_001b5030();  // 1b5030                                 // 0x0056284c: jal 0x1b5030
    a0 = 0;                                                     // 0x00562850: move $a0, $zero
    func_001b45a0();  // 1b45a0                                 // 0x00562854: jal 0x1b45a0
    a0 = 6;                                                     // 0x00562858: addiu $a0, $zero, 6
    a0 = 0x54 << 16;                                            // 0x0056285c: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x00562860: jal 0x1af2f0
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x00562864: addiu $a0, $a0, 0x42b0
    a0 = 0x56 << 16;                                            // 0x00562868: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0056286c: jal 0x1af2f0
    a0 = 0x00563000;  // a0 + 0x3000                            // 0x00562870: addiu $a0, $a0, 0x3000
    func_005433d0();  // 5433d0                                 // 0x00562874: jal 0x5433d0
    a0 = s2;                                                    // 0x00562878: move $a0, $s2
    goto label_0x562a04;                                        // 0x0056287c: b 0x562a04
    /* nop */                                                   // 0x00562880: nop 
label_0x562884:
    if (v1 == 0) goto label_0x562978;                           // 0x00562884: beqz $v1, 0x562978
    a0 = s0 & 0xffff;                                           // 0x00562888: andi $a0, $s0, 0xffff
    func_001b8000();  // 1b8000                                 // 0x0056288c: jal 0x1b8000
    a0 = 4;                                                     // 0x00562890: addiu $a0, $zero, 4
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562894: lw $a0, -0x6064($gp)
    v1 = 2;                                                     // 0x00562898: addiu $v1, $zero, 2
    *(uint16_t*)((a0) + 6) = 0;                                 // 0x0056289c: sh $zero, 6($a0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005628a0: lw $a0, -0x6064($gp)
    *(uint16_t*)((a0) + 8) = 0;                                 // 0x005628a4: sh $zero, 8($a0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005628a8: lw $a0, -0x6064($gp)
    a1 = *(uint16_t*)((a0) + 4);                                // 0x005628ac: lhu $a1, 4($a0)
    if (a1 == v1) goto label_0x562a04;                          // 0x005628b0: beq $a1, $v1, 0x562a04
    a0 = 1;                                                     // 0x005628b4: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x562924;                          // 0x005628b8: beq $a1, $a0, 0x562924
    /* nop */                                                   // 0x005628bc: nop 
    if (a1 == 0) goto label_0x5628d0;                           // 0x005628c0: beqz $a1, 0x5628d0
    /* nop */                                                   // 0x005628c4: nop 
    goto label_0x562a04;                                        // 0x005628c8: b 0x562a04
    /* nop */                                                   // 0x005628cc: nop 
label_0x5628d0:
    func_00562490();  // 562490                                 // 0x005628d0: jal 0x562490
    /* nop */                                                   // 0x005628d4: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005628d8: lw $v0, -0x6064($gp)
    v1 = 2;                                                     // 0x005628dc: addiu $v1, $zero, 2
    *(uint32_t*)((v0) + 0x1e0) = 0;                             // 0x005628e0: sw $zero, 0x1e0($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005628e4: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x1e4) = 0;                             // 0x005628e8: sw $zero, 0x1e4($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005628ec: lw $v0, -0x6064($gp)
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005628f0: sb $v1, 1($v0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005628f4: lw $a0, -0x6064($gp)
    a1 = *(uint16_t*)((a0) + 6);                                // 0x005628f8: lhu $a1, 6($a0)
    func_00562550();  // 562550                                 // 0x005628fc: jal 0x562550
    a2 = 1;                                                     // 0x00562900: addiu $a2, $zero, 1
    a0 = 0x56 << 16;                                            // 0x00562904: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x00562908: jal 0x1af2f0
    a0 = 0x00563000;  // a0 + 0x3000                            // 0x0056290c: addiu $a0, $a0, 0x3000
    a0 = 0x56 << 16;                                            // 0x00562910: lui $a0, 0x56
    func_001af280();  // 1af280                                 // 0x00562914: jal 0x1af280
    a0 = 0x005638a0;  // a0 + 0x38a0                            // 0x00562918: addiu $a0, $a0, 0x38a0
    goto label_0x562a04;                                        // 0x0056291c: b 0x562a04
    /* nop */                                                   // 0x00562920: nop 
label_0x562924:
    func_00562490();  // 562490                                 // 0x00562924: jal 0x562490
    a0 = 0;                                                     // 0x00562928: move $a0, $zero
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056292c: lw $v0, -0x6064($gp)
    v1 = 3;                                                     // 0x00562930: addiu $v1, $zero, 3
    *(uint32_t*)((v0) + 0x1e0) = 0;                             // 0x00562934: sw $zero, 0x1e0($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562938: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x1e4) = 0;                             // 0x0056293c: sw $zero, 0x1e4($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562940: lw $v0, -0x6064($gp)
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x00562944: sb $v1, 1($v0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562948: lw $a0, -0x6064($gp)
    a1 = *(uint16_t*)((a0) + 6);                                // 0x0056294c: lhu $a1, 6($a0)
    func_00562550();  // 562550                                 // 0x00562950: jal 0x562550
    a2 = 0;                                                     // 0x00562954: move $a2, $zero
    a0 = 0x56 << 16;                                            // 0x00562958: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0056295c: jal 0x1af2f0
    a0 = 0x00563000;  // a0 + 0x3000                            // 0x00562960: addiu $a0, $a0, 0x3000
    a0 = 0x56 << 16;                                            // 0x00562964: lui $a0, 0x56
    func_001af280();  // 1af280                                 // 0x00562968: jal 0x1af280
    a0 = 0x005638a0;  // a0 + 0x38a0                            // 0x0056296c: addiu $a0, $a0, 0x38a0
    goto label_0x562a04;                                        // 0x00562970: b 0x562a04
    /* nop */                                                   // 0x00562974: nop 
label_0x562978:
    v1 = a0 & 1;                                                // 0x00562978: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5629b4;                           // 0x0056297c: beqz $v1, 0x5629b4
    v1 = a0 & 2;                                                // 0x00562980: andi $v1, $a0, 2
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562984: lw $v1, -0x6064($gp)
    a1 = v1 + 4;                                                // 0x00562988: addiu $a1, $v1, 4
    v1 = *(uint16_t*)((v1) + 4);                                // 0x0056298c: lhu $v1, 4($v1)
    if (v1 == 0) goto label_0x5629b0;                           // 0x00562990: beqz $v1, 0x5629b0
    /* nop */                                                   // 0x00562994: nop 
    v0 = v1 + -1;                                               // 0x00562998: addiu $v0, $v1, -1
    a0 = 2;                                                     // 0x0056299c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005629a0: jal 0x1b8000
    *(uint16_t*)(a1) = v0;                                      // 0x005629a4: sh $v0, 0($a1)
    goto label_0x562a04;                                        // 0x005629a8: b 0x562a04
    /* nop */                                                   // 0x005629ac: nop 
label_0x5629b0:
    v1 = a0 & 2;                                                // 0x005629b0: andi $v1, $a0, 2
label_0x5629b4:
    if (v1 == 0) goto label_0x562a04;                           // 0x005629b4: beqz $v1, 0x562a04
    /* nop */                                                   // 0x005629b8: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005629bc: lw $a0, -0x6064($gp)
    v1 = 1;                                                     // 0x005629c0: addiu $v1, $zero, 1
    a0 = *(uint16_t*)((a0) + 4);                                // 0x005629c4: lhu $a0, 4($a0)
    if (a0 == v1) goto label_0x562a04;                          // 0x005629c8: beq $a0, $v1, 0x562a04
    a0 = 2;                                                     // 0x005629cc: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005629d0: jal 0x1b8000
    /* nop */                                                   // 0x005629d4: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005629d8: lw $a0, -0x6064($gp)
    v1 = *(uint16_t*)((a0) + 4);                                // 0x005629dc: lhu $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x005629e0: addiu $v1, $v1, 1
    goto label_0x562a04;                                        // 0x005629e4: b 0x562a04
    *(uint16_t*)((a0) + 4) = v1;                                // 0x005629e8: sh $v1, 4($a0)
label_0x5629ec:
    func_00562a20();  // 562a20                                 // 0x005629ec: jal 0x562a20
    a3 = 1;                                                     // 0x005629f0: addiu $a3, $zero, 1
    goto label_0x562a04;                                        // 0x005629f4: b 0x562a04
    /* nop */                                                   // 0x005629f8: nop 
label_0x5629fc:
    func_00562a20();  // 562a20                                 // 0x005629fc: jal 0x562a20
    a3 = 0;                                                     // 0x00562a00: move $a3, $zero
label_0x562a04:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00562a04: ld $ra, 0x30($sp)
label_0x562a08:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00562a08: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00562a0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00562a10: lq $s0, 0($sp)
    return;                                                     // 0x00562a14: jr $ra
    sp = sp + 0x40;                                             // 0x00562a18: addiu $sp, $sp, 0x40
}