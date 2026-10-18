/** @category game/state @status complete @author caprado */
void func_00594610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00594610: addiu $sp, $sp, -0xc0
    a1 = 0;                                                     // 0x00594614: move $a1, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00594618: sd $ra, 0x90($sp)
    a2 = 0x3330;                                                // 0x0059461c: addiu $a2, $zero, 0x3330
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00594620: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00594624: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00594628: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059462c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00594630: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00594634: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00594638: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059463c: sq $s2, 0x20($sp)
    s2 = 0x3b << 16;                                            // 0x00594640: lui $s2, 0x3b
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00594644: sq $s1, 0x10($sp)
    s2 = 0x003b31d0;  // s2 + 0x31d0                            // 0x00594648: addiu $s2, $s2, 0x31d0
    *(vec128_t*)(sp) = s0;                                      // 0x0059464c: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x00594650: jal 0x107c70
    a0 = s2;                                                    // 0x00594654: move $a0, $s2
    at = 0x49 << 16;                                            // 0x00594658: lui $at, 0x49
    s6 = *(uint16_t*)((s4) + 4);                                // 0x0059465c: lhu $s6, 4($s4)
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00594660: lbu $a1, 0x12bd($at)
    a2 = 1;                                                     // 0x00594664: addiu $a2, $zero, 1
    v1 = 0x42a0 << 16;                                          // 0x00594668: lui $v1, 0x42a0
    a0 = 0xff;                                                  // 0x0059466c: addiu $a0, $zero, 0xff
    s5 = s4 + 8;                                                // 0x00594670: addiu $s5, $s4, 8
    s3 = 0;                                                     // 0x00594674: move $s3, $zero
    fp = sp + 0xac;                                             // 0x00594678: addiu $fp, $sp, 0xac
    at = 0x3b << 16;                                            // 0x0059467c: lui $at, 0x3b
    g_003b31d0 = a2;  // Global at 0x003b31d0                   // 0x00594680: sb $a2, 0x31d0($at)
    at = 0x3b << 16;                                            // 0x00594684: lui $at, 0x3b
    g_003b31f4 = a1;  // Global at 0x003b31f4                   // 0x00594688: sb $a1, 0x31f4($at)
    at = 0x3b << 16;                                            // 0x0059468c: lui $at, 0x3b
    g_003b31f8 = v1;  // Global at 0x003b31f8                   // 0x00594690: sw $v1, 0x31f8($at)
    at = 0x3b << 16;                                            // 0x00594694: lui $at, 0x3b
    g_003b31d2 = 0;  // Global at 0x003b31d2                    // 0x00594698: sb $zero, 0x31d2($at)
    at = 0x3b << 16;                                            // 0x0059469c: lui $at, 0x3b
    g_003b31d1 = s6;  // Global at 0x003b31d1                   // 0x005946a0: sb $s6, 0x31d1($at)
    at = 0x3b << 16;                                            // 0x005946a4: lui $at, 0x3b
    g_003b31d3 = a0;  // Global at 0x003b31d3                   // 0x005946a8: sb $a0, 0x31d3($at)
    at = 0x3b << 16;                                            // 0x005946ac: lui $at, 0x3b
    g_003b31d5 = a0;  // Global at 0x003b31d5                   // 0x005946b0: sb $a0, 0x31d5($at)
    at = 0x3b << 16;                                            // 0x005946b4: lui $at, 0x3b
    g_003b31f6 = 0;  // Global at 0x003b31f6                    // 0x005946b8: sb $zero, 0x31f6($at)
    at = 0x3b << 16;                                            // 0x005946bc: lui $at, 0x3b
    g_003b31e8 = 0;  // Global at 0x003b31e8                    // 0x005946c0: sw $zero, 0x31e8($at)
    at = 0x3b << 16;                                            // 0x005946c4: lui $at, 0x3b
    g_003b31e0 = 0;  // Global at 0x003b31e0                    // 0x005946c8: sw $zero, 0x31e0($at)
    at = 0x3b << 16;                                            // 0x005946cc: lui $at, 0x3b
    g_003b31d8 = 0;  // Global at 0x003b31d8                    // 0x005946d0: sw $zero, 0x31d8($at)
    at = 0x3b << 16;                                            // 0x005946d4: lui $at, 0x3b
    g_003b31e4 = 0;  // Global at 0x003b31e4                    // 0x005946d8: sw $zero, 0x31e4($at)
    at = 0x3b << 16;                                            // 0x005946dc: lui $at, 0x3b
    g_003b31dc = 0;  // Global at 0x003b31dc                    // 0x005946e0: sw $zero, 0x31dc($at)
    at = 0x3b << 16;                                            // 0x005946e4: lui $at, 0x3b
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x005946e8: sh $zero, 0x31d6($at)
    at = 0x3b << 16;                                            // 0x005946ec: lui $at, 0x3b
    goto label_0x594a20;                                        // 0x005946f0: b 0x594a20
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x005946f4: sb $zero, 0x31f5($at)
label_0x5946f8:
    v1 = *(int32_t*)(s5);                                       // 0x005946f8: lw $v1, 0($s5)
    s1 = s4 + v1;                                               // 0x005946fc: addu $s1, $s4, $v1
    v1 = *(int32_t*)(s1);                                       // 0x00594700: lw $v1, 0($s1)
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x00594704: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x594a14;                           // 0x00594708: beqz $at, 0x594a14
    a0 = 0x75 << 16;                                            // 0x0059470c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00594710: sll $v1, $v1, 2
    a0 = 0x00751ad0;  // a0 + 0x1ad0                            // 0x00594714: addiu $a0, $a0, 0x1ad0
    v1 = v1 + a0;                                               // 0x00594718: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0059471c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00594720: jr $v1
    /* nop */                                                   // 0x00594724: nop 
    v1 = s3 & 0xffff;                                           // 0x00594728: andi $v1, $s3, 0xffff
    a1 = s1 + 0xe4;                                             // 0x0059472c: addiu $a1, $s1, 0xe4
    v0 = v1 << 4;                                               // 0x00594730: sll $v0, $v1, 4
    a2 = 0x10;                                                  // 0x00594734: addiu $a2, $zero, 0x10
    v1 = v0 + v1;                                               // 0x00594738: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x0059473c: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x00594740: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00594744: sll $v0, $v0, 3
    s0 = s2 + v0;                                               // 0x00594748: addu $s0, $s2, $v0
    *(uint8_t*)((s0) + 0x30) = 0;                               // 0x0059474c: sb $zero, 0x30($s0)
    a0 = s0 + 0x184;                                            // 0x00594750: addiu $a0, $s0, 0x184
    v0 = *(int32_t*)(s1);                                       // 0x00594754: lw $v0, 0($s1)
    s7 = s0 + 0x30;                                             // 0x00594758: addiu $s7, $s0, 0x30
    *(uint8_t*)((s0) + 0x31) = v0;                              // 0x0059475c: sb $v0, 0x31($s0)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00594760: lw $v0, 0xc($s1)
    *(uint32_t*)((s0) + 0x34) = v0;                             // 0x00594764: sw $v0, 0x34($s0)
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x00594768: lw $v0, 0x10($s1)
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x0059476c: sw $v0, 0x38($s0)
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x00594770: lw $v0, 0x14($s1)
    *(uint32_t*)((s0) + 0x3c) = v0;                             // 0x00594774: sw $v0, 0x3c($s0)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x00594778: lw $v0, 0x18($s1)
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x0059477c: sw $v0, 0x40($s0)
    FPU_F0 = *(float*)((s1) + 0x1c);  // Load float             // 0x00594780: lwc1 $f0, 0x1c($s1)
    *(float*)((s0) + 0x44) = FPU_F0;  // Store float            // 0x00594784: swc1 $f0, 0x44($s0)
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x00594788: lwc1 $f0, 0x20($s1)
    *(float*)((s0) + 0x48) = FPU_F0;  // Store float            // 0x0059478c: swc1 $f0, 0x48($s0)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x00594790: lw $v0, 8($s1)
    *(uint32_t*)((s0) + 0x120) = v0;                            // 0x00594794: sw $v0, 0x120($s0)
    v0 = *(int32_t*)((s1) + 0xf4);                              // 0x00594798: lw $v0, 0xf4($s1)
    *(uint8_t*)((s0) + 0x33) = v0;                              // 0x0059479c: sb $v0, 0x33($s0)
    v0 = *(int32_t*)((s1) + 0x12c);                             // 0x005947a0: lw $v0, 0x12c($s1)
    func_00107ab8();  // 107ab8                                 // 0x005947a4: jal 0x107ab8
    *(uint8_t*)((s0) + 0x197) = v0;                             // 0x005947a8: sb $v0, 0x197($s0)
    a0 = s0 + 0x1b8;                                            // 0x005947ac: addiu $a0, $s0, 0x1b8
    a1 = s1 + 0x11c;                                            // 0x005947b0: addiu $a1, $s1, 0x11c
    func_00107ab8();  // 107ab8                                 // 0x005947b4: jal 0x107ab8
    a2 = 8;                                                     // 0x005947b8: addiu $a2, $zero, 8
    v0 = *(int32_t*)((s1) + 0x124);                             // 0x005947bc: lw $v0, 0x124($s1)
    v1 = 0;                                                     // 0x005947c0: move $v1, $zero
    *(uint32_t*)((s0) + 0x1c0) = v0;                            // 0x005947c4: sw $v0, 0x1c0($s0)
    v0 = *(int32_t*)((s1) + 0x128);                             // 0x005947c8: lw $v0, 0x128($s1)
    *(uint32_t*)((s0) + 0x1c4) = v0;                            // 0x005947cc: sw $v0, 0x1c4($s0)
    a1 = (int64_t)v1 << 0x38;                                   // 0x005947d0: dsll32 $a1, $v1, 0x18
