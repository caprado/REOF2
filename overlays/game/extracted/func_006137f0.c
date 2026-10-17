void func_006137f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006137f0: addiu $sp, $sp, -0x70
    v1 = a3 & 0xff;                                             // 0x006137f4: andi $v1, $a3, 0xff
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006137f8: sd $ra, 0x60($sp)
    a2 = a2 << 1;                                               // 0x006137fc: sll $a2, $a2, 1
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00613800: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00613804: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00613808: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0061380c: sq $s2, 0x30($sp)
    a0 = v1 << 2;                                               // 0x00613810: sll $a0, $v1, 2
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00613814: sq $s1, 0x20($sp)
    v1 = 0x74 << 16;                                            // 0x00613818: lui $v1, 0x74
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0061381c: sq $s0, 0x10($sp)
    v1 = 0x0073c1e0;  // v1 + -0x3e20                           // 0x00613820: addiu $v1, $v1, -0x3e20
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00613824: swc1 $f20, 0($sp)
    a0 = v1 + a0;                                               // 0x00613828: addu $a0, $v1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x0061382c: lw $a0, 0($a0)
    v1 = 0x190;                                                 // 0x00613830: addiu $v1, $zero, 0x190
    s2 = t0;                                                    // 0x00613834: move $s2, $t0
    s1 = t1;                                                    // 0x00613838: move $s1, $t1
    s3 = a1;                                                    // 0x0061383c: move $s3, $a1
    lo = a2 / a0; hi = a2 % a0;                                 // 0x00613840: div $zero, $a2, $a0
    /* nop */                                                   // 0x00613844: nop 
    /* nop */                                                   // 0x00613848: nop 
    a2 = lo;                                                    // 0x0061384c: mflo $a2
    s0 = v1 - a2;                                               // 0x00613850: subu $s0, $v1, $a2
    if (s0 >= 0) goto label_0x613860;                           // 0x00613854: bgez $s0, 0x613860
    FPU_F20 = FPU_F12;                                          // 0x00613858: mov.s $f20, $f12
    s0 = 1;                                                     // 0x0061385c: addiu $s0, $zero, 1
label_0x613860:
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x00613860: lbu $v1, 2($s3)
    if (v1 != 0) goto label_0x61394c;                           // 0x00613864: bnez $v1, 0x61394c
    /* nop */                                                   // 0x00613868: nop 
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0061386c: lbu $a0, 0xbb0($s3)
    v1 = 2;                                                     // 0x00613870: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x613884;                          // 0x00613874: bne $a0, $v1, 0x613884
    /* nop */                                                   // 0x00613878: nop 
    goto label_0x6138ac;                                        // 0x0061387c: b 0x6138ac
    FPU_F3 = *(float*)((gp) + -0x7fac);  // Load float          // 0x00613880: lwc1 $f3, -0x7fac($gp)
label_0x613884:
    func_00613b40();  // 613b40                                 // 0x00613884: jal 0x613b40
    a1 = *(uint8_t*)((s4) + 0xc3f);                             // 0x00613888: lbu $a1, 0xc3f($s4)
    if (v0 == 0) goto label_0x6138a8;                           // 0x0061388c: beqz $v0, 0x6138a8
    v1 = 0x3f80 << 16;                                          // 0x00613890: lui $v1, 0x3f80
    v1 = 0x3fc0 << 16;                                          // 0x00613894: lui $v1, 0x3fc0
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00613898: mtc1 $v1, $f3
    goto label_0x6138b0;                                        // 0x0061389c: b 0x6138b0
    v1 = *(uint8_t*)((s4) + 0xc3c);                             // 0x006138a0: lbu $v1, 0xc3c($s4)
    v1 = 0x3f80 << 16;                                          // 0x006138a4: lui $v1, 0x3f80
label_0x6138a8:
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006138a8: mtc1 $v1, $f3
label_0x6138ac:
    v1 = *(uint8_t*)((s4) + 0xc3c);                             // 0x006138ac: lbu $v1, 0xc3c($s4)
