void func_00565640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00565640: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00565644: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00565648: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056564c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00565650: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00565654: sq $s0, 0($sp)
    goto label_0x565870;                                        // 0x00565658: b 0x565870
    s1 = 0;                                                     // 0x0056565c: move $s1, $zero
label_0x565660:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565660: lw $v0, -0x5d98($gp)
    v1 = s2 & 0xffff;                                           // 0x00565664: andi $v1, $s2, 0xffff
    s0 = v1 << 2;                                               // 0x00565668: sll $s0, $v1, 2
    at = 6 << 16;                                               // 0x0056566c: lui $at, 6
    v0 = v0 + s0;                                               // 0x00565670: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00565674: addu $at, $v0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00565678: lw $a0, -0x40($at)
    if (a0 == 0) goto label_0x565884;                           // 0x0056567c: beqz $a0, 0x565884
    v0 = s1 & 0xff;                                             // 0x00565680: andi $v0, $s1, 0xff
    v0 = *(uint8_t*)(a0);                                       // 0x00565684: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x565880;                           // 0x00565688: beqz $v0, 0x565880
    /* nop */                                                   // 0x0056568c: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00565690: lbu $v1, 2($a0)
    v0 = 0xd;                                                   // 0x00565694: addiu $v0, $zero, 0xd
    if (v1 != v0) goto label_0x56586c;                          // 0x00565698: bne $v1, $v0, 0x56586c
    v0 = s2 + 1;                                                // 0x0056569c: addiu $v0, $s2, 1
    v1 = *(uint8_t*)((a0) + 5);                                 // 0x005656a0: lbu $v1, 5($a0)
    v0 = s1 + 1;                                                // 0x005656a4: addiu $v0, $s1, 1
    s1 = v0 & 0xff;                                             // 0x005656a8: andi $s1, $v0, 0xff
    v0 = 1;                                                     // 0x005656ac: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x565868;                          // 0x005656b0: bne $v1, $v0, 0x565868
    /* nop */                                                   // 0x005656b4: nop 
    a1 = *(int32_t*)((a0) + 0x64);                              // 0x005656b8: lw $a1, 0x64($a0)
    func_005763e0();  // 5763e0                                 // 0x005656bc: jal 0x5763e0
    a0 = sp + 0x4c;                                             // 0x005656c0: addiu $a0, $sp, 0x4c
    func_0056fe00();  // 56fe00                                 // 0x005656c4: jal 0x56fe00
    a0 = sp + 0x4c;                                             // 0x005656c8: addiu $a0, $sp, 0x4c
    if (v0 == 0) goto label_0x565868;                           // 0x005656cc: beqz $v0, 0x565868
    /* nop */                                                   // 0x005656d0: nop 
    v1 = *(int32_t*)(v0);                                       // 0x005656d4: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x565700;                           // 0x005656d8: bnez $v1, 0x565700
    /* nop */                                                   // 0x005656dc: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005656e0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005656e4: lui $at, 6
    v1 = 3;                                                     // 0x005656e8: addiu $v1, $zero, 3
    v0 = v0 + s0;                                               // 0x005656ec: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x005656f0: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x005656f4: lw $v0, -0x40($at)
    goto label_0x565868;                                        // 0x005656f8: b 0x565868
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x005656fc: sb $v1, 5($v0)
label_0x565700:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565700: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00565704: lui $at, 6
    a1 = 2;                                                     // 0x00565708: addiu $a1, $zero, 2
    v1 = 0x10;                                                  // 0x0056570c: addiu $v1, $zero, 0x10
    a0 = a0 + s0;                                               // 0x00565710: addu $a0, $a0, $s0
    at = a0 + at;                                               // 0x00565714: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00565718: lw $a0, -0x40($at)
    *(uint8_t*)((a0) + 5) = a1;                                 // 0x0056571c: sb $a1, 5($a0)
    at = 6 << 16;                                               // 0x00565720: lui $at, 6
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565724: lw $a0, -0x5d98($gp)
    at = a0 + at;                                               // 0x00565728: addu $at, $a0, $at
    a1 = *(uint8_t*)((at) + 0xdcf);                             // 0x0056572c: lbu $a1, 0xdcf($at)
    a0 = a0 + s0;                                               // 0x00565730: addu $a0, $a0, $s0
    at = 6 << 16;                                               // 0x00565734: lui $at, 6
    at = a0 + at;                                               // 0x00565738: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056573c: lw $a0, -0x40($at)
    *(uint8_t*)((a0) + 0x5f) = a1;                              // 0x00565740: sb $a1, 0x5f($a0)
    at = 6 << 16;                                               // 0x00565744: lui $at, 6
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565748: lw $a2, -0x5d98($gp)
    a1 = *(int32_t*)(v0);                                       // 0x0056574c: lw $a1, 0($v0)
    at = a2 + at;                                               // 0x00565750: addu $at, $a2, $at
    a0 = *(uint8_t*)((at) + 0xdcf);                             // 0x00565754: lbu $a0, 0xdcf($at)
    a1 = *(int32_t*)(a1);                                       // 0x00565758: lw $a1, 0($a1)
    a0 = a0 << 2;                                               // 0x0056575c: sll $a0, $a0, 2
    at = 7 << 16;                                               // 0x00565760: lui $at, 7
    a0 = a2 + a0;                                               // 0x00565764: addu $a0, $a2, $a0
    at = a0 + at;                                               // 0x00565768: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x7228) = a1;                          // 0x0056576c: sw $a1, -0x7228($at)
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565770: lw $a2, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00565774: lui $at, 6
    a1 = *(uint16_t*)((v0) + 6);                                // 0x00565778: lhu $a1, 6($v0)
    at = a2 + at;                                               // 0x0056577c: addu $at, $a2, $at
    a0 = *(uint8_t*)((at) + 0xdcf);                             // 0x00565780: lbu $a0, 0xdcf($at)
    a0 = a0 << 1;                                               // 0x00565784: sll $a0, $a0, 1
    at = 7 << 16;                                               // 0x00565788: lui $at, 7
    a0 = a2 + a0;                                               // 0x0056578c: addu $a0, $a2, $a0
    at = a0 + at;                                               // 0x00565790: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x71d8) = a1;                          // 0x00565794: sh $a1, -0x71d8($at)
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565798: lw $a1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056579c: lui $at, 6
    a0 = *(uint16_t*)((v0) + 8);                                // 0x005657a0: lhu $a0, 8($v0)
    at = a1 + at;                                               // 0x005657a4: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + 0xdcf);                             // 0x005657a8: lbu $v0, 0xdcf($at)
    v0 = v0 << 1;                                               // 0x005657ac: sll $v0, $v0, 1
    at = 7 << 16;                                               // 0x005657b0: lui $at, 7
    v0 = a1 + v0;                                               // 0x005657b4: addu $v0, $a1, $v0
    at = v0 + at;                                               // 0x005657b8: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x71b0) = a0;                          // 0x005657bc: sh $a0, -0x71b0($at)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005657c0: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005657c4: lui $at, 6
    v0 = a0 + s0;                                               // 0x005657c8: addu $v0, $a0, $s0
    at = v0 + at;                                               // 0x005657cc: addu $at, $v0, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x005657d0: lw $a1, -0x40($at)
    v0 = *(uint8_t*)((a1) + 4);                                 // 0x005657d4: lbu $v0, 4($a1)
    if (v0 != v1) goto label_0x565848;                          // 0x005657d8: bne $v0, $v1, 0x565848
    at = 6 << 16;                                               // 0x005657dc: lui $at, 6
    at = a0 + at;                                               // 0x005657e0: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + 0xdcf);                             // 0x005657e4: lbu $v0, 0xdcf($at)
    v0 = v0 << 1;                                               // 0x005657e8: sll $v0, $v0, 1
    at = 6 << 16;                                               // 0x005657ec: lui $at, 6
    v0 = a0 + v0;                                               // 0x005657f0: addu $v0, $a0, $v0
    at = 0x00068e50;  // at | 0x8e50                            // 0x005657f4: ori $at, $at, 0x8e50
    a0 = v0 + at;                                               // 0x005657f8: addu $a0, $v0, $at
    v0 = *(uint16_t*)(a0);                                      // 0x005657fc: lhu $v0, 0($a0)
    if (v0 < 0) goto label_0x565814;                            // 0x00565800: bltz $v0, 0x565814
    FPU_F1 = *(float*)((a1) + 0x44);  // Load float             // 0x00565804: lwc1 $f1, 0x44($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00565808: mtc1 $v0, $f0
    goto label_0x565830;                                        // 0x0056580c: b 0x565830
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00565810: cvt.s.w $f0, $f0
label_0x565814:
    v1 = (unsigned)v0 >> 1;                                     // 0x00565814: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00565818: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0056581c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00565820: mtc1 $v1, $f0
    /* nop */                                                   // 0x00565824: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00565828: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0056582c: add.s $f0, $f0, $f0
