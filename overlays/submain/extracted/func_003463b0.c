void func_003463b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1b0;                                           // 0x003463b0: addiu $sp, $sp, -0x1b0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x003463b4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x003463b8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x003463bc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x003463c0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x003463c4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x003463c8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x003463cc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x003463d0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003463d4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x003463d8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x003463dc: move $s0, $a0
    func_0068cd80();  // 68cd80                                 // 0x003463e0: jal 0x68cd80
    a0 = 1;                                                     // 0x003463e4: addiu $a0, $zero, 1
    s4 = *(int32_t*)((s0) + 0x18);                              // 0x003463e8: lw $s4, 0x18($s0)
    func_00348370();  // 348370                                 // 0x003463ec: jal 0x348370
    s5 = *(int32_t*)((s4) + 8);                                 // 0x003463f0: lw $s5, 8($s4)
    s0 = *(int32_t*)((s5) + 0x1f4);                             // 0x003463f4: lw $s0, 0x1f4($s5)
    s3 = *(int32_t*)((s0) + 0x18);                              // 0x003463f8: lw $s3, 0x18($s0)
    func_0018fba0();  // 18fba0                                 // 0x003463fc: jal 0x18fba0
    a0 = sp + 0x170;                                            // 0x00346400: addiu $a0, $sp, 0x170
    a0 = 0x5f;                                                  // 0x00346404: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00346408: jal 0x1aefd0
    a1 = 5;                                                     // 0x0034640c: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00346410: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00346414: jal 0x1aefd0
    a1 = 0;                                                     // 0x00346418: move $a1, $zero
    FPU_F12 = *(float*)((s4) + 0x1c);  // Load float            // 0x0034641c: lwc1 $f12, 0x1c($s4)
    FPU_F13 = *(float*)((s4) + 0x20);  // Load float            // 0x00346420: lwc1 $f13, 0x20($s4)
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x00346424: mtc1 $zero, $f14
    func_0018fcc0();  // 18fcc0                                 // 0x00346428: jal 0x18fcc0
    a0 = sp + 0xf0;                                             // 0x0034642c: addiu $a0, $sp, 0xf0
    a1 = sp + 0xf0;                                             // 0x00346430: addiu $a1, $sp, 0xf0
    func_001aefd0();  // 1aefd0                                 // 0x00346434: jal 0x1aefd0
    a0 = 0x19;                                                  // 0x00346438: addiu $a0, $zero, 0x19
    v0 = *(int32_t*)((s4) + 4);                                 // 0x0034643c: lw $v0, 4($s4)
    v0 = v0 & 0x400;                                            // 0x00346440: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x346460;                           // 0x00346444: beqz $v0, 0x346460
    a0 = 4;                                                     // 0x00346448: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0034644c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00346450: jal 0x1aea70
    a1 = 1;                                                     // 0x00346454: addiu $a1, $zero, 1
    goto label_0x34646c;                                        // 0x00346458: b 0x34646c
    v1 = *(int8_t*)(s5);                                        // 0x0034645c: lb $v1, 0($s5)
label_0x346460:
    func_001aea70();  // 1aea70                                 // 0x00346460: jal 0x1aea70
    a1 = 5;                                                     // 0x00346464: addiu $a1, $zero, 5
    v1 = *(int8_t*)(s5);                                        // 0x00346468: lb $v1, 0($s5)
label_0x34646c:
    if (v1 == 0) goto label_0x346678;                           // 0x0034646c: beqz $v1, 0x346678
    /* nop */                                                   // 0x00346470: nop 
    v1 = *(int8_t*)((s5) + 1);                                  // 0x00346474: lb $v1, 1($s5)
    if (v1 == 0) goto label_0x346678;                           // 0x00346478: beqz $v1, 0x346678
    /* nop */                                                   // 0x0034647c: nop 
    v1 = *(int32_t*)((s4) + 4);                                 // 0x00346480: lw $v1, 4($s4)
    v1 = v1 & 0x8000;                                           // 0x00346484: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x346678;                           // 0x00346488: beqz $v1, 0x346678
    /* nop */                                                   // 0x0034648c: nop 
    a1 = *(uint16_t*)((s4) + 2);                                // 0x00346490: lhu $a1, 2($s4)
    v1 = -1;                                                    // 0x00346494: addiu $v1, $zero, -1
    a0 = *(uint8_t*)((s4) + 1);                                 // 0x00346498: lbu $a0, 1($s4)
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x0034649c: lw $a2, 0x18($s0)
    a3 = *(int32_t*)((s3) + 0x808);                             // 0x003464a0: lw $a3, 0x808($s3)
    a1 = a1 << 5;                                               // 0x003464a4: sll $a1, $a1, 5
    a0 = a0 << 1;                                               // 0x003464a8: sll $a0, $a0, 1
    a1 = a1 + a2;                                               // 0x003464ac: addu $a1, $a1, $a2
    a0 = a0 + a1;                                               // 0x003464b0: addu $a0, $a0, $a1
    a1 = *(int16_t*)((a0) + 0x1024);                            // 0x003464b4: lh $a1, 0x1024($a0)
    a0 = a1 << 3;                                               // 0x003464b8: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x003464bc: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x003464c0: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x003464c4: addu $a0, $a0, $a1
    s1 = a0 << 3;                                               // 0x003464c8: sll $s1, $a0, 3
    a0 = a3 + s1;                                               // 0x003464cc: addu $a0, $a3, $s1
    a1 = *(int32_t*)(a0);                                       // 0x003464d0: lw $a1, 0($a0)
    if (a1 == v1) goto label_0x346678;                          // 0x003464d4: beq $a1, $v1, 0x346678
    /* nop */                                                   // 0x003464d8: nop 
    if (a1 == 0) goto label_0x346678;                           // 0x003464dc: beqz $a1, 0x346678
    /* nop */                                                   // 0x003464e0: nop 
    v0 = *(uint8_t*)((a0) + 0x88);                              // 0x003464e4: lbu $v0, 0x88($a0)
    if (v0 == 0) goto label_0x3464fc;                           // 0x003464e8: beqz $v0, 0x3464fc
    s2 = 0;                                                     // 0x003464ec: move $s2, $zero
    func_00347ce0();  // 347ce0                                 // 0x003464f0: jal 0x347ce0
    a1 = 0;                                                     // 0x003464f4: move $a1, $zero
    s2 = 0;                                                     // 0x003464f8: move $s2, $zero
