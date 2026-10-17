void func_003466c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x003466c0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x003466c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x003466c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003466cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x003466d0: sq $s0, 0($sp)
    s2 = *(int32_t*)((a0) + 0x18);                              // 0x003466d4: lw $s2, 0x18($a0)
    func_006ce220();  // 6ce220                                 // 0x003466d8: jal 0x6ce220
    a0 = s2;                                                    // 0x003466dc: move $a0, $s2
    FPU_F1 = *(float*)((s2) + 0x19c);  // Load float            // 0x003466e0: lwc1 $f1, 0x19c($s2)
    v0 = 0x4248 << 16;                                          // 0x003466e4: lui $v0, 0x4248
    s0 = sp + 0x88;                                             // 0x003466e8: addiu $s0, $sp, 0x88
    s1 = sp + 0x84;                                             // 0x003466ec: addiu $s1, $sp, 0x84
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x003466f0: mtc1 $v0, $f0
    a0 = sp + 0x80;                                             // 0x003466f4: addiu $a0, $sp, 0x80
    a1 = sp + 0x8f;                                             // 0x003466f8: addiu $a1, $sp, 0x8f
    a2 = 0xff;                                                  // 0x003466fc: addiu $a2, $zero, 0xff
    *(float*)((sp) + 0x80) = FPU_F1;  // Store float            // 0x00346700: swc1 $f1, 0x80($sp)
    FPU_F1 = *(float*)((s2) + 0x1a0);  // Load float            // 0x00346704: lwc1 $f1, 0x1a0($s2)
    *(float*)(s0) = FPU_F1;  // Store float                     // 0x00346708: swc1 $f1, 0($s0)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0034670c: lwc1 $f1, 0x3c($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00346710: add.s $f0, $f0, $f1
    func_005f2b60();  // 5f2b60                                 // 0x00346714: jal 0x5f2b60
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00346718: swc1 $f0, 0($s1)
    v0 = 0x4040 << 16;                                          // 0x0034671c: lui $v0, 0x4040
    a0 = sp + 0x40;                                             // 0x00346720: addiu $a0, $sp, 0x40
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00346724: mtc1 $v0, $f1
    /* nop */                                                   // 0x00346728: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0034672c: add.s $f0, $f1, $f0
    func_0018fba0();  // 18fba0                                 // 0x00346730: jal 0x18fba0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00346734: swc1 $f0, 0($s1)
    v1 = *(int32_t*)((s2) + 0x1a8);                             // 0x00346738: lw $v1, 0x1a8($s2)
    v0 = 0x4000 << 16;                                          // 0x0034673c: lui $v0, 0x4000
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00346740: mtc1 $v0, $f2
    v0 = 0x42c8 << 16;                                          // 0x00346744: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00346748: mtc1 $v0, $f0
    a0 = *(int16_t*)((v1) + 2);                                 // 0x0034674c: lh $a0, 2($v1)
    v0 = *(uint16_t*)((s2) + 0x1a4);                            // 0x00346750: lhu $v0, 0x1a4($s2)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00346754: mtc1 $a0, $f1
    /* nop */                                                   // 0x00346758: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0034675c: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00346760: mul.s $f1, $f2, $f1
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00346764: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00346768: nop 
    /* nop */                                                   // 0x0034676c: nop 
    if (v0 < 0) goto label_0x346784;                            // 0x00346770: bltz $v0, 0x346784
    /* nop */                                                   // 0x00346774: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00346778: mtc1 $v0, $f0
    goto label_0x3467a0;                                        // 0x0034677c: b 0x3467a0
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00346780: cvt.s.w $f3, $f0
label_0x346784:
    v1 = (unsigned)v0 >> 1;                                     // 0x00346784: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00346788: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034678c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00346790: mtc1 $v1, $f0
    /* nop */                                                   // 0x00346794: nop 
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00346798: cvt.s.w $f3, $f0
    FPU_F3 = FPU_F3 + FPU_F3;                                   // 0x0034679c: add.s $f3, $f3, $f3
