void func_006bb1d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x6bb208;                                        // 0x006bb1d8: b 0x6bb208
    /* nop */                                                   // 0x006bb1dc: nop 
    *(uint8_t*)((s4) + 0x38d1) = a2;                            // 0x006bb1e0: sb $a2, 0x38d1($s4)
    *(uint64_t*)((a1) + -0x58e6) = s2;                          // 0x006bb1e4: sd $s2, -0x58e6($a1)
    s1 = g_00253b05;  // Global at 0x00253b05 (gp+0x2a15)       // 0x006bb1e8: lw $s1, 0x2a15($gp)
    *(uint64_t*)((a2) + 0x61c2) = s6;                           // 0x006bb1ec: sd $s6, 0x61c2($a2)
    *(uint64_t*)((s7) + 0x7e2) = a3;                            // 0x006bb1f0: sd $a3, 0x7e2($s7)
    s7 = t8 + -0x810;                                           // 0x006bb1f4: addiu $s7, $t8, -0x810
    /* .word 0xc2510692 (not an instruction) */                 // 0x006bb1f8: .word 0xc2510692
    t9 = *(int16_t*)0x92f;                                      // 0x006bb1fc: lh $t9, 0x92f($zero)
    /* .word 0xc25106a6 (not an instruction) */                 // 0x006bb200: .word 0xc25106a6
    /* nop */                                                   // 0x006bb204: nop 
label_0x6bb208:
    v0 = 0x6c << 16;                                            // 0x006bb208: lui $v0, 0x6c
    v0 = 0x006bb1f8;  // v0 + -0x4e08                           // 0x006bb20c: addiu $v0, $v0, -0x4e08
    a0 = 0x6c << 16;                                            // 0x006bb210: lui $a0, 0x6c
    a0 = 0x006bb1d8;  // a0 + -0x4e28                           // 0x006bb214: addiu $a0, $a0, -0x4e28
    a3 = g_006bb1fc;  // Global at 0x006bb1fc                   // 0x006bb218: lw $a3, 4($v0)
    s0 = 0;                                                     // 0x006bb21c: move $s0, $zero
    a1 = g_006bb200;  // Global at 0x006bb200                   // 0x006bb220: lw $a1, 8($v0)
    s3 = -0x25a;                                                // 0x006bb224: addiu $s3, $zero, -0x25a
    func_006db1a0();  // 6db1a0                                 // 0x006bb228: jal 0x6db1a0
    a2 = g_006bb1f8;  // Global at 0x006bb1f8                   // 0x006bb22c: lw $a2, 0($v0)
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006bb230: lw $a1, 0x14($sp)
    /* nop */                                                   // 0x006bb234: nop 
label_0x6bb238:
    a0 = s2;                                                    // 0x006bb238: move $a0, $s2
    a2 = 1;                                                     // 0x006bb23c: addiu $a2, $zero, 1
    func_001cabc0();  // 1cabc0                                 // 0x006bb240: jal 0x1cabc0
    a3 = 0;                                                     // 0x006bb244: move $a3, $zero
    v1 = sp + s0;                                               // 0x006bb248: addu $v1, $sp, $s0
    if (v0 >= 0) goto label_0x6bb270;                           // 0x006bb24c: bgez $v0, 0x6bb270
    s0 = s0 + 1;                                                // 0x006bb250: addiu $s0, $s0, 1
    func_001ca4f0();  // 1ca4f0                                 // 0x006bb254: jal 0x1ca4f0
    /* nop */                                                   // 0x006bb258: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006bb25c: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006bb260: lw $a0, 0($v0)
    goto label_0x6bb280;                                        // 0x006bb264: b 0x6bb280
    s1 = v0;                                                    // 0x006bb268: move $s1, $v0
    /* nop */                                                   // 0x006bb26c: nop 
label_0x6bb270:
    v1 = *(int8_t*)(v1);                                        // 0x006bb270: lb $v1, 0($v1)
    v0 = *(int8_t*)((sp) + 0x10);                               // 0x006bb274: lb $v0, 0x10($sp)
    v0 = v0 ^ v1;                                               // 0x006bb278: xor $v0, $v0, $v1
    if (v0 != 0) s1 = s3;                                       // 0x006bb27c: movn $s1, $s3, $v0
