void func_00637370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00637370: addiu $sp, $sp, -0xd0
    v0 = 0xa;                                                   // 0x00637374: addiu $v0, $zero, 0xa
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00637378: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0063737c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00637380: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00637384: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00637388: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x141);                             // 0x0063738c: lbu $v1, 0x141($a0)
    if (v1 != v0) goto label_0x6373a8;                          // 0x00637390: bne $v1, $v0, 0x6373a8
    s2 = a0;                                                    // 0x00637394: move $s2, $a0
    func_005b22e0();  // 5b22e0                                 // 0x00637398: jal 0x5b22e0
    a1 = 0;                                                     // 0x0063739c: move $a1, $zero
    goto label_0x63760c;                                        // 0x006373a0: b 0x63760c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006373a4: ld $ra, 0x40($sp)
label_0x6373a8:
    func_001ae5c0();  // 1ae5c0                                 // 0x006373a8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006373ac: addiu $a0, $zero, 1
    a2 = *(uint8_t*)((s2) + 0x13e);                             // 0x006373b0: lbu $a2, 0x13e($s2)
    v0 = v0 & 0xffff;                                           // 0x006373b4: andi $v0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x006373b8: lui $v1, 0x73
    v0 = v0 & 3;                                                // 0x006373bc: andi $v0, $v0, 3
    a3 = v0 << 1;                                               // 0x006373c0: sll $a3, $v0, 1
    v1 = 0x00728f80;  // v1 + -0x7080                           // 0x006373c4: addiu $v1, $v1, -0x7080
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x006373c8: lw $v0, 0x34($s2)
    a1 = sp + 0x50;                                             // 0x006373cc: addiu $a1, $sp, 0x50
    a0 = 8;                                                     // 0x006373d0: addiu $a0, $zero, 8
    a2 = a2 << 3;                                               // 0x006373d4: sll $a2, $a2, 3
    v1 = v1 + a2;                                               // 0x006373d8: addu $v1, $v1, $a2
    v1 = a3 + v1;                                               // 0x006373dc: addu $v1, $a3, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x006373e0: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x006373e4: sll $v1, $v1, 2
    v0 = v1 + v0;                                               // 0x006373e8: addu $v0, $v1, $v0
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x006373ec: lw $a2, 0x820($v0)
label_0x6373f0:
    v1 = *(int32_t*)(a2);                                       // 0x006373f0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006373f4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006373f8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006373fc: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00637400: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00637404: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6373f0;                            // 0x00637408: bgtz $a0, 0x6373f0
    a1 = a1 + 8;                                                // 0x0063740c: addiu $a1, $a1, 8
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x00637410: lwc1 $f1, 0x80($sp)
    v1 = 0x73 << 16;                                            // 0x00637414: lui $v1, 0x73
    FPU_F0 = *(float*)((sp) + 0x84);  // Load float             // 0x00637418: lwc1 $f0, 0x84($sp)
    s1 = sp + 0xc4;                                             // 0x0063741c: addiu $s1, $sp, 0xc4
    s0 = sp + 0xc8;                                             // 0x00637420: addiu $s0, $sp, 0xc8
    v1 = 0x00728f81;  // v1 + -0x707f                           // 0x00637424: addiu $v1, $v1, -0x707f
    v0 = 0xff;                                                  // 0x00637428: addiu $v0, $zero, 0xff
    *(float*)((sp) + 0xc0) = FPU_F1;  // Store float            // 0x0063742c: swc1 $f1, 0xc0($sp)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00637430: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x00637434: lwc1 $f0, 0x88($sp)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00637438: swc1 $f0, 0($s0)
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x0063743c: sw $zero, 0x90($sp)
    *(uint32_t*)((sp) + 0x94) = 0;                              // 0x00637440: sw $zero, 0x94($sp)
    a0 = *(uint8_t*)((s2) + 0x13e);                             // 0x00637444: lbu $a0, 0x13e($s2)
    a0 = a0 << 3;                                               // 0x00637448: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x0063744c: addu $v1, $v1, $a0
    v1 = a3 + v1;                                               // 0x00637450: addu $v1, $a3, $v1
    v1 = *(int8_t*)(v1);                                        // 0x00637454: lb $v1, 0($v1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00637458: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063745c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00637460: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x00637464: swc1 $f0, 0x98($sp)
    a1 = *(uint8_t*)((s2) + 0x14b);                             // 0x00637468: lbu $a1, 0x14b($s2)
    if (a1 == v0) goto label_0x637484;                          // 0x0063746c: beq $a1, $v0, 0x637484
    /* nop */                                                   // 0x00637470: nop 
    func_006372c0();  // 6372c0                                 // 0x00637474: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x14a);                             // 0x00637478: lbu $a0, 0x14a($s2)
    goto label_0x637494;                                        // 0x0063747c: b 0x637494
    s3 = v0;                                                    // 0x00637480: move $s3, $v0