label_0x3467a0:
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x003467a0: mtc1 $a0, $f0
    v0 = 0x4000 << 16;                                          // 0x003467a4: lui $v0, 0x4000
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x003467a8: mtc1 $v0, $f2
    v1 = 0x42c8 << 16;                                          // 0x003467ac: lui $v1, 0x42c8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x003467b0: cvt.s.w $f1, $f0
    a0 = sp + 0x40;                                             // 0x003467b4: addiu $a0, $sp, 0x40
    v0 = 0x3f80 << 16;                                          // 0x003467b8: lui $v0, 0x3f80
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x003467bc: mul.s $f1, $f2, $f1
    FPU_F2 = FPU_F3 + FPU_F1;                                   // 0x003467c0: add.s $f2, $f3, $f1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x003467c4: mtc1 $v1, $f1
    FPU_F0 = *(float*)((gp) + -0x7f14);  // Load float          // 0x003467c8: lwc1 $f0, -0x7f14($gp)
    FPU_F14 = FPU_F2 / FPU_F1;                                  // 0x003467cc: div.s $f14, $f2, $f1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x003467d0: mtc1 $v0, $f13
    /* nop */                                                   // 0x003467d4: nop 
    FPU_F12 = FPU_F12 + FPU_F0;                                 // 0x003467d8: add.s $f12, $f12, $f0
    func_0018fd90();  // 18fd90                                 // 0x003467dc: jal 0x18fd90
    FPU_F14 = FPU_F14 + FPU_F0;                                 // 0x003467e0: add.s $f14, $f14, $f0
    a1 = *(uint16_t*)((s2) + 0x1a6);                            // 0x003467e4: lhu $a1, 0x1a6($s2)
    a0 = 0;                                                     // 0x003467e8: move $a0, $zero
    a2 = 0;                                                     // 0x003467ec: move $a2, $zero
    func_00343210();  // 343210                                 // 0x003467f0: jal 0x343210
    a3 = sp + 0x40;                                             // 0x003467f4: addiu $a3, $sp, 0x40
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x003467f8: lwc1 $f0, 0x80($sp)
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x003467fc: swc1 $f0, 0x70($sp)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00346800: lwc1 $f0, 0($s1)
    *(float*)((sp) + 0x74) = FPU_F0;  // Store float            // 0x00346804: swc1 $f0, 0x74($sp)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x00346808: lwc1 $f0, 0($s0)
    func_00348370();  // 348370                                 // 0x0034680c: jal 0x348370
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x00346810: swc1 $f0, 0x78($sp)
    s2 = 0x39 << 16;                                            // 0x00346814: lui $s2, 0x39
    a0 = 5;                                                     // 0x00346818: addiu $a0, $zero, 5
    func_00345a60();  // 345a60                                 // 0x0034681c: jal 0x345a60
    s2 = 0x0038ae40;  // s2 + -0x51c0                           // 0x00346820: addiu $s2, $s2, -0x51c0
    v1 = (int64_t)v0 << 0x30;                                   // 0x00346824: dsll32 $v1, $v0, 0x10
    a1 = sp + 0x40;                                             // 0x00346828: addiu $a1, $sp, 0x40
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0034682c: dsra32 $v1, $v1, 0x10
    v0 = 0x39 << 16;                                            // 0x00346830: lui $v0, 0x39
    v0 = 0x0038be64;  // v0 + -0x419c                           // 0x00346834: addiu $v0, $v0, -0x419c
    v1 = v1 << 5;                                               // 0x00346838: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0034683c: addu $v0, $v0, $v1
    s0 = *(int16_t*)(v0);                                       // 0x00346840: lh $s0, 0($v0)
    func_001aefd0();  // 1aefd0                                 // 0x00346844: jal 0x1aefd0
    a0 = 0x1a;                                                  // 0x00346848: addiu $a0, $zero, 0x1a
    a2 = (int64_t)s0 << 0x30;                                   // 0x0034684c: dsll32 $a2, $s0, 0x10
    at = 0x39 << 16;                                            // 0x00346850: lui $at, 0x39
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00346854: dsra32 $a2, $a2, 0x10
    a0 = g_0038b648;  // Global at 0x0038b648                   // 0x00346858: lw $a0, -0x49b8($at)
    a1 = a2 << 3;                                               // 0x0034685c: sll $a1, $a2, 3
    v1 = -1;                                                    // 0x00346860: addiu $v1, $zero, -1
    a1 = a1 + a2;                                               // 0x00346864: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x00346868: sll $a1, $a1, 1
    a1 = a1 + a2;                                               // 0x0034686c: addu $a1, $a1, $a2
    s0 = a1 << 3;                                               // 0x00346870: sll $s0, $a1, 3
    a0 = a0 + s0;                                               // 0x00346874: addu $a0, $a0, $s0
    a0 = *(int32_t*)(a0);                                       // 0x00346878: lw $a0, 0($a0)
    if (a0 == v1) goto label_0x34694c;                          // 0x0034687c: beq $a0, $v1, 0x34694c
    /* nop */                                                   // 0x00346880: nop 
    v1 = g_0038b648;  // Global at 0x0038b648                   // 0x00346884: lw $v1, 0x808($s2)
    v1 = v1 + s0;                                               // 0x00346888: addu $v1, $v1, $s0
    v1 = *(int32_t*)(v1);                                       // 0x0034688c: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x34694c;                           // 0x00346890: beqz $v1, 0x34694c
    s1 = 0;                                                     // 0x00346894: move $s1, $zero
    goto label_0x3468e8;                                        // 0x00346898: b 0x3468e8
    v0 = g_0038b648;  // Global at 0x0038b648                   // 0x0034689c: lw $v0, 0x808($s2)
