void func_00674840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00674840: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00674844: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00674848: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0067484c: sq $s5, 0x60($sp)
    s6 = a0;                                                    // 0x00674850: move $s6, $a0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00674854: sq $s4, 0x50($sp)
    a0 = 0xff;                                                  // 0x00674858: addiu $a0, $zero, 0xff
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0067485c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00674860: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00674864: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00674868: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0067486c: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00674870: swc1 $f21, 4($sp)
    func_00347e30();  // 347e30                                 // 0x00674874: jal 0x347e30
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00674878: swc1 $f20, 0($sp)
    s0 = v0;                                                    // 0x0067487c: move $s0, $v0
    a0 = 0x67;                                                  // 0x00674880: addiu $a0, $zero, 0x67
    func_001aefd0();  // 1aefd0                                 // 0x00674884: jal 0x1aefd0
    a1 = -1;                                                    // 0x00674888: addiu $a1, $zero, -1
    s5 = *(int32_t*)((s6) + 0x34);                              // 0x0067488c: lw $s5, 0x34($s6)
    goto label_0x6748e0;                                        // 0x00674890: b 0x6748e0
    s1 = 0;                                                     // 0x00674894: move $s1, $zero
label_0x674898:
    v0 = s1 << 2;                                               // 0x00674898: sll $v0, $s1, 2
    v1 = s1 + 0x3a;                                             // 0x0067489c: addiu $v1, $s1, 0x3a
    v0 = a0 + v0;                                               // 0x006748a0: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x006748a4: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x006748a8: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x006748ac: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x006748b0: lui $v0, 0x4c
    v1 = s5 + v1;                                               // 0x006748b4: addu $v1, $s5, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x006748b8: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x006748bc: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x006748c0: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x006748c4: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x006748c8: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x006748cc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006748d0: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x006748d4: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x006748d8: addu $a1, $v0, $v1
    s1 = s1 + 1;                                                // 0x006748dc: addiu $s1, $s1, 1
label_0x6748e0:
    a0 = *(int32_t*)((s5) + 0x808);                             // 0x006748e0: lw $a0, 0x808($s5)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006748e4: lw $v1, 4($a0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006748e8: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x674898;                           // 0x006748ec: bnez $v1, 0x674898
    /* nop */                                                   // 0x006748f0: nop 
    goto label_0x674bfc;                                        // 0x006748f4: b 0x674bfc
    s2 = *(int8_t*)((s6) + 0xcf0);                              // 0x006748f8: lb $s2, 0xcf0($s6)
label_0x6748fc:
    a0 = s2 << 6;                                               // 0x006748fc: sll $a0, $s2, 6
    v1 = v1 + -0x7cb0;                                          // 0x00674900: addiu $v1, $v1, -0x7cb0
    s4 = v1 + a0;                                               // 0x00674904: addu $s4, $v1, $a0
    v1 = *(uint8_t*)((s6) + 0xbbf);                             // 0x00674908: lbu $v1, 0xbbf($s6)
    a0 = *(int8_t*)(s4);                                        // 0x0067490c: lb $a0, 0($s4)
    if (a0 != v1) goto label_0x674bf8;                          // 0x00674910: bne $a0, $v1, 0x674bf8
    s1 = 0;                                                     // 0x00674914: move $s1, $zero