label_0x5947d4:
    v0 = 0;                                                     // 0x005947d4: move $v0, $zero
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005947d8: dsra32 $a1, $a1, 0x18
    a0 = a1 << 1;                                               // 0x005947dc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005947e0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005947e4: sll $a0, $a0, 2
    t0 = s1 + a0;                                               // 0x005947e8: addu $t0, $s1, $a0
    a3 = s0 + a0;                                               // 0x005947ec: addu $a3, $s0, $a0
label_0x5947f0:
    a0 = (int64_t)v0 << 0x38;                                   // 0x005947f0: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005947f4: dsra32 $a0, $a0, 0x18
    v0 = v0 + 1;                                                // 0x005947f8: addiu $v0, $v0, 1
    a1 = a0 << 2;                                               // 0x005947fc: sll $a1, $a0, 2
    v0 = (int64_t)v0 << 0x38;                                   // 0x00594800: dsll32 $v0, $v0, 0x18
    a0 = t0 + a1;                                               // 0x00594804: addu $a0, $t0, $a1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00594808: dsra32 $v0, $v0, 0x18
    a2 = *(int32_t*)((a0) + 0x24);                              // 0x0059480c: lw $a2, 0x24($a0)
    a1 = a3 + a1;                                               // 0x00594810: addu $a1, $a3, $a1
    a0 = (v0 < 3) ? 1 : 0;                                      // 0x00594814: slti $a0, $v0, 3
    if (a0 != 0) goto label_0x5947f0;                           // 0x00594818: bnez $a0, 0x5947f0
    *(uint32_t*)((a1) + 0x58) = a2;                             // 0x0059481c: sw $a2, 0x58($a1)
    v0 = v1 + 1;                                                // 0x00594820: addiu $v0, $v1, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00594824: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00594828: dsra32 $v1, $v1, 0x18
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x0059482c: slti $v0, $v1, 8
    if (v0 != 0) goto label_0x5947d4;                           // 0x00594830: bnez $v0, 0x5947d4
    a1 = (int64_t)v1 << 0x38;                                   // 0x00594834: dsll32 $a1, $v1, 0x18
    a1 = 0;                                                     // 0x00594838: move $a1, $zero
    v1 = (int64_t)a1 << 0x38;                                   // 0x0059483c: dsll32 $v1, $a1, 0x18
