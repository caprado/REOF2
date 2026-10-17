void func_00548370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00548370: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00548374: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00548378: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054837c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00548380: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00548384: sq $s0, 0($sp)
    s2 = *(int32_t*)((a0) + 0x28);                              // 0x00548388: lw $s2, 0x28($a0)
    s0 = a0;                                                    // 0x0054838c: move $s0, $a0
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x00548390: lw $s1, 0x24($a0)
    func_0018fba0();  // 18fba0                                 // 0x00548394: jal 0x18fba0
    a0 = sp + 0x50;                                             // 0x00548398: addiu $a0, $sp, 0x50
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x0054839c: lbu $v1, 4($s1)
    v0 = 0x12;                                                  // 0x005483a0: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x5483c4;                          // 0x005483a4: beq $v1, $v0, 0x5483c4
    a0 = sp + 0x90;                                             // 0x005483a8: addiu $a0, $sp, 0x90
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005483ac: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005483b0: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005483b4: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005483b8: jal 0x343310
    a3 = sp + 0x50;                                             // 0x005483bc: addiu $a3, $sp, 0x50
    a0 = sp + 0x90;                                             // 0x005483c0: addiu $a0, $sp, 0x90
label_0x5483c4:
    a1 = s0 + 0xc0;                                             // 0x005483c4: addiu $a1, $s0, 0xc0
    func_00191780();  // 191780                                 // 0x005483c8: jal 0x191780
    a2 = sp + 0x50;                                             // 0x005483cc: addiu $a2, $sp, 0x50
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005483d0: lwc1 $f1, 0x38($s0)
    a0 = s0 + 0x38;                                             // 0x005483d4: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x005483d8: lwc1 $f0, 0x90($sp)
    a1 = sp + 0x9f;                                             // 0x005483dc: addiu $a1, $sp, 0x9f
    a2 = 0xff;                                                  // 0x005483e0: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005483e4: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005483e8: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((sp) + 0x94);  // Load float             // 0x005483ec: lwc1 $f1, 0x94($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005483f0: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005483f4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005483f8: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((sp) + 0x98);  // Load float             // 0x005483fc: lwc1 $f1, 0x98($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00548400: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00548404: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00548408: swc1 $f0, 0x40($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x0054840c: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x00548410: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00548414: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00548418: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x0054841c: lwc1 $f1, 0xd4($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x00548420: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00548424: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00548428: swc1 $f0, 0xc8($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0054842c: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00548430: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00548434: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00548438: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x0054843c: swc1 $f1, 0x48($s0)
    func_005f2b60();  // 5f2b60                                 // 0x00548440: jal 0x5f2b60
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00548444: swc1 $f0, 0x4c($s0)
    a0 = *(uint8_t*)((s0) + 0x32);                              // 0x00548448: lbu $a0, 0x32($s0)
    v1 = 0x13;                                                  // 0x0054844c: addiu $v1, $zero, 0x13
    if (a0 != v1) goto label_0x5484a0;                          // 0x00548450: bne $a0, $v1, 0x5484a0
    /* nop */                                                   // 0x00548454: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00548458: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x54849c;                           // 0x0054845c: bnez $v1, 0x54849c
    /* nop */                                                   // 0x00548460: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x00548464: lbu $a0, 8($s1)
    v1 = 3;                                                     // 0x00548468: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x5484a0;                          // 0x0054846c: bne $a0, $v1, 0x5484a0
    v1 = 1;                                                     // 0x00548470: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00548474: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x00548478: lbu $v1, 0xb($s1)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054847c: sb $v1, 0xa($s0)
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x00548480: lwc1 $f3, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x00548484: lwc1 $f2, 0x3c($s1)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x00548488: lwc1 $f1, 0x40($s1)
    *(float*)((s0) + 0xe4) = FPU_F3;  // Store float            // 0x0054848c: swc1 $f3, 0xe4($s0)
    *(float*)((s0) + 0xe8) = FPU_F2;  // Store float            // 0x00548490: swc1 $f2, 0xe8($s0)
    goto label_0x5484a0;                                        // 0x00548494: b 0x5484a0
    *(float*)((s0) + 0xec) = FPU_F1;  // Store float            // 0x00548498: swc1 $f1, 0xec($s0)
label_0x54849c:
    FPU_F0 = *(float*)((s0) + 0xe8);  // Load float             // 0x0054849c: lwc1 $f0, 0xe8($s0)
