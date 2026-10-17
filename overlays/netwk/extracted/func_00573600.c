void func_00573600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00573600: addiu $sp, $sp, -0x20
    v1 = 0x63;                                                  // 0x00573604: addiu $v1, $zero, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00573608: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057360c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 6);                                  // 0x00573610: lb $a1, 6($a0)
    if (a1 == v1) goto label_0x573650;                          // 0x00573614: beq $a1, $v1, 0x573650
    s0 = a0;                                                    // 0x00573618: move $s0, $a0
    v1 = 3;                                                     // 0x0057361c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x57367c;                          // 0x00573620: beq $a1, $v1, 0x57367c
    /* nop */                                                   // 0x00573624: nop 
    v1 = 2;                                                     // 0x00573628: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x57367c;                          // 0x0057362c: beq $a1, $v1, 0x57367c
    /* nop */                                                   // 0x00573630: nop 
    v1 = 1;                                                     // 0x00573634: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x57367c;                          // 0x00573638: beq $a1, $v1, 0x57367c
    /* nop */                                                   // 0x0057363c: nop 
    if (a1 == 0) goto label_0x573828;                           // 0x00573640: beqz $a1, 0x573828
    /* nop */                                                   // 0x00573644: nop 
    goto label_0x573680;                                        // 0x00573648: b 0x573680
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057364c: lw $a0, -0x5d94($gp)
label_0x573650:
    func_005774f0();  // 5774f0                                 // 0x00573650: jal 0x5774f0
    /* nop */                                                   // 0x00573654: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573658: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0057365c: lui $at, 6
    at = a0 + at;                                               // 0x00573660: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdc4);                             // 0x00573664: lbu $v1, 0xdc4($at)
    at = 6 << 16;                                               // 0x00573668: lui $at, 6
    v1 = v1 + 1;                                                // 0x0057366c: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x00573670: addu $at, $a0, $at
    goto label_0x573828;                                        // 0x00573674: b 0x573828
    *(uint8_t*)((at) + 0xdc4) = v1;                             // 0x00573678: sb $v1, 0xdc4($at)
