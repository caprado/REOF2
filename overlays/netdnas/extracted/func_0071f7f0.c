void func_0071f7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x270;                                           // 0x0071f7f0: addiu $sp, $sp, -0x270
    *(uint64_t*)((sp) + 0x200) = s0;                            // 0x0071f7f4: sd $s0, 0x200($sp)
    s0 = a0;                                                    // 0x0071f7f8: move $s0, $a0
    *(uint64_t*)((sp) + 0x210) = s2;                            // 0x0071f7fc: sd $s2, 0x210($sp)
    s2 = 0;                                                     // 0x0071f800: move $s2, $zero
    *(uint64_t*)((sp) + 0x218) = s3;                            // 0x0071f804: sd $s3, 0x218($sp)
    s3 = -1;                                                    // 0x0071f808: addiu $s3, $zero, -1
    *(uint64_t*)((sp) + 0x208) = s1;                            // 0x0071f80c: sd $s1, 0x208($sp)
    *(uint64_t*)((sp) + 0x220) = s4;                            // 0x0071f810: sd $s4, 0x220($sp)
    *(uint64_t*)((sp) + 0x228) = s5;                            // 0x0071f814: sd $s5, 0x228($sp)
    *(uint64_t*)((sp) + 0x230) = s6;                            // 0x0071f818: sd $s6, 0x230($sp)
    *(uint64_t*)((sp) + 0x238) = s7;                            // 0x0071f81c: sd $s7, 0x238($sp)
    *(uint64_t*)((sp) + 0x240) = fp;                            // 0x0071f820: sd $fp, 0x240($sp)
    *(uint64_t*)((sp) + 0x248) = ra;                            // 0x0071f824: sd $ra, 0x248($sp)
    *(float*)((sp) + 0x260) = FPU_F22;  // Store float          // 0x0071f828: swc1 $f22, 0x260($sp)
    *(float*)((sp) + 0x258) = FPU_F21;  // Store float          // 0x0071f82c: swc1 $f21, 0x258($sp)
    *(float*)((sp) + 0x250) = FPU_F20;  // Store float          // 0x0071f830: swc1 $f20, 0x250($sp)
    v1 = 0x72 << 16;                                            // 0x0071f834: lui $v1, 0x72
    v1 = 0x0071f880;  // v1 + -0x780                            // 0x0071f838: addiu $v1, $v1, -0x780
    v0 = g_0071f880;  // Global at 0x0071f880                   // 0x0071f83c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71f860;                           // 0x0071f840: bnez $v0, 0x71f860
    /* nop */                                                   // 0x0071f844: nop 
    a0 = 0x72 << 16;                                            // 0x0071f848: lui $a0, 0x72
    a0 = 0x0071f894;  // a0 + -0x76c                            // 0x0071f84c: addiu $a0, $a0, -0x76c
    a3 = g_0071f888;  // Global at 0x0071f888                   // 0x0071f850: lw $a3, 8($v1)
    a1 = g_0071f88c;  // Global at 0x0071f88c                   // 0x0071f854: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071f858: jal 0x714f00
    a2 = g_0071f884;  // Global at 0x0071f884                   // 0x0071f85c: lw $a2, 4($v1)
label_0x71f860:
    goto label_0x71f894;                                        // 0x0071f860: b 0x71f894
    /* nop */                                                   // 0x0071f864: nop 
    *(uint64_t*)((fp) + -0x764e) = t5;                          // 0x0071f868: sd $t5, -0x764e($fp)
    func_004fb548();  // 4fb548                                 // 0x0071f86c: jal 0x4fb548
    a2 = *(int64_t*)((s4) + 0x3807);                            // 0x0071f870: ld $a2, 0x3807($s4)
    func_01e61568();  // 1e61568                                // 0x0071f874: jal 0x1e61568
    *(uint8_t*)((t9) + -0x4607) = t3;                           // 0x0071f878: sb $t3, -0x4607($t9)
    s7 = *(int16_t*)((a3) + 0x177b);                            // 0x0071f87c: lh $s7, 0x177b($a3)
    /* nop */                                                   // 0x0071f880: nop 
    /* .word 0xf789f674 (not an instruction) */                 // 0x0071f884: .word 0xf789f674
    VPU_VF25 = *(vec128_t*)0x53f4;  // Load 128-bit vector      // 0x0071f888: lqc2 $vf25, 0x53f4($zero)
    /* .word 0xf789f234 (not an instruction) */                 // 0x0071f88c: .word 0xf789f234
    /* nop */                                                   // 0x0071f890: nop 