label_0x6bb280:
    v0 = (s0 < 5) ? 1 : 0;                                      // 0x006bb280: slti $v0, $s0, 5
    if (v0 == 0) goto label_0x6bb294;                           // 0x006bb284: beqz $v0, 0x6bb294
    /* nop */                                                   // 0x006bb288: nop 
    if (s1 >= 0) goto label_0x6bb238;                           // 0x006bb28c: bgez $s1, 0x6bb238
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006bb290: lw $a1, 0x14($sp)
label_0x6bb294:
    if (s1 < 0) goto label_0x6bb430;                            // 0x006bb294: bltz $s1, 0x6bb430
    v1 = *(int8_t*)((sp) + 0x10);                               // 0x006bb298: lb $v1, 0x10($sp)
    v0 = 0x22 << 16;                                            // 0x006bb29c: lui $v0, 0x22
    v0 = v0 + v1;                                               // 0x006bb2a0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + -0x17);                             // 0x006bb2a4: lbu $v0, -0x17($v0)
    v0 = v0 & 8;                                                // 0x006bb2a8: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6bb308;                           // 0x006bb2ac: bnez $v0, 0x6bb308
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006bb2b0: lw $a1, 0x14($sp)
    /* nop */                                                   // 0x006bb2b4: nop 
label_0x6bb2b8:
    a0 = s2;                                                    // 0x006bb2b8: move $a0, $s2
    a2 = 1;                                                     // 0x006bb2bc: addiu $a2, $zero, 1
    func_001cabc0();  // 1cabc0                                 // 0x006bb2c0: jal 0x1cabc0
    a3 = 0;                                                     // 0x006bb2c4: move $a3, $zero
    if (v0 >= 0) goto label_0x6bb2e8;                           // 0x006bb2c8: bgez $v0, 0x6bb2e8
    v1 = *(int8_t*)((sp) + 0x10);                               // 0x006bb2cc: lb $v1, 0x10($sp)
    func_001ca4f0();  // 1ca4f0                                 // 0x006bb2d0: jal 0x1ca4f0
    /* nop */                                                   // 0x006bb2d4: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006bb2d8: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006bb2dc: lw $a0, 0($v0)
    s1 = v0;                                                    // 0x006bb2e0: move $s1, $v0
    v1 = *(int8_t*)((sp) + 0x10);                               // 0x006bb2e4: lb $v1, 0x10($sp)
label_0x6bb2e8:
    v0 = 0x22 << 16;                                            // 0x006bb2e8: lui $v0, 0x22
    v0 = v0 + v1;                                               // 0x006bb2ec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + -0x17);                             // 0x006bb2f0: lbu $v0, -0x17($v0)
    v0 = v0 & 8;                                                // 0x006bb2f4: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6bb308;                           // 0x006bb2f8: bnez $v0, 0x6bb308
    /* nop */                                                   // 0x006bb2fc: nop 
    if (s1 >= 0) goto label_0x6bb2b8;                           // 0x006bb300: bgez $s1, 0x6bb2b8
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006bb304: lw $a1, 0x14($sp)
label_0x6bb308:
    if (s1 < 0) goto label_0x6bb430;                            // 0x006bb308: bltz $s1, 0x6bb430
    s0 = 0;                                                     // 0x006bb30c: move $s0, $zero
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006bb310: lw $a1, 0x14($sp)
    /* nop */                                                   // 0x006bb314: nop 
label_0x6bb318:
    a0 = s2;                                                    // 0x006bb318: move $a0, $s2
    a2 = 1;                                                     // 0x006bb31c: addiu $a2, $zero, 1
    func_001cabc0();  // 1cabc0                                 // 0x006bb320: jal 0x1cabc0
    a3 = 0;                                                     // 0x006bb324: move $a3, $zero
    if (v0 >= 0) goto label_0x6bb348;                           // 0x006bb328: bgez $v0, 0x6bb348
    v1 = *(int8_t*)((sp) + 0x10);                               // 0x006bb32c: lb $v1, 0x10($sp)
    func_001ca4f0();  // 1ca4f0                                 // 0x006bb330: jal 0x1ca4f0
    s0 = s0 + 1;                                                // 0x006bb334: addiu $s0, $s0, 1
    func_006bafa0();  // 6bafa0                                 // 0x006bb338: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006bb33c: lw $a0, 0($v0)
    goto label_0x6bb380;                                        // 0x006bb340: b 0x6bb380
    s1 = v0;                                                    // 0x006bb344: move $s1, $v0