label_0x637484:
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x00637484: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x00637488: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0063748c: lbu $a0, 0x148($s2)
    s3 = v0;                                                    // 0x00637490: move $s3, $v0
label_0x637494:
    if (s3 == 0) goto label_0x637608;                           // 0x00637494: beqz $s3, 0x637608
    /* nop */                                                   // 0x00637498: nop 
    FPU_F1 = *(float*)((s3) + 0x38);  // Load float             // 0x0063749c: lwc1 $f1, 0x38($s3)
    a0 = sp + 0xb0;                                             // 0x006374a0: addiu $a0, $sp, 0xb0
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x006374a4: lwc1 $f0, 0x38($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006374a8: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xb0) = FPU_F0;  // Store float            // 0x006374ac: swc1 $f0, 0xb0($sp)
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x006374b0: lwc1 $f1, 0x3c($s3)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x006374b4: lwc1 $f0, 0x3c($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006374b8: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xb4) = FPU_F0;  // Store float            // 0x006374bc: swc1 $f0, 0xb4($sp)
    FPU_F1 = *(float*)((s3) + 0x40);  // Load float             // 0x006374c0: lwc1 $f1, 0x40($s3)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006374c4: lwc1 $f0, 0x40($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006374c8: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x006374cc: jal 0x191b30
    *(float*)((sp) + 0xb8) = FPU_F0;  // Store float            // 0x006374d0: swc1 $f0, 0xb8($sp)
    func_0018fba0();  // 18fba0                                 // 0x006374d4: jal 0x18fba0
    a0 = sp + 0x50;                                             // 0x006374d8: addiu $a0, $sp, 0x50
    FPU_F12 = *(float*)((sp) + 0xb0);  // Load float            // 0x006374dc: lwc1 $f12, 0xb0($sp)
    FPU_F13 = *(float*)((sp) + 0xb4);  // Load float            // 0x006374e0: lwc1 $f13, 0xb4($sp)
    FPU_F14 = *(float*)((sp) + 0xb8);  // Load float            // 0x006374e4: lwc1 $f14, 0xb8($sp)
    func_00190080();  // 190080                                 // 0x006374e8: jal 0x190080
    a0 = sp + 0x50;                                             // 0x006374ec: addiu $a0, $sp, 0x50
    a0 = sp + 0xa0;                                             // 0x006374f0: addiu $a0, $sp, 0xa0
    a1 = sp + 0x90;                                             // 0x006374f4: addiu $a1, $sp, 0x90
    func_00191780();  // 191780                                 // 0x006374f8: jal 0x191780
    a2 = sp + 0x50;                                             // 0x006374fc: addiu $a2, $sp, 0x50
    FPU_F2 = *(float*)((sp) + 0xc0);  // Load float             // 0x00637500: lwc1 $f2, 0xc0($sp)
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x00637504: lwc1 $f1, 0xa0($sp)
    FPU_F0 = *(float*)((sp) + 0xa4);  // Load float             // 0x00637508: lwc1 $f0, 0xa4($sp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0063750c: add.s $f1, $f2, $f1
    *(float*)((sp) + 0xc0) = FPU_F1;  // Store float            // 0x00637510: swc1 $f1, 0xc0($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00637514: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00637518: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0063751c: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00637520: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((sp) + 0xa8);  // Load float             // 0x00637524: lwc1 $f0, 0xa8($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00637528: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0063752c: swc1 $f0, 0($s0)
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x00637530: lbu $v1, 2($s3)
    if (v1 == 0) goto label_0x637544;                           // 0x00637534: beqz $v1, 0x637544
    /* nop */                                                   // 0x00637538: nop 
    goto label_0x6375d4;                                        // 0x0063753c: b 0x6375d4
    a3 = *(uint8_t*)((s2) + 0x141);                             // 0x00637540: lbu $a3, 0x141($s2)
