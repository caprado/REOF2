void func_006cc460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006cc460: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006cc464: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006cc468: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006cc46c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006cc470: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006cc474: sq $s1, 0x20($sp)
    s1 = (int64_t)a0 << 0x38;                                   // 0x006cc478: dsll32 $s1, $a0, 0x18
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006cc47c: sq $s0, 0x10($sp)
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006cc480: dsra32 $s1, $s1, 0x18
    a0 = 0x38 << 16;                                            // 0x006cc484: lui $a0, 0x38
    s0 = (int64_t)a1 << 0x38;                                   // 0x006cc488: dsll32 $s0, $a1, 0x18
    v0 = s1 << 3;                                               // 0x006cc48c: sll $v0, $s1, 3
    a0 = 0x00387dd4;  // a0 + 0x7dd4                            // 0x006cc490: addiu $a0, $a0, 0x7dd4
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006cc494: dsra32 $s0, $s0, 0x18
    v1 = a0 + v0;                                               // 0x006cc498: addu $v1, $a0, $v0
    v0 = s0 << 3;                                               // 0x006cc49c: sll $v0, $s0, 3
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006cc4a0: swc1 $f20, 0($sp)
    v0 = a0 + v0;                                               // 0x006cc4a4: addu $v0, $a0, $v0
    s3 = *(int32_t*)(v1);                                       // 0x006cc4a8: lw $s3, 0($v1)
    s2 = *(int32_t*)(v0);                                       // 0x006cc4ac: lw $s2, 0($v0)
    func_001afb50();  // 1afb50                                 // 0x006cc4b0: jal 0x1afb50
    s4 = a2;                                                    // 0x006cc4b4: move $s4, $a2
    v1 = 1;                                                     // 0x006cc4b8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6cc510;                          // 0x006cc4bc: bne $v0, $v1, 0x6cc510
    at = 0x31 << 16;                                            // 0x006cc4c0: lui $at, 0x31
    a2 = *(uint8_t*)((s3) + 0x1e1);                             // 0x006cc4c4: lbu $a2, 0x1e1($s3)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x006cc4c8: lbu $a1, 0x37ac($at)
    a0 = 0x3c;                                                  // 0x006cc4cc: addiu $a0, $zero, 0x3c
    v1 = 0x78;                                                  // 0x006cc4d0: addiu $v1, $zero, 0x78
    if (a1 == 0) a0 = v1;                                       // 0x006cc4d4: movz $a0, $v1, $a1
    v1 = (int64_t)a0 << 0x30;                                   // 0x006cc4d8: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cc4dc: dsra32 $v1, $v1, 0x10
    at = (a2 < v1) ? 1 : 0;                                     // 0x006cc4e0: slt $at, $a2, $v1
    if (at == 0) goto label_0x6cc500;                           // 0x006cc4e4: beqz $at, 0x6cc500
    v1 = a2 + 1;                                                // 0x006cc4e8: addiu $v1, $a2, 1
    *(uint8_t*)((s3) + 0x1e1) = v1;                             // 0x006cc4ec: sb $v1, 0x1e1($s3)
    v1 = *(uint8_t*)((s2) + 0x1e1);                             // 0x006cc4f0: lbu $v1, 0x1e1($s2)
    v1 = v1 + 1;                                                // 0x006cc4f4: addiu $v1, $v1, 1
    goto label_0x6cc510;                                        // 0x006cc4f8: b 0x6cc510
    *(uint8_t*)((s2) + 0x1e1) = v1;                             // 0x006cc4fc: sb $v1, 0x1e1($s2)
label_0x6cc500:
    func_001afb10();  // 1afb10                                 // 0x006cc500: jal 0x1afb10
    /* nop */                                                   // 0x006cc504: nop 
    if (v0 == 0) goto label_0x6cc810;                           // 0x006cc508: beqz $v0, 0x6cc810
    /* nop */                                                   // 0x006cc50c: nop 
