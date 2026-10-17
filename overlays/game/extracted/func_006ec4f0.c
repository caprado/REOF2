void func_006ec4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006ec4f0: addiu $sp, $sp, -0xf0
    a2 = 0;                                                     // 0x006ec4f4: move $a2, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ec4f8: sd $ra, 0x90($sp)
    a3 = sp + 0xef;                                             // 0x006ec4fc: addiu $a3, $sp, 0xef
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006ec500: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006ec504: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006ec508: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006ec50c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006ec510: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006ec514: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ec518: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006ec51c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ec520: sq $s2, 0x20($sp)
    a1 = s4 + 0xe;                                              // 0x006ec524: addiu $a1, $s4, 0xe
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ec528: sq $s1, 0x10($sp)
    a0 = sp + 0xe0;                                             // 0x006ec52c: addiu $a0, $sp, 0xe0
    *(vec128_t*)(sp) = s0;                                      // 0x006ec530: sq $s0, 0($sp)
    func_006f0260();  // 6f0260                                 // 0x006ec534: jal 0x6f0260
    *(uint8_t*)((sp) + 0xef) = 0;                               // 0x006ec538: sb $zero, 0xef($sp)
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006ec53c: lb $a2, 0xef($sp)
    a0 = sp + 0xa0;                                             // 0x006ec540: addiu $a0, $sp, 0xa0
    a1 = v0;                                                    // 0x006ec544: move $a1, $v0
    a3 = 4;                                                     // 0x006ec548: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006ec54c: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006ec550: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006ec554: lb $a2, 0xef($sp)
    s1 = sp + 0xa4;                                             // 0x006ec558: addiu $s1, $sp, 0xa4
    a1 = v0;                                                    // 0x006ec55c: move $a1, $v0
    a0 = s1;                                                    // 0x006ec560: move $a0, $s1
    a3 = 5;                                                     // 0x006ec564: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006ec568: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006ec56c: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006ec570: lb $a2, 0xef($sp)
    s0 = sp + 0xa8;                                             // 0x006ec574: addiu $s0, $sp, 0xa8
    a1 = v0;                                                    // 0x006ec578: move $a1, $v0
    a0 = s0;                                                    // 0x006ec57c: move $a0, $s0
    a3 = 5;                                                     // 0x006ec580: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006ec584: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006ec588: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006ec58c: lb $a2, 0xef($sp)
    fp = sp + 0xac;                                             // 0x006ec590: addiu $fp, $sp, 0xac
    a1 = v0;                                                    // 0x006ec594: move $a1, $v0
    a0 = fp;                                                    // 0x006ec598: move $a0, $fp
    a3 = 3;                                                     // 0x006ec59c: addiu $a3, $zero, 3
    func_006f00c0();  // 6f00c0                                 // 0x006ec5a0: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006ec5a4: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006ec5a8: lb $a2, 0xef($sp)
    a1 = v0;                                                    // 0x006ec5ac: move $a1, $v0
    a0 = sp + 0xb0;                                             // 0x006ec5b0: addiu $a0, $sp, 0xb0
    a3 = 5;                                                     // 0x006ec5b4: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006ec5b8: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006ec5bc: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006ec5c0: lb $a2, 0xef($sp)
    a1 = v0;                                                    // 0x006ec5c4: move $a1, $v0
    a0 = sp + 0xb4;                                             // 0x006ec5c8: addiu $a0, $sp, 0xb4
    a3 = 1;                                                     // 0x006ec5cc: addiu $a3, $zero, 1
    func_006f00c0();  // 6f00c0                                 // 0x006ec5d0: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006ec5d4: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006ec5d8: lb $a2, 0xef($sp)
    a1 = v0;                                                    // 0x006ec5dc: move $a1, $v0
    a0 = sp + 0xb8;                                             // 0x006ec5e0: addiu $a0, $sp, 0xb8
    a3 = 0xa;                                                   // 0x006ec5e4: addiu $a3, $zero, 0xa
    func_006f00c0();  // 6f00c0                                 // 0x006ec5e8: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006ec5ec: addiu $t0, $sp, 0xef
    v1 = *(int32_t*)(s1);                                       // 0x006ec5f0: lw $v1, 0($s1)
    v0 = v1 & 0x10;                                             // 0x006ec5f4: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6ec608;                           // 0x006ec5f8: beqz $v0, 0x6ec608
    v0 = -0x10;                                                 // 0x006ec5fc: addiu $v0, $zero, -0x10
    v0 = v1 | v0;                                               // 0x006ec600: or $v0, $v1, $v0
    *(uint32_t*)(s1) = v0;                                      // 0x006ec604: sw $v0, 0($s1)