label_0x6bb348:
    v0 = 0x22 << 16;                                            // 0x006bb348: lui $v0, 0x22
    v0 = v0 + v1;                                               // 0x006bb34c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + -0x17);                             // 0x006bb350: lbu $v0, -0x17($v0)
    v0 = v0 & 4;                                                // 0x006bb354: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6bb378;                           // 0x006bb358: beqz $v0, 0x6bb378
    v0 = s1 << 2;                                               // 0x006bb35c: sll $v0, $s1, 2
    v0 = v0 + s1;                                               // 0x006bb360: addu $v0, $v0, $s1
    v0 = v0 << 1;                                               // 0x006bb364: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x006bb368: addu $v0, $v0, $v1
    goto label_0x6bb37c;                                        // 0x006bb36c: b 0x6bb37c
    s1 = v0 + -0x30;                                            // 0x006bb370: addiu $s1, $v0, -0x30
    /* nop */                                                   // 0x006bb374: nop 
label_0x6bb378:
    s1 = -0x25a;                                                // 0x006bb378: addiu $s1, $zero, -0x25a
label_0x6bb37c:
    s0 = s0 + 1;                                                // 0x006bb37c: addiu $s0, $s0, 1
label_0x6bb380:
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x006bb380: slti $v0, $s0, 3
    if (v0 == 0) goto label_0x6bb394;                           // 0x006bb384: beqz $v0, 0x6bb394
    /* nop */                                                   // 0x006bb388: nop 
    if (s1 >= 0) goto label_0x6bb318;                           // 0x006bb38c: bgez $s1, 0x6bb318
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006bb390: lw $a1, 0x14($sp)
label_0x6bb394:
    if (s1 < 0) goto label_0x6bb430;                            // 0x006bb394: bltz $s1, 0x6bb430
    /* nop */                                                   // 0x006bb398: nop 
    if (s1 <= 0) goto label_0x6bb430;                           // 0x006bb39c: blez $s1, 0x6bb430
    s0 = 0;                                                     // 0x006bb3a0: move $s0, $zero
    s6 = -0x25a;                                                // 0x006bb3a4: addiu $s6, $zero, -0x25a
    s5 = 0xa;                                                   // 0x006bb3a8: addiu $s5, $zero, 0xa
    s4 = 0xd;                                                   // 0x006bb3ac: addiu $s4, $zero, 0xd
    s3 = 2;                                                     // 0x006bb3b0: addiu $s3, $zero, 2
    v0 = *(int8_t*)((sp) + 0x10);                               // 0x006bb3b4: lb $v0, 0x10($sp)
label_0x6bb3b8:
    a0 = s2;                                                    // 0x006bb3b8: move $a0, $s2
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006bb3bc: lw $a1, 0x14($sp)
    a2 = 1;                                                     // 0x006bb3c0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006bb3c4: move $a3, $zero
    func_001cabc0();  // 1cabc0                                 // 0x006bb3c8: jal 0x1cabc0
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x006bb3cc: sb $v0, 0x11($sp)
    if (v0 >= 0) { v0 = *(int8_t*)((sp) + 0x10); goto label_0x6bb3f0; }  // 0x006bb3d0: bgezl $v0, 0x6bb3f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb3d4: lb $v0, 0x10($sp)
    func_001ca4f0();  // 1ca4f0                                 // 0x006bb3d8: jal 0x1ca4f0
    /* nop */                                                   // 0x006bb3dc: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006bb3e0: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006bb3e4: lw $a0, 0($v0)
    goto label_0x6bb428;                                        // 0x006bb3e8: b 0x6bb428
    s1 = v0;                                                    // 0x006bb3ec: move $s1, $v0
label_0x6bb3f0:
    v1 = *(uint8_t*)((sp) + 0x10);                              // 0x006bb3f0: lbu $v1, 0x10($sp)
    if (v0 != s5) goto label_0x6bb410;                          // 0x006bb3f4: bne $v0, $s5, 0x6bb410
    if (v0 == 0) s1 = s6;                                       // 0x006bb3f8: movz $s1, $s6, $v0
    v0 = *(int8_t*)((sp) + 0x11);                               // 0x006bb3fc: lb $v0, 0x11($sp)
    if (v0 != s4) goto label_0x6bb414;                          // 0x006bb400: bne $v0, $s4, 0x6bb414
    v0 = v1 << 0x18;                                            // 0x006bb404: sll $v0, $v1, 0x18
    goto label_0x6bb420;                                        // 0x006bb408: b 0x6bb420
    s0 = s0 + 1;                                                // 0x006bb40c: addiu $s0, $s0, 1
