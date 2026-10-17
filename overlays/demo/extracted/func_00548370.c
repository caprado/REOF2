void func_00548370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x40;                                            // 0x00548370: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x00548374: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00548378: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054837c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00548380: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00548384: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00548388: sq $s0, 0($sp)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054838c: lw $v1, -0x607c($gp)
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x00548390: lbu $a1, 3($a0)
    v1 = *(uint8_t*)((v1) + 0xa9);                              // 0x00548394: lbu $v1, 0xa9($v1)
    a1 = a1 << 3;                                               // 0x00548398: sll $a1, $a1, 3
    *(uint8_t*)((a0) + 0xbd0) = v1;                             // 0x0054839c: sb $v1, 0xbd0($a0)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005483a0: lw $a0, -0x607c($gp)
    v1 = *(uint8_t*)((a0) + 0xaa);                              // 0x005483a4: lbu $v1, 0xaa($a0)
    if (v1 != v0) goto label_0x5483f0;                          // 0x005483a8: bne $v1, $v0, 0x5483f0
    s0 = a1 + 0x1000;                                           // 0x005483ac: addiu $s0, $a1, 0x1000
    *(uint16_t*)((s2) + 0xbc8) = 0;                             // 0x005483b0: sh $zero, 0xbc8($s2)
    v0 = 0x56 << 16;                                            // 0x005483b4: lui $v0, 0x56
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005483b8: lw $v1, -0x607c($gp)
    v0 = 0x00567ea0;  // v0 + 0x7ea0                            // 0x005483bc: addiu $v0, $v0, 0x7ea0
    v1 = *(uint8_t*)((v1) + 0xa8);                              // 0x005483c0: lbu $v1, 0xa8($v1)
    *(uint8_t*)((s2) + 0x30) = v1;                              // 0x005483c4: sb $v1, 0x30($s2)
    s1 = *(uint8_t*)((s2) + 0x30);                              // 0x005483c8: lbu $s1, 0x30($s2)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005483cc: lw $v1, -0x607c($gp)
    *(uint8_t*)((v1) + 0xd2) = 0;                               // 0x005483d0: sb $zero, 0xd2($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005483d4: lw $v1, -0x607c($gp)
    a0 = *(uint8_t*)((v1) + 0xa8);                              // 0x005483d8: lbu $a0, 0xa8($v1)
    v1 = a0 << 1;                                               // 0x005483dc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005483e0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005483e4: sll $v1, $v1, 2
    goto label_0x54844c;                                        // 0x005483e8: b 0x54844c
    a1 = v0 + v1;                                               // 0x005483ec: addu $a1, $v0, $v1
label_0x5483f0:
    v0 = *(uint8_t*)((a0) + 0xa8);                              // 0x005483f0: lbu $v0, 0xa8($a0)
    s1 = v1 | 0x8000;                                           // 0x005483f4: ori $s1, $v1, 0x8000
    a1 = 0x56 << 16;                                            // 0x005483f8: lui $a1, 0x56
    v1 = -1;                                                    // 0x005483fc: addiu $v1, $zero, -1
    *(uint8_t*)((s2) + 0x30) = v0;                              // 0x00548400: sb $v0, 0x30($s2)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548404: lw $v0, -0x607c($gp)
    v0 = *(uint8_t*)((v0) + 0xaa);                              // 0x00548408: lbu $v0, 0xaa($v0)
    v0 = v0 + 1;                                                // 0x0054840c: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0xbc8) = v0;                            // 0x00548410: sh $v0, 0xbc8($s2)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548414: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd2) = 0;                               // 0x00548418: sb $zero, 0xd2($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054841c: lw $v0, -0x607c($gp)
    a0 = *(uint8_t*)((v0) + 0xaa);                              // 0x00548420: lbu $a0, 0xaa($v0)
    goto label_0x548440;                                        // 0x00548424: b 0x548440
    a1 = 0x005674c0;  // a1 + 0x74c0                            // 0x00548428: addiu $a1, $a1, 0x74c0
label_0x54842c:
    a1 = a1 + 0xc;                                              // 0x0054842c: addiu $a1, $a1, 0xc
    v0 = *(int32_t*)(a1);                                       // 0x00548430: lw $v0, 0($a1)
    if (v0 != v1) goto label_0x548440;                          // 0x00548434: bne $v0, $v1, 0x548440
    /* nop */                                                   // 0x00548438: nop 
    a1 = 0;                                                     // 0x0054843c: move $a1, $zero
label_0x548440:
    v0 = *(int32_t*)(a1);                                       // 0x00548440: lw $v0, 0($a1)
    if (v0 != a0) goto label_0x54842c;                          // 0x00548444: bne $v0, $a0, 0x54842c
    /* nop */                                                   // 0x00548448: nop 
