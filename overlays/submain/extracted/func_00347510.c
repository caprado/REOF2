void func_00347510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00347510: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00347514: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00347518: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034751c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00347520: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00347524: move $s0, $a0
    func_0068cd80();  // 68cd80                                 // 0x00347528: jal 0x68cd80
    a0 = 2;                                                     // 0x0034752c: addiu $a0, $zero, 2
    s1 = *(int32_t*)((s0) + 0x18);                              // 0x00347530: lw $s1, 0x18($s0)
    v0 = 2;                                                     // 0x00347534: addiu $v0, $zero, 2
    s0 = *(int32_t*)(s1);                                       // 0x00347538: lw $s0, 0($s1)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0034753c: lbu $v1, 2($s0)
    if (v1 == v0) goto label_0x347588;                          // 0x00347540: beq $v1, $v0, 0x347588
    s2 = *(int32_t*)((s1) + 4);                                 // 0x00347544: lw $s2, 4($s1)
    v0 = 1;                                                     // 0x00347548: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x347564;                          // 0x0034754c: beq $v1, $v0, 0x347564
    /* nop */                                                   // 0x00347550: nop 
    if (v1 == 0) goto label_0x347564;                           // 0x00347554: beqz $v1, 0x347564
    /* nop */                                                   // 0x00347558: nop 
    goto label_0x3475c4;                                        // 0x0034755c: b 0x3475c4
    v1 = *(int32_t*)((s1) + 8);                                 // 0x00347560: lw $v1, 8($s1)
label_0x347564:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00347564: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x82c);                             // 0x00347568: lw $a1, 0x82c($v0)
    func_0018fe90();  // 18fe90                                 // 0x0034756c: jal 0x18fe90
    a0 = sp + 0x40;                                             // 0x00347570: addiu $a0, $sp, 0x40
    a1 = *(uint8_t*)((s0) + 0x175);                             // 0x00347574: lbu $a1, 0x175($s0)
    func_0068eb50();  // 68eb50                                 // 0x00347578: jal 0x68eb50
    a0 = sp + 0x40;                                             // 0x0034757c: addiu $a0, $sp, 0x40
    goto label_0x3475c0;                                        // 0x00347580: b 0x3475c0
    /* nop */                                                   // 0x00347584: nop 
label_0x347588:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x00347588: lwc1 $f3, 0x38($s0)
    v0 = 0x42c8 << 16;                                          // 0x0034758c: lui $v0, 0x42c8
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x00347590: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x40;                                             // 0x00347594: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00347598: lwc1 $f1, 0x40($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034759c: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x003475a0: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x003475a4: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x003475a8: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x003475ac: lwc1 $f1, 0x44($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x003475b0: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x003475b4: swc1 $f0, 0x44($sp)
    func_0068eb50();  // 68eb50                                 // 0x003475b8: jal 0x68eb50
    a1 = *(uint8_t*)((s0) + 0x175);                             // 0x003475bc: lbu $a1, 0x175($s0)
label_0x3475c0:
    v1 = *(int32_t*)((s1) + 8);                                 // 0x003475c0: lw $v1, 8($s1)
label_0x3475c4:
    a0 = *(int32_t*)((s2) + 0x808);                             // 0x003475c4: lw $a0, 0x808($s2)
    v0 = v1 << 3;                                               // 0x003475c8: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x003475cc: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x003475d0: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x003475d4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x003475d8: sll $v0, $v0, 3
    a0 = v0 + a0;                                               // 0x003475dc: addu $a0, $v0, $a0
    v0 = *(uint8_t*)((a0) + 0x88);                              // 0x003475e0: lbu $v0, 0x88($a0)
    if (v0 == 0) goto label_0x3475fc;                           // 0x003475e4: beqz $v0, 0x3475fc
    a1 = 0;                                                     // 0x003475e8: move $a1, $zero
    func_00347ce0();  // 347ce0                                 // 0x003475ec: jal 0x347ce0
    /* nop */                                                   // 0x003475f0: nop 
    goto label_0x347608;                                        // 0x003475f4: b 0x347608
    a0 = 0x67;                                                  // 0x003475f8: addiu $a0, $zero, 0x67