label_0x674918:
    a1 = *(int32_t*)(s5);                                       // 0x00674918: lw $a1, 0($s5)
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x0067491c: mtc1 $zero, $f14
    a0 = s1 << 1;                                               // 0x00674920: sll $a0, $s1, 1
    v0 = 0x72 << 16;                                            // 0x00674924: lui $v0, 0x72
    v1 = a0 + s1;                                               // 0x00674928: addu $v1, $a0, $s1
    v0 = 0x00726480;  // v0 + 0x6480                            // 0x0067492c: addiu $v0, $v0, 0x6480
    v1 = v1 << 3;                                               // 0x00674930: sll $v1, $v1, 3
    a2 = s1 << 2;                                               // 0x00674934: sll $a2, $s1, 2
    v0 = v0 + v1;                                               // 0x00674938: addu $v0, $v0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x0067493c: lw $a3, 0($v0)
    FPU_F13 = FPU_F14;                                          // 0x00674940: mov.s $f13, $f14
    v1 = a1 + a2;                                               // 0x00674944: addu $v1, $a1, $a2
    s3 = *(int32_t*)(v1);                                       // 0x00674948: lw $s3, 0($v1)
    FPU_F22 = *(float*)((s3) + 0x70);  // Load float            // 0x0067494c: lwc1 $f22, 0x70($s3)
    FPU_F21 = *(float*)((s3) + 0x74);  // Load float            // 0x00674950: lwc1 $f21, 0x74($s3)
    FPU_F20 = *(float*)((s3) + 0x78);  // Load float            // 0x00674954: lwc1 $f20, 0x78($s3)
    if (a3 == 0) goto label_0x6749a8;                           // 0x00674958: beqz $a3, 0x6749a8
    FPU_F12 = FPU_F14;                                          // 0x0067495c: mov.s $f12, $f14
    v1 = s4 + a0;                                               // 0x00674960: addu $v1, $s4, $a0
    a0 = s4 + s1;                                               // 0x00674964: addu $a0, $s4, $s1
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00674968: lh $v1, 8($v1)
    a0 = *(int8_t*)((a0) + 2);                                  // 0x0067496c: lb $a0, 2($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00674970: mtc1 $v1, $f0
    a0 = a0 << 3;                                               // 0x00674974: sll $a0, $a0, 3
    a0 = a3 + a0;                                               // 0x00674978: addu $a0, $a3, $a0
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067497c: cvt.s.w $f2, $f0
    FPU_F4 = *(float*)((a0) + 4);  // Load float                // 0x00674980: lwc1 $f4, 4($a0)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x00674984: lwc1 $f0, 0xc($a0)
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x00674988: lwc1 $f3, 0($a0)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x0067498c: lwc1 $f1, 8($a0)
    FPU_F2 = FPU_F2 - FPU_F4;                                   // 0x00674990: sub.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x00674994: sub.s $f1, $f1, $f3
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00674998: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 - FPU_F4;                                   // 0x0067499c: sub.s $f0, $f0, $f4
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006749a0: div.s $f0, $f1, $f0
    FPU_F12 = FPU_F3 + FPU_F0;                                  // 0x006749a4: add.s $f12, $f3, $f0