label_0x6ec608:
    v1 = *(int32_t*)(s0);                                       // 0x006ec608: lw $v1, 0($s0)
    v0 = v1 & 0x10;                                             // 0x006ec60c: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6ec620;                           // 0x006ec610: beqz $v0, 0x6ec620
    v0 = -0x10;                                                 // 0x006ec614: addiu $v0, $zero, -0x10
    v0 = v1 | v0;                                               // 0x006ec618: or $v0, $v1, $v0
    *(uint32_t*)(s0) = v0;                                      // 0x006ec61c: sw $v0, 0($s0)
label_0x6ec620:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x006ec620: lw $v0, 0xe0($sp)
    s6 = sp + 0xe4;                                             // 0x006ec624: addiu $s6, $sp, 0xe4
    s7 = sp + 0xe8;                                             // 0x006ec628: addiu $s7, $sp, 0xe8
    a0 = s5;                                                    // 0x006ec62c: move $a0, $s5
    *(uint32_t*)((s5) + 0x10) = v0;                             // 0x006ec630: sw $v0, 0x10($s5)
    v0 = *(int32_t*)(s6);                                       // 0x006ec634: lw $v0, 0($s6)
    *(uint32_t*)((s5) + 0x14) = v0;                             // 0x006ec638: sw $v0, 0x14($s5)
    v0 = *(int32_t*)(s7);                                       // 0x006ec63c: lw $v0, 0($s7)
    *(uint32_t*)((s5) + 0x18) = v0;                             // 0x006ec640: sw $v0, 0x18($s5)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x006ec644: lh $v0, 8($s4)
    *(uint32_t*)((s5) + 0xc) = v0;                              // 0x006ec648: sw $v0, 0xc($s5)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x006ec64c: lh $v0, 0xa($s4)
    *(uint16_t*)((s5) + 0x1c) = v0;                             // 0x006ec650: sh $v0, 0x1c($s5)
    s2 = *(uint8_t*)((s5) + 0x45);                              // 0x006ec654: lbu $s2, 0x45($s5)
    v0 = *(uint8_t*)((s4) + 0x1a);                              // 0x006ec658: lbu $v0, 0x1a($s4)
    func_006efe00();  // 6efe00                                 // 0x006ec65c: jal 0x6efe00
    *(uint8_t*)((s5) + 0x45) = v0;                              // 0x006ec660: sb $v0, 0x45($s5)
    if (v0 != 0) goto label_0x6ec674;                           // 0x006ec664: bnez $v0, 0x6ec674
    s3 = v0;                                                    // 0x006ec668: move $s3, $v0
    goto label_0x6ec7a8;                                        // 0x006ec66c: b 0x6ec7a8
    v0 = 0;                                                     // 0x006ec670: move $v0, $zero
label_0x6ec674:
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x006ec674: lwc1 $f0, 0xe0($sp)
    a1 = 0;                                                     // 0x006ec678: move $a1, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ec67c: cvt.s.w $f0, $f0
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x006ec680: swc1 $f0, 0x38($s3)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x006ec684: lwc1 $f0, 0($s6)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ec688: cvt.s.w $f0, $f0
    *(float*)((s3) + 0x3c) = FPU_F0;  // Store float            // 0x006ec68c: swc1 $f0, 0x3c($s3)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x006ec690: lwc1 $f0, 0($s7)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ec694: cvt.s.w $f0, $f0
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006ec698: swc1 $f0, 0x40($s3)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006ec69c: lw $v0, 0xa0($sp)
    *(uint8_t*)((s3) + 0xbbb) = v0;                             // 0x006ec6a0: sb $v0, 0xbbb($s3)
label_0x6ec6a4:
    v1 = a1 & 0xffff;                                           // 0x006ec6a4: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ec6a8: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006ec6ac: andi $a1, $v0, 0xffff
    v0 = s4 + v1;                                               // 0x006ec6b0: addu $v0, $s4, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006ec6b4: lbu $a0, 0($v0)
    v1 = s3 + v1;                                               // 0x006ec6b8: addu $v1, $s3, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006ec6bc: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6ec6a4;                           // 0x006ec6c0: bnez $v0, 0x6ec6a4
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006ec6c4: sb $a0, 8($v1)
    a1 = 0;                                                     // 0x006ec6c8: move $a1, $zero
