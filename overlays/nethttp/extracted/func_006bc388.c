void func_006bc388() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006bc388: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006bc38c: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bc390: sd $s5, 0x60($sp)
    s6 = a2;                                                    // 0x006bc394: move $s6, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bc398: sd $s3, 0x40($sp)
    s5 = a1;                                                    // 0x006bc39c: move $s5, $a1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006bc3a0: sd $ra, 0xa0($sp)
    s3 = t0;                                                    // 0x006bc3a4: move $s3, $t0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006bc3a8: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006bc3ac: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bc3b0: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bc3b4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bc3b8: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bc3bc: sd $s0, 0x10($sp)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006bc3c0: sw $a3, 4($sp)
    if (s6 > 0) goto label_0x6bc3e0;                            // 0x006bc3c4: bgtz $s6, 0x6bc3e0
    *(uint32_t*)(sp) = 0;                                       // 0x006bc3c8: sw $zero, 0($sp)
    a0 = 0x71 << 16;                                            // 0x006bc3cc: lui $a0, 0x71
    func_00116508();  // 116508                                 // 0x006bc3d0: jal 0x116508
    a0 = 0x0070a0b8;  // a0 + -0x5f48                           // 0x006bc3d4: addiu $a0, $a0, -0x5f48
    goto label_0x6bc598;                                        // 0x006bc3d8: b 0x6bc598
    v0 = -0x7d3;                                                // 0x006bc3dc: addiu $v0, $zero, -0x7d3
label_0x6bc3e0:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006bc3e0: lw $v0, 4($sp)
    a2 = *(int32_t*)((v0) + 0x174);                             // 0x006bc3e4: lw $a2, 0x174($v0)
    v0 = a2 & 0x40;                                             // 0x006bc3e8: andi $v0, $a2, 0x40
    if (v0 == 0) goto label_0x6bc444;                           // 0x006bc3ec: beqz $v0, 0x6bc444
    v0 = a2 & 0x18;                                             // 0x006bc3f0: andi $v0, $a2, 0x18
    s2 = 0;                                                     // 0x006bc3f4: move $s2, $zero
    s1 = 0x71 << 16;                                            // 0x006bc3f8: lui $s1, 0x71
    s0 = 0x71 << 16;                                            // 0x006bc3fc: lui $s0, 0x71
    a1 = s2;                                                    // 0x006bc400: move $a1, $s2
    /* nop */                                                   // 0x006bc404: nop 
label_0x6bc408:
    func_00116508();  // 116508                                 // 0x006bc408: jal 0x116508
    a0 = s1 + -0x5f30;                                          // 0x006bc40c: addiu $a0, $s1, -0x5f30
    v0 = s2 << 2;                                               // 0x006bc410: sll $v0, $s2, 2
    v0 = v0 + s5;                                               // 0x006bc414: addu $v0, $v0, $s5
    s2 = s2 + 1;                                                // 0x006bc418: addiu $s2, $s2, 1
    func_006bc780();  // 6bc780                                 // 0x006bc41c: jal 0x6bc780
    a0 = *(int32_t*)(v0);                                       // 0x006bc420: lw $a0, 0($v0)
    func_00116508();  // 116508                                 // 0x006bc424: jal 0x116508
    a0 = s0 + -0x5f18;                                          // 0x006bc428: addiu $a0, $s0, -0x5f18
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006bc42c: slt $v0, $s2, $s6
    if (v0 != 0) goto label_0x6bc408;                           // 0x006bc430: bnez $v0, 0x6bc408
    a1 = s2;                                                    // 0x006bc434: move $a1, $s2
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006bc438: lw $v1, 4($sp)
    a2 = *(int32_t*)((v1) + 0x174);                             // 0x006bc43c: lw $a2, 0x174($v1)
    v0 = a2 & 0x18;                                             // 0x006bc440: andi $v0, $a2, 0x18