label_0x594840:
    a0 = 0;                                                     // 0x00594840: move $a0, $zero
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00594844: dsra32 $v1, $v1, 0x18
    v0 = v1 << 1;                                               // 0x00594848: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0059484c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00594850: sll $v0, $v0, 3
    t1 = s1 + v0;                                               // 0x00594854: addu $t1, $s1, $v0
    t0 = s0 + v0;                                               // 0x00594858: addu $t0, $s0, $v0
label_0x59485c:
    v1 = (int64_t)a0 << 0x38;                                   // 0x0059485c: dsll32 $v1, $a0, 0x18
    v0 = a0 + 1;                                                // 0x00594860: addiu $v0, $a0, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00594864: dsra32 $v1, $v1, 0x18
    a0 = (int64_t)v0 << 0x38;                                   // 0x00594868: dsll32 $a0, $v0, 0x18
    v1 = v1 << 2;                                               // 0x0059486c: sll $v1, $v1, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00594870: dsra32 $a0, $a0, 0x18
    a3 = t1 + v1;                                               // 0x00594874: addu $a3, $t1, $v1
    a2 = t0 + v1;                                               // 0x00594878: addu $a2, $t0, $v1
    v1 = *(int32_t*)((a3) + 0x84);                              // 0x0059487c: lw $v1, 0x84($a3)
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x00594880: slti $v0, $a0, 3
    *(uint32_t*)((a2) + 0xb8) = v1;                             // 0x00594884: sw $v1, 0xb8($a2)
    v1 = *(int32_t*)((a3) + 0x90);                              // 0x00594888: lw $v1, 0x90($a3)
    if (v0 != 0) goto label_0x59485c;                           // 0x0059488c: bnez $v0, 0x59485c
    *(uint32_t*)((a2) + 0xc4) = v1;                             // 0x00594890: sw $v1, 0xc4($a2)
    v0 = a1 + 1;                                                // 0x00594894: addiu $v0, $a1, 1
    a1 = (int64_t)v0 << 0x38;                                   // 0x00594898: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0059489c: dsra32 $a1, $a1, 0x18
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x005948a0: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x594840;                           // 0x005948a4: bnez $v0, 0x594840
    v1 = (int64_t)a1 << 0x38;                                   // 0x005948a8: dsll32 $v1, $a1, 0x18
    FPU_F0 = *(float*)((s1) + 0x9c);  // Load float             // 0x005948ac: lwc1 $f0, 0x9c($s1)
    a0 = 0;                                                     // 0x005948b0: move $a0, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005948b4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x005948b8: swc1 $f0, 0x4c($s0)
    FPU_F0 = *(float*)((s1) + 0xa0);  // Load float             // 0x005948bc: lwc1 $f0, 0xa0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005948c0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x50) = FPU_F0;  // Store float            // 0x005948c4: swc1 $f0, 0x50($s0)
    FPU_F0 = *(float*)((s1) + 0xa4);  // Load float             // 0x005948c8: lwc1 $f0, 0xa4($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005948cc: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x54) = FPU_F0;  // Store float            // 0x005948d0: swc1 $f0, 0x54($s0)