label_0x6ec6cc:
    v1 = a1 & 0xffff;                                           // 0x006ec6cc: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ec6d0: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006ec6d4: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006ec6d8: andi $a1, $v0, 0xffff
    v0 = s4 + v1;                                               // 0x006ec6dc: addu $v0, $s4, $v1
    a0 = *(int16_t*)((v0) + 4);                                 // 0x006ec6e0: lh $a0, 4($v0)
    v1 = s3 + v1;                                               // 0x006ec6e4: addu $v1, $s3, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006ec6e8: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ec6cc;                           // 0x006ec6ec: bnez $v0, 0x6ec6cc
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006ec6f0: sh $a0, 0xc($v1)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x006ec6f4: lh $v0, 8($s4)
    a0 = s3;                                                    // 0x006ec6f8: move $a0, $s3
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x006ec6fc: sh $v0, 0x92($s3)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x006ec700: lh $v0, 0xa($s4)
    *(uint16_t*)((s3) + 0x540) = v0;                            // 0x006ec704: sh $v0, 0x540($s3)
    v0 = *(uint8_t*)((s4) + 0xc);                               // 0x006ec708: lbu $v0, 0xc($s4)
    *(uint8_t*)((s3) + 0x14b) = v0;                             // 0x006ec70c: sb $v0, 0x14b($s3)
    v0 = *(uint8_t*)((s4) + 0xd);                               // 0x006ec710: lbu $v0, 0xd($s4)
    *(uint8_t*)((s3) + 0x149) = v0;                             // 0x006ec714: sb $v0, 0x149($s3)
    v0 = *(uint8_t*)((s4) + 0x19);                              // 0x006ec718: lbu $v0, 0x19($s4)
    *(uint8_t*)((s3) + 0xb36) = v0;                             // 0x006ec71c: sb $v0, 0xb36($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006ec720: lw $v0, 0($s1)
    *(uint8_t*)((s3) + 0x148) = v0;                             // 0x006ec724: sb $v0, 0x148($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006ec728: lw $v0, 0($s0)
    *(uint8_t*)((s3) + 0x14a) = v0;                             // 0x006ec72c: sb $v0, 0x14a($s3)
    v0 = *(int32_t*)(fp);                                       // 0x006ec730: lw $v0, 0($fp)
    *(uint8_t*)((s3) + 0x140) = v0;                             // 0x006ec734: sb $v0, 0x140($s3)
    v0 = sp + 0xb0;                                             // 0x006ec738: addiu $v0, $sp, 0xb0
    v0 = *(int32_t*)(v0);                                       // 0x006ec73c: lw $v0, 0($v0)
    *(uint8_t*)((s3) + 0x141) = v0;                             // 0x006ec740: sb $v0, 0x141($s3)
    v0 = sp + 0xb4;                                             // 0x006ec744: addiu $v0, $sp, 0xb4
    v0 = *(int32_t*)(v0);                                       // 0x006ec748: lw $v0, 0($v0)
    *(uint8_t*)((s3) + 0xb37) = v0;                             // 0x006ec74c: sb $v0, 0xb37($s3)
    v0 = sp + 0xb8;                                             // 0x006ec750: addiu $v0, $sp, 0xb8
    v0 = *(int32_t*)(v0);                                       // 0x006ec754: lw $v0, 0($v0)
    func_00614680();  // 614680                                 // 0x006ec758: jal 0x614680
    *(uint16_t*)((s3) + 0xc4c) = v0;                            // 0x006ec75c: sh $v0, 0xc4c($s3)
    *(uint32_t*)((s3) + 0x11c) = v0;                            // 0x006ec760: sw $v0, 0x11c($s3)
    v0 = *(uint8_t*)((s3) + 0x115);                             // 0x006ec764: lbu $v0, 0x115($s3)
    v0 = v0 | 1;                                                // 0x006ec768: ori $v0, $v0, 1
    *(uint8_t*)((s3) + 0x115) = v0;                             // 0x006ec76c: sb $v0, 0x115($s3)
    v0 = *(uint8_t*)((s5) + 0x45);                              // 0x006ec770: lbu $v0, 0x45($s5)
    v0 = v0 & 8;                                                // 0x006ec774: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6ec79c;                           // 0x006ec778: beqz $v0, 0x6ec79c
    a0 = s3;                                                    // 0x006ec77c: move $a0, $s3
    v0 = s2 & 0xff;                                             // 0x006ec780: andi $v0, $s2, 0xff
    v0 = v0 & 8;                                                // 0x006ec784: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6ec798;                           // 0x006ec788: bnez $v0, 0x6ec798
    a0 = s3;                                                    // 0x006ec78c: move $a0, $s3
    func_00554330();  // 554330                                 // 0x006ec790: jal 0x554330
    a1 = 3;                                                     // 0x006ec794: addiu $a1, $zero, 3
label_0x6ec798:
    a0 = s3;                                                    // 0x006ec798: move $a0, $s3
label_0x6ec79c:
    func_00614320();  // 614320                                 // 0x006ec79c: jal 0x614320
    /* nop */                                                   // 0x006ec7a0: nop 
    v0 = s3;                                                    // 0x006ec7a4: move $v0, $s3
label_0x6ec7a8:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ec7a8: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006ec7ac: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006ec7b0: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006ec7b4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006ec7b8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ec7bc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ec7c0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ec7c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ec7c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ec7cc: lq $s0, 0($sp)
    return;                                                     // 0x006ec7d0: jr $ra
    sp = sp + 0xf0;                                             // 0x006ec7d4: addiu $sp, $sp, 0xf0
}