void func_007ec3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007ec3f0: addiu $sp, $sp, -0x50
    v0 = 2;                                                     // 0x007ec3f4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007ec3f8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007ec3fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007ec400: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ec404: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007ec408: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0x1018);                            // 0x007ec40c: lbu $v1, 0x1018($a0)
    s0 = 0x48 << 16;                                            // 0x007ec410: lui $s0, 0x48
    if (v1 == v0) goto label_0x7ec6b8;                          // 0x007ec414: beq $v1, $v0, 0x7ec6b8
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007ec418: addiu $s0, $s0, -0x42d0
    a3 = 1;                                                     // 0x007ec41c: addiu $a3, $zero, 1
    if (v1 == a3) goto label_0x7ec580;                          // 0x007ec420: beq $v1, $a3, 0x7ec580
    /* nop */                                                   // 0x007ec424: nop 
    if (v1 == 0) goto label_0x7ec438;                           // 0x007ec428: beqz $v1, 0x7ec438
    /* nop */                                                   // 0x007ec42c: nop 
    goto label_0x7ec6e0;                                        // 0x007ec430: b 0x7ec6e0
    a0 = s1;                                                    // 0x007ec434: move $a0, $s1
label_0x7ec438:
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ec438: lhu $v1, 0x1e2($s1)
    v0 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec43c: lhu $v0, 0x1e2($s0)
    if (v1 != v0) goto label_0x7ec490;                          // 0x007ec440: bne $v1, $v0, 0x7ec490
    /* nop */                                                   // 0x007ec444: nop 
    *(uint8_t*)((s1) + 0x1019) = 0;                             // 0x007ec448: sb $zero, 0x1019($s1)
    a2 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ec44c: lhu $a2, 0x1e2($s1)
    func_007d6410();  // 7d6410                                 // 0x007ec450: jal 0x7d6410
    a1 = *(int8_t*)((s1) + 0x1028);                             // 0x007ec454: lb $a1, 0x1028($s1)
    a2 = (int64_t)v0 << 0x38;                                   // 0x007ec458: dsll32 $a2, $v0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007ec45c: dsra32 $a2, $a2, 0x18
    v0 = -1;                                                    // 0x007ec460: addiu $v0, $zero, -1
    if (a2 != v0) goto label_0x7ec47c;                          // 0x007ec464: bne $a2, $v0, 0x7ec47c
    a0 = s1;                                                    // 0x007ec468: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec46c: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec470: move $a1, $zero
    goto label_0x7ec708;                                        // 0x007ec474: b 0x7ec708
    v0 = 0;                                                     // 0x007ec478: move $v0, $zero
label_0x7ec47c:
    a1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ec47c: lhu $a1, 0x1e2($s1)
    func_007d7050();  // 7d7050                                 // 0x007ec480: jal 0x7d7050
    a0 = sp + 0x40;                                             // 0x007ec484: addiu $a0, $sp, 0x40
    goto label_0x7ec534;                                        // 0x007ec488: b 0x7ec534
    a2 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ec48c: lhu $a2, 0x1e2($s1)
label_0x7ec490:
    *(uint8_t*)((s1) + 0x1019) = a3;                            // 0x007ec490: sb $a3, 0x1019($s1)
    a1 = sp + 0x40;                                             // 0x007ec494: addiu $a1, $sp, 0x40
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x007ec498: lwc1 $f2, 0x38($s0)
    a2 = a3;                                                    // 0x007ec49c: move $a2, $a3
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x007ec4a0: lwc1 $f1, 0x3c($s0)
    a0 = s0;                                                    // 0x007ec4a4: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x007ec4a8: lwc1 $f0, 0x40($s0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007ec4ac: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007ec4b0: swc1 $f1, 4($a1)
    func_007edc40();  // 7edc40                                 // 0x007ec4b4: jal 0x7edc40
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007ec4b8: swc1 $f0, 8($a1)
    a1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec4bc: lhu $a1, 0x1e2($s0)
    s2 = (int64_t)v0 << 0x38;                                   // 0x007ec4c0: dsll32 $s2, $v0, 0x18
    v0 = 0x49 << 16;                                            // 0x007ec4c4: lui $v0, 0x49
    s2 = (int64_t)s2 >> 0x38;                                   // 0x007ec4c8: dsra32 $s2, $s2, 0x18
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007ec4cc: addiu $v0, $v0, 0x110
    a0 = s1;                                                    // 0x007ec4d0: move $a0, $s1
    v0 = v0 + a1;                                               // 0x007ec4d4: addu $v0, $v0, $a1
    a2 = *(uint8_t*)(v0);                                       // 0x007ec4d8: lbu $a2, 0($v0)
    func_007d66f0();  // 7d66f0                                 // 0x007ec4dc: jal 0x7d66f0
    a3 = s2;                                                    // 0x007ec4e0: move $a3, $s2
    if (v0 == 0) goto label_0x7ec4fc;                           // 0x007ec4e4: beqz $v0, 0x7ec4fc
    a0 = s1;                                                    // 0x007ec4e8: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec4ec: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec4f0: move $a1, $zero
    goto label_0x7ec708;                                        // 0x007ec4f4: b 0x7ec708
    v0 = 0;                                                     // 0x007ec4f8: move $v0, $zero