label_0x6bc444:
    if (v0 == 0) goto label_0x6bc490;                           // 0x006bc444: beqz $v0, 0x6bc490
    a0 = s5;                                                    // 0x006bc448: move $a0, $s5
    a1 = s6;                                                    // 0x006bc44c: move $a1, $s6
    func_006bbe10();  // 6bbe10                                 // 0x006bc450: jal 0x6bbe10
    a3 = sp;                                                    // 0x006bc454: move $a3, $sp
    s0 = v0;                                                    // 0x006bc458: move $s0, $v0
    v0 = -1;                                                    // 0x006bc45c: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x6bc5a0;                          // 0x006bc460: beq $s0, $v0, 0x6bc5a0
    v1 = *(int32_t*)(sp);                                       // 0x006bc464: lw $v1, 0($sp)
    if (s0 == 0) goto label_0x6bc490;                           // 0x006bc468: beqz $s0, 0x6bc490
    a0 = 0x71 << 16;                                            // 0x006bc46c: lui $a0, 0x71
    func_00116508();  // 116508                                 // 0x006bc470: jal 0x116508
    a0 = 0x0070a0f0;  // a0 + -0x5f10                           // 0x006bc474: addiu $a0, $a0, -0x5f10
    a0 = 0x71 << 16;                                            // 0x006bc478: lui $a0, 0x71
    a1 = *(int32_t*)(sp);                                       // 0x006bc47c: lw $a1, 0($sp)
    func_00116508();  // 116508                                 // 0x006bc480: jal 0x116508
    a0 = 0x0070a110;  // a0 + -0x5ef0                           // 0x006bc484: addiu $a0, $a0, -0x5ef0
    goto label_0x6bc59c;                                        // 0x006bc488: b 0x6bc59c
    *(uint64_t*)(s3) = s0;                                      // 0x006bc48c: sd $s0, 0($s3)
label_0x6bc490:
    if (s6 <= 0) goto label_0x6bc55c;                           // 0x006bc490: blez $s6, 0x6bc55c
    s2 = 0;                                                     // 0x006bc494: move $s2, $zero
    fp = 0x70 << 16;                                            // 0x006bc498: lui $fp, 0x70
    s7 = s2 << 2;                                               // 0x006bc49c: sll $s7, $s2, 2
label_0x6bc4a0:
    s1 = 0;                                                     // 0x006bc4a0: move $s1, $zero
    v0 = s7 + s5;                                               // 0x006bc4a4: addu $v0, $s7, $s5
    func_006fb0a0();  // 6fb0a0                                 // 0x006bc4a8: jal 0x6fb0a0
    a0 = *(int32_t*)(v0);                                       // 0x006bc4ac: lw $a0, 0($v0)
    s4 = v0;                                                    // 0x006bc4b0: move $s4, $v0
    v0 = *(int32_t*)((fp) + 0x421c);                            // 0x006bc4b4: lw $v0, 0x421c($fp)
    if (v0 <= 0) { s2 = s2 + 1; goto label_0x6bc550; }          // 0x006bc4b8: blezl $v0, 0x6bc550
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc4bc: addiu $s2, $s2, 1
    s3 = 0x70 << 16;                                            // 0x006bc4c0: lui $s3, 0x70
    v0 = g_00704200;  // Global at 0x00704200                   // 0x006bc4c4: lw $v0, 0x4200($s3)
label_0x6bc4c8:
    s0 = s1 << 2;                                               // 0x006bc4c8: sll $s0, $s1, 2
    v0 = s0 + v0;                                               // 0x006bc4cc: addu $v0, $s0, $v0
    func_006fb0b0();  // 6fb0b0                                 // 0x006bc4d0: jal 0x6fb0b0
    a0 = *(int32_t*)(v0);                                       // 0x006bc4d4: lw $a0, 0($v0)
    a1 = v0;                                                    // 0x006bc4d8: move $a1, $v0
    func_006fb0d0();  // 6fb0d0                                 // 0x006bc4dc: jal 0x6fb0d0
    a0 = s4;                                                    // 0x006bc4e0: move $a0, $s4
    if (v0 != 0) goto label_0x6bc53c;                           // 0x006bc4e4: bnez $v0, 0x6bc53c
    v0 = *(int32_t*)((fp) + 0x421c);                            // 0x006bc4e8: lw $v0, 0x421c($fp)
    v0 = *(int32_t*)((s3) + 0x4200);                            // 0x006bc4ec: lw $v0, 0x4200($s3)
    v0 = s0 + v0;                                               // 0x006bc4f0: addu $v0, $s0, $v0
    func_006fb360();  // 6fb360                                 // 0x006bc4f4: jal 0x6fb360
    a0 = *(int32_t*)(v0);                                       // 0x006bc4f8: lw $a0, 0($v0)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006bc4fc: lw $a0, 4($sp)
    s0 = v0;                                                    // 0x006bc500: move $s0, $v0
    v0 = *(int32_t*)((a0) + 0x174);                             // 0x006bc504: lw $v0, 0x174($a0)
    v0 = v0 & 4;                                                // 0x006bc508: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6bc574;                           // 0x006bc50c: beqz $v0, 0x6bc574
    v0 = s7 + s5;                                               // 0x006bc510: addu $v0, $s7, $s5
    v0 = *(int32_t*)((a0) + 0xb8);                              // 0x006bc514: lw $v0, 0xb8($a0)
    a1 = *(int32_t*)(s5);                                       // 0x006bc518: lw $a1, 0($s5)
    func_006bbc00();  // 6bbc00                                 // 0x006bc51c: jal 0x6bbc00
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006bc520: lw $a0, 0xc($v0)
    if (v0 >= 0) goto label_0x6bc570;                           // 0x006bc524: bgez $v0, 0x6bc570
    a0 = 0x71 << 16;                                            // 0x006bc528: lui $a0, 0x71
    func_00116508();  // 116508                                 // 0x006bc52c: jal 0x116508
    a0 = 0x0070a160;  // a0 + -0x5ea0                           // 0x006bc530: addiu $a0, $a0, -0x5ea0
    goto label_0x6bc598;                                        // 0x006bc534: b 0x6bc598
    v0 = -0x7d7;                                                // 0x006bc538: addiu $v0, $zero, -0x7d7