label_0x6749a8:
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006749a8: lw $a1, 4($v0)
    if (a1 == 0) goto label_0x6749fc;                           // 0x006749ac: beqz $a1, 0x6749fc
    v1 = s1 << 1;                                               // 0x006749b0: sll $v1, $s1, 1
    a0 = s4 + s1;                                               // 0x006749b4: addu $a0, $s4, $s1
    v1 = s4 + v1;                                               // 0x006749b8: addu $v1, $s4, $v1
    a0 = *(int8_t*)((a0) + 2);                                  // 0x006749bc: lb $a0, 2($a0)
    v1 = *(int16_t*)((v1) + 8);                                 // 0x006749c0: lh $v1, 8($v1)
    a0 = a0 << 3;                                               // 0x006749c4: sll $a0, $a0, 3
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006749c8: mtc1 $v1, $f0
    a0 = a1 + a0;                                               // 0x006749cc: addu $a0, $a1, $a0
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x006749d0: lwc1 $f3, 0($a0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006749d4: cvt.s.w $f2, $f0
    FPU_F4 = *(float*)((a0) + 4);  // Load float                // 0x006749d8: lwc1 $f4, 4($a0)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x006749dc: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x006749e0: lwc1 $f0, 0xc($a0)
    FPU_F2 = FPU_F2 - FPU_F4;                                   // 0x006749e4: sub.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x006749e8: sub.s $f1, $f1, $f3
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x006749ec: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 - FPU_F4;                                   // 0x006749f0: sub.s $f0, $f0, $f4
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006749f4: div.s $f0, $f1, $f0
    FPU_F13 = FPU_F3 + FPU_F0;                                  // 0x006749f8: add.s $f13, $f3, $f0
label_0x6749fc:
    a1 = *(int32_t*)((v0) + 8);                                 // 0x006749fc: lw $a1, 8($v0)
    if (a1 == 0) goto label_0x674a50;                           // 0x00674a00: beqz $a1, 0x674a50
    v1 = s1 << 1;                                               // 0x00674a04: sll $v1, $s1, 1
    a0 = s4 + s1;                                               // 0x00674a08: addu $a0, $s4, $s1
    v1 = s4 + v1;                                               // 0x00674a0c: addu $v1, $s4, $v1
    a0 = *(int8_t*)((a0) + 2);                                  // 0x00674a10: lb $a0, 2($a0)
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00674a14: lh $v1, 8($v1)
    a0 = a0 << 3;                                               // 0x00674a18: sll $a0, $a0, 3
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00674a1c: mtc1 $v1, $f0
    a0 = a1 + a0;                                               // 0x00674a20: addu $a0, $a1, $a0
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x00674a24: lwc1 $f3, 0($a0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00674a28: cvt.s.w $f2, $f0
    FPU_F4 = *(float*)((a0) + 4);  // Load float                // 0x00674a2c: lwc1 $f4, 4($a0)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00674a30: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x00674a34: lwc1 $f0, 0xc($a0)
    FPU_F2 = FPU_F2 - FPU_F4;                                   // 0x00674a38: sub.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x00674a3c: sub.s $f1, $f1, $f3
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00674a40: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 - FPU_F4;                                   // 0x00674a44: sub.s $f0, $f0, $f4
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00674a48: div.s $f0, $f1, $f0
    FPU_F14 = FPU_F3 + FPU_F0;                                  // 0x00674a4c: add.s $f14, $f3, $f0
label_0x674a50:
    a1 = *(int32_t*)((v0) + 0xc);                               // 0x00674a50: lw $a1, 0xc($v0)
    if (a1 == 0) goto label_0x674aa4;                           // 0x00674a54: beqz $a1, 0x674aa4
    v1 = s1 << 1;                                               // 0x00674a58: sll $v1, $s1, 1
    a0 = s4 + s1;                                               // 0x00674a5c: addu $a0, $s4, $s1
    v1 = s4 + v1;                                               // 0x00674a60: addu $v1, $s4, $v1
    a0 = *(int8_t*)((a0) + 2);                                  // 0x00674a64: lb $a0, 2($a0)
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00674a68: lh $v1, 8($v1)
    a0 = a0 << 3;                                               // 0x00674a6c: sll $a0, $a0, 3
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00674a70: mtc1 $v1, $f0
    a0 = a1 + a0;                                               // 0x00674a74: addu $a0, $a1, $a0
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x00674a78: lwc1 $f3, 0($a0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00674a7c: cvt.s.w $f2, $f0
    FPU_F4 = *(float*)((a0) + 4);  // Load float                // 0x00674a80: lwc1 $f4, 4($a0)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00674a84: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x00674a88: lwc1 $f0, 0xc($a0)
    FPU_F2 = FPU_F2 - FPU_F4;                                   // 0x00674a8c: sub.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x00674a90: sub.s $f1, $f1, $f3
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00674a94: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 - FPU_F4;                                   // 0x00674a98: sub.s $f0, $f0, $f4
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00674a9c: div.s $f0, $f1, $f0
    FPU_F22 = FPU_F3 + FPU_F0;                                  // 0x00674aa0: add.s $f22, $f3, $f0
label_0x674aa4:
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x00674aa4: lw $a1, 0x10($v0)
    if (a1 == 0) goto label_0x674af8;                           // 0x00674aa8: beqz $a1, 0x674af8
    v1 = s1 << 1;                                               // 0x00674aac: sll $v1, $s1, 1
    a0 = s4 + s1;                                               // 0x00674ab0: addu $a0, $s4, $s1
    v1 = s4 + v1;                                               // 0x00674ab4: addu $v1, $s4, $v1
    a0 = *(int8_t*)((a0) + 2);                                  // 0x00674ab8: lb $a0, 2($a0)
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00674abc: lh $v1, 8($v1)
    a0 = a0 << 3;                                               // 0x00674ac0: sll $a0, $a0, 3
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00674ac4: mtc1 $v1, $f0
    a0 = a1 + a0;                                               // 0x00674ac8: addu $a0, $a1, $a0
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x00674acc: lwc1 $f3, 0($a0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00674ad0: cvt.s.w $f2, $f0
    FPU_F4 = *(float*)((a0) + 4);  // Load float                // 0x00674ad4: lwc1 $f4, 4($a0)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00674ad8: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x00674adc: lwc1 $f0, 0xc($a0)
    FPU_F2 = FPU_F2 - FPU_F4;                                   // 0x00674ae0: sub.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x00674ae4: sub.s $f1, $f1, $f3
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00674ae8: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 - FPU_F4;                                   // 0x00674aec: sub.s $f0, $f0, $f4
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00674af0: div.s $f0, $f1, $f0
    FPU_F21 = FPU_F3 + FPU_F0;                                  // 0x00674af4: add.s $f21, $f3, $f0
label_0x674af8:
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x00674af8: lw $a0, 0x14($v0)
    if (a0 == 0) goto label_0x674b50;                           // 0x00674afc: beqz $a0, 0x674b50
    /* nop */                                                   // 0x00674b00: nop 
    v0 = s1 << 1;                                               // 0x00674b04: sll $v0, $s1, 1
    v1 = s4 + s1;                                               // 0x00674b08: addu $v1, $s4, $s1
    v0 = s4 + v0;                                               // 0x00674b0c: addu $v0, $s4, $v0
    v1 = *(int8_t*)((v1) + 2);                                  // 0x00674b10: lb $v1, 2($v1)
    v0 = *(int16_t*)((v0) + 8);                                 // 0x00674b14: lh $v0, 8($v0)
    v1 = v1 << 3;                                               // 0x00674b18: sll $v1, $v1, 3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00674b1c: mtc1 $v0, $f0
    v1 = a0 + v1;                                               // 0x00674b20: addu $v1, $a0, $v1
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x00674b24: lwc1 $f3, 0($v1)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00674b28: cvt.s.w $f2, $f0
    FPU_F4 = *(float*)((v1) + 4);  // Load float                // 0x00674b2c: lwc1 $f4, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00674b30: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x00674b34: lwc1 $f0, 0xc($v1)
    FPU_F2 = FPU_F2 - FPU_F4;                                   // 0x00674b38: sub.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x00674b3c: sub.s $f1, $f1, $f3
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00674b40: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 - FPU_F4;                                   // 0x00674b44: sub.s $f0, $f0, $f4
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00674b48: div.s $f0, $f1, $f0
    FPU_F20 = FPU_F3 + FPU_F0;                                  // 0x00674b4c: add.s $f20, $f3, $f0
label_0x674b50:
    func_00190080();  // 190080                                 // 0x00674b50: jal 0x190080
    a0 = s3 + 0x40;                                             // 0x00674b54: addiu $a0, $s3, 0x40
    *(float*)((s3) + 0x70) = FPU_F22;  // Store float           // 0x00674b58: swc1 $f22, 0x70($s3)
    s1 = s1 + 1;                                                // 0x00674b5c: addiu $s1, $s1, 1
    *(float*)((s3) + 0x74) = FPU_F21;  // Store float           // 0x00674b60: swc1 $f21, 0x74($s3)
    v0 = (s1 < 6) ? 1 : 0;                                      // 0x00674b64: slti $v0, $s1, 6
    if (v0 != 0) goto label_0x674918;                           // 0x00674b68: bnez $v0, 0x674918
    *(float*)((s3) + 0x78) = FPU_F20;  // Store float           // 0x00674b6c: swc1 $f20, 0x78($s3)
    v0 = 0x76 << 16;                                            // 0x00674b70: lui $v0, 0x76
    v1 = s2 << 2;                                               // 0x00674b74: sll $v1, $s2, 2
    v0 = 0x00758340;  // v0 + -0x7cc0                           // 0x00674b78: addiu $v0, $v0, -0x7cc0
    a0 = 0;                                                     // 0x00674b7c: move $a0, $zero
    v0 = v0 + v1;                                               // 0x00674b80: addu $v0, $v0, $v1
    a2 = 0;                                                     // 0x00674b84: move $a2, $zero
    a1 = *(int32_t*)(v0);                                       // 0x00674b88: lw $a1, 0($v0)
    func_00343310();  // 343310                                 // 0x00674b8c: jal 0x343310
    a3 = s6 + 0x50;                                             // 0x00674b90: addiu $a3, $s6, 0x50
    v1 = s2 << 1;                                               // 0x00674b94: sll $v1, $s2, 1
    v0 = 0x76 << 16;                                            // 0x00674b98: lui $v0, 0x76
    v1 = v1 + s2;                                               // 0x00674b9c: addu $v1, $v1, $s2
    v0 = 0x007583c0;  // v0 + -0x7c40                           // 0x00674ba0: addiu $v0, $v0, -0x7c40
    v1 = v1 << 2;                                               // 0x00674ba4: sll $v1, $v1, 2
    a0 = s6;                                                    // 0x00674ba8: move $a0, $s6
    v0 = v0 + v1;                                               // 0x00674bac: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00674bb0: lwc1 $f0, 0($v0)
    *(float*)((s6) + 0x80) = FPU_F0;  // Store float            // 0x00674bb4: swc1 $f0, 0x80($s6)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x00674bb8: lwc1 $f0, 4($v0)
    *(float*)((s6) + 0x84) = FPU_F0;  // Store float            // 0x00674bbc: swc1 $f0, 0x84($s6)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00674bc0: lwc1 $f0, 8($v0)
    func_00349db0();  // 349db0                                 // 0x00674bc4: jal 0x349db0
    *(float*)((s6) + 0x88) = FPU_F0;  // Store float            // 0x00674bc8: swc1 $f0, 0x88($s6)
    v0 = *(int32_t*)(s5);                                       // 0x00674bcc: lw $v0, 0($s5)
    a1 = *(int32_t*)(v0);                                       // 0x00674bd0: lw $a1, 0($v0)
    func_00192690();  // 192690                                 // 0x00674bd4: jal 0x192690
    a0 = s0;                                                    // 0x00674bd8: move $a0, $s0
    a0 = *(int32_t*)((s5) + 0x818);                             // 0x00674bdc: lw $a0, 0x818($s5)
    func_00192730();  // 192730                                 // 0x00674be0: jal 0x192730
    a1 = s0;                                                    // 0x00674be4: move $a1, $s0
    v0 = *(int32_t*)((s5) + 0x808);                             // 0x00674be8: lw $v0, 0x808($s5)
    a0 = *(int32_t*)(v0);                                       // 0x00674bec: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x00674bf0: jal 0x18c030
    a1 = 0;                                                     // 0x00674bf4: move $a1, $zero
label_0x674bf8:
    s2 = s2 + 1;                                                // 0x00674bf8: addiu $s2, $s2, 1
label_0x674bfc:
    a0 = *(int8_t*)((s6) + 0xcf0);                              // 0x00674bfc: lb $a0, 0xcf0($s6)
    v1 = *(int8_t*)((s6) + 0xcf1);                              // 0x00674c00: lb $v1, 0xcf1($s6)
    v1 = a0 + v1;                                               // 0x00674c04: addu $v1, $a0, $v1
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x00674c08: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x6748fc;                           // 0x00674c0c: bnez $v1, 0x6748fc
    v1 = 0x39 << 16;                                            // 0x00674c10: lui $v1, 0x39
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00674c14: ld $ra, 0x80($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x00674c18: lwc1 $f22, 8($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00674c1c: lq $s6, 0x70($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00674c20: lwc1 $f21, 4($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00674c24: lq $s5, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00674c28: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00674c2c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00674c30: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00674c34: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00674c38: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00674c3c: lq $s0, 0x10($sp)
    return;                                                     // 0x00674c40: jr $ra
    sp = sp + 0x90;                                             // 0x00674c44: addiu $sp, $sp, 0x90
}