label_0x7ec4fc:
    a0 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec4fc: lhu $a0, 0x1e2($s0)
    v0 = 0x49 << 16;                                            // 0x007ec500: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007ec504: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x007ec508: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x007ec50c: lbu $a1, 0($v0)
    func_007d9340();  // 7d9340                                 // 0x007ec510: jal 0x7d9340
    a2 = s2;                                                    // 0x007ec514: move $a2, $s2
    if (v0 == 0) goto label_0x7ec530;                           // 0x007ec518: beqz $v0, 0x7ec530
    a0 = s1;                                                    // 0x007ec51c: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec520: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec524: move $a1, $zero
    goto label_0x7ec708;                                        // 0x007ec528: b 0x7ec708
    v0 = 0;                                                     // 0x007ec52c: move $v0, $zero
label_0x7ec530:
    a2 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec530: lhu $a2, 0x1e2($s0)
label_0x7ec534:
    a0 = s1;                                                    // 0x007ec534: move $a0, $s1
    func_007d6770();  // 7d6770                                 // 0x007ec538: jal 0x7d6770
    a1 = sp + 0x40;                                             // 0x007ec53c: addiu $a1, $sp, 0x40
    v1 = -1;                                                    // 0x007ec540: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ec560;                          // 0x007ec544: bne $v0, $v1, 0x7ec560
    a0 = s1;                                                    // 0x007ec548: move $a0, $s1
    a0 = s1;                                                    // 0x007ec54c: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec550: jal 0x7ea9e0
    a1 = 2;                                                     // 0x007ec554: addiu $a1, $zero, 2
    goto label_0x7ec708;                                        // 0x007ec558: b 0x7ec708
    v0 = 0;                                                     // 0x007ec55c: move $v0, $zero
label_0x7ec560:
    func_007da650();  // 7da650                                 // 0x007ec560: jal 0x7da650
    a1 = 2;                                                     // 0x007ec564: addiu $a1, $zero, 2
    v0 = 0x3c;                                                  // 0x007ec568: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s1) + 0x108c) = v0;                           // 0x007ec56c: sh $v0, 0x108c($s1)
    v0 = *(uint8_t*)((s1) + 0x1018);                            // 0x007ec570: lbu $v0, 0x1018($s1)
    v0 = v0 + 1;                                                // 0x007ec574: addiu $v0, $v0, 1
    goto label_0x7ec6dc;                                        // 0x007ec578: b 0x7ec6dc
    *(uint8_t*)((s1) + 0x1018) = v0;                            // 0x007ec57c: sb $v0, 0x1018($s1)
label_0x7ec580:
    v0 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec580: lhu $v0, 0x1e2($s0)
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007ec584: lhu $v1, 0x1e2($s1)
    if (v1 != v0) goto label_0x7ec5a4;                          // 0x007ec588: bne $v1, $v0, 0x7ec5a4
    a0 = 0;                                                     // 0x007ec58c: move $a0, $zero
    v0 = *(uint8_t*)((s1) + 0x1019);                            // 0x007ec590: lbu $v0, 0x1019($s1)
    if (v0 != a3) goto label_0x7ec5b4;                          // 0x007ec594: bne $v0, $a3, 0x7ec5b4
    /* nop */                                                   // 0x007ec598: nop 
    goto label_0x7ec5b4;                                        // 0x007ec59c: b 0x7ec5b4
    a0 = a3;                                                    // 0x007ec5a0: move $a0, $a3