label_0x6bc53c:
    s1 = s1 + 1;                                                // 0x006bc53c: addiu $s1, $s1, 1
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006bc540: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x6bc4c8;                           // 0x006bc544: bnez $v0, 0x6bc4c8
    v0 = *(int32_t*)((s3) + 0x4200);                            // 0x006bc548: lw $v0, 0x4200($s3)
    s2 = s2 + 1;                                                // 0x006bc54c: addiu $s2, $s2, 1
label_0x6bc550:
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006bc550: slt $v0, $s2, $s6
    if (v0 != 0) goto label_0x6bc4a0;                           // 0x006bc554: bnez $v0, 0x6bc4a0
    s7 = s2 << 2;                                               // 0x006bc558: sll $s7, $s2, 2
label_0x6bc55c:
    a0 = 0x71 << 16;                                            // 0x006bc55c: lui $a0, 0x71
    func_00116508();  // 116508                                 // 0x006bc560: jal 0x116508
    a0 = 0x0070a128;  // a0 + -0x5ed8                           // 0x006bc564: addiu $a0, $a0, -0x5ed8
    goto label_0x6bc598;                                        // 0x006bc568: b 0x6bc598
    v0 = -0x7d6;                                                // 0x006bc56c: addiu $v0, $zero, -0x7d6
label_0x6bc570:
    v0 = s7 + s5;                                               // 0x006bc570: addu $v0, $s7, $s5
label_0x6bc574:
    a1 = s0;                                                    // 0x006bc574: move $a1, $s0
    func_006fc2e0();  // 6fc2e0                                 // 0x006bc578: jal 0x6fc2e0
    a0 = *(int32_t*)(v0);                                       // 0x006bc57c: lw $a0, 0($v0)
    if (v0 != 0) goto label_0x6bc5ac;                           // 0x006bc580: bnez $v0, 0x6bc5ac
    v0 = 1;                                                     // 0x006bc584: addiu $v0, $zero, 1
    a0 = 0x71 << 16;                                            // 0x006bc588: lui $a0, 0x71
    func_00116508();  // 116508                                 // 0x006bc58c: jal 0x116508
    a0 = 0x0070a198;  // a0 + -0x5e68                           // 0x006bc590: addiu $a0, $a0, -0x5e68
    v0 = -0x7d1;                                                // 0x006bc594: addiu $v0, $zero, -0x7d1
label_0x6bc598:
    *(uint32_t*)(sp) = v0;                                      // 0x006bc598: sw $v0, 0($sp)
label_0x6bc59c:
    v1 = *(int32_t*)(sp);                                       // 0x006bc59c: lw $v1, 0($sp)
label_0x6bc5a0:
    v0 = 0;                                                     // 0x006bc5a0: move $v0, $zero
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006bc5a4: lw $a0, 4($sp)
    *(uint32_t*)((a0) + 0x168) = v1;                            // 0x006bc5a8: sw $v1, 0x168($a0)
label_0x6bc5ac:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006bc5ac: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006bc5b0: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006bc5b4: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006bc5b8: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bc5bc: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bc5c0: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bc5c4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bc5c8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bc5cc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bc5d0: ld $s0, 0x10($sp)
    return;                                                     // 0x006bc5d4: jr $ra
    sp = sp + 0xb0;                                             // 0x006bc5d8: addiu $sp, $sp, 0xb0
}