label_0x6138b0:
    if (v1 < 0) goto label_0x6138c8;                            // 0x006138b0: bltz $v1, 0x6138c8
    a0 = (unsigned)v1 >> 1;                                     // 0x006138b4: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006138b8: mtc1 $v1, $f0
    goto label_0x6138e0;                                        // 0x006138bc: b 0x6138e0
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006138c0: cvt.s.w $f2, $f0
    a0 = (unsigned)v1 >> 1;                                     // 0x006138c4: srl $a0, $v1, 1
label_0x6138c8:
    v1 = v1 & 1;                                                // 0x006138c8: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006138cc: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006138d0: mtc1 $a0, $f0
    /* nop */                                                   // 0x006138d4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006138d8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006138dc: add.s $f2, $f2, $f2
label_0x6138e0:
    v1 = 0x4120 << 16;                                          // 0x006138e0: lui $v1, 0x4120
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006138e4: mtc1 $v1, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006138e8: mtc1 $zero, $f0
    /* nop */                                                   // 0x006138ec: nop 
    FPU_F2 = FPU_F2 / FPU_F1;                                   // 0x006138f0: div.s $f2, $f2, $f1
    /* nop */                                                   // 0x006138f4: nop 
    /* nop */                                                   // 0x006138f8: nop 
    FPU_cond = (FPU_F0 == FPU_F3);                              // 0x006138fc: c.eq.s $f0, $f3
    if (FPU_cond) goto label_0x613b18;                          // 0x00613900: bc1t 0x613b18
    /* nop */                                                   // 0x00613904: nop 
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x00613908: c.eq.s $f0, $f2
    if (!FPU_cond) goto label_0x61391c;                         // 0x0061390c: bc1f 0x61391c
    /* nop */                                                   // 0x00613910: nop 
    goto label_0x613b1c;                                        // 0x00613914: b 0x613b1c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00613918: ld $ra, 0x60($sp)
label_0x61391c:
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0061391c: add.s $f2, $f3, $f2
    v1 = 0x4000 << 16;                                          // 0x00613920: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00613924: mtc1 $v1, $f1
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00613928: mtc1 $s0, $f0
    /* nop */                                                   // 0x0061392c: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00613930: div.s $f1, $f2, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00613934: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00613938: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0061393c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00613940: mfc1 $a0, $f0
    goto label_0x6139e0;                                        // 0x00613944: b 0x6139e0
    s0 = *(uint8_t*)((s4) + 0xc40);                             // 0x00613948: lbu $s0, 0xc40($s4)
label_0x61394c:
    v1 = *(uint8_t*)((s4) + 0xc3d);                             // 0x0061394c: lbu $v1, 0xc3d($s4)
    if (v1 < 0) goto label_0x613968;                            // 0x00613950: bltz $v1, 0x613968
    a0 = (unsigned)v1 >> 1;                                     // 0x00613954: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00613958: mtc1 $v1, $f0
    goto label_0x613980;                                        // 0x0061395c: b 0x613980
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00613960: cvt.s.w $f2, $f0
    a0 = (unsigned)v1 >> 1;                                     // 0x00613964: srl $a0, $v1, 1
label_0x613968:
    v1 = v1 & 1;                                                // 0x00613968: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0061396c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00613970: mtc1 $a0, $f0
    /* nop */                                                   // 0x00613974: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00613978: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0061397c: add.s $f2, $f2, $f2
label_0x613980:
    v1 = 0x4120 << 16;                                          // 0x00613980: lui $v1, 0x4120
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00613984: mtc1 $v1, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00613988: mtc1 $zero, $f0
    /* nop */                                                   // 0x0061398c: nop 
    FPU_F2 = FPU_F2 / FPU_F1;                                   // 0x00613990: div.s $f2, $f2, $f1
    /* nop */                                                   // 0x00613994: nop 
    /* nop */                                                   // 0x00613998: nop 
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x0061399c: c.eq.s $f0, $f2
    if (FPU_cond) goto label_0x613b18;                          // 0x006139a0: bc1t 0x613b18
    /* nop */                                                   // 0x006139a4: nop 
    FPU_F1 = s0;  // move to FPU (bit copy)                     // 0x006139a8: mtc1 $s0, $f1
    v1 = 0x3f80 << 16;                                          // 0x006139ac: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006139b0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006139b4: nop 
    FPU_F3 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006139b8: cvt.s.w $f3, $f1
    v1 = 0x4000 << 16;                                          // 0x006139bc: lui $v1, 0x4000
    FPU_F1 = FPU_F0 + FPU_F2;                                   // 0x006139c0: add.s $f1, $f0, $f2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006139c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006139c8: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006139cc: div.s $f0, $f1, $f0
    FPU_F3 = FPU_F3 * FPU_F0;                                   // 0x006139d0: mul.s $f3, $f3, $f0
    FPU_F0 = (int32_t)FPU_F3;  // float -> int                  // 0x006139d4: cvt.w.s $f0, $f3
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006139d8: mfc1 $a0, $f0
    s0 = *(uint8_t*)((s4) + 0xc40);                             // 0x006139dc: lbu $s0, 0xc40($s4)
