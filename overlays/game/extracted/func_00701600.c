void func_00701600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00701600: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x00701604: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701608: sd $ra, 0x10($sp)
    a2 = sp + 0x30;                                             // 0x0070160c: addiu $a2, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x00701610: sq $s0, 0($sp)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00701614: lwc1 $f2, 0($a1)
    s0 = a0;                                                    // 0x00701618: move $s0, $a0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x0070161c: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00701620: lwc1 $f0, 8($a1)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x00701624: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x00701628: swc1 $f1, 4($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0070162c: swc1 $f0, 8($a2)
    a0 = *(uint8_t*)((a0) + 0xb);                               // 0x00701630: lbu $a0, 0xb($a0)
    if (a0 == v1) goto label_0x70176c;                          // 0x00701634: beq $a0, $v1, 0x70176c
    /* nop */                                                   // 0x00701638: nop 
    if (a0 == 0) goto label_0x70164c;                           // 0x0070163c: beqz $a0, 0x70164c
    /* nop */                                                   // 0x00701640: nop 
    goto label_0x7017d8;                                        // 0x00701644: b 0x7017d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701648: ld $ra, 0x10($sp)
label_0x70164c:
    g_0024b2b0 = v1;  // Global at 0x0024b2b0 (gp-0x5e40)       // 0x0070164c: sb $v1, -0x5e40($gp)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00701650: lbu $v0, 0xb($s0)
    v0 = v0 + 1;                                                // 0x00701654: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00701658: sb $v0, 0xb($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0070165c: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x00701660: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x00701664: lwc1 $f0, 0x38($sp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00701668: sub.s $f1, $f2, $f1
    *(float*)((gp) + -0x5e34) = FPU_F1;  // Store float         // 0x0070166c: swc1 $f1, -0x5e34($gp)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00701670: lwc1 $f1, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e34);  // Load float          // 0x00701674: lwc1 $f2, -0x5e34($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00701678: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0070167c: mula.s $f2, $f2
    *(float*)((gp) + -0x5e38) = FPU_F0;  // Store float         // 0x00701680: swc1 $f0, -0x5e38($gp)
    func_003449c0();  // 3449c0                                 // 0x00701684: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00701688: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e3c) = FPU_F0;  // Store float         // 0x0070168c: swc1 $f0, -0x5e3c($gp)
    v1 = 0x28;                                                  // 0x00701690: addiu $v1, $zero, 0x28
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00701694: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00701698: sw $zero, 0x4e8($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070169c: lbu $v0, -0x5f20($gp)
    FPU_F0 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x007016a0: lwc1 $f0, -0x5e3c($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007016a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x007016a8: nop 
    /* nop */                                                   // 0x007016ac: nop 
    v1 = lo;                                                    // 0x007016b0: mflo $v1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007016b4: mtc1 $v1, $f1
    /* nop */                                                   // 0x007016b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007016bc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x007016c0: div.s $f0, $f0, $f1
    *(float*)((s0) + 0x4ec) = FPU_F0;  // Store float           // 0x007016c4: swc1 $f0, 0x4ec($s0)
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x007016c8: swc1 $f0, 0xc8($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x007016cc: sh $v1, 0xc($s0)
    a2 = *(uint16_t*)((s0) + 0xac8);                            // 0x007016d0: lhu $a2, 0xac8($s0)
    a1 = *(uint16_t*)((s0) + 0x92);                             // 0x007016d4: lhu $a1, 0x92($s0)
    at = ((unsigned)a1 < (unsigned)a2) ? 1 : 0;                 // 0x007016d8: sltu $at, $a1, $a2
    if (at == 0) goto label_0x7016e8;                           // 0x007016dc: beqz $at, 0x7016e8
    a0 = a1 - a2;                                               // 0x007016e0: subu $a0, $a1, $a2
    a0 = a2 - a1;                                               // 0x007016e4: subu $a0, $a2, $a1
label_0x7016e8:
    at = 0 | 0x8001;                                            // 0x007016e8: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x007016ec: sltu $at, $a0, $at
    if (at != 0) goto label_0x701700;                           // 0x007016f0: bnez $at, 0x701700
    at = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x007016f4: sltu $at, $a2, $a1
    v0 = 1 << 16;                                               // 0x007016f8: lui $v0, 1
    a0 = v0 - a0;                                               // 0x007016fc: subu $a0, $v0, $a0
label_0x701700:
    if (at == 0) goto label_0x70170c;                           // 0x00701700: beqz $at, 0x70170c
    v0 = 1 << 16;                                               // 0x00701704: lui $v0, 1
    a2 = a2 + v0;                                               // 0x00701708: addu $a2, $a2, $v0
label_0x70170c:
    a2 = a2 - a1;                                               // 0x0070170c: subu $a2, $a2, $a1
    at = 0 | 0x8001;                                            // 0x00701710: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x00701714: sltu $at, $a2, $at
    if (at != 0) goto label_0x70173c;                           // 0x00701718: bnez $at, 0x70173c
    /* nop */                                                   // 0x0070171c: nop 
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x00701720: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00701724: nop 
    /* nop */                                                   // 0x00701728: nop 
    v0 = lo;                                                    // 0x0070172c: mflo $v0
    v0 = -v0;                                                   // 0x00701730: negu $v0, $v0
    goto label_0x701750;                                        // 0x00701734: b 0x701750
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00701738: sh $v0, 0x9a($s0)
label_0x70173c:
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x0070173c: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00701740: nop 
    /* nop */                                                   // 0x00701744: nop 
    v0 = lo;                                                    // 0x00701748: mflo $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0070174c: sh $v0, 0x9a($s0)
label_0x701750:
    a0 = sp + 0x28;                                             // 0x00701750: addiu $a0, $sp, 0x28
    a1 = s0 + 0x38;                                             // 0x00701754: addiu $a1, $s0, 0x38
    func_00349f50();  // 349f50                                 // 0x00701758: jal 0x349f50
    a2 = sp + 0x30;                                             // 0x0070175c: addiu $a2, $sp, 0x30
    v1 = *(int16_t*)((sp) + 0x2a);                              // 0x00701760: lh $v1, 0x2a($sp)
    goto label_0x7017d4;                                        // 0x00701764: b 0x7017d4
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x00701768: sh $v1, 0x96($s0)
label_0x70176c:
    g_0024b2b0 = v1;  // Global at 0x0024b2b0 (gp-0x5e40)       // 0x0070176c: sb $v1, -0x5e40($gp)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00701770: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00701774: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00701778: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070177c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00701780: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x7017bc;                            // 0x00701784: bgtz $v1, 0x7017bc
    /* nop */                                                   // 0x00701788: nop 
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0070178c: lbu $v1, 0xb($s0)
    v1 = v1 + 1;                                                // 0x00701790: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00701794: sb $v1, 0xb($s0)
    FPU_F2 = *(float*)((s0) + 0xd20);  // Load float            // 0x00701798: lwc1 $f2, 0xd20($s0)
    FPU_F1 = *(float*)((s0) + 0xd24);  // Load float            // 0x0070179c: lwc1 $f1, 0xd24($s0)
    FPU_F0 = *(float*)((s0) + 0xd28);  // Load float            // 0x007017a0: lwc1 $f0, 0xd28($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x007017a4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x007017a8: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x007017ac: swc1 $f0, 0x40($s0)
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x007017b0: lw $v1, 0xac8($s0)
    goto label_0x7017d4;                                        // 0x007017b4: b 0x7017d4
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007017b8: sh $v1, 0x92($s0)
label_0x7017bc:
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x007017bc: lwc1 $f0, 0xc8($s0)
    *(float*)((s0) + 0x4ec) = FPU_F0;  // Store float           // 0x007017c0: swc1 $f0, 0x4ec($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x007017c4: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x007017c8: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x007017cc: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007017d0: sh $v1, 0x92($s0)
label_0x7017d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007017d4: ld $ra, 0x10($sp)
label_0x7017d8:
    s0 = *(vec128_t*)(sp);                                      // 0x007017d8: lq $s0, 0($sp)
    return;                                                     // 0x007017dc: jr $ra
    sp = sp + 0x40;                                             // 0x007017e0: addiu $sp, $sp, 0x40
}