label_0x3464fc:
    s6 = sp + 0xb0;                                             // 0x003464fc: addiu $s6, $sp, 0xb0
    s7 = sp + 0xa4;                                             // 0x00346500: addiu $s7, $sp, 0xa4
    goto label_0x3465a4;                                        // 0x00346504: b 0x3465a4
    fp = sp + 0xa8;                                             // 0x00346508: addiu $fp, $sp, 0xa8
label_0x34650c:
    v0 = 0x4c << 16;                                            // 0x0034650c: lui $v0, 0x4c
    v1 = v1 + s0;                                               // 0x00346510: addu $v1, $v1, $s0
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x00346514: addiu $v0, $v0, 0x4290
    v1 = *(int32_t*)((v1) + 8);                                 // 0x00346518: lw $v1, 8($v1)
    a0 = sp + 0xa0;                                             // 0x0034651c: addiu $a0, $sp, 0xa0
    a2 = 0x4c;                                                  // 0x00346520: addiu $a2, $zero, 0x4c
    v1 = v1 << 1;                                               // 0x00346524: sll $v1, $v1, 1
    v1 = s3 + v1;                                               // 0x00346528: addu $v1, $s3, $v1
    a1 = *(uint16_t*)((v1) + 8);                                // 0x0034652c: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x00346530: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x00346534: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00346538: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x0034653c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00346540: sll $v1, $v1, 2
    func_00107ab8();  // 107ab8                                 // 0x00346544: jal 0x107ab8
    a1 = v0 + v1;                                               // 0x00346548: addu $a1, $v0, $v1
    v0 = *(int32_t*)((s4) + 4);                                 // 0x0034654c: lw $v0, 4($s4)
    v0 = v0 & 0x80;                                             // 0x00346550: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x346564;                           // 0x00346554: beqz $v0, 0x346564
    v0 = s4 + s0;                                               // 0x00346558: addu $v0, $s4, $s0
    FPU_F0 = *(float*)((v0) + 0x50);  // Load float             // 0x0034655c: lwc1 $f0, 0x50($v0)
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00346560: swc1 $f0, 0($s6)
label_0x346564:
    v0 = *(int32_t*)((s4) + 4);                                 // 0x00346564: lw $v0, 4($s4)
    v0 = v0 & 0x40;                                             // 0x00346568: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x346594;                           // 0x0034656c: beqz $v0, 0x346594
    v0 = s2 + 0x3a;                                             // 0x00346570: addiu $v0, $s2, 0x3a
    FPU_F0 = *(float*)((s4) + 0xc);  // Load float              // 0x00346574: lwc1 $f0, 0xc($s4)
    v0 = sp + 0xac;                                             // 0x00346578: addiu $v0, $sp, 0xac
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x0034657c: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s4) + 0x10);  // Load float             // 0x00346580: lwc1 $f0, 0x10($s4)
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00346584: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s4) + 0x14);  // Load float             // 0x00346588: lwc1 $f0, 0x14($s4)
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0034658c: swc1 $f0, 0($v0)
    v0 = s2 + 0x3a;                                             // 0x00346590: addiu $v0, $s2, 0x3a
label_0x346594:
    a1 = sp + 0xa0;                                             // 0x00346594: addiu $a1, $sp, 0xa0
    func_001aefd0();  // 1aefd0                                 // 0x00346598: jal 0x1aefd0
    a0 = v0 & 0xff;                                             // 0x0034659c: andi $a0, $v0, 0xff
    s2 = s2 + 1;                                                // 0x003465a0: addiu $s2, $s2, 1