label_0x71f894:
    func_0071ef50();  // 71ef50                                 // 0x0071f894: jal 0x71ef50
    a1 = *(uint16_t*)((t2) + 0x1605);                           // 0x0071f898: lhu $a1, 0x1605($t2)
    *(uint8_t*)((t0) + 0x1604) = a1;                            // 0x0071f89c: sb $a1, 0x1604($t0)
    s6 = *(int16_t*)((t2) + 0x287);                             // 0x0071f8a0: lh $s6, 0x287($t2)
    FPU_F31 = *(float*)((fp) + -0x6d69);  // Load float         // 0x0071f8a4: lwc1 $f31, -0x6d69($fp)
    a3 = *(int16_t*)((t2) + 0x60c);                             // 0x0071f8a8: lh $a3, 0x60c($t2)
    /* .word 0x46df9ab7 (not an instruction) */                 // 0x0071f8ac: .word 0x46df9ab7
    if (t1 <= 0) goto label_0x703f90;                           // 0x0071f8b0: blez $t1, 0x703f90
    a1 = *(uint16_t*)((t2) + 0x1605);                           // 0x0071f8b4: lhu $a1, 0x1605($t2)
    s5 = *(uint8_t*)((t2) + 0x1605);                            // 0x0071f8b8: lbu $s5, 0x1605($t2)
    s5 = *(int64_t*)((t2) + 0x1605);                            // 0x0071f8bc: ld $s5, 0x1605($t2)
    func_0071f098();  // 71f098                                 // 0x0071f8c0: jal 0x71f098
    s5 = *(int64_t*)((t0) + 0x1605);                            // 0x0071f8c4: ld $s5, 0x1605($t0)
    *(uint16_t*)((t2) + 0x286) = a2;                            // 0x0071f8c8: sh $a2, 0x286($t2)
    /* .word 0x46df9ab7 (not an instruction) */                 // 0x0071f8cc: .word 0x46df9ab7
    a0 = *(int16_t*)((t2) + -0x6dd4);                           // 0x0071f8d0: lh $a0, -0x6dd4($t2)
    FPU_F27 = *(float*)((s6) + -0x7d89);  // Load float         // 0x0071f8d4: lwc1 $f27, -0x7d89($s6)
    a1 = *(uint16_t*)((t2) + 0x1605);                           // 0x0071f8d8: lhu $a1, 0x1605($t2)
    /* .word 0xd1d51605 (not an instruction) */                 // 0x0071f8dc: .word 0xd1d51605
    func_0071f638();  // 71f638                                 // 0x0071f8e0: jal 0x71f638
    *(uint64_t*)((t2) + 0x1605) = s5;                           // 0x0071f8e4: sd $s5, 0x1605($t2)
    /* .word 0xf5151605 (not an instruction) */                 // 0x0071f8e8: .word 0xf5151605
    *(uint16_t*)((t2) + 0xe26) = a0;                            // 0x0071f8ec: sh $a0, 0xe26($t2)
    FPU_F27 = *(float*)((s6) + -0x7d89);  // Load float         // 0x0071f8f0: lwc1 $f27, -0x7d89($s6)
    func_0071f470();  // 71f470                                 // 0x0071f8f4: jal 0x71f470
    /* .word 0xd5d51605 (not an instruction) */                 // 0x0071f8f8: .word 0xd5d51605
    *(uint16_t*)((t2) + 0xe26) = a2;                            // 0x0071f8fc: sh $a2, 0xe26($t2)
    FPU_F27 = *(float*)((s6) + -0x7d89);  // Load float         // 0x0071f900: lwc1 $f27, -0x7d89($s6)
    v0 = 0x75 << 16;                                            // 0x0071f904: lui $v0, 0x75
    FPU_F23 = *(float*)((fp) + -0x7969);  // Load float         // 0x0071f908: lwc1 $f23, -0x7969($fp)
    a0 = 0x0074af00;  // v0 + -0x5100                           // 0x0071f90c: addiu $a0, $v0, -0x5100
    FPU_F23 = *(float*)((v0) + -0x3d7c);  // Load float         // 0x0071f910: lwc1 $f23, -0x3d7c($v0)
    FPU_F7 = *(float*)((v0) + -0x3dfc);  // Load float          // 0x0071f914: lwc1 $f7, -0x3dfc($v0)
    a0 = *(int16_t*)((t2) + 0x20c);                             // 0x0071f918: lh $a0, 0x20c($t2)
    a1 = *(uint32_t*)((t2) + 0x1604);                           // 0x0071f91c: lwu $a1, 0x1604($t2)
    FPU_F23 = *(float*)((k0) + 0x296);  // Load float           // 0x0071f920: lwc1 $f23, 0x296($k0)
    *(float*)((v0) + -0x79ee) = FPU_F7;  // Store float         // 0x0071f924: swc1 $f7, -0x79ee($v0)
    *(uint16_t*)((t2) + 0x20c) = a0;                            // 0x0071f928: sh $a0, 0x20c($t2)
    FPU_F7 = *(float*)((k0) + 0x216);  // Load float            // 0x0071f92c: lwc1 $f7, 0x216($k0)
    FPU_F23 = *(float*)((v0) + -0x3d7c);  // Load float         // 0x0071f930: lwc1 $f23, -0x3d7c($v0)
    FPU_F7 = *(float*)((v0) + -0x3dfc);  // Load float          // 0x0071f934: lwc1 $f7, -0x3dfc($v0)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071f938: lh $a3, -0x7dfc($t2)
    s7 = at ^ 0xbd6c;                                           // 0x0071f93c: xori $s7, $at, 0xbd6c
    *(float*)((s2) + 0x216) = FPU_F7;  // Store float           // 0x0071f940: swc1 $f7, 0x216($s2)
    *(uint32_t*)0x1204 = s6;                                    // 0x0071f944: sw $s6, 0x1204($zero)
    *(uint16_t*)((t2) + 0x20d) = a2;                            // 0x0071f948: sh $a2, 0x20d($t2)
    /* lwl $a1, 0x1604($t0) */                                  // 0x0071f94c: lwl $a1, 0x1604($t0)
    a0 = *(int16_t*)((t2) + -0x7dd4);                           // 0x0071f950: lh $a0, -0x7dd4($t2)
    FPU_F27 = *(float*)((s6) + -0x7d89);  // Load float         // 0x0071f954: lwc1 $f27, -0x7d89($s6)
    FPU_F27 = *(float*)((s6) + -0x7d89);  // Load float         // 0x0071f958: lwc1 $f27, -0x7d89($s6)
    v0 = 0x75 << 16;                                            // 0x0071f95c: lui $v0, 0x75
    a2 = 0x0074af10;  // v0 + -0x50f0                           // 0x0071f960: addiu $a2, $v0, -0x50f0
    *(float*)((t4) + 0x1605) = FPU_F5;  // Store float          // 0x0071f964: swc1 $f5, 0x1605($t4)
    a1 = *(uint8_t*)((t2) + 0x1604);                            // 0x0071f968: lbu $a1, 0x1604($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071f96c: lh $a3, -0x7dfc($t2)
    /* .word 0xef471284 (not an instruction) */                 // 0x0071f970: .word 0xef471284
    a3 = *(uint16_t*)((k0) + 0x1285);                           // 0x0071f974: lhu $a3, 0x1285($k0)
    g_0074c28c = a3;  // Global at 0x0074c28c                   // 0x0071f978: sh $a3, -0x3d74($v0)
    FPU_F23 = *(float*)((k0) + 0x296);  // Load float           // 0x0071f97c: lwc1 $f23, 0x296($k0)
    FPU_F22 = *(float*)((v0) + -0x6dae);  // Load float         // 0x0071f980: lwc1 $f22, -0x6dae($v0)
    a2 = t1 ^ 0x9d6e;                                           // 0x0071f984: xori $a2, $t1, 0x9d6e
    FPU_F7 = *(float*)((v0) + -0x3d6c);  // Load float          // 0x0071f988: lwc1 $f7, -0x3d6c($v0)
    a1 = 0x75 << 16;                                            // 0x0071f98c: lui $a1, 0x75
    a1 = *(uint16_t*)((t2) + 0x1605);                           // 0x0071f990: lhu $a1, 0x1605($t2)
    a1 = a1 + -0x50f8;                                          // 0x0071f994: addiu $a1, $a1, -0x50f8
    a1 = *(uint32_t*)((t2) + 0x1605);                           // 0x0071f998: lwu $a1, 0x1605($t2)
    a0 = *(int16_t*)((s2) + -0x7d6a);                           // 0x0071f99c: lh $a0, -0x7d6a($s2)
    func_0071b418();  // 71b418                                 // 0x0071f9a0: jal 0x71b418
    if (at <= 0) goto label_0x727180;                           // 0x0071f9a4: blez $at, 0x727180
    *(uint16_t*)((t2) + -0x65fa) = a3;                          // 0x0071f9a8: sh $a3, -0x65fa($t2)
    FPU_F23 = *(float*)((a2) + -0x7dc9);  // Load float         // 0x0071f9ac: lwc1 $f23, -0x7dc9($a2)
    /* .word 0xd5451605 (not an instruction) */                 // 0x0071f9b0: .word 0xd5451605
    a1 = *(uint32_t*)((t2) + 0x1605);                           // 0x0071f9b4: lwu $a1, 0x1605($t2)
    a3 = *(int16_t*)((k0) + -0x7d2a);                           // 0x0071f9b8: lh $a3, -0x7d2a($k0)
    a2 = *(int16_t*)((s2) + -0x6d2a);                           // 0x0071f9bc: lh $a2, -0x6d2a($s2)
    *(uint16_t*)((t3) + 0x1604) = a1;                           // 0x0071f9c0: sh $a1, 0x1604($t3)
    v1 = *(int16_t*)((t2) + -0x7d2a);                           // 0x0071f9c4: lh $v1, -0x7d2a($t2)
    func_0071c3e8();  // 71c3e8                                 // 0x0071f9c8: jal 0x71c3e8
    FPU_CTRL19 = s3;                                            // 0x0071f9cc: ctc1 $s3, $19
    *(uint16_t*)((t2) + -0x6dfa) = a0;                          // 0x0071f9d0: sh $a0, -0x6dfa($t2)
    FPU_CTRL27 = s7;                                            // 0x0071f9d4: ctc1 $s7, $27
    a3 = *(int16_t*)((v0) + -0x71ea);                           // 0x0071f9d8: lh $a3, -0x71ea($v0)
    *(uint16_t*)((v0) + 0x120e) = s6;                           // 0x0071f9dc: sh $s6, 0x120e($v0)
    /* .word 0xf5451605 (not an instruction) */                 // 0x0071f9e0: .word 0xf5451605
    FPU_F23 = *(float*)((a2) + -0x3d5b);  // Load float         // 0x0071f9e4: lwc1 $f23, -0x3d5b($a2)
    FPU_F7 = *(float*)((v0) + -0x3dfc);  // Load float          // 0x0071f9e8: lwc1 $f7, -0x3dfc($v0)
    FPU_F23 = *(float*)((fp) + -0x7d49);  // Load float         // 0x0071f9ec: lwc1 $f23, -0x7d49($fp)
    s5 = *(int64_t*)((t2) + 0x1604);                            // 0x0071f9f0: ld $s5, 0x1604($t2)
    a1 = *(uint8_t*)((t2) + 0x1604);                            // 0x0071f9f4: lbu $a1, 0x1604($t2)
    *(uint16_t*)((v0) + 0x28c) = a2;                            // 0x0071f9f8: sh $a2, 0x28c($v0)
    a1 = *(int32_t*)((t0) + 0x1604);                            // 0x0071f9fc: lw $a1, 0x1604($t0)
    a1 = *(int16_t*)((t2) + -0x79f4);                           // 0x0071fa00: lh $a1, -0x79f4($t2)
    *(uint32_t*)0x1284 = a2;                                    // 0x0071fa04: sw $a2, 0x1284($zero)
    FPU_F23 = *(float*)((k0) + 0x296);  // Load float           // 0x0071fa08: lwc1 $f23, 0x296($k0)
    FPU_F7 = *(float*)((k0) + 0x216);  // Load float            // 0x0071fa0c: lwc1 $f7, 0x216($k0)
    FPU_F21 = *(float*)((v0) + -0x75f0);  // Load float         // 0x0071fa10: lwc1 $f21, -0x75f0($v0)
    *(uint16_t*)((t2) + 0x20c) = a0;                            // 0x0071fa14: sh $a0, 0x20c($t2)
    *(float*)((s2) + 0x216) = FPU_F7;  // Store float           // 0x0071fa18: swc1 $f7, 0x216($s2)
    FPU_F7 = *(float*)((v0) + -0x3d7c);  // Load float          // 0x0071fa1c: lwc1 $f7, -0x3d7c($v0)
    *(float*)((v0) + -0x3dfc) = FPU_F7;  // Store float         // 0x0071fa20: swc1 $f7, -0x3dfc($v0)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fa24: lh $a3, -0x7dfc($t2)
    s7 = at ^ 0xbd6c;                                           // 0x0071fa28: xori $s7, $at, 0xbd6c
    FPU_F23 = *(float*)((k0) + 0x296);  // Load float           // 0x0071fa2c: lwc1 $f23, 0x296($k0)
    *(uint32_t*)0x1204 = s6;                                    // 0x0071fa30: sw $s6, 0x1204($zero)
    *(uint16_t*)((t2) + 0x60f) = a1;                            // 0x0071fa34: sh $a1, 0x60f($t2)
    /* lwl $a1, 0x1604($t0) */                                  // 0x0071fa38: lwl $a1, 0x1604($t0)
    FPU_F21 = *(float*)((a2) + -0x35d3);  // Load float         // 0x0071fa3c: lwc1 $f21, -0x35d3($a2)
    FPU_F20 = *(float*)((a2) + -0x3553);  // Load float         // 0x0071fa40: lwc1 $f20, -0x3553($a2)
    FPU_F21 = *(float*)((fp) + 0x4a2d);  // Load float          // 0x0071fa44: lwc1 $f21, 0x4a2d($fp)
    a3 = *(int32_t*)((v0) + -0x7efc);                           // 0x0071fa48: lw $a3, -0x7efc($v0)
    FPU_F20 = *(float*)((fp) + 0x4aad);  // Load float          // 0x0071fa4c: lwc1 $f20, 0x4aad($fp)
    /* lwl $a3, -0x7c7c($v0) */                                 // 0x0071fa50: lwl $a3, -0x7c7c($v0)
    a3 = *(uint16_t*)((k0) + -0x7ffc);                          // 0x0071fa54: lhu $a3, -0x7ffc($k0)
    *(uint32_t*)((k0) + 0x1284) = a1;                           // 0x0071fa58: sw $a1, 0x1284($k0)
    /* swl $s5, 0x1204($k0) */                                  // 0x0071fa5c: swl $s5, 0x1204($k0)
    *(uint32_t*)((v0) + 0x1284) = a1;                           // 0x0071fa60: sw $a1, 0x1284($v0)
    s4 = *(int32_t*)((v0) + -0x6dfb);                           // 0x0071fa64: lw $s4, -0x6dfb($v0)
    *(uint16_t*)((v0) + 0x292) = t7;                            // 0x0071fa68: sh $t7, 0x292($v0)
    a0 = *(int8_t*)((t3) + 0x1dfa);                             // 0x0071fa6c: lb $a0, 0x1dfa($t3)
    if (t1 <= 0) goto label_0x72726c;                           // 0x0071fa70: blez $t1, 0x72726c
    a3 = *(int64_t*)((t0) + -0x5d7a);                           // 0x0071fa74: ld $a3, -0x5d7a($t0)
    /* pref 0x15, 0x1605($t4) */                                // 0x0071fa78: pref 0x15, 0x1605($t4)
    /* .word 0x056783da (not an instruction) */                 // 0x0071fa7c: .word 0x056783da
    /* .word 0xd107a286 (not an instruction) */                 // 0x0071fa80: .word 0xd107a286
    a1 = *(int16_t*)((t0) + 0x1604);                            // 0x0071fa84: lh $a1, 0x1604($t0)
    lo = t3 / a3; hi = t3 % a3;                                 // 0x0071fa88: div $s0, $t3, $a3
    /* .word 0xd507a286 (not an instruction) */                 // 0x0071fa8c: .word 0xd507a286
    t7 = *(int16_t*)((t0) + -0x7d66);                           // 0x0071fa90: lh $t7, -0x7d66($t0)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fa94: lh $a3, -0x7dfc($t2)
    func_0071a158();  // 71a158                                 // 0x0071fa98: jal 0x71a158
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fa9c: lh $a3, -0x7dfc($t2)
    FPU_F7 = *(float*)((v0) + -0x5dfa);  // Load float          // 0x0071faa0: lwc1 $f7, -0x5dfa($v0)
    FPU_F7 = *(float*)((t2) + -0x4df9);  // Load float          // 0x0071faa4: lwc1 $f7, -0x4df9($t2)
    /* sdr $t7, 0x1205($t2) */                                  // 0x0071faa8: sdr $t7, 0x1205($t2)
    t7 = *(int16_t*)((t2) + 0x217);                             // 0x0071faac: lh $t7, 0x217($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fab0: lh $a3, -0x7dfc($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fab4: lh $a3, -0x7dfc($t2)
    t6 = *(int16_t*)((s2) + 0x2207);                            // 0x0071fab8: lh $t6, 0x2207($s2)
    t6 = *(int16_t*)((k0) + -0x5d79);                           // 0x0071fabc: lh $t6, -0x5d79($k0)
    a0 = *(uint16_t*)((t0) + -0x45f9);                          // 0x0071fac0: lhu $a0, -0x45f9($t0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fac4: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fac8: lb $a3, -0x5dfa($v0)
    a1 = *(int16_t*)((t6) + 0x2206);                            // 0x0071facc: lh $a1, 0x2206($t6)
    a3 = *(int16_t*)((v0) + -0x6d6d);                           // 0x0071fad0: lh $a3, -0x6d6d($v0)
    t7 = *(int16_t*)((k0) + 0x2207);                            // 0x0071fad4: lh $t7, 0x2207($k0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fad8: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fadc: lb $a3, -0x5dfa($v0)
    *(uint32_t*)((t2) + 0x1284) = t5;                           // 0x0071fae0: sw $t5, 0x1284($t2)
    s5 = t1 ^ 0x956e;                                           // 0x0071fae4: xori $s5, $t1, 0x956e
    FPU_F7 = *(float*)((v0) + -0x3dec);  // Load float          // 0x0071fae8: lwc1 $f7, -0x3dec($v0)
    a0 = *(int8_t*)((t3) + 0x1dfa);                             // 0x0071faec: lb $a0, 0x1dfa($t3)
    if (t1 <= 0) goto label_0x7272ec;                           // 0x0071faf0: blez $t1, 0x7272ec
    a3 = *(int64_t*)((t0) + -0x5d7a);                           // 0x0071faf4: ld $a3, -0x5d7a($t0)
    a1 = *(int16_t*)((t0) + 0x1604);                            // 0x0071faf8: lh $a1, 0x1604($t0)
    /* .word 0x056783da (not an instruction) */                 // 0x0071fafc: .word 0x056783da
    /* .word 0xd107a286 (not an instruction) */                 // 0x0071fb00: .word 0xd107a286
    t7 = *(int16_t*)((t0) + -0x7d66);                           // 0x0071fb04: lh $t7, -0x7d66($t0)
    lo = t3 / a3; hi = t3 % a3;                                 // 0x0071fb08: div $s0, $t3, $a3
    /* .word 0xd507a286 (not an instruction) */                 // 0x0071fb0c: .word 0xd507a286
    func_0071a158();  // 71a158                                 // 0x0071fb10: jal 0x71a158
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fb14: lh $a3, -0x7dfc($t2)
    FPU_F7 = *(float*)((v0) + -0x5dfa);  // Load float          // 0x0071fb18: lwc1 $f7, -0x5dfa($v0)
    FPU_F7 = *(float*)((t2) + -0x4df9);  // Load float          // 0x0071fb1c: lwc1 $f7, -0x4df9($t2)
    /* .word 0xd55f1205 (not an instruction) */                 // 0x0071fb20: .word 0xd55f1205
    t7 = *(int16_t*)((t2) + 0x217);                             // 0x0071fb24: lh $t7, 0x217($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fb28: lh $a3, -0x7dfc($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fb2c: lh $a3, -0x7dfc($t2)
    t6 = *(int16_t*)((s2) + 0x2207);                            // 0x0071fb30: lh $t6, 0x2207($s2)
    t6 = *(int16_t*)((k0) + -0x5d79);                           // 0x0071fb34: lh $t6, -0x5d79($k0)
    a0 = *(uint16_t*)((t0) + -0x45f9);                          // 0x0071fb38: lhu $a0, -0x45f9($t0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fb3c: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fb40: lb $a3, -0x5dfa($v0)
    a1 = *(int16_t*)((t6) + 0x2206);                            // 0x0071fb44: lh $a1, 0x2206($t6)
    a1 = *(int16_t*)((v0) + -0x756d);                           // 0x0071fb48: lh $a1, -0x756d($v0)
    t7 = *(int16_t*)((k0) + 0x2207);                            // 0x0071fb4c: lh $t7, 0x2207($k0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fb50: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fb54: lb $a3, -0x5dfa($v0)
    *(uint32_t*)((t2) + 0x1284) = t5;                           // 0x0071fb58: sw $t5, 0x1284($t2)
    s5 = t1 ^ 0x956e;                                           // 0x0071fb5c: xori $s5, $t1, 0x956e
    FPU_F7 = *(float*)((v0) + -0x3dec);  // Load float          // 0x0071fb60: lwc1 $f7, -0x3dec($v0)
    a0 = *(int8_t*)((t3) + 0x1dfa);                             // 0x0071fb64: lb $a0, 0x1dfa($t3)
    if (t1 <= 0) goto label_0x727364;                           // 0x0071fb68: blez $t1, 0x727364
    a3 = *(int64_t*)((t0) + -0x5d7a);                           // 0x0071fb6c: ld $a3, -0x5d7a($t0)
    a1 = *(int16_t*)((t0) + 0x1604);                            // 0x0071fb70: lh $a1, 0x1604($t0)
    /* .word 0x056783da (not an instruction) */                 // 0x0071fb74: .word 0x056783da
    /* .word 0xd107a286 (not an instruction) */                 // 0x0071fb78: .word 0xd107a286
    t7 = *(int16_t*)((t0) + -0x7d66);                           // 0x0071fb7c: lh $t7, -0x7d66($t0)
    lo = t3 / a3; hi = t3 % a3;                                 // 0x0071fb80: div $s0, $t3, $a3
    /* .word 0xd507a286 (not an instruction) */                 // 0x0071fb84: .word 0xd507a286
    func_0071a158();  // 71a158                                 // 0x0071fb88: jal 0x71a158
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fb8c: lh $a3, -0x7dfc($t2)
    FPU_F7 = *(float*)((v0) + -0x5dfa);  // Load float          // 0x0071fb90: lwc1 $f7, -0x5dfa($v0)
    FPU_F7 = *(float*)((t2) + -0x4df9);  // Load float          // 0x0071fb94: lwc1 $f7, -0x4df9($t2)
    FPU_F23 = *(float*)((a2) + -0x7dc9);  // Load float         // 0x0071fb98: lwc1 $f23, -0x7dc9($a2)
    /* sdr $t7, 0x1204($t2) */                                  // 0x0071fb9c: sdr $t7, 0x1204($t2)
    t7 = *(int16_t*)((t2) + 0x217);                             // 0x0071fba0: lh $t7, 0x217($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fba4: lh $a3, -0x7dfc($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fba8: lh $a3, -0x7dfc($t2)
    t6 = *(int16_t*)((s2) + 0x2207);                            // 0x0071fbac: lh $t6, 0x2207($s2)
    t6 = *(int16_t*)((k0) + -0x5d79);                           // 0x0071fbb0: lh $t6, -0x5d79($k0)
    a0 = *(uint16_t*)((t0) + -0x45f9);                          // 0x0071fbb4: lhu $a0, -0x45f9($t0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fbb8: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fbbc: lb $a3, -0x5dfa($v0)
    a1 = *(int16_t*)((t6) + 0x2206);                            // 0x0071fbc0: lh $a1, 0x2206($t6)
    a3 = *(int16_t*)((v0) + -0x7d2d);                           // 0x0071fbc4: lh $a3, -0x7d2d($v0)
    t7 = *(int16_t*)((k0) + 0x2207);                            // 0x0071fbc8: lh $t7, 0x2207($k0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fbcc: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fbd0: lb $a3, -0x5dfa($v0)
    *(uint32_t*)((t2) + 0x1284) = t5;                           // 0x0071fbd4: sw $t5, 0x1284($t2)
    s6 = t1 ^ 0x156e;                                           // 0x0071fbd8: xori $s6, $t1, 0x156e
    FPU_F7 = *(float*)((v0) + -0x3dec);  // Load float          // 0x0071fbdc: lwc1 $f7, -0x3dec($v0)
    a0 = *(int8_t*)((t3) + 0x1dfa);                             // 0x0071fbe0: lb $a0, 0x1dfa($t3)
    if (t1 <= 0) goto label_0x7273e0;                           // 0x0071fbe4: blez $t1, 0x7273e0
    a3 = *(int64_t*)((t0) + -0x5d7a);                           // 0x0071fbe8: ld $a3, -0x5d7a($t0)
    a1 = *(int16_t*)((t0) + 0x1604);                            // 0x0071fbec: lh $a1, 0x1604($t0)
    /* .word 0x056783da (not an instruction) */                 // 0x0071fbf0: .word 0x056783da
    /* .word 0xd107a286 (not an instruction) */                 // 0x0071fbf4: .word 0xd107a286
    t7 = *(int16_t*)((t0) + -0x7d66);                           // 0x0071fbf8: lh $t7, -0x7d66($t0)
    lo = t3 / a3; hi = t3 % a3;                                 // 0x0071fbfc: div $s0, $t3, $a3
    /* .word 0xd507a286 (not an instruction) */                 // 0x0071fc00: .word 0xd507a286
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fc04: lh $a3, -0x7dfc($t2)
    func_0071a158();  // 71a158                                 // 0x0071fc08: jal 0x71a158
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fc0c: lh $a3, -0x7dfc($t2)
    FPU_F7 = *(float*)((v0) + -0x5dfa);  // Load float          // 0x0071fc10: lwc1 $f7, -0x5dfa($v0)
    FPU_F7 = *(float*)((t2) + -0x4df9);  // Load float          // 0x0071fc14: lwc1 $f7, -0x4df9($t2)
    /* .word 0xf5cf1205 (not an instruction) */                 // 0x0071fc18: .word 0xf5cf1205
    t7 = *(int16_t*)((t2) + 0x217);                             // 0x0071fc1c: lh $t7, 0x217($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fc20: lh $a3, -0x7dfc($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fc24: lh $a3, -0x7dfc($t2)
    t6 = *(int16_t*)((s2) + 0x2207);                            // 0x0071fc28: lh $t6, 0x2207($s2)
    t6 = *(int16_t*)((k0) + -0x5d79);                           // 0x0071fc2c: lh $t6, -0x5d79($k0)
    a0 = *(uint16_t*)((t0) + -0x45f9);                          // 0x0071fc30: lhu $a0, -0x45f9($t0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fc34: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fc38: lb $a3, -0x5dfa($v0)
    a1 = *(int16_t*)((t6) + 0x2206);                            // 0x0071fc3c: lh $a1, 0x2206($t6)
    a2 = *(int16_t*)((v0) + -0x6d2d);                           // 0x0071fc40: lh $a2, -0x6d2d($v0)
    t7 = *(int16_t*)((k0) + 0x2207);                            // 0x0071fc44: lh $t7, 0x2207($k0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fc48: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fc4c: lb $a3, -0x5dfa($v0)
    *(uint32_t*)((t2) + 0x1284) = t5;                           // 0x0071fc50: sw $t5, 0x1284($t2)
    s5 = t1 ^ 0x956e;                                           // 0x0071fc54: xori $s5, $t1, 0x956e
    FPU_F7 = *(float*)((v0) + -0x3dec);  // Load float          // 0x0071fc58: lwc1 $f7, -0x3dec($v0)
    a0 = *(int8_t*)((t3) + 0x1dfa);                             // 0x0071fc5c: lb $a0, 0x1dfa($t3)
    if (t1 <= 0) goto label_0x72745c;                           // 0x0071fc60: blez $t1, 0x72745c
    a3 = *(int64_t*)((t0) + -0x5d7a);                           // 0x0071fc64: ld $a3, -0x5d7a($t0)
    a1 = *(int16_t*)((t0) + 0x1604);                            // 0x0071fc68: lh $a1, 0x1604($t0)
    /* .word 0x056783da (not an instruction) */                 // 0x0071fc6c: .word 0x056783da
    /* .word 0xd107a286 (not an instruction) */                 // 0x0071fc70: .word 0xd107a286
    t7 = *(int16_t*)((t0) + -0x7d66);                           // 0x0071fc74: lh $t7, -0x7d66($t0)
    lo = t3 / a3; hi = t3 % a3;                                 // 0x0071fc78: div $s0, $t3, $a3
    /* .word 0xd507a286 (not an instruction) */                 // 0x0071fc7c: .word 0xd507a286
    func_0071a158();  // 71a158                                 // 0x0071fc80: jal 0x71a158
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fc84: lh $a3, -0x7dfc($t2)
    FPU_F7 = *(float*)((v0) + -0x5dfa);  // Load float          // 0x0071fc88: lwc1 $f7, -0x5dfa($v0)
    FPU_F7 = *(float*)((t2) + -0x4df9);  // Load float          // 0x0071fc8c: lwc1 $f7, -0x4df9($t2)
    /* .word 0xf55f1205 (not an instruction) */                 // 0x0071fc90: .word 0xf55f1205
    t7 = *(int16_t*)((t2) + 0x217);                             // 0x0071fc94: lh $t7, 0x217($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fc98: lh $a3, -0x7dfc($t2)
    a3 = *(int16_t*)((t2) + -0x7dfc);                           // 0x0071fc9c: lh $a3, -0x7dfc($t2)
    t6 = *(int16_t*)((s2) + 0x2207);                            // 0x0071fca0: lh $t6, 0x2207($s2)
    t6 = *(int16_t*)((k0) + -0x5d79);                           // 0x0071fca4: lh $t6, -0x5d79($k0)
    a0 = *(uint16_t*)((t0) + -0x45f9);                          // 0x0071fca8: lhu $a0, -0x45f9($t0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fcac: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fcb0: lb $a3, -0x5dfa($v0)
    a1 = *(int16_t*)((t6) + 0x2206);                            // 0x0071fcb4: lh $a1, 0x2206($t6)
    a3 = *(int16_t*)((v0) + -0x7d2d);                           // 0x0071fcb8: lh $a3, -0x7d2d($v0)
    t7 = *(int16_t*)((k0) + 0x2207);                            // 0x0071fcbc: lh $t7, 0x2207($k0)
    a1 = *(int16_t*)((t2) + -0x4dd9);                           // 0x0071fcc0: lh $a1, -0x4dd9($t2)
    a3 = *(int8_t*)((v0) + -0x5dfa);                            // 0x0071fcc4: lb $a3, -0x5dfa($v0)
    *(uint32_t*)((t2) + 0x1284) = t5;                           // 0x0071fcc8: sw $t5, 0x1284($t2)
    s5 = t1 ^ 0x956e;                                           // 0x0071fccc: xori $s5, $t1, 0x956e
    FPU_F7 = *(float*)((v0) + -0x3dec);  // Load float          // 0x0071fcd0: lwc1 $f7, -0x3dec($v0)
    goto label_0x71fd04;                                        // 0x0071fcd4: b 0x71fd04
    /* nop */                                                   // 0x0071fcd8: nop 
    v0 = *(int16_t*)((sp) + 0x66b3);                            // 0x0071fcdc: lh $v0, 0x66b3($sp)
    *(uint8_t*)((s5) + 0x749) = a3;                             // 0x0071fce0: sb $a3, 0x749($s5)
    gp = *(int32_t*)((t3) + -0x37b);                            // 0x0071fce4: lw $gp, -0x37b($t3)
    sp = *(int32_t*)((s0) + -0x66a3);                           // 0x0071fce8: lw $sp, -0x66a3($s0)
    at = t3 + v1;                                               // 0x0071fcec: add $at, $t3, $v1
    fp = g_0024c44b;  // Global at 0x0024c44b (gp-0x4ca5)       // 0x0071fcf0: lh $fp, -0x4ca5($gp)
    /* .word 0xf476f987 (not an instruction) */                 // 0x0071fcf4: .word 0xf476f987
    VPU_VF25 = *(vec128_t*)0x53f5;  // Load 128-bit vector      // 0x0071fcf8: lqc2 $vf25, 0x53f5($zero)
    /* .word 0xf476fdc7 (not an instruction) */                 // 0x0071fcfc: .word 0xf476fdc7
    /* nop */                                                   // 0x0071fd00: nop 