label_0x637544:
    a0 = *(uint8_t*)((s2) + 0x141);                             // 0x00637544: lbu $a0, 0x141($s2)
    v1 = 0xd;                                                   // 0x00637548: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x6375b8;                          // 0x0063754c: beq $a0, $v1, 0x6375b8
    a3 = a0 & 0xff;                                             // 0x00637550: andi $a3, $a0, 0xff
    v1 = 0xc;                                                   // 0x00637554: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x6375b4;                          // 0x00637558: beq $a0, $v1, 0x6375b4
    /* nop */                                                   // 0x0063755c: nop 
    v1 = 6;                                                     // 0x00637560: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x6375b4;                          // 0x00637564: beq $a0, $v1, 0x6375b4
    /* nop */                                                   // 0x00637568: nop 
    v1 = 1;                                                     // 0x0063756c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6375b4;                          // 0x00637570: beq $a0, $v1, 0x6375b4
    /* nop */                                                   // 0x00637574: nop 
    v1 = 3;                                                     // 0x00637578: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x637598;                          // 0x0063757c: beq $a0, $v1, 0x637598
    /* nop */                                                   // 0x00637580: nop 
    v1 = 9;                                                     // 0x00637584: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x637598;                          // 0x00637588: beq $a0, $v1, 0x637598
    /* nop */                                                   // 0x0063758c: nop 
    goto label_0x637608;                                        // 0x00637590: b 0x637608
    /* nop */                                                   // 0x00637594: nop 
label_0x637598:
    a0 = 0;                                                     // 0x00637598: move $a0, $zero
    a1 = sp + 0x50;                                             // 0x0063759c: addiu $a1, $sp, 0x50
    a2 = sp + 0xc0;                                             // 0x006375a0: addiu $a2, $sp, 0xc0
    func_005aecd0();  // 5aecd0                                 // 0x006375a4: jal 0x5aecd0
    a3 = 3;                                                     // 0x006375a8: addiu $a3, $zero, 3
    goto label_0x637608;                                        // 0x006375ac: b 0x637608
    /* nop */                                                   // 0x006375b0: nop 
label_0x6375b4:
    a3 = a0 & 0xff;                                             // 0x006375b4: andi $a3, $a0, 0xff
label_0x6375b8:
    a1 = sp + 0x50;                                             // 0x006375b8: addiu $a1, $sp, 0x50
    a0 = s2;                                                    // 0x006375bc: move $a0, $s2
    func_005aecd0();  // 5aecd0                                 // 0x006375c0: jal 0x5aecd0
    a2 = sp + 0xc0;                                             // 0x006375c4: addiu $a2, $sp, 0xc0
    goto label_0x637608;                                        // 0x006375c8: b 0x637608
    /* nop */                                                   // 0x006375cc: nop 
    a3 = *(uint8_t*)((s2) + 0x141);                             // 0x006375d0: lbu $a3, 0x141($s2)
label_0x6375d4:
    if (a3 == 0) goto label_0x637608;                           // 0x006375d4: beqz $a3, 0x637608
    /* nop */                                                   // 0x006375d8: nop 
    a0 = s2;                                                    // 0x006375dc: move $a0, $s2
    a1 = sp + 0x50;                                             // 0x006375e0: addiu $a1, $sp, 0x50
    func_005aecd0();  // 5aecd0                                 // 0x006375e4: jal 0x5aecd0
    a2 = sp + 0xc0;                                             // 0x006375e8: addiu $a2, $sp, 0xc0
    a0 = *(uint8_t*)((s2) + 0x141);                             // 0x006375ec: lbu $a0, 0x141($s2)
    v1 = 1;                                                     // 0x006375f0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x637608;                          // 0x006375f4: bne $a0, $v1, 0x637608
    /* nop */                                                   // 0x006375f8: nop 
    a0 = s2;                                                    // 0x006375fc: move $a0, $s2
    func_005b1e80();  // 5b1e80                                 // 0x00637600: jal 0x5b1e80
    a1 = sp + 0xc0;                                             // 0x00637604: addiu $a1, $sp, 0xc0
label_0x637608:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00637608: ld $ra, 0x40($sp)
label_0x63760c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0063760c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00637610: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00637614: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00637618: lq $s0, 0($sp)
    return;                                                     // 0x0063761c: jr $ra
    sp = sp + 0xd0;                                             // 0x00637620: addiu $sp, $sp, 0xd0
}