label_0x6cc510:
    a0 = *(uint8_t*)((s2) + 0x199);                             // 0x006cc510: lbu $a0, 0x199($s2)
    v1 = *(uint8_t*)((s3) + 0x199);                             // 0x006cc514: lbu $v1, 0x199($s3)
    at = (v1 < a0) ? 1 : 0;                                     // 0x006cc518: slt $at, $v1, $a0
    if (at == 0) goto label_0x6cc58c;                           // 0x006cc51c: beqz $at, 0x6cc58c
    at = (a0 < v1) ? 1 : 0;                                     // 0x006cc520: slt $at, $a0, $v1
    FPU_F1 = *(float*)((s3) + 0x38);  // Load float             // 0x006cc524: lwc1 $f1, 0x38($s3)
    v1 = s1 << 1;                                               // 0x006cc528: sll $v1, $s1, 1
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006cc52c: lwc1 $f0, 0($s4)
    v1 = v1 + s1;                                               // 0x006cc530: addu $v1, $v1, $s1
    a1 = v1 << 2;                                               // 0x006cc534: sll $a1, $v1, 2
    v1 = 0x77 << 16;                                            // 0x006cc538: lui $v1, 0x77
    v1 = 0x0076a920;  // v1 + -0x56e0                           // 0x006cc53c: addiu $v1, $v1, -0x56e0
    a0 = v1 + a1;                                               // 0x006cc540: addu $a0, $v1, $a1
    v1 = 0x77 << 16;                                            // 0x006cc544: lui $v1, 0x77
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc548: add.s $f0, $f1, $f0
    v1 = 0x0076a928;  // v1 + -0x56d8                           // 0x006cc54c: addiu $v1, $v1, -0x56d8
    v1 = v1 + a1;                                               // 0x006cc550: addu $v1, $v1, $a1
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x006cc554: swc1 $f0, 0x38($s3)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006cc558: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x006cc55c: lwc1 $f0, 0x40($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006cc560: add.s $f0, $f0, $f1
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006cc564: swc1 $f0, 0x40($s3)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006cc568: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006cc56c: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc570: add.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006cc574: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006cc578: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006cc57c: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006cc580: add.s $f0, $f0, $f1
    goto label_0x6cc810;                                        // 0x006cc584: b 0x6cc810
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006cc588: swc1 $f0, 0($v1)
label_0x6cc58c:
    if (at == 0) goto label_0x6cc5fc;                           // 0x006cc58c: beqz $at, 0x6cc5fc
    a0 = s3 + 0x38;                                             // 0x006cc590: addiu $a0, $s3, 0x38
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x006cc594: lwc1 $f1, 0x38($s2)
    v1 = s0 << 1;                                               // 0x006cc598: sll $v1, $s0, 1
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006cc59c: lwc1 $f0, 0($s4)
    v1 = v1 + s0;                                               // 0x006cc5a0: addu $v1, $v1, $s0
    a1 = v1 << 2;                                               // 0x006cc5a4: sll $a1, $v1, 2
    v1 = 0x77 << 16;                                            // 0x006cc5a8: lui $v1, 0x77
    v1 = 0x0076a920;  // v1 + -0x56e0                           // 0x006cc5ac: addiu $v1, $v1, -0x56e0
    a0 = v1 + a1;                                               // 0x006cc5b0: addu $a0, $v1, $a1
    v1 = 0x77 << 16;                                            // 0x006cc5b4: lui $v1, 0x77
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cc5b8: sub.s $f0, $f1, $f0
    v1 = 0x0076a928;  // v1 + -0x56d8                           // 0x006cc5bc: addiu $v1, $v1, -0x56d8
    v1 = v1 + a1;                                               // 0x006cc5c0: addu $v1, $v1, $a1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x006cc5c4: swc1 $f0, 0x38($s2)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006cc5c8: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006cc5cc: lwc1 $f0, 0x40($s2)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cc5d0: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x006cc5d4: swc1 $f0, 0x40($s2)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006cc5d8: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006cc5dc: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cc5e0: sub.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006cc5e4: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006cc5e8: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006cc5ec: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cc5f0: sub.s $f0, $f0, $f1
    goto label_0x6cc810;                                        // 0x006cc5f4: b 0x6cc810
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006cc5f8: swc1 $f0, 0($v1)
label_0x6cc5fc:
    func_00191ac0();  // 191ac0                                 // 0x006cc5fc: jal 0x191ac0
    a1 = s3 + 0x44;                                             // 0x006cc600: addiu $a1, $s3, 0x44
    FPU_F20 = FPU_F0;                                           // 0x006cc604: mov.s $f20, $f0
    a0 = s2 + 0x38;                                             // 0x006cc608: addiu $a0, $s2, 0x38
    func_00191ac0();  // 191ac0                                 // 0x006cc60c: jal 0x191ac0
    a1 = s2 + 0x44;                                             // 0x006cc610: addiu $a1, $s2, 0x44
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006cc614: mtc1 $zero, $f1
    /* nop */                                                   // 0x006cc618: nop 
    FPU_cond = (FPU_F1 == FPU_F20);                             // 0x006cc61c: c.eq.s $f1, $f20
    if (!FPU_cond) goto label_0x6cc634;                         // 0x006cc620: bc1f 0x6cc634
    /* nop */                                                   // 0x006cc624: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006cc628: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6cc654;                          // 0x006cc62c: bc1t 0x6cc654
    /* nop */                                                   // 0x006cc630: nop 
label_0x6cc634:
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006cc634: mtc1 $zero, $f1
    /* nop */                                                   // 0x006cc638: nop 
    FPU_cond = (FPU_F1 == FPU_F20);                             // 0x006cc63c: c.eq.s $f1, $f20
    if (FPU_cond) goto label_0x6cc724;                          // 0x006cc640: bc1t 0x6cc724
    /* nop */                                                   // 0x006cc644: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006cc648: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x6cc724;                          // 0x006cc64c: bc1t 0x6cc724
    /* nop */                                                   // 0x006cc650: nop 
label_0x6cc654:
    v0 = 0x3f00 << 16;                                          // 0x006cc654: lui $v0, 0x3f00
    a1 = s4;                                                    // 0x006cc658: move $a1, $s4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cc65c: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x006cc660: jal 0x3435d0
    a0 = sp + 0x70;                                             // 0x006cc664: addiu $a0, $sp, 0x70
    FPU_F1 = *(float*)((s3) + 0x38);  // Load float             // 0x006cc668: lwc1 $f1, 0x38($s3)
    v1 = s1 << 1;                                               // 0x006cc66c: sll $v1, $s1, 1
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x006cc670: lwc1 $f0, 0x70($sp)
    v1 = v1 + s1;                                               // 0x006cc674: addu $v1, $v1, $s1
    a0 = 0x77 << 16;                                            // 0x006cc678: lui $a0, 0x77
    a2 = 0x77 << 16;                                            // 0x006cc67c: lui $a2, 0x77
    t0 = sp + 0x78;                                             // 0x006cc680: addiu $t0, $sp, 0x78
    a0 = 0x0076a920;  // a0 + -0x56e0                           // 0x006cc684: addiu $a0, $a0, -0x56e0
    v1 = v1 << 2;                                               // 0x006cc688: sll $v1, $v1, 2
    a2 = 0x0076a928;  // a2 + -0x56d8                           // 0x006cc68c: addiu $a2, $a2, -0x56d8
    a3 = a0 + v1;                                               // 0x006cc690: addu $a3, $a0, $v1
    a1 = a2 + v1;                                               // 0x006cc694: addu $a1, $a2, $v1
    v1 = s0 << 1;                                               // 0x006cc698: sll $v1, $s0, 1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc69c: add.s $f0, $f1, $f0
    v1 = v1 + s0;                                               // 0x006cc6a0: addu $v1, $v1, $s0
    v1 = v1 << 2;                                               // 0x006cc6a4: sll $v1, $v1, 2
    a0 = a0 + v1;                                               // 0x006cc6a8: addu $a0, $a0, $v1
    v1 = a2 + v1;                                               // 0x006cc6ac: addu $v1, $a2, $v1
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x006cc6b0: swc1 $f0, 0x38($s3)
    FPU_F1 = *(float*)((s3) + 0x40);  // Load float             // 0x006cc6b4: lwc1 $f1, 0x40($s3)
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x006cc6b8: lwc1 $f0, 0($t0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc6bc: add.s $f0, $f1, $f0
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006cc6c0: swc1 $f0, 0x40($s3)
    FPU_F2 = *(float*)((sp) + 0x70);  // Load float             // 0x006cc6c4: lwc1 $f2, 0x70($sp)
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x006cc6c8: lwc1 $f0, 0($a3)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006cc6cc: add.s $f0, $f0, $f2
    *(float*)(a3) = FPU_F0;  // Store float                     // 0x006cc6d0: swc1 $f0, 0($a3)
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x006cc6d4: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x006cc6d8: lwc1 $f0, 0($t0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc6dc: add.s $f0, $f1, $f0
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x006cc6e0: swc1 $f0, 0($a1)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x006cc6e4: lwc1 $f0, 0x38($s2)
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x006cc6e8: sub.s $f0, $f0, $f2
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x006cc6ec: swc1 $f0, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x006cc6f0: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x006cc6f4: lwc1 $f0, 0($t0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cc6f8: sub.s $f0, $f1, $f0
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x006cc6fc: swc1 $f0, 0x40($s2)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006cc700: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x006cc704: lwc1 $f0, 0x70($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cc708: sub.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006cc70c: swc1 $f0, 0($a0)
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x006cc710: lwc1 $f0, 0($t0)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x006cc714: lwc1 $f1, 0($v1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cc718: sub.s $f0, $f1, $f0
    goto label_0x6cc810;                                        // 0x006cc71c: b 0x6cc810
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006cc720: swc1 $f0, 0($v1)
label_0x6cc724:
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006cc724: mtc1 $zero, $f1
    /* nop */                                                   // 0x006cc728: nop 
    FPU_cond = (FPU_F1 == FPU_F20);                             // 0x006cc72c: c.eq.s $f1, $f20
    if (!FPU_cond) goto label_0x6cc7a0;                         // 0x006cc730: bc1f 0x6cc7a0
    /* nop */                                                   // 0x006cc734: nop 
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x006cc738: lwc1 $f1, 0x38($s2)
    v1 = s0 << 1;                                               // 0x006cc73c: sll $v1, $s0, 1
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006cc740: lwc1 $f0, 0($s4)
    v1 = v1 + s0;                                               // 0x006cc744: addu $v1, $v1, $s0
    a1 = v1 << 2;                                               // 0x006cc748: sll $a1, $v1, 2
    v1 = 0x77 << 16;                                            // 0x006cc74c: lui $v1, 0x77
    v1 = 0x0076a920;  // v1 + -0x56e0                           // 0x006cc750: addiu $v1, $v1, -0x56e0
    a0 = v1 + a1;                                               // 0x006cc754: addu $a0, $v1, $a1
    v1 = 0x77 << 16;                                            // 0x006cc758: lui $v1, 0x77
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cc75c: sub.s $f0, $f1, $f0
    v1 = 0x0076a928;  // v1 + -0x56d8                           // 0x006cc760: addiu $v1, $v1, -0x56d8
    v1 = v1 + a1;                                               // 0x006cc764: addu $v1, $v1, $a1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x006cc768: swc1 $f0, 0x38($s2)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006cc76c: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006cc770: lwc1 $f0, 0x40($s2)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cc774: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x006cc778: swc1 $f0, 0x40($s2)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006cc77c: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006cc780: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cc784: sub.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006cc788: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006cc78c: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006cc790: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cc794: sub.s $f0, $f0, $f1
    goto label_0x6cc810;                                        // 0x006cc798: b 0x6cc810
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006cc79c: swc1 $f0, 0($v1)
label_0x6cc7a0:
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006cc7a0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6cc810;                         // 0x006cc7a4: bc1f 0x6cc810
    /* nop */                                                   // 0x006cc7a8: nop 
    FPU_F1 = *(float*)((s3) + 0x38);  // Load float             // 0x006cc7ac: lwc1 $f1, 0x38($s3)
    v1 = s1 << 1;                                               // 0x006cc7b0: sll $v1, $s1, 1
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006cc7b4: lwc1 $f0, 0($s4)
    v1 = v1 + s1;                                               // 0x006cc7b8: addu $v1, $v1, $s1
    a1 = v1 << 2;                                               // 0x006cc7bc: sll $a1, $v1, 2
    v1 = 0x77 << 16;                                            // 0x006cc7c0: lui $v1, 0x77
    v1 = 0x0076a920;  // v1 + -0x56e0                           // 0x006cc7c4: addiu $v1, $v1, -0x56e0
    a0 = v1 + a1;                                               // 0x006cc7c8: addu $a0, $v1, $a1
    v1 = 0x77 << 16;                                            // 0x006cc7cc: lui $v1, 0x77
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc7d0: add.s $f0, $f1, $f0
    v1 = 0x0076a928;  // v1 + -0x56d8                           // 0x006cc7d4: addiu $v1, $v1, -0x56d8
    v1 = v1 + a1;                                               // 0x006cc7d8: addu $v1, $v1, $a1
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x006cc7dc: swc1 $f0, 0x38($s3)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006cc7e0: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x006cc7e4: lwc1 $f0, 0x40($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006cc7e8: add.s $f0, $f0, $f1
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006cc7ec: swc1 $f0, 0x40($s3)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006cc7f0: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x006cc7f4: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc7f8: add.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006cc7fc: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x006cc800: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006cc804: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006cc808: add.s $f0, $f0, $f1
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006cc80c: swc1 $f0, 0($v1)
label_0x6cc810:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006cc810: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006cc814: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006cc818: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006cc81c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006cc820: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006cc824: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006cc828: lq $s0, 0x10($sp)
    return;                                                     // 0x006cc82c: jr $ra
    sp = sp + 0x80;                                             // 0x006cc830: addiu $sp, $sp, 0x80
}