label_0x565830:
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00565830: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x565848;                         // 0x00565834: bc1f 0x565848
    /* nop */                                                   // 0x00565838: nop 
    v0 = *(uint16_t*)(a0);                                      // 0x0056583c: lhu $v0, 0($a0)
    v0 = v0 + 1;                                                // 0x00565840: addiu $v0, $v0, 1
    *(uint16_t*)(a0) = v0;                                      // 0x00565844: sh $v0, 0($a0)
label_0x565848:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00565848: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056584c: lui $at, 6
    at = v1 + at;                                               // 0x00565850: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + 0xdcf);                             // 0x00565854: lbu $v0, 0xdcf($at)
    at = 6 << 16;                                               // 0x00565858: lui $at, 6
    v0 = v0 + 1;                                                // 0x0056585c: addiu $v0, $v0, 1
    at = v1 + at;                                               // 0x00565860: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcf) = v0;                             // 0x00565864: sb $v0, 0xdcf($at)
label_0x565868:
    v0 = s2 + 1;                                                // 0x00565868: addiu $v0, $s2, 1
label_0x56586c:
    s2 = v0 & 0xffff;                                           // 0x0056586c: andi $s2, $v0, 0xffff
label_0x565870:
    v0 = s2 & 0xffff;                                           // 0x00565870: andi $v0, $s2, 0xffff
    v0 = (v0 < 0x1f4) ? 1 : 0;                                  // 0x00565874: slti $v0, $v0, 0x1f4
    if (v0 != 0) goto label_0x565660;                           // 0x00565878: bnez $v0, 0x565660
    /* nop */                                                   // 0x0056587c: nop 