label_0x7ec5a4:
    v0 = *(uint8_t*)((s1) + 0x1019);                            // 0x007ec5a4: lbu $v0, 0x1019($s1)
    if (v0 != 0) goto label_0x7ec5b4;                           // 0x007ec5a8: bnez $v0, 0x7ec5b4
    /* nop */                                                   // 0x007ec5ac: nop 
    a0 = a3;                                                    // 0x007ec5b0: move $a0, $a3
label_0x7ec5b4:
    if (a0 == 0) goto label_0x7ec5dc;                           // 0x007ec5b4: beqz $a0, 0x7ec5dc
    /* nop */                                                   // 0x007ec5b8: nop 
    a0 = s1;                                                    // 0x007ec5bc: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007ec5c0: jal 0x7da650
    a1 = 0;                                                     // 0x007ec5c4: move $a1, $zero
    a0 = s1;                                                    // 0x007ec5c8: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec5cc: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec5d0: move $a1, $zero
    goto label_0x7ec708;                                        // 0x007ec5d4: b 0x7ec708
    v0 = 1;                                                     // 0x007ec5d8: addiu $v0, $zero, 1
label_0x7ec5dc:
    func_007d6af0();  // 7d6af0                                 // 0x007ec5dc: jal 0x7d6af0
    a0 = s1;                                                    // 0x007ec5e0: move $a0, $s1
    *(uint8_t*)((s1) + 0x1076) = v0;                            // 0x007ec5e4: sb $v0, 0x1076($s1)
    v0 = *(int8_t*)((s1) + 0x1076);                             // 0x007ec5e8: lb $v0, 0x1076($s1)
    if (v0 >= 0) goto label_0x7ec610;                           // 0x007ec5ec: bgez $v0, 0x7ec610
    a0 = s1;                                                    // 0x007ec5f0: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007ec5f4: jal 0x7da650
    a1 = 0;                                                     // 0x007ec5f8: move $a1, $zero
    a0 = s1;                                                    // 0x007ec5fc: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec600: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec604: move $a1, $zero
    goto label_0x7ec708;                                        // 0x007ec608: b 0x7ec708
    v0 = 0;                                                     // 0x007ec60c: move $v0, $zero
label_0x7ec610:
    v0 = *(int32_t*)((s1) + 0x1050);                            // 0x007ec610: lw $v0, 0x1050($s1)
    v0 = v0 & 1;                                                // 0x007ec614: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x7ec63c;                           // 0x007ec618: bnez $v0, 0x7ec63c
    v0 = 0x43c8 << 16;                                          // 0x007ec61c: lui $v0, 0x43c8
    a0 = s1 + 0x38;                                             // 0x007ec620: addiu $a0, $s1, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007ec624: mtc1 $v0, $f12
    func_007d6fe0();  // 7d6fe0                                 // 0x007ec628: jal 0x7d6fe0
    a1 = s1 + 0x102c;                                           // 0x007ec62c: addiu $a1, $s1, 0x102c
    if (v0 != 0) goto label_0x7ec63c;                           // 0x007ec630: bnez $v0, 0x7ec63c
    /* nop */                                                   // 0x007ec634: nop 
    *(uint8_t*)((s1) + 0x100e) = 0;                             // 0x007ec638: sb $zero, 0x100e($s1)