label_0x54844c:
    if (a1 == 0) goto label_0x548474;                           // 0x0054844c: beqz $a1, 0x548474
    /* nop */                                                   // 0x00548450: nop 
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x00548454: lwc1 $f0, 4($a1)
    *(float*)((s2) + 0xb4) = FPU_F0;  // Store float            // 0x00548458: swc1 $f0, 0xb4($s2)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x0054845c: lwc1 $f0, 4($a1)
    *(float*)((s2) + 0xb8) = FPU_F0;  // Store float            // 0x00548460: swc1 $f0, 0xb8($s2)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x00548464: lwc1 $f0, 4($a1)
    *(float*)((s2) + 0xbc) = FPU_F0;  // Store float            // 0x00548468: swc1 $f0, 0xbc($s2)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0054846c: lwc1 $f0, 8($a1)
    *(float*)((s2) + 0xaa8) = FPU_F0;  // Store float           // 0x00548470: swc1 $f0, 0xaa8($s2)
label_0x548474:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548474: lw $v0, -0x607c($gp)
    a2 = 0x1468;                                                // 0x00548478: addiu $a2, $zero, 0x1468
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054847c: lbu $v1, 3($s2)
    a0 = 0x15;                                                  // 0x00548480: addiu $a0, $zero, 0x15
    a1 = 2;                                                     // 0x00548484: addiu $a1, $zero, 2
    v0 = *(int32_t*)((v0) + 0x20b4);                            // 0x00548488: lw $v0, 0x20b4($v0)
    v1 = lo = (uint64_t)v1 * a2; hi = high32;                   // 0x0054848c: mult $v1, $v1, $a2
    a3 = v0 + v1;                                               // 0x00548490: addu $a3, $v0, $v1
    v0 = a3 + 0x820;                                            // 0x00548494: addiu $v0, $a3, 0x820
    *(uint32_t*)(a3) = v0;                                      // 0x00548498: sw $v0, 0($a3)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054849c: lw $v0, -0x607c($gp)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x005484a0: lbu $v1, 3($s2)
    v0 = *(int32_t*)((v0) + 0x20b4);                            // 0x005484a4: lw $v0, 0x20b4($v0)
    v1 = lo1 = (uint64_t)v1 * a2; hi1 = high32;                 // 0x005484a8: mult1 $v1, $v1, $a2
    v0 = v0 + v1;                                               // 0x005484ac: addu $v0, $v0, $v1
    v0 = v0 + 0xa20;                                            // 0x005484b0: addiu $v0, $v0, 0xa20
    *(uint32_t*)((a3) + 4) = v0;                                // 0x005484b4: sw $v0, 4($a3)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005484b8: lw $v0, -0x607c($gp)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x005484bc: lbu $v1, 3($s2)
    v0 = *(int32_t*)((v0) + 0x20b4);                            // 0x005484c0: lw $v0, 0x20b4($v0)
    v1 = lo = (uint64_t)v1 * a2; hi = high32;                   // 0x005484c4: mult $v1, $v1, $a2
    v0 = v0 + v1;                                               // 0x005484c8: addu $v0, $v0, $v1
    v0 = v0 + 0xc20;                                            // 0x005484cc: addiu $v0, $v0, 0xc20
    func_001aefd0();  // 1aefd0                                 // 0x005484d0: jal 0x1aefd0
    *(uint32_t*)((a3) + 0x818) = v0;                            // 0x005484d4: sw $v0, 0x818($a3)
    a0 = 1;                                                     // 0x005484d8: addiu $a0, $zero, 1
    func_001aefd0();  // 1aefd0                                 // 0x005484dc: jal 0x1aefd0
    a1 = 0x800;                                                 // 0x005484e0: addiu $a1, $zero, 0x800
    a0 = 0x12;                                                  // 0x005484e4: addiu $a0, $zero, 0x12
    func_001aefd0();  // 1aefd0                                 // 0x005484e8: jal 0x1aefd0
    a1 = 0 | 0x8000;                                            // 0x005484ec: ori $a1, $zero, 0x8000
    a0 = 0xc;                                                   // 0x005484f0: addiu $a0, $zero, 0xc
    func_001aefd0();  // 1aefd0                                 // 0x005484f4: jal 0x1aefd0
    a1 = 0;                                                     // 0x005484f8: move $a1, $zero
    a0 = 0x66;                                                  // 0x005484fc: addiu $a0, $zero, 0x66
    func_001aefd0();  // 1aefd0                                 // 0x00548500: jal 0x1aefd0
    a1 = 1;                                                     // 0x00548504: addiu $a1, $zero, 1
    a0 = 0x62;                                                  // 0x00548508: addiu $a0, $zero, 0x62
    func_001aefd0();  // 1aefd0                                 // 0x0054850c: jal 0x1aefd0
    a1 = 1;                                                     // 0x00548510: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x00548514: move $a0, $zero
    func_001aefd0();  // 1aefd0                                 // 0x00548518: jal 0x1aefd0
    a1 = 0;                                                     // 0x0054851c: move $a1, $zero
    a0 = 2;                                                     // 0x00548520: addiu $a0, $zero, 2
    func_001aefd0();  // 1aefd0                                 // 0x00548524: jal 0x1aefd0
    a1 = 0;                                                     // 0x00548528: move $a1, $zero
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054852c: lw $v0, -0x607c($gp)
    v0 = *(uint8_t*)((v0) + 0xd2);                              // 0x00548530: lbu $v0, 0xd2($v0)
    if (v0 == 0) goto label_0x548544;                           // 0x00548534: beqz $v0, 0x548544
    a0 = s0;                                                    // 0x00548538: move $a0, $s0
    goto label_0x5485d8;                                        // 0x0054853c: b 0x5485d8
    v0 = -1;                                                    // 0x00548540: addiu $v0, $zero, -1