label_0x5948d4:
    v1 = (int64_t)a0 << 0x38;                                   // 0x005948d4: dsll32 $v1, $a0, 0x18
    v0 = a0 + 1;                                                // 0x005948d8: addiu $v0, $a0, 1
    a0 = (int64_t)v0 << 0x38;                                   // 0x005948dc: dsll32 $a0, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005948e0: dsra32 $v1, $v1, 0x18
    v0 = v1 << 1;                                               // 0x005948e4: sll $v0, $v1, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005948e8: dsra32 $a0, $a0, 0x18
    v1 = v0 + v1;                                               // 0x005948ec: addu $v1, $v0, $v1
    v1 = v1 << 2;                                               // 0x005948f0: sll $v1, $v1, 2
    v0 = (a0 < 2) ? 1 : 0;                                      // 0x005948f4: slti $v0, $a0, 2
    a1 = s1 + v1;                                               // 0x005948f8: addu $a1, $s1, $v1
    FPU_F0 = *(float*)((a1) + 0x84);  // Load float             // 0x005948fc: lwc1 $f0, 0x84($a1)
    v1 = v1 + sp;                                               // 0x00594900: addu $v1, $v1, $sp
    v1 = v1 + 0xa0;                                             // 0x00594904: addiu $v1, $v1, 0xa0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00594908: cvt.s.w $f0, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0059490c: swc1 $f0, 0($v1)
    FPU_F0 = *(float*)((a1) + 0x88);  // Load float             // 0x00594910: lwc1 $f0, 0x88($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00594914: cvt.s.w $f0, $f0
    *(float*)((v1) + 4) = FPU_F0;  // Store float               // 0x00594918: swc1 $f0, 4($v1)
    FPU_F0 = *(float*)((a1) + 0x8c);  // Load float             // 0x0059491c: lwc1 $f0, 0x8c($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00594920: cvt.s.w $f0, $f0
    if (v0 != 0) goto label_0x5948d4;                           // 0x00594924: bnez $v0, 0x5948d4
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00594928: swc1 $f0, 8($v1)
    a0 = sp + 0xa0;                                             // 0x0059492c: addiu $a0, $sp, 0xa0
    func_00191ac0();  // 191ac0                                 // 0x00594930: jal 0x191ac0
    a1 = fp;                                                    // 0x00594934: move $a1, $fp
    *(float*)((s0) + 0x118) = FPU_F0;  // Store float           // 0x00594938: swc1 $f0, 0x118($s0)
    a0 = s7;                                                    // 0x0059493c: move $a0, $s7
    func_00596530();  // 596530                                 // 0x00594940: jal 0x596530
    a1 = 0;                                                     // 0x00594944: move $a1, $zero
    a0 = 0;                                                     // 0x00594948: move $a0, $zero