label_0x565880:
    v0 = s1 & 0xff;                                             // 0x00565880: andi $v0, $s1, 0xff
label_0x565884:
    if (v0 != 0) goto label_0x5658a0;                           // 0x00565884: bnez $v0, 0x5658a0
    /* nop */                                                   // 0x00565888: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056588c: lw $v1, -0x5d94($gp)
    a0 = 0xa;                                                   // 0x00565890: addiu $a0, $zero, 0xa
    v0 = 1;                                                     // 0x00565894: addiu $v0, $zero, 1
    goto label_0x565998;                                        // 0x00565898: b 0x565998
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x0056589c: sb $a0, 0x2e($v1)
label_0x5658a0:
    t0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005658a0: lw $t0, -0x5d98($gp)
    t1 = 0;                                                     // 0x005658a4: move $t1, $zero
    a2 = 0;                                                     // 0x005658a8: move $a2, $zero
    v1 = 3;                                                     // 0x005658ac: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x005658b0: addiu $a0, $zero, 2
    goto label_0x565978;                                        // 0x005658b4: b 0x565978
    a1 = 0xd;                                                   // 0x005658b8: addiu $a1, $zero, 0xd
label_0x5658bc:
    at = 6 << 16;                                               // 0x005658bc: lui $at, 6
    v0 = v0 << 2;                                               // 0x005658c0: sll $v0, $v0, 2
    v0 = t0 + v0;                                               // 0x005658c4: addu $v0, $t0, $v0
    at = v0 + at;                                               // 0x005658c8: addu $at, $v0, $at
    a3 = *(int32_t*)((at) + -0x40);                             // 0x005658cc: lw $a3, -0x40($at)
    if (a3 == 0) goto label_0x565988;                           // 0x005658d0: beqz $a3, 0x565988
    /* nop */                                                   // 0x005658d4: nop 
    v0 = *(uint8_t*)(a3);                                       // 0x005658d8: lbu $v0, 0($a3)
    if (v0 == 0) goto label_0x565988;                           // 0x005658dc: beqz $v0, 0x565988
    /* nop */                                                   // 0x005658e0: nop 
    v0 = *(uint8_t*)((a3) + 2);                                 // 0x005658e4: lbu $v0, 2($a3)
    if (v0 != a1) goto label_0x565974;                          // 0x005658e8: bne $v0, $a1, 0x565974
    v0 = a2 + 1;                                                // 0x005658ec: addiu $v0, $a2, 1
    v0 = *(uint8_t*)((a3) + 5);                                 // 0x005658f0: lbu $v0, 5($a3)
    if (v0 == a0) goto label_0x565914;                          // 0x005658f4: beq $v0, $a0, 0x565914
    /* nop */                                                   // 0x005658f8: nop 
    if (v0 == v1) goto label_0x56590c;                          // 0x005658fc: beq $v0, $v1, 0x56590c
    /* nop */                                                   // 0x00565900: nop 
    goto label_0x565970;                                        // 0x00565904: b 0x565970
    /* nop */                                                   // 0x00565908: nop 