label_0x3468a0:
    v1 = s1 + 0x3a;                                             // 0x003468a0: addiu $v1, $s1, 0x3a
    v0 = a0 + v0;                                               // 0x003468a4: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x003468a8: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x003468ac: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x003468b0: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x003468b4: lui $v0, 0x4c
    v1 = s2 + v1;                                               // 0x003468b8: addu $v1, $s2, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x003468bc: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x003468c0: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x003468c4: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x003468c8: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x003468cc: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x003468d0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x003468d4: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x003468d8: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x003468dc: addu $a1, $v0, $v1
    s1 = s1 + 1;                                                // 0x003468e0: addiu $s1, $s1, 1
    v0 = *(int32_t*)((s2) + 0x808);                             // 0x003468e4: lw $v0, 0x808($s2)
label_0x3468e8:
    a0 = s0 + v0;                                               // 0x003468e8: addu $a0, $s0, $v0
    v0 = *(int32_t*)((a0) + 4);                                 // 0x003468ec: lw $v0, 4($a0)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x003468f0: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x3468a0;                           // 0x003468f4: bnez $v0, 0x3468a0
    v0 = s1 << 2;                                               // 0x003468f8: sll $v0, $s1, 2
    v0 = *(uint8_t*)((a0) + 0x88);                              // 0x003468fc: lbu $v0, 0x88($a0)
    if (v0 == 0) goto label_0x346918;                           // 0x00346900: beqz $v0, 0x346918
    a1 = 0;                                                     // 0x00346904: move $a1, $zero
    func_00347ce0();  // 347ce0                                 // 0x00346908: jal 0x347ce0
    /* nop */                                                   // 0x0034690c: nop 
    goto label_0x346924;                                        // 0x00346910: b 0x346924
    a0 = 0x6c;                                                  // 0x00346914: addiu $a0, $zero, 0x6c
label_0x346918:
    func_00347dc0();  // 347dc0                                 // 0x00346918: jal 0x347dc0
    /* nop */                                                   // 0x0034691c: nop 
    a0 = 0x6c;                                                  // 0x00346920: addiu $a0, $zero, 0x6c
label_0x346924:
    func_001aefd0();  // 1aefd0                                 // 0x00346924: jal 0x1aefd0
    a1 = 0;                                                     // 0x00346928: move $a1, $zero
    v0 = *(int32_t*)((s2) + 0x808);                             // 0x0034692c: lw $v0, 0x808($s2)
    v0 = v0 + s0;                                               // 0x00346930: addu $v0, $v0, $s0
    a0 = *(int32_t*)(v0);                                       // 0x00346934: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x00346938: jal 0x18c030
    a1 = 0;                                                     // 0x0034693c: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00346940: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00346944: jal 0x1aefd0
    a1 = 1;                                                     // 0x00346948: addiu $a1, $zero, 1
label_0x34694c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034694c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00346950: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00346954: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00346958: lq $s0, 0($sp)
    return;                                                     // 0x0034695c: jr $ra
    sp = sp + 0x90;                                             // 0x00346960: addiu $sp, $sp, 0x90
}