label_0x57367c:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057367c: lw $a0, -0x5d94($gp)
label_0x573680:
    v1 = *(uint8_t*)((a0) + 0x34);                              // 0x00573680: lbu $v1, 0x34($a0)
    if (v1 != 0) goto label_0x573828;                           // 0x00573684: bnez $v1, 0x573828
    /* nop */                                                   // 0x00573688: nop 
    v1 = *(uint16_t*)((a0) + 0x18);                             // 0x0057368c: lhu $v1, 0x18($a0)
    v1 = v1 & 4;                                                // 0x00573690: andi $v1, $v1, 4
    v1 = v1 >> 2;                                               // 0x00573694: sra $v1, $v1, 2
    if (v1 == 0) goto label_0x573828;                           // 0x00573698: beqz $v1, 0x573828
    /* nop */                                                   // 0x0057369c: nop 
    FPU_F12 = *(float*)((s0) + 0x34);  // Load float            // 0x005736a0: lwc1 $f12, 0x34($s0)
    a0 = 6;                                                     // 0x005736a4: addiu $a0, $zero, 6
    FPU_F13 = *(float*)((s0) + 0x38);  // Load float            // 0x005736a8: lwc1 $f13, 0x38($s0)
    FPU_F14 = *(float*)((s0) + 0x40);  // Load float            // 0x005736ac: lwc1 $f14, 0x40($s0)
    FPU_F15 = *(float*)((s0) + 0x44);  // Load float            // 0x005736b0: lwc1 $f15, 0x44($s0)
    func_00577e00();  // 577e00                                 // 0x005736b4: jal 0x577e00
    a1 = 0;                                                     // 0x005736b8: move $a1, $zero
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005736bc: lw $a0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005736c0: lui $at, 7
    a1 = 1;                                                     // 0x005736c4: addiu $a1, $zero, 1
    at = a0 + at;                                               // 0x005736c8: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x717c);                           // 0x005736cc: lbu $v1, -0x717c($at)
    if (v1 == a1) goto label_0x573828;                          // 0x005736d0: beq $v1, $a1, 0x573828
    /* nop */                                                   // 0x005736d4: nop 
    at = 6 << 16;                                               // 0x005736d8: lui $at, 6
    at = a0 + at;                                               // 0x005736dc: addu $at, $a0, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x005736e0: lw $a2, -0x40($at)
    if (a2 == 0) goto label_0x573810;                           // 0x005736e4: beqz $a2, 0x573810
    /* nop */                                                   // 0x005736e8: nop 
    a0 = *(int8_t*)((s0) + 6);                                  // 0x005736ec: lb $a0, 6($s0)
    v1 = 3;                                                     // 0x005736f0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5737dc;                          // 0x005736f4: beq $a0, $v1, 0x5737dc
    /* nop */                                                   // 0x005736f8: nop 
    v1 = 2;                                                     // 0x005736fc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x57374c;                          // 0x00573700: beq $a0, $v1, 0x57374c
    /* nop */                                                   // 0x00573704: nop 
    if (a0 == a1) goto label_0x573718;                          // 0x00573708: beq $a0, $a1, 0x573718
    /* nop */                                                   // 0x0057370c: nop 
    goto label_0x573814;                                        // 0x00573710: b 0x573814
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573714: lw $v1, -0x5d90($gp)
label_0x573718:
    t0 = *(int32_t*)((a2) + 0x60);                              // 0x00573718: lw $t0, 0x60($a2)
    if (t0 == 0) goto label_0x573810;                           // 0x0057371c: beqz $t0, 0x573810
    /* nop */                                                   // 0x00573720: nop 
    FPU_F12 = *(float*)((s0) + 0x34);  // Load float            // 0x00573724: lwc1 $f12, 0x34($s0)
    v0 = 0xff00 << 16;                                          // 0x00573728: lui $v0, 0xff00
    FPU_F13 = *(float*)((s0) + 0x38);  // Load float            // 0x0057372c: lwc1 $f13, 0x38($s0)
    a0 = 0xe;                                                   // 0x00573730: addiu $a0, $zero, 0xe
    a1 = 0xff000001;  // v0 | 1                                 // 0x00573734: ori $a1, $v0, 1
    a2 = 0;                                                     // 0x00573738: move $a2, $zero
    func_00575450();  // 575450                                 // 0x0057373c: jal 0x575450
    a3 = 0x14;                                                  // 0x00573740: addiu $a3, $zero, 0x14
    goto label_0x573810;                                        // 0x00573744: b 0x573810
    /* nop */                                                   // 0x00573748: nop 