label_0x6139e0:
    v1 = s0 & 1;                                                // 0x006139e0: andi $v1, $s0, 1
    if (v1 == 0) goto label_0x613a34;                           // 0x006139e4: beqz $v1, 0x613a34
    v1 = s0 & 2;                                                // 0x006139e8: andi $v1, $s0, 2
    v1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x006139ec: lbu $v1, 0xbb1($s3)
    if (v1 != 0) goto label_0x613a24;                           // 0x006139f0: bnez $v1, 0x613a24
    v1 = s0 & 4;                                                // 0x006139f4: andi $v1, $s0, 4
    func_00111f90();  // 111f90                                 // 0x006139f8: jal 0x111f90
    /* nop */                                                   // 0x006139fc: nop 
    v1 = 0x3ff8 << 16;                                          // 0x00613a00: lui $v1, 0x3ff8
    a0 = v0;                                                    // 0x00613a04: move $a0, $v0
    func_00111a58();  // 111a58                                 // 0x00613a08: jal 0x111a58
    a1 = (int64_t)v1 << 0x20;                                   // 0x00613a0c: dsll32 $a1, $v1, 0
    func_00112048();  // 112048                                 // 0x00613a10: jal 0x112048
    a0 = v0;                                                    // 0x00613a14: move $a0, $v0
    goto label_0x613a30;                                        // 0x00613a18: b 0x613a30
    a0 = v0;                                                    // 0x00613a1c: move $a0, $v0
    v1 = s0 & 4;                                                // 0x00613a20: andi $v1, $s0, 4
label_0x613a24:
    if (v1 == 0) goto label_0x613a30;                           // 0x00613a24: beqz $v1, 0x613a30
    /* nop */                                                   // 0x00613a28: nop 
    a0 = -a0;                                                   // 0x00613a2c: negu $a0, $a0
label_0x613a30:
    v1 = s0 & 2;                                                // 0x00613a30: andi $v1, $s0, 2
label_0x613a34:
    if (v1 == 0) goto label_0x613a84;                           // 0x00613a34: beqz $v1, 0x613a84
    /* nop */                                                   // 0x00613a38: nop 
    a2 = *(uint8_t*)((s3) + 0xbb1);                             // 0x00613a3c: lbu $a2, 0xbb1($s3)
    v1 = 1;                                                     // 0x00613a40: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x613a78;                          // 0x00613a44: bne $a2, $v1, 0x613a78
    v1 = s0 & 4;                                                // 0x00613a48: andi $v1, $s0, 4
    func_00111f90();  // 111f90                                 // 0x00613a4c: jal 0x111f90
    /* nop */                                                   // 0x00613a50: nop 
    v1 = 0x3ff8 << 16;                                          // 0x00613a54: lui $v1, 0x3ff8
    a0 = v0;                                                    // 0x00613a58: move $a0, $v0
    func_00111a58();  // 111a58                                 // 0x00613a5c: jal 0x111a58
    a1 = (int64_t)v1 << 0x20;                                   // 0x00613a60: dsll32 $a1, $v1, 0
    func_00112048();  // 112048                                 // 0x00613a64: jal 0x112048
    a0 = v0;                                                    // 0x00613a68: move $a0, $v0
    goto label_0x613a84;                                        // 0x00613a6c: b 0x613a84
    a0 = v0;                                                    // 0x00613a70: move $a0, $v0
    v1 = s0 & 4;                                                // 0x00613a74: andi $v1, $s0, 4