label_0x6bb410:
    v0 = v1 << 0x18;                                            // 0x006bb410: sll $v0, $v1, 0x18
label_0x6bb414:
    v0 = v0 >> 0x18;                                            // 0x006bb414: sra $v0, $v0, 0x18
    v0 = v0 ^ 0xd;                                              // 0x006bb418: xori $v0, $v0, 0xd
    if (v0 != 0) s0 = 0;                                        // 0x006bb41c: movn $s0, $zero, $v0
label_0x6bb420:
    if (s0 == s3) goto label_0x6bb430;                          // 0x006bb420: beq $s0, $s3, 0x6bb430
    /* nop */                                                   // 0x006bb424: nop 
label_0x6bb428:
    if (s1 > 0) goto label_0x6bb3b8;                            // 0x006bb428: bgtz $s1, 0x6bb3b8
    v0 = *(int8_t*)((sp) + 0x10);                               // 0x006bb42c: lb $v0, 0x10($sp)
label_0x6bb430:
    at = 0x4eff << 16;                                          // 0x006bb430: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006bb434: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006bb438: mtc1 $at, $f22
    s0 = 0;                                                     // 0x006bb43c: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006bb440: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006bb444: mtc1 $at, $f21
    s2 = 0x8000 << 16;                                          // 0x006bb448: lui $s2, 0x8000
    at = 0x4f00 << 16;                                          // 0x006bb44c: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006bb450: mtc1 $at, $f20
    /* nop */                                                   // 0x006bb454: nop 
label_0x6bb458:
    func_0071a158();  // 71a158                                 // 0x006bb458: jal 0x71a158
    /* nop */                                                   // 0x006bb45c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006bb460: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006bb464: cvt.s.w $f0, $f0
    v1 = s7 + s0;                                               // 0x006bb468: addu $v1, $s7, $s0
    /* nop */                                                   // 0x006bb46c: nop 
    /* nop */                                                   // 0x006bb470: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006bb474: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006bb478: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006bb47c: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bb480: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bb484: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6bb4a0;                         // 0x006bb488: bc1f 0x6bb4a0
    s0 = s0 + 1;                                                // 0x006bb48c: addiu $s0, $s0, 1
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006bb490: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bb494: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bb498: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006bb49c: or $v0, $v0, $s2
label_0x6bb4a0:
    if (s0 == 0) goto label_0x6bb458;                           // 0x006bb4a0: beqz $s0, 0x6bb458
    *(uint8_t*)(v1) = v0;                                       // 0x006bb4a4: sb $v0, 0($v1)
    at = 0x4eff << 16;                                          // 0x006bb4a8: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006bb4ac: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006bb4b0: mtc1 $at, $f22
    s3 = sp + 0x11;                                             // 0x006bb4b4: addiu $s3, $sp, 0x11
    at = 0x4380 << 16;                                          // 0x006bb4b8: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006bb4bc: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006bb4c0: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006bb4c4: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006bb4c8: mtc1 $at, $f20
    s2 = 0x8000 << 16;                                          // 0x006bb4cc: lui $s2, 0x8000
label_0x6bb4d0:
    func_0071a158();  // 71a158                                 // 0x006bb4d0: jal 0x71a158
    /* nop */                                                   // 0x006bb4d4: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006bb4d8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006bb4dc: cvt.s.w $f0, $f0
    v1 = s3 + s0;                                               // 0x006bb4e0: addu $v1, $s3, $s0
    /* nop */                                                   // 0x006bb4e4: nop 
    /* nop */                                                   // 0x006bb4e8: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006bb4ec: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006bb4f0: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006bb4f4: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bb4f8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bb4fc: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6bb518;                         // 0x006bb500: bc1f 0x6bb518
    s0 = s0 + 1;                                                // 0x006bb504: addiu $s0, $s0, 1
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006bb508: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bb50c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bb510: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006bb514: or $v0, $v0, $s2
label_0x6bb518:
    if (s0 == 0) goto label_0x6bb4d0;                           // 0x006bb518: beqz $s0, 0x6bb4d0
    *(uint8_t*)(v1) = v0;                                       // 0x006bb51c: sb $v0, 0($v1)
    at = 0x4eff << 16;                                          // 0x006bb520: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006bb524: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006bb528: mtc1 $at, $f22
    s3 = sp;                                                    // 0x006bb52c: move $s3, $sp
    at = 0x4380 << 16;                                          // 0x006bb530: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006bb534: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006bb538: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006bb53c: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006bb540: mtc1 $at, $f20
    s2 = 0x8000 << 16;                                          // 0x006bb544: lui $s2, 0x8000