label_0x3465a4:
    v0 = *(int32_t*)((s3) + 0x808);                             // 0x003465a4: lw $v0, 0x808($s3)
    v1 = s1 + v0;                                               // 0x003465a8: addu $v1, $s1, $v0
    v0 = *(int32_t*)((v1) + 4);                                 // 0x003465ac: lw $v0, 4($v1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x003465b0: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x34650c;                           // 0x003465b4: bnez $v0, 0x34650c
    s0 = s2 << 2;                                               // 0x003465b8: sll $s0, $s2, 2
    a2 = *(int32_t*)((s4) + 4);                                 // 0x003465bc: lw $a2, 4($s4)
    a0 = s5;                                                    // 0x003465c0: move $a0, $s5
    a1 = s4;                                                    // 0x003465c4: move $a1, $s4
    func_00627750();  // 627750                                 // 0x003465c8: jal 0x627750
    a3 = sp + 0x130;                                            // 0x003465cc: addiu $a3, $sp, 0x130
    a1 = sp + 0x130;                                            // 0x003465d0: addiu $a1, $sp, 0x130
    func_001aefd0();  // 1aefd0                                 // 0x003465d4: jal 0x1aefd0
    a0 = 0x1a;                                                  // 0x003465d8: addiu $a0, $zero, 0x1a
    v1 = *(int32_t*)((s3) + 0x808);                             // 0x003465dc: lw $v1, 0x808($s3)
    v0 = 2;                                                     // 0x003465e0: addiu $v0, $zero, 2
    v1 = s1 + v1;                                               // 0x003465e4: addu $v1, $s1, $v1
    v1 = *(uint8_t*)((v1) + 0x90);                              // 0x003465e8: lbu $v1, 0x90($v1)
    if (v1 != v0) goto label_0x346608;                          // 0x003465ec: bne $v1, $v0, 0x346608
    /* nop */                                                   // 0x003465f0: nop 
    a0 = *(uint8_t*)((s5) + 0x238);                             // 0x003465f4: lbu $a0, 0x238($s5)
    func_0068e820();  // 68e820                                 // 0x003465f8: jal 0x68e820
    a1 = 1;                                                     // 0x003465fc: addiu $a1, $zero, 1
    goto label_0x346618;                                        // 0x00346600: b 0x346618
    v1 = *(int32_t*)((s4) + 4);                                 // 0x00346604: lw $v1, 4($s4)
label_0x346608:
    a0 = *(uint8_t*)((s5) + 0x238);                             // 0x00346608: lbu $a0, 0x238($s5)
    func_0068e820();  // 68e820                                 // 0x0034660c: jal 0x68e820
    a1 = 0;                                                     // 0x00346610: move $a1, $zero
    v1 = *(int32_t*)((s4) + 4);                                 // 0x00346614: lw $v1, 4($s4)
label_0x346618:
    v0 = 1 << 16;                                               // 0x00346618: lui $v0, 1
    v0 = v1 & v0;                                               // 0x0034661c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x34665c;                           // 0x00346620: beqz $v0, 0x34665c
    a0 = 0x6c;                                                  // 0x00346624: addiu $a0, $zero, 0x6c
    a0 = 0x6c;                                                  // 0x00346628: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0034662c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00346630: move $a1, $zero
    v0 = *(int32_t*)((s3) + 0x808);                             // 0x00346634: lw $v0, 0x808($s3)
    v0 = v0 + s1;                                               // 0x00346638: addu $v0, $v0, $s1
    a0 = *(int32_t*)(v0);                                       // 0x0034663c: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x00346640: jal 0x18c030
    a1 = 0;                                                     // 0x00346644: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00346648: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0034664c: jal 0x1aefd0
    a1 = 1;                                                     // 0x00346650: addiu $a1, $zero, 1
    goto label_0x34667c;                                        // 0x00346654: b 0x34667c
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00346658: ld $ra, 0x90($sp)
label_0x34665c:
    func_001aefd0();  // 1aefd0                                 // 0x0034665c: jal 0x1aefd0
    a1 = 1;                                                     // 0x00346660: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s3) + 0x808);                             // 0x00346664: lw $v0, 0x808($s3)
    v0 = v0 + s1;                                               // 0x00346668: addu $v0, $v0, $s1
    a0 = *(int32_t*)(v0);                                       // 0x0034666c: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x00346670: jal 0x18c030
    a1 = 0;                                                     // 0x00346674: move $a1, $zero
label_0x346678:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00346678: ld $ra, 0x90($sp)
label_0x34667c:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0034667c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00346680: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00346684: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00346688: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0034668c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00346690: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00346694: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00346698: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034669c: lq $s0, 0($sp)
    return;                                                     // 0x003466a0: jr $ra
    sp = sp + 0x1b0;                                            // 0x003466a4: addiu $sp, $sp, 0x1b0
}