label_0x613a78:
    if (v1 == 0) goto label_0x613a84;                           // 0x00613a78: beqz $v1, 0x613a84
    /* nop */                                                   // 0x00613a7c: nop 
    a0 = -a0;                                                   // 0x00613a80: negu $a0, $a0
label_0x613a84:
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00613a84: mtc1 $a0, $f0
    v1 = s1 & 0xff;                                             // 0x00613a88: andi $v1, $s1, 0xff
    a1 = s2 & 0xff;                                             // 0x00613a8c: andi $a1, $s2, 0xff
    a3 = v1 << 1;                                               // 0x00613a90: sll $a3, $v1, 1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00613a94: cvt.s.w $f0, $f0
    v1 = a1 << 2;                                               // 0x00613a98: sll $v1, $a1, 2
    a1 = v1 + a1;                                               // 0x00613a9c: addu $a1, $v1, $a1
    v1 = 0x75 << 16;                                            // 0x00613aa0: lui $v1, 0x75
    a2 = a1 << 2;                                               // 0x00613aa4: sll $a2, $a1, 2
    v1 = 0x00756ff0;  // v1 + 0x6ff0                            // 0x00613aa8: addiu $v1, $v1, 0x6ff0
    a1 = v1 + a2;                                               // 0x00613aac: addu $a1, $v1, $a2
    v1 = a2 + s4;                                               // 0x00613ab0: addu $v1, $a2, $s4
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00613ab4: mul.s $f0, $f0, $f20
    a2 = a3 + a1;                                               // 0x00613ab8: addu $a2, $a3, $a1
    a1 = a3 + v1;                                               // 0x00613abc: addu $a1, $a3, $v1
    a3 = a1 + 0xc00;                                            // 0x00613ac0: addiu $a3, $a1, 0xc00
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00613ac4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00613ac8: mfc1 $a0, $f0
    /* nop */                                                   // 0x00613acc: nop 
    *(uint16_t*)(a2) = a0;                                      // 0x00613ad0: sh $a0, 0($a2)
    v1 = *(int16_t*)((a1) + 0xc00);                             // 0x00613ad4: lh $v1, 0xc00($a1)
    a2 = (int64_t)a0 << 0x30;                                   // 0x00613ad8: dsll32 $a2, $a0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00613adc: dsra32 $a2, $a2, 0x10
    v1 = v1 + a2;                                               // 0x00613ae0: addu $v1, $v1, $a2
    if (a0 < 0) goto label_0x613b08;                            // 0x00613ae4: bltz $a0, 0x613b08
    *(uint16_t*)((a1) + 0xc00) = v1;                            // 0x00613ae8: sh $v1, 0xc00($a1)
    v1 = *(int16_t*)(a3);                                       // 0x00613aec: lh $v1, 0($a3)
    at = (v1 < 0x2000) ? 1 : 0;                                 // 0x00613af0: slti $at, $v1, 0x2000
    if (at != 0) goto label_0x613b18;                           // 0x00613af4: bnez $at, 0x613b18
    /* nop */                                                   // 0x00613af8: nop 
    v1 = 0x1fff;                                                // 0x00613afc: addiu $v1, $zero, 0x1fff
    goto label_0x613b18;                                        // 0x00613b00: b 0x613b18
    *(uint16_t*)(a3) = v1;                                      // 0x00613b04: sh $v1, 0($a3)
label_0x613b08:
    v1 = *(int16_t*)(a3);                                       // 0x00613b08: lh $v1, 0($a3)
    if (v1 >= 0) goto label_0x613b18;                           // 0x00613b0c: bgez $v1, 0x613b18
    /* nop */                                                   // 0x00613b10: nop 
    *(uint16_t*)(a3) = 0;                                       // 0x00613b14: sh $zero, 0($a3)
label_0x613b18:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00613b18: ld $ra, 0x60($sp)
label_0x613b1c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00613b1c: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00613b20: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00613b24: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00613b28: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00613b2c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00613b30: lq $s0, 0x10($sp)
    return;                                                     // 0x00613b34: jr $ra
    sp = sp + 0x70;                                             // 0x00613b38: addiu $sp, $sp, 0x70
}