label_0x3475fc:
    func_00347dc0();  // 347dc0                                 // 0x003475fc: jal 0x347dc0
    /* nop */                                                   // 0x00347600: nop 
    a0 = 0x67;                                                  // 0x00347604: addiu $a0, $zero, 0x67
label_0x347608:
    func_001aefd0();  // 1aefd0                                 // 0x00347608: jal 0x1aefd0
    a1 = -1;                                                    // 0x0034760c: addiu $a1, $zero, -1
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00347610: lbu $v0, 0xc($s1)
    if (v0 == 0) goto label_0x347630;                           // 0x00347614: beqz $v0, 0x347630
    a0 = 0x5e;                                                  // 0x00347618: addiu $a0, $zero, 0x5e
    a0 = 0x5e;                                                  // 0x0034761c: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00347620: jal 0x1aefd0
    a1 = 0x12;                                                  // 0x00347624: addiu $a1, $zero, 0x12
    goto label_0x34763c;                                        // 0x00347628: b 0x34763c
    a0 = s1 + 0x50;                                             // 0x0034762c: addiu $a0, $s1, 0x50
label_0x347630:
    func_001aefd0();  // 1aefd0                                 // 0x00347630: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00347634: addiu $a1, $zero, 0x32
    a0 = s1 + 0x50;                                             // 0x00347638: addiu $a0, $s1, 0x50
label_0x34763c:
    func_00348320();  // 348320                                 // 0x0034763c: jal 0x348320
    /* nop */                                                   // 0x00347640: nop 
    goto label_0x347690;                                        // 0x00347644: b 0x347690
    s0 = 0;                                                     // 0x00347648: move $s0, $zero
label_0x34764c:
    v1 = s0 + 0x3a;                                             // 0x0034764c: addiu $v1, $s0, 0x3a
    v0 = a0 + v0;                                               // 0x00347650: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x00347654: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00347658: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x0034765c: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x00347660: lui $v0, 0x4c
    v1 = s2 + v1;                                               // 0x00347664: addu $v1, $s2, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x00347668: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x0034766c: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x00347670: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x00347674: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00347678: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x0034767c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00347680: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x00347684: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x00347688: addu $a1, $v0, $v1
    s0 = s0 + 1;                                                // 0x0034768c: addiu $s0, $s0, 1
label_0x347690:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x00347690: lw $a0, 8($s1)
    v0 = *(int32_t*)((s2) + 0x808);                             // 0x00347694: lw $v0, 0x808($s2)
    v1 = a0 << 3;                                               // 0x00347698: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x0034769c: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x003476a0: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x003476a4: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x003476a8: sll $v1, $v1, 3
    a0 = v0 + v1;                                               // 0x003476ac: addu $a0, $v0, $v1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x003476b0: lw $v0, 4($a0)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x003476b4: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x34764c;                           // 0x003476b8: bnez $v0, 0x34764c
    v0 = s0 << 2;                                               // 0x003476bc: sll $v0, $s0, 2
    a1 = s1 + 0x10;                                             // 0x003476c0: addiu $a1, $s1, 0x10
    func_001aefd0();  // 1aefd0                                 // 0x003476c4: jal 0x1aefd0
    a0 = 0x1a;                                                  // 0x003476c8: addiu $a0, $zero, 0x1a
    a0 = 0x6c;                                                  // 0x003476cc: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x003476d0: jal 0x1aefd0
    a1 = 1;                                                     // 0x003476d4: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s1) + 8);                                 // 0x003476d8: lw $a0, 8($s1)
    v0 = *(int32_t*)((s2) + 0x808);                             // 0x003476dc: lw $v0, 0x808($s2)
    v1 = a0 << 3;                                               // 0x003476e0: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x003476e4: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x003476e8: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x003476ec: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x003476f0: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x003476f4: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x003476f8: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x003476fc: jal 0x18c030
    a1 = 0;                                                     // 0x00347700: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00347704: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00347708: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034770c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00347710: lq $s0, 0($sp)
    return;                                                     // 0x00347714: jr $ra
    sp = sp + 0x50;                                             // 0x00347718: addiu $sp, $sp, 0x50
}