label_0x71fd04:
    v0 = 0x72 << 16;                                            // 0x0071fd04: lui $v0, 0x72
    v0 = 0x0071fcf4;  // v0 + -0x30c                            // 0x0071fd08: addiu $v0, $v0, -0x30c
    a0 = 0x72 << 16;                                            // 0x0071fd0c: lui $a0, 0x72
    a0 = 0x0071fcd4;  // a0 + -0x32c                            // 0x0071fd10: addiu $a0, $a0, -0x32c
    a3 = g_0071fcf8;  // Global at 0x0071fcf8                   // 0x0071fd14: lw $a3, 4($v0)
    a1 = g_0071fcfc;  // Global at 0x0071fcfc                   // 0x0071fd18: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071fd1c: jal 0x714f00
    a2 = g_0071fcf4;  // Global at 0x0071fcf4                   // 0x0071fd20: lw $a2, 0($v0)
    v0 = s3;                                                    // 0x0071fd24: move $v0, $s3
    s0 = *(int64_t*)((sp) + 0x200);                             // 0x0071fd28: ld $s0, 0x200($sp)
    s1 = *(int64_t*)((sp) + 0x208);                             // 0x0071fd2c: ld $s1, 0x208($sp)
    s2 = *(int64_t*)((sp) + 0x210);                             // 0x0071fd30: ld $s2, 0x210($sp)
    s3 = *(int64_t*)((sp) + 0x218);                             // 0x0071fd34: ld $s3, 0x218($sp)
    s4 = *(int64_t*)((sp) + 0x220);                             // 0x0071fd38: ld $s4, 0x220($sp)
    s5 = *(int64_t*)((sp) + 0x228);                             // 0x0071fd3c: ld $s5, 0x228($sp)
    s6 = *(int64_t*)((sp) + 0x230);                             // 0x0071fd40: ld $s6, 0x230($sp)
    s7 = *(int64_t*)((sp) + 0x238);                             // 0x0071fd44: ld $s7, 0x238($sp)
    fp = *(int64_t*)((sp) + 0x240);                             // 0x0071fd48: ld $fp, 0x240($sp)
    ra = *(int64_t*)((sp) + 0x248);                             // 0x0071fd4c: ld $ra, 0x248($sp)
    FPU_F22 = *(float*)((sp) + 0x260);  // Load float           // 0x0071fd50: lwc1 $f22, 0x260($sp)
    FPU_F21 = *(float*)((sp) + 0x258);  // Load float           // 0x0071fd54: lwc1 $f21, 0x258($sp)
    FPU_F20 = *(float*)((sp) + 0x250);  // Load float           // 0x0071fd58: lwc1 $f20, 0x250($sp)
    return;                                                     // 0x0071fd5c: jr $ra
    sp = sp + 0x270;                                            // 0x0071fd60: addiu $sp, $sp, 0x270
}