label_0x59494c:
    v1 = (int64_t)a0 << 0x38;                                   // 0x0059494c: dsll32 $v1, $a0, 0x18
    v0 = a0 + 1;                                                // 0x00594950: addiu $v0, $a0, 1
    a0 = (int64_t)v0 << 0x38;                                   // 0x00594954: dsll32 $a0, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00594958: dsra32 $v1, $v1, 0x18
    v0 = v1 << 1;                                               // 0x0059495c: sll $v0, $v1, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00594960: dsra32 $a0, $a0, 0x18
    v1 = v0 + v1;                                               // 0x00594964: addu $v1, $v0, $v1
    v1 = v1 << 2;                                               // 0x00594968: sll $v1, $v1, 2
    v0 = (a0 < 2) ? 1 : 0;                                      // 0x0059496c: slti $v0, $a0, 2
    a1 = s1 + v1;                                               // 0x00594970: addu $a1, $s1, $v1
    FPU_F0 = *(float*)((a1) + 0xcc);  // Load float             // 0x00594974: lwc1 $f0, 0xcc($a1)
    v1 = v1 + sp;                                               // 0x00594978: addu $v1, $v1, $sp
    v1 = v1 + 0xa0;                                             // 0x0059497c: addiu $v1, $v1, 0xa0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00594980: cvt.s.w $f0, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00594984: swc1 $f0, 0($v1)
    FPU_F0 = *(float*)((a1) + 0xd0);  // Load float             // 0x00594988: lwc1 $f0, 0xd0($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059498c: cvt.s.w $f0, $f0
    *(float*)((v1) + 4) = FPU_F0;  // Store float               // 0x00594990: swc1 $f0, 4($v1)
    FPU_F0 = *(float*)((a1) + 0xd4);  // Load float             // 0x00594994: lwc1 $f0, 0xd4($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00594998: cvt.s.w $f0, $f0
    if (v0 != 0) goto label_0x59494c;                           // 0x0059499c: bnez $v0, 0x59494c
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005949a0: swc1 $f0, 8($v1)
    a0 = sp + 0xa0;                                             // 0x005949a4: addiu $a0, $sp, 0xa0
    func_00191ac0();  // 191ac0                                 // 0x005949a8: jal 0x191ac0
    a1 = fp;                                                    // 0x005949ac: move $a1, $fp
    *(float*)((s0) + 0x11c) = FPU_F0;  // Store float           // 0x005949b0: swc1 $f0, 0x11c($s0)
    a0 = s7;                                                    // 0x005949b4: move $a0, $s7
    func_00596530();  // 596530                                 // 0x005949b8: jal 0x596530
    a1 = 1;                                                     // 0x005949bc: addiu $a1, $zero, 1
    v1 = *(int32_t*)((s1) + 0xf8);                              // 0x005949c0: lw $v1, 0xf8($s1)
    a1 = 0;                                                     // 0x005949c4: move $a1, $zero
    *(uint8_t*)((s0) + 0x194) = v1;                             // 0x005949c8: sb $v1, 0x194($s0)
    v1 = *(int32_t*)((s1) + 0xfc);                              // 0x005949cc: lw $v1, 0xfc($s1)
    *(uint8_t*)((s0) + 0x195) = v1;                             // 0x005949d0: sb $v1, 0x195($s0)
    v1 = *(int32_t*)((s1) + 0x100);                             // 0x005949d4: lw $v1, 0x100($s1)
    *(uint8_t*)((s0) + 0x196) = v1;                             // 0x005949d8: sb $v1, 0x196($s0)