label_0x5484a0:
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005484a0: lwc1 $f1, 0x3c($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005484a4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x548610;                         // 0x005484a8: bc1f 0x548610
    a0 = 3;                                                     // 0x005484ac: addiu $a0, $zero, 3
    v1 = 0x1d;                                                  // 0x005484b0: addiu $v1, $zero, 0x1d
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005484b4: sb $a0, 8($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005484b8: swc1 $f0, 0x3c($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005484bc: sb $zero, 1($s0)
    a0 = *(uint8_t*)((s0) + 0x32);                              // 0x005484c0: lbu $a0, 0x32($s0)
    if (a0 == v1) goto label_0x5485c8;                          // 0x005484c4: beq $a0, $v1, 0x5485c8
    v1 = 0xa;                                                   // 0x005484c8: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x548514;                          // 0x005484cc: beq $a0, $v1, 0x548514
    /* nop */                                                   // 0x005484d0: nop 
    v1 = 7;                                                     // 0x005484d4: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x548514;                          // 0x005484d8: beq $a0, $v1, 0x548514
    v1 = 0x13;                                                  // 0x005484dc: addiu $v1, $zero, 0x13
    if (a0 == v1) goto label_0x5484f0;                          // 0x005484e0: beq $a0, $v1, 0x5484f0
    /* nop */                                                   // 0x005484e4: nop 
    goto label_0x5486ec;                                        // 0x005484e8: b 0x5486ec
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005484ec: ld $ra, 0x40($sp)
label_0x5484f0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005484f0: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x005484f4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5486e8;                          // 0x005484f8: beq $a0, $v1, 0x5486e8
    a0 = s2;                                                    // 0x005484fc: move $a0, $s2
    a2 = s0 + 0x38;                                             // 0x00548500: addiu $a2, $s0, 0x38
    func_006296b0();  // 6296b0                                 // 0x00548504: jal 0x6296b0
    a1 = 0xe;                                                   // 0x00548508: addiu $a1, $zero, 0xe
    goto label_0x5486e8;                                        // 0x0054850c: b 0x5486e8
    /* nop */                                                   // 0x00548510: nop 
label_0x548514:
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00548514: lbu $v1, 5($s0)
    if (v1 != 0) goto label_0x5486e8;                           // 0x00548518: bnez $v1, 0x5486e8
    /* nop */                                                   // 0x0054851c: nop 
    v0 = 1 << 16;                                               // 0x00548520: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x00548524: lui $t2, 0x63
    a0 = 0;                                                     // 0x00548528: move $a0, $zero
    a1 = s0 + 0x38;                                             // 0x0054852c: addiu $a1, $s0, 0x38
    a2 = 0;                                                     // 0x00548530: move $a2, $zero
    a3 = 0x87;                                                  // 0x00548534: addiu $a3, $zero, 0x87
    t0 = 0;                                                     // 0x00548538: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x0054853c: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x00548540: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x00548544: addiu $t2, $t2, -0x78e0
    s1 = v0;                                                    // 0x00548548: move $s1, $v0
    if (s1 == 0) goto label_0x5486e8;                           // 0x0054854c: beqz $s1, 0x5486e8
    /* nop */                                                   // 0x00548550: nop 
    v1 = *(uint8_t*)((s0) + 0x32);                              // 0x00548554: lbu $v1, 0x32($s0)
    v0 = 7;                                                     // 0x00548558: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x548584;                          // 0x0054855c: bne $v1, $v0, 0x548584
    /* nop */                                                   // 0x00548560: nop 
    FPU_F12 = *(float*)((gp) + -0x7f98);  // Load float         // 0x00548564: lwc1 $f12, -0x7f98($gp)
    a0 = s1;                                                    // 0x00548568: move $a0, $s1
    FPU_F14 = *(float*)((gp) + -0x7f5c);  // Load float         // 0x0054856c: lwc1 $f14, -0x7f5c($gp)
    func_00627b60();  // 627b60                                 // 0x00548570: jal 0x627b60
    FPU_F13 = FPU_F12;                                          // 0x00548574: mov.s $f13, $f12
    FPU_F0 = *(float*)((gp) + -0x7f58);  // Load float          // 0x00548578: lwc1 $f0, -0x7f58($gp)
    goto label_0x5485a4;                                        // 0x0054857c: b 0x5485a4
    *(float*)((s0) + 0xa8) = FPU_F0;  // Store float            // 0x00548580: swc1 $f0, 0xa8($s0)
label_0x548584:
    FPU_F12 = *(float*)((gp) + -0x7f54);  // Load float         // 0x00548584: lwc1 $f12, -0x7f54($gp)
    v0 = 0x3f80 << 16;                                          // 0x00548588: lui $v0, 0x3f80
    FPU_F14 = *(float*)((gp) + -0x7f50);  // Load float         // 0x0054858c: lwc1 $f14, -0x7f50($gp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00548590: mtc1 $v0, $f13
    func_00627b60();  // 627b60                                 // 0x00548594: jal 0x627b60
    a0 = s1;                                                    // 0x00548598: move $a0, $s1
    v1 = 0x3f80 << 16;                                          // 0x0054859c: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xa8) = v1;                             // 0x005485a0: sw $v1, 0xa8($s0)
label_0x5485a4:
    FPU_F2 = *(float*)((s0) + 0xb4);  // Load float             // 0x005485a4: lwc1 $f2, 0xb4($s0)
    v1 = 0x104;                                                 // 0x005485a8: addiu $v1, $zero, 0x104
    FPU_F1 = *(float*)((s0) + 0xb8);  // Load float             // 0x005485ac: lwc1 $f1, 0xb8($s0)
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x005485b0: lwc1 $f0, 0xbc($s0)
    *(float*)((s1) + 0xb4) = FPU_F2;  // Store float            // 0x005485b4: swc1 $f2, 0xb4($s1)
    *(float*)((s1) + 0xb8) = FPU_F1;  // Store float            // 0x005485b8: swc1 $f1, 0xb8($s1)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x005485bc: swc1 $f0, 0xbc($s1)
    goto label_0x5486e8;                                        // 0x005485c0: b 0x5486e8
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x005485c4: sh $v1, 0x23e($s0)
label_0x5485c8:
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x005485c8: lbu $v1, 5($s0)
    if (v1 != 0) goto label_0x5486e8;                           // 0x005485cc: bnez $v1, 0x5486e8
    /* nop */                                                   // 0x005485d0: nop 
    v0 = 1 << 16;                                               // 0x005485d4: lui $v0, 1
    a0 = 0;                                                     // 0x005485d8: move $a0, $zero
    a1 = s0 + 0x38;                                             // 0x005485dc: addiu $a1, $s0, 0x38
    a2 = 0;                                                     // 0x005485e0: move $a2, $zero
    a3 = 0x7c;                                                  // 0x005485e4: addiu $a3, $zero, 0x7c
    t0 = 1;                                                     // 0x005485e8: addiu $t0, $zero, 1
    func_00627170();  // 627170                                 // 0x005485ec: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005485f0: ori $t1, $v0, 0xa193
    a0 = s2;                                                    // 0x005485f4: move $a0, $s2
    a1 = s0 + 0x38;                                             // 0x005485f8: addiu $a1, $s0, 0x38
    a2 = 0;                                                     // 0x005485fc: move $a2, $zero
    func_00547c60();  // 547c60                                 // 0x00548600: jal 0x547c60
    a3 = 0;                                                     // 0x00548604: move $a3, $zero
    goto label_0x5486e8;                                        // 0x00548608: b 0x5486e8
    /* nop */                                                   // 0x0054860c: nop 
label_0x548610:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00548610: lh $v1, 0xe($s0)
    if (v1 < 0) goto label_0x5486e8;                            // 0x00548614: bltz $v1, 0x5486e8
    s3 = s0 + 0x114;                                            // 0x00548618: addiu $s3, $s0, 0x114
    goto label_0x5486c0;                                        // 0x0054861c: b 0x5486c0
    s1 = 0;                                                     // 0x00548620: move $s1, $zero
label_0x548624:
    v0 = s1 << 1;                                               // 0x00548624: sll $v0, $s1, 1
    v1 = s3 + v1;                                               // 0x00548628: addu $v1, $s3, $v1
    v0 = s3 + v0;                                               // 0x0054862c: addu $v0, $s3, $v0
    s2 = *(int32_t*)((v1) + 0x20);                              // 0x00548630: lw $s2, 0x20($v1)
    a0 = s0;                                                    // 0x00548634: move $a0, $s0
    a2 = *(int16_t*)(v0);                                       // 0x00548638: lh $a2, 0($v0)
    a3 = *(int16_t*)((s0) + 0x23e);                             // 0x0054863c: lh $a3, 0x23e($s0)
    func_00627430();  // 627430                                 // 0x00548640: jal 0x627430
    a1 = s2;                                                    // 0x00548644: move $a1, $s2
    v1 = s0 + s1;                                               // 0x00548648: addu $v1, $s0, $s1
    a0 = 0;                                                     // 0x0054864c: move $a0, $zero
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00548650: sb $v0, 0xf4($v1)
    v1 = *(int32_t*)((s0) + 0x1f4);                             // 0x00548654: lw $v1, 0x1f4($s0)
    a2 = *(uint16_t*)((s2) + 2);                                // 0x00548658: lhu $a2, 2($s2)
    a1 = *(uint8_t*)((s2) + 1);                                 // 0x0054865c: lbu $a1, 1($s2)
    v1 = *(int32_t*)((v1) + 0x18);                              // 0x00548660: lw $v1, 0x18($v1)
    a2 = a2 << 5;                                               // 0x00548664: sll $a2, $a2, 5
    a1 = a1 << 1;                                               // 0x00548668: sll $a1, $a1, 1
    a2 = v1 + a2;                                               // 0x0054866c: addu $a2, $v1, $a2
    a1 = a2 + a1;                                               // 0x00548670: addu $a1, $a2, $a1
    a2 = *(int16_t*)((a1) + 0x1024);                            // 0x00548674: lh $a2, 0x1024($a1)
    a1 = a2 << 3;                                               // 0x00548678: sll $a1, $a2, 3
    a1 = a1 + a2;                                               // 0x0054867c: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x00548680: sll $a1, $a1, 1
    a1 = a1 + a2;                                               // 0x00548684: addu $a1, $a1, $a2
    goto label_0x5486a4;                                        // 0x00548688: b 0x5486a4
    a3 = a1 << 3;                                               // 0x0054868c: sll $a3, $a1, 3
label_0x548690:
    a2 = *(int16_t*)((s0) + 0x234);                             // 0x00548690: lh $a2, 0x234($s0)
    a0 = a0 + 1;                                                // 0x00548694: addiu $a0, $a0, 1
    a1 = *(int16_t*)((s2) + 0x34);                              // 0x00548698: lh $a1, 0x34($s2)
    a1 = a1 + a2;                                               // 0x0054869c: addu $a1, $a1, $a2
    *(uint16_t*)((s2) + 0x34) = a1;                             // 0x005486a0: sh $a1, 0x34($s2)
label_0x5486a4:
    a1 = *(int32_t*)((v1) + 0x808);                             // 0x005486a4: lw $a1, 0x808($v1)
    a1 = a3 + a1;                                               // 0x005486a8: addu $a1, $a3, $a1
    a1 = *(int32_t*)((a1) + 4);                                 // 0x005486ac: lw $a1, 4($a1)
    a1 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x005486b0: sltu $a1, $a0, $a1
    if (a1 != 0) goto label_0x548690;                           // 0x005486b4: bnez $a1, 0x548690
    /* nop */                                                   // 0x005486b8: nop 
    s1 = s1 + 1;                                                // 0x005486bc: addiu $s1, $s1, 1
label_0x5486c0:
    v1 = *(uint8_t*)((s0) + 0x31);                              // 0x005486c0: lbu $v1, 0x31($s0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x005486c4: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x548624;                           // 0x005486c8: bnez $v1, 0x548624
    v1 = s1 << 2;                                               // 0x005486cc: sll $v1, $s1, 2
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005486d0: lh $v1, 0xe($s0)
    v1 = v1 + -2;                                               // 0x005486d4: addiu $v1, $v1, -2
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005486d8: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005486dc: lh $v1, 0x10($s0)
    v1 = v1 + 2;                                                // 0x005486e0: addiu $v1, $v1, 2
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x005486e4: sh $v1, 0x10($s0)
label_0x5486e8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005486e8: ld $ra, 0x40($sp)
label_0x5486ec:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005486ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005486f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005486f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005486f8: lq $s0, 0($sp)
    return;                                                     // 0x005486fc: jr $ra
    sp = sp + 0xa0;                                             // 0x00548700: addiu $sp, $sp, 0xa0
}