label_0x548544:
    func_001d3c20();  // 1d3c20                                 // 0x00548544: jal 0x1d3c20
    *(uint8_t*)((s2) + 0x549) = 0;                              // 0x00548548: sb $zero, 0x549($s2)
    a0 = s1;                                                    // 0x0054854c: move $a0, $s1
    func_001aa1f0();  // 1aa1f0                                 // 0x00548550: jal 0x1aa1f0
    a1 = s2;                                                    // 0x00548554: move $a1, $s2
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548558: lw $v0, -0x607c($gp)
    a0 = s2 + 0x1e4;                                            // 0x0054855c: addiu $a0, $s2, 0x1e4
    a1 = 0;                                                     // 0x00548560: move $a1, $zero
    a2 = 0x180;                                                 // 0x00548564: addiu $a2, $zero, 0x180
    *(uint8_t*)((v0) + 0xcc) = 0;                               // 0x00548568: sb $zero, 0xcc($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054856c: lw $v0, -0x607c($gp)
    func_00107c70();  // 107c70                                 // 0x00548570: jal 0x107c70
    *(uint8_t*)((v0) + 0xcc) = 0;                               // 0x00548574: sb $zero, 0xcc($v0)
    a1 = s2 + 0xf4;                                             // 0x00548578: addiu $a1, $s2, 0xf4
    a0 = 0;                                                     // 0x0054857c: move $a0, $zero
    goto label_0x548594;                                        // 0x00548580: b 0x548594
    v1 = 1;                                                     // 0x00548584: addiu $v1, $zero, 1
label_0x548588:
    *(uint8_t*)(a1) = v1;                                       // 0x00548588: sb $v1, 0($a1)
    a0 = a0 + 1;                                                // 0x0054858c: addiu $a0, $a0, 1
    a1 = a1 + 1;                                                // 0x00548590: addiu $a1, $a1, 1
label_0x548594:
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x00548594: lw $v0, 0x34($s2)
    v0 = *(uint16_t*)((v0) + 0x812);                            // 0x00548598: lhu $v0, 0x812($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x0054859c: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x548588;                           // 0x005485a0: bnez $v0, 0x548588
    /* nop */                                                   // 0x005485a4: nop 
    *(uint8_t*)((s2) + 0xf5) = 0;                               // 0x005485a8: sb $zero, 0xf5($s2)
    v0 = 6;                                                     // 0x005485ac: addiu $v0, $zero, 6
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005485b0: lw $a0, -0x607c($gp)
    v1 = *(uint8_t*)((a0) + 0xd2);                              // 0x005485b4: lbu $v1, 0xd2($a0)
    if (v1 != v0) goto label_0x5485c4;                          // 0x005485b8: bne $v1, $v0, 0x5485c4
    v0 = 0x65;                                                  // 0x005485bc: addiu $v0, $zero, 0x65
    v0 = 1;                                                     // 0x005485c0: addiu $v0, $zero, 1
label_0x5485c4:
    *(uint16_t*)((a0) + 0xe0) = v0;                             // 0x005485c4: sh $v0, 0xe0($a0)
    a1 = s2;                                                    // 0x005485c8: move $a1, $s2
    func_00549290();  // 549290                                 // 0x005485cc: jal 0x549290
    a0 = -1;                                                    // 0x005485d0: addiu $a0, $zero, -1
    v0 = 0;                                                     // 0x005485d4: move $v0, $zero
label_0x5485d8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005485d8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005485dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005485e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005485e4: lq $s0, 0($sp)
    return;                                                     // 0x005485e8: jr $ra
    sp = sp + 0x40;                                             // 0x005485ec: addiu $sp, $sp, 0x40
}