label_0x5949dc:
    a0 = (int64_t)a1 << 0x38;                                   // 0x005949dc: dsll32 $a0, $a1, 0x18
    v1 = a1 + 1;                                                // 0x005949e0: addiu $v1, $a1, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005949e4: dsra32 $a0, $a0, 0x18
    a1 = (int64_t)v1 << 0x38;                                   // 0x005949e8: dsll32 $a1, $v1, 0x18
    a0 = a0 << 2;                                               // 0x005949ec: sll $a0, $a0, 2
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005949f0: dsra32 $a1, $a1, 0x18
    a2 = s1 + a0;                                               // 0x005949f4: addu $a2, $s1, $a0
    v1 = (a1 < 3) ? 1 : 0;                                      // 0x005949f8: slti $v1, $a1, 3
    FPU_F0 = *(float*)((a2) + 0x104);  // Load float            // 0x005949fc: lwc1 $f0, 0x104($a2)
    a0 = s0 + a0;                                               // 0x00594a00: addu $a0, $s0, $a0
    *(float*)((a0) + 0x198) = FPU_F0;  // Store float           // 0x00594a04: swc1 $f0, 0x198($a0)
    FPU_F0 = *(float*)((a2) + 0x110);  // Load float            // 0x00594a08: lwc1 $f0, 0x110($a2)
    if (v1 != 0) goto label_0x5949dc;                           // 0x00594a0c: bnez $v1, 0x5949dc
    *(float*)((a0) + 0x1a4) = FPU_F0;  // Store float           // 0x00594a10: swc1 $f0, 0x1a4($a0)
label_0x594a14:
    v1 = s3 + 1;                                                // 0x00594a14: addiu $v1, $s3, 1
    s5 = s5 + 4;                                                // 0x00594a18: addiu $s5, $s5, 4
    s3 = v1 & 0xffff;                                           // 0x00594a1c: andi $s3, $v1, 0xffff
label_0x594a20:
    v1 = s3 & 0xffff;                                           // 0x00594a20: andi $v1, $s3, 0xffff
    v1 = (v1 < s6) ? 1 : 0;                                     // 0x00594a24: slt $v1, $v1, $s6
    if (v1 != 0) goto label_0x5946f8;                           // 0x00594a28: bnez $v1, 0x5946f8
    a1 = 0;                                                     // 0x00594a2c: move $a1, $zero
    a0 = 8;                                                     // 0x00594a30: addiu $a0, $zero, 8
    goto label_0x594b1c;                                        // 0x00594a34: b 0x594b1c
    v1 = 0xff;                                                  // 0x00594a38: addiu $v1, $zero, 0xff
label_0x594a3c:
    a2 = a3 << 4;                                               // 0x00594a3c: sll $a2, $a3, 4
    a3 = a2 + a3;                                               // 0x00594a40: addu $a3, $a2, $a3
    a2 = a3 << 2;                                               // 0x00594a44: sll $a2, $a3, 2
    a2 = a2 - a3;                                               // 0x00594a48: subu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x00594a4c: sll $a2, $a2, 3
    a3 = s2 + a2;                                               // 0x00594a50: addu $a3, $s2, $a2
    a2 = *(uint8_t*)((a3) + 0x31);                              // 0x00594a54: lbu $a2, 0x31($a3)
    if (a2 != a0) goto label_0x594b14;                          // 0x00594a58: bne $a2, $a0, 0x594b14
    /* nop */                                                   // 0x00594a5c: nop 
    a2 = *(uint8_t*)((a3) + 0x195);                             // 0x00594a60: lbu $a2, 0x195($a3)
    if (a2 != v1) goto label_0x594b14;                          // 0x00594a64: bne $a2, $v1, 0x594b14
    t2 = a3 + 0x30;                                             // 0x00594a68: addiu $t2, $a3, 0x30
    *(uint32_t*)((a3) + 0x1b0) = 0;                             // 0x00594a6c: sw $zero, 0x1b0($a3)
    *(uint32_t*)((a3) + 0x1b4) = t2;                            // 0x00594a70: sw $t2, 0x1b4($a3)
    t3 = a1 & 0xff;                                             // 0x00594a74: andi $t3, $a1, 0xff
    goto label_0x594b08;                                        // 0x00594a78: b 0x594b08
    a2 = t2;                                                    // 0x00594a7c: move $a2, $t2