label_0x7ec63c:
    v0 = *(uint16_t*)((s1) + 0x1014);                           // 0x007ec63c: lhu $v0, 0x1014($s1)
    if (v0 != 0) goto label_0x7ec6dc;                           // 0x007ec640: bnez $v0, 0x7ec6dc
    /* nop */                                                   // 0x007ec644: nop 
    v1 = *(int8_t*)((s1) + 0x1076);                             // 0x007ec648: lb $v1, 0x1076($s1)
    v0 = 1;                                                     // 0x007ec64c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7ec6a8;                          // 0x007ec650: bne $v1, $v0, 0x7ec6a8
    a0 = s1;                                                    // 0x007ec654: move $a0, $s1
    v0 = 0xf;                                                   // 0x007ec658: addiu $v0, $zero, 0xf
    a0 = s1;                                                    // 0x007ec65c: move $a0, $s1
    func_007eb0c0();  // 7eb0c0                                 // 0x007ec660: jal 0x7eb0c0
    *(uint16_t*)((s1) + 0x10b0) = v0;                           // 0x007ec664: sh $v0, 0x10b0($s1)
    if (v0 == 0) goto label_0x7ec678;                           // 0x007ec668: beqz $v0, 0x7ec678
    /* nop */                                                   // 0x007ec66c: nop 
    goto label_0x7ec708;                                        // 0x007ec670: b 0x7ec708
    v0 = 1;                                                     // 0x007ec674: addiu $v0, $zero, 1
label_0x7ec678:
    v0 = *(uint8_t*)((s1) + 0x1018);                            // 0x007ec678: lbu $v0, 0x1018($s1)
    a0 = 1;                                                     // 0x007ec67c: addiu $a0, $zero, 1
    a1 = 4;                                                     // 0x007ec680: addiu $a1, $zero, 4
    v0 = v0 + 1;                                                // 0x007ec684: addiu $v0, $v0, 1
    func_007edd80();  // 7edd80                                 // 0x007ec688: jal 0x7edd80
    *(uint8_t*)((s1) + 0x1018) = v0;                            // 0x007ec68c: sb $v0, 0x1018($s1)
    *(uint16_t*)((s1) + 0x101c) = v0;                           // 0x007ec690: sh $v0, 0x101c($s1)
    a0 = s1;                                                    // 0x007ec694: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007ec698: jal 0x7da650
    a1 = 1;                                                     // 0x007ec69c: addiu $a1, $zero, 1
    goto label_0x7ec6dc;                                        // 0x007ec6a0: b 0x7ec6dc
    /* nop */                                                   // 0x007ec6a4: nop 
label_0x7ec6a8:
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec6a8: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec6ac: move $a1, $zero
    goto label_0x7ec6dc;                                        // 0x007ec6b0: b 0x7ec6dc
    /* nop */                                                   // 0x007ec6b4: nop 
label_0x7ec6b8:
    v0 = *(uint16_t*)((s1) + 0x101c);                           // 0x007ec6b8: lhu $v0, 0x101c($s1)
    if (v0 != 0) goto label_0x7ec6d4;                           // 0x007ec6bc: bnez $v0, 0x7ec6d4
    a1 = 0;                                                     // 0x007ec6c0: move $a1, $zero
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec6c4: jal 0x7ea9e0
    /* nop */                                                   // 0x007ec6c8: nop 
    goto label_0x7ec6dc;                                        // 0x007ec6cc: b 0x7ec6dc
    /* nop */                                                   // 0x007ec6d0: nop 
label_0x7ec6d4:
    v0 = v0 + -1;                                               // 0x007ec6d4: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x101c) = v0;                           // 0x007ec6d8: sh $v0, 0x101c($s1)
label_0x7ec6dc:
    a0 = s1;                                                    // 0x007ec6dc: move $a0, $s1
label_0x7ec6e0:
    func_007eb530();  // 7eb530                                 // 0x007ec6e0: jal 0x7eb530
    a1 = 0xfff;                                                 // 0x007ec6e4: addiu $a1, $zero, 0xfff
    if (v0 == 0) goto label_0x7ec704;                           // 0x007ec6e8: beqz $v0, 0x7ec704
    a0 = s1;                                                    // 0x007ec6ec: move $a0, $s1
    func_007da650();  // 7da650                                 // 0x007ec6f0: jal 0x7da650
    a1 = 0;                                                     // 0x007ec6f4: move $a1, $zero
    a0 = s1;                                                    // 0x007ec6f8: move $a0, $s1
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec6fc: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec700: move $a1, $zero
label_0x7ec704:
    v0 = 0;                                                     // 0x007ec704: move $v0, $zero
label_0x7ec708:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007ec708: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007ec70c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007ec710: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ec714: lq $s0, 0($sp)
    return;                                                     // 0x007ec718: jr $ra
    sp = sp + 0x50;                                             // 0x007ec71c: addiu $sp, $sp, 0x50
}