label_0x56590c:
    v0 = t1 + 1;                                                // 0x0056590c: addiu $v0, $t1, 1
    t1 = v0 & 0xff;                                             // 0x00565910: andi $t1, $v0, 0xff
label_0x565914:
    v0 = s1 + -1;                                               // 0x00565914: addiu $v0, $s1, -1
    s1 = v0 & 0xff;                                             // 0x00565918: andi $s1, $v0, 0xff
    if (s1 != 0) goto label_0x565970;                           // 0x0056591c: bnez $s1, 0x565970
    /* nop */                                                   // 0x00565920: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565924: lw $a0, -0x5d94($gp)
    v0 = *(int8_t*)((a0) + 0x36);                               // 0x00565928: lb $v0, 0x36($a0)
    if (v0 == 0) goto label_0x565964;                           // 0x0056592c: beqz $v0, 0x565964
    v1 = 0xa;                                                   // 0x00565930: addiu $v1, $zero, 0xa
    v0 = t1 & 0xff;                                             // 0x00565934: andi $v0, $t1, 0xff
    if (v0 <= 0) goto label_0x565960;                           // 0x00565938: blez $v0, 0x565960
    at = 6 << 16;                                               // 0x0056593c: lui $at, 6
    at = 0x00060dce;  // at | 0xdce                             // 0x00565940: ori $at, $at, 0xdce
    v1 = t0 + at;                                               // 0x00565944: addu $v1, $t0, $at
    v0 = *(uint8_t*)(v1);                                       // 0x00565948: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x565960;                           // 0x0056594c: beqz $v0, 0x565960
    /* nop */                                                   // 0x00565950: nop 
    *(uint8_t*)(v1) = 0;                                        // 0x00565954: sb $zero, 0($v1)
    goto label_0x565998;                                        // 0x00565958: b 0x565998
    v0 = -1;                                                    // 0x0056595c: addiu $v0, $zero, -1
label_0x565960:
    v1 = 0xa;                                                   // 0x00565960: addiu $v1, $zero, 0xa
label_0x565964:
    v0 = 1;                                                     // 0x00565964: addiu $v0, $zero, 1
    goto label_0x565998;                                        // 0x00565968: b 0x565998
    *(uint8_t*)((a0) + 0x2e) = v1;                              // 0x0056596c: sb $v1, 0x2e($a0)
label_0x565970:
    v0 = a2 + 1;                                                // 0x00565970: addiu $v0, $a2, 1
label_0x565974:
    a2 = v0 & 0xffff;                                           // 0x00565974: andi $a2, $v0, 0xffff
label_0x565978:
    v0 = a2 & 0xffff;                                           // 0x00565978: andi $v0, $a2, 0xffff
    v0 = (v0 < 0x1f4) ? 1 : 0;                                  // 0x0056597c: slti $v0, $v0, 0x1f4
    if (v0 != 0) goto label_0x5658bc;                           // 0x00565980: bnez $v0, 0x5658bc
    v0 = a2 & 0xffff;                                           // 0x00565984: andi $v0, $a2, 0xffff
label_0x565988:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00565988: lw $v1, -0x5d94($gp)
    a0 = 8;                                                     // 0x0056598c: addiu $a0, $zero, 8
    v0 = 0;                                                     // 0x00565990: move $v0, $zero
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x00565994: sb $a0, 0x2e($v1)
label_0x565998:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00565998: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056599c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005659a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005659a4: lq $s0, 0($sp)
    return;                                                     // 0x005659a8: jr $ra
    sp = sp + 0x50;                                             // 0x005659ac: addiu $sp, $sp, 0x50
}