label_0x594a80:
    a3 = t0 << 4;                                               // 0x00594a80: sll $a3, $t0, 4
    t0 = a3 + t0;                                               // 0x00594a84: addu $t0, $a3, $t0
    a3 = t0 << 2;                                               // 0x00594a88: sll $a3, $t0, 2
    a3 = a3 - t0;                                               // 0x00594a8c: subu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x00594a90: sll $a3, $a3, 3
    t1 = s2 + a3;                                               // 0x00594a94: addu $t1, $s2, $a3
    a3 = *(uint8_t*)((t1) + 0x31);                              // 0x00594a98: lbu $a3, 0x31($t1)
    if (a3 != a0) goto label_0x594b14;                          // 0x00594a9c: bne $a3, $a0, 0x594b14
    /* nop */                                                   // 0x00594aa0: nop 
    t0 = *(uint8_t*)((t1) + 0x195);                             // 0x00594aa4: lbu $t0, 0x195($t1)
    a3 = t3 & 0xff;                                             // 0x00594aa8: andi $a3, $t3, 0xff
    if (t0 != a3) goto label_0x594b14;                          // 0x00594aac: bne $t0, $a3, 0x594b14
    a3 = t0 << 4;                                               // 0x00594ab0: sll $a3, $t0, 4
    t0 = a3 + t0;                                               // 0x00594ab4: addu $t0, $a3, $t0
    a3 = t0 << 2;                                               // 0x00594ab8: sll $a3, $t0, 2
    a3 = a3 - t0;                                               // 0x00594abc: subu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x00594ac0: sll $a3, $a3, 3
    a3 = s2 + a3;                                               // 0x00594ac4: addu $a3, $s2, $a3
    t3 = *(uint8_t*)((a3) + 0x196);                             // 0x00594ac8: lbu $t3, 0x196($a3)
    *(uint32_t*)((t1) + 0x1b4) = a2;                            // 0x00594acc: sw $a2, 0x1b4($t1)
    a3 = *(uint8_t*)((t1) + 0x194);                             // 0x00594ad0: lbu $a3, 0x194($t1)
    if (a3 < 0) goto label_0x594ae8;                            // 0x00594ad4: bltz $a3, 0x594ae8
    t2 = t1 + 0x30;                                             // 0x00594ad8: addiu $t2, $t1, 0x30
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x00594adc: mtc1 $a3, $f0
    goto label_0x594b04;                                        // 0x00594ae0: b 0x594b04
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00594ae4: cvt.s.w $f0, $f0
label_0x594ae8:
    t0 = (unsigned)a3 >> 1;                                     // 0x00594ae8: srl $t0, $a3, 1
    a3 = a3 & 1;                                                // 0x00594aec: andi $a3, $a3, 1
    t0 = t0 | a3;                                               // 0x00594af0: or $t0, $t0, $a3
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x00594af4: mtc1 $t0, $f0
    /* nop */                                                   // 0x00594af8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00594afc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00594b00: add.s $f0, $f0, $f0
label_0x594b04:
    *(float*)((t2) + 0x180) = FPU_F0;  // Store float           // 0x00594b04: swc1 $f0, 0x180($t2)
label_0x594b08:
    a3 = *(uint8_t*)((t2) + 0x166);                             // 0x00594b08: lbu $a3, 0x166($t2)
    if (a3 != v1) goto label_0x594a80;                          // 0x00594b0c: bne $a3, $v1, 0x594a80
    t0 = a3 & 0xff;                                             // 0x00594b10: andi $t0, $a3, 0xff
label_0x594b14:
    a1 = a1 + 1;                                                // 0x00594b14: addiu $a1, $a1, 1
    a1 = a1 & 0xffff;                                           // 0x00594b18: andi $a1, $a1, 0xffff
label_0x594b1c:
    a2 = *(int8_t*)((s2) + 1);                                  // 0x00594b1c: lb $a2, 1($s2)
    a3 = a1 & 0xffff;                                           // 0x00594b20: andi $a3, $a1, 0xffff
    a2 = (a3 < a2) ? 1 : 0;                                     // 0x00594b24: slt $a2, $a3, $a2
    if (a2 != 0) goto label_0x594a3c;                           // 0x00594b28: bnez $a2, 0x594a3c
    a3 = a1 & 0xffff;                                           // 0x00594b2c: andi $a3, $a1, 0xffff
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00594b30: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00594b34: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00594b38: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00594b3c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00594b40: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00594b44: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00594b48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00594b4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00594b50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00594b54: lq $s0, 0($sp)
    return;                                                     // 0x00594b58: jr $ra
    sp = sp + 0xc0;                                             // 0x00594b5c: addiu $sp, $sp, 0xc0
}