label_0x6bb548:
    func_0071a158();  // 71a158                                 // 0x006bb548: jal 0x71a158
    /* nop */                                                   // 0x006bb54c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006bb550: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006bb554: cvt.s.w $f0, $f0
    a0 = s3 + s0;                                               // 0x006bb558: addu $a0, $s3, $s0
    s0 = s0 + 1;                                                // 0x006bb55c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006bb560: nop 
    /* nop */                                                   // 0x006bb564: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006bb568: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006bb56c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006bb570: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bb574: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bb578: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6bb594;                         // 0x006bb57c: bc1f 0x6bb594
    v1 = ((unsigned)s0 < (unsigned)5) ? 1 : 0;                  // 0x006bb580: sltiu $v1, $s0, 5
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006bb584: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bb588: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bb58c: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006bb590: or $v0, $v0, $s2
label_0x6bb594:
    if (v1 != 0) goto label_0x6bb548;                           // 0x006bb594: bnez $v1, 0x6bb548
    *(uint8_t*)(a0) = v0;                                       // 0x006bb598: sb $v0, 0($a0)
    at = 0x4eff << 16;                                          // 0x006bb59c: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006bb5a0: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006bb5a4: mtc1 $at, $f22
    s3 = sp + 0x14;                                             // 0x006bb5a8: addiu $s3, $sp, 0x14
    at = 0x4380 << 16;                                          // 0x006bb5ac: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006bb5b0: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006bb5b4: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006bb5b8: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006bb5bc: mtc1 $at, $f20
    s2 = 0x8000 << 16;                                          // 0x006bb5c0: lui $s2, 0x8000
    /* nop */                                                   // 0x006bb5c4: nop 
label_0x6bb5c8:
    func_0071a158();  // 71a158                                 // 0x006bb5c8: jal 0x71a158
    /* nop */                                                   // 0x006bb5cc: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006bb5d0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006bb5d4: cvt.s.w $f0, $f0
    a0 = s3 + s0;                                               // 0x006bb5d8: addu $a0, $s3, $s0
    s0 = s0 + 1;                                                // 0x006bb5dc: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006bb5e0: nop 
    /* nop */                                                   // 0x006bb5e4: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006bb5e8: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006bb5ec: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006bb5f0: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bb5f4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bb5f8: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6bb614;                         // 0x006bb5fc: bc1f 0x6bb614
    v1 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006bb600: sltiu $v1, $s0, 4
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006bb604: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bb608: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bb60c: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006bb610: or $v0, $v0, $s2
label_0x6bb614:
    if (v1 != 0) goto label_0x6bb5c8;                           // 0x006bb614: bnez $v1, 0x6bb5c8
    *(uint8_t*)(a0) = v0;                                       // 0x006bb618: sb $v0, 0($a0)
    v0 = s1;                                                    // 0x006bb61c: move $v0, $s1
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bb620: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006bb624: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bb628: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006bb62c: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006bb630: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x006bb634: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x006bb638: ld $s6, 0x50($sp)
    s7 = *(int64_t*)((sp) + 0x58);                              // 0x006bb63c: ld $s7, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006bb640: ld $ra, 0x60($sp)
    FPU_F22 = *(float*)((sp) + 0x78);  // Load float            // 0x006bb644: lwc1 $f22, 0x78($sp)
    FPU_F21 = *(float*)((sp) + 0x70);  // Load float            // 0x006bb648: lwc1 $f21, 0x70($sp)
    FPU_F20 = *(float*)((sp) + 0x68);  // Load float            // 0x006bb64c: lwc1 $f20, 0x68($sp)
    return;                                                     // 0x006bb650: jr $ra
    sp = sp + 0x80;                                             // 0x006bb654: addiu $sp, $sp, 0x80
}