label_0x57374c:
    a0 = 4;                                                     // 0x0057374c: addiu $a0, $zero, 4
    func_00575cb0();  // 575cb0                                 // 0x00573750: jal 0x575cb0
    a1 = 0;                                                     // 0x00573754: move $a1, $zero
    FPU_F2 = *(float*)((s0) + 0x34);  // Load float             // 0x00573758: lwc1 $f2, 0x34($s0)
    t0 = v0;                                                    // 0x0057375c: move $t0, $v0
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00573760: lwc1 $f0, 0x38($s0)
    v0 = 0x4000 << 16;                                          // 0x00573764: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00573768: mtc1 $v0, $f1
    a0 = 0xe;                                                   // 0x0057376c: addiu $a0, $zero, 0xe
    a2 = 0;                                                     // 0x00573770: move $a2, $zero
    a3 = 0x10;                                                  // 0x00573774: addiu $a3, $zero, 0x10
    v0 = 0xff00 << 16;                                          // 0x00573778: lui $v0, 0xff00
    a1 = 0xff000001;  // v0 | 1                                 // 0x0057377c: ori $a1, $v0, 1
    FPU_F12 = FPU_F1 + FPU_F2;                                  // 0x00573780: add.s $f12, $f1, $f2
    func_00575450();  // 575450                                 // 0x00573784: jal 0x575450
    FPU_F13 = FPU_F1 + FPU_F0;                                  // 0x00573788: add.s $f13, $f1, $f0
    func_0056eff0();  // 56eff0                                 // 0x0057378c: jal 0x56eff0
    /* nop */                                                   // 0x00573790: nop 
    FPU_F2 = *(float*)((s0) + 0x34);  // Load float             // 0x00573794: lwc1 $f2, 0x34($s0)
    v1 = 0x4000 << 16;                                          // 0x00573798: lui $v1, 0x4000
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0057379c: mtc1 $v1, $f3
    a0 = 0xe;                                                   // 0x005737a0: addiu $a0, $zero, 0xe
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005737a4: lwc1 $f0, 0x38($s0)
    a2 = 0;                                                     // 0x005737a8: move $a2, $zero
    v1 = 0x4290 << 16;                                          // 0x005737ac: lui $v1, 0x4290
    a3 = 0x10;                                                  // 0x005737b0: addiu $a3, $zero, 0x10
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005737b4: mtc1 $v1, $f1
    t0 = v0;                                                    // 0x005737b8: move $t0, $v0
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x005737bc: add.s $f2, $f3, $f2
    v1 = 0xff00 << 16;                                          // 0x005737c0: lui $v1, 0xff00
    a1 = 0xff000001;  // v1 | 1                                 // 0x005737c4: ori $a1, $v1, 1
    FPU_F12 = FPU_F1 + FPU_F2;                                  // 0x005737c8: add.s $f12, $f1, $f2
    func_00575450();  // 575450                                 // 0x005737cc: jal 0x575450
    FPU_F13 = FPU_F3 + FPU_F0;                                  // 0x005737d0: add.s $f13, $f3, $f0
    goto label_0x573810;                                        // 0x005737d4: b 0x573810
    /* nop */                                                   // 0x005737d8: nop 
label_0x5737dc:
    FPU_F2 = *(float*)((s0) + 0x34);  // Load float             // 0x005737dc: lwc1 $f2, 0x34($s0)
    t0 = *(int32_t*)((a2) + 0x64);                              // 0x005737e0: lw $t0, 0x64($a2)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005737e4: lwc1 $f0, 0x38($s0)
    v0 = 0x4000 << 16;                                          // 0x005737e8: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005737ec: mtc1 $v0, $f1
    a0 = 0xe;                                                   // 0x005737f0: addiu $a0, $zero, 0xe
    a3 = 0x10;                                                  // 0x005737f4: addiu $a3, $zero, 0x10
    v0 = 0xff00 << 16;                                          // 0x005737f8: lui $v0, 0xff00
    a1 = 0xff000001;  // v0 | 1                                 // 0x005737fc: ori $a1, $v0, 1
    FPU_F12 = FPU_F1 + FPU_F2;                                  // 0x00573800: add.s $f12, $f1, $f2
    a2 = 0;                                                     // 0x00573804: move $a2, $zero
    func_00575450();  // 575450                                 // 0x00573808: jal 0x575450
    FPU_F13 = FPU_F1 + FPU_F0;                                  // 0x0057380c: add.s $f13, $f1, $f0
label_0x573810:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573810: lw $v1, -0x5d90($gp)
label_0x573814:
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x00573814: lbu $v1, 1($v1)
    if (v1 != 0) goto label_0x573828;                           // 0x00573818: bnez $v1, 0x573828
    /* nop */                                                   // 0x0057381c: nop 
    func_001b7090();  // 1b7090                                 // 0x00573820: jal 0x1b7090
    /* nop */                                                   // 0x00573824: nop 
label_0x573828:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00573828: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057382c: lq $s0, 0($sp)
    return;                                                     // 0x00573830: jr $ra
    sp = sp + 0x20;                                             // 0x00573834: addiu $sp, $sp, 0x20
}