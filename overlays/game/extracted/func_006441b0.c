void func_006441b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006441b0: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x006441b4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006441b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006441bc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006441c0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006441c4: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006441c8: lhu $v1, 0x546($a0)
    v1 = v1 | 0xd;                                              // 0x006441cc: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006441d0: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x006441d4: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x006441d8: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x006441dc: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006441e0: sb $v0, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x006441e4: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x800;                                            // 0x006441e8: ori $v0, $v0, 0x800
    func_0063b190();  // 63b190                                 // 0x006441ec: jal 0x63b190
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x006441f0: sw $v0, 0xbb8($a0)
    if (v0 == 0) goto label_0x644218;                           // 0x006441f4: beqz $v0, 0x644218
    /* nop */                                                   // 0x006441f8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006441fc: lbu $v1, 0xa($s0)
    v1 = (v1 < 0x14) ? 1 : 0;                                   // 0x00644200: slti $v1, $v1, 0x14
    if (v1 != 0) goto label_0x644214;                           // 0x00644204: bnez $v1, 0x644214
    v1 = 0x14;                                                  // 0x00644208: addiu $v1, $zero, 0x14
    goto label_0x644218;                                        // 0x0064420c: b 0x644218
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644210: sb $v1, 0xa($s0)
label_0x644214:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00644214: sb $zero, 0xa($s0)
label_0x644218:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00644218: lbu $a0, 0xa($s0)
    v1 = 0x21;                                                  // 0x0064421c: addiu $v1, $zero, 0x21
    if (a0 == v1) goto label_0x644654;                          // 0x00644220: beq $a0, $v1, 0x644654
    v1 = 0x20;                                                  // 0x00644224: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x644624;                          // 0x00644228: beq $a0, $v1, 0x644624
    /* nop */                                                   // 0x0064422c: nop 
    v1 = 0x1f;                                                  // 0x00644230: addiu $v1, $zero, 0x1f
    if (a0 == v1) goto label_0x6445c0;                          // 0x00644234: beq $a0, $v1, 0x6445c0
    v1 = 0x1e;                                                  // 0x00644238: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x6445ac;                          // 0x0064423c: beq $a0, $v1, 0x6445ac
    /* nop */                                                   // 0x00644240: nop 
    v0 = 0x15;                                                  // 0x00644244: addiu $v0, $zero, 0x15
    if (a0 == v0) goto label_0x644598;                          // 0x00644248: beq $a0, $v0, 0x644598
    t0 = 0x14;                                                  // 0x0064424c: addiu $t0, $zero, 0x14
    if (a0 == t0) goto label_0x644550;                          // 0x00644250: beq $a0, $t0, 0x644550
    v0 = 0xc;                                                   // 0x00644254: addiu $v0, $zero, 0xc
    if (a0 == v0) goto label_0x644534;                          // 0x00644258: beq $a0, $v0, 0x644534
    /* nop */                                                   // 0x0064425c: nop 
    v0 = 0xb;                                                   // 0x00644260: addiu $v0, $zero, 0xb
    if (a0 == v0) goto label_0x64445c;                          // 0x00644264: beq $a0, $v0, 0x64445c
    v1 = 0xa;                                                   // 0x00644268: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x644320;                          // 0x0064426c: beq $a0, $v1, 0x644320
    v0 = 1;                                                     // 0x00644270: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x64431c;                          // 0x00644274: beq $a0, $v0, 0x64431c
    /* nop */                                                   // 0x00644278: nop 
    if (a0 == 0) goto label_0x64428c;                           // 0x0064427c: beqz $a0, 0x64428c
    v0 = 0xd;                                                   // 0x00644280: addiu $v0, $zero, 0xd
    goto label_0x644304;                                        // 0x00644284: b 0x644304
    a0 = s0;                                                    // 0x00644288: move $a0, $s0
label_0x64428c:
    a0 = s0;                                                    // 0x0064428c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00644290: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00644294: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x00644298: sb $zero, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064429c: lui $v0, 0x3f80
    a0 = s0 + 0xc44;                                            // 0x006442a0: addiu $a0, $s0, 0xc44
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x006442a4: sw $v0, 0xbc0($s0)
    a1 = s0 + 0x38;                                             // 0x006442a8: addiu $a1, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x006442ac: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x006442b0: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x006442b4: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x006442b8: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006442bc: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x006442c0: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x006442c4: lw $v0, 0xac8($s0)
    func_00191ac0();  // 191ac0                                 // 0x006442c8: jal 0x191ac0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x006442cc: sh $v0, 0xc5c($s0)
    v1 = 0x4220 << 16;                                          // 0x006442d0: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006442d4: mtc1 $v1, $f1
    /* nop */                                                   // 0x006442d8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006442dc: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6442f4;                         // 0x006442e0: bc1f 0x6442f4
    a0 = s0;                                                    // 0x006442e4: move $a0, $s0
    v1 = 1;                                                     // 0x006442e8: addiu $v1, $zero, 1
    goto label_0x644660;                                        // 0x006442ec: b 0x644660
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006442f0: sb $v1, 0xa($s0)
label_0x6442f4:
    func_00642cf0();  // 642cf0                                 // 0x006442f4: jal 0x642cf0
    a1 = 0;                                                     // 0x006442f8: move $a1, $zero
    goto label_0x644664;                                        // 0x006442fc: b 0x644664
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00644300: ld $ra, 0x20($sp)
label_0x644304:
    func_00642cf0();  // 642cf0                                 // 0x00644304: jal 0x642cf0
    a1 = 0;                                                     // 0x00644308: move $a1, $zero
    if (v0 == 0) goto label_0x644660;                           // 0x0064430c: beqz $v0, 0x644660
    v1 = 1;                                                     // 0x00644310: addiu $v1, $zero, 1
    goto label_0x644660;                                        // 0x00644314: b 0x644660
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644318: sb $v1, 0xa($s0)
label_0x64431c:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064431c: sb $v1, 0xa($s0)
label_0x644320:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644320: lbu $a1, 0xa($s0)
    v1 = 0xd;                                                   // 0x00644324: addiu $v1, $zero, 0xd
    v0 = 0x3f80 << 16;                                          // 0x00644328: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0064432c: move $a0, $s0
    a1 = a1 + 1;                                                // 0x00644330: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00644334: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00644338: sb $v1, 0x54b($s0)
    func_0055eff0();  // 55eff0                                 // 0x0064433c: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00644340: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00644344: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644348: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0064434c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x644368;                          // 0x00644350: bne $v1, $v0, 0x644368
    v0 = 0xc100 << 16;                                          // 0x00644354: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00644358: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064435c: mtc1 $v0, $f13
    goto label_0x644370;                                        // 0x00644360: b 0x644370
    a0 = s0;                                                    // 0x00644364: move $a0, $s0
label_0x644368:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644368: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0064436c: move $a0, $s0
label_0x644370:
    func_005a4bf0();  // 5a4bf0                                 // 0x00644370: jal 0x5a4bf0
    a1 = 0x204a;                                                // 0x00644374: addiu $a1, $zero, 0x204a
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00644378: lwc1 $f2, 0x38($s0)
    v0 = 0x41a0 << 16;                                          // 0x0064437c: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00644380: lwc1 $f1, 0x3c($s0)
    at = 0x31 << 16;                                            // 0x00644384: lui $at, 0x31
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00644388: lwc1 $f0, 0x40($s0)
    a1 = 0xa;                                                   // 0x0064438c: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644390: mtc1 $v0, $f13
    v1 = 0x14;                                                  // 0x00644394: addiu $v1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644398: mtc1 $zero, $f12
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x0064439c: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x006443a0: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x006443a4: swc1 $f0, 0xc58($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006443a8: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x006443ac: sh $v0, 0xc5e($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x006443b0: lbu $v0, 0x37ac($at)
    if (v0 == 0) a1 = v1;                                       // 0x006443b4: movz $a1, $v1, $v0
    *(uint16_t*)((s0) + 0x12) = a1;                             // 0x006443b8: sh $a1, 0x12($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006443bc: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x824);                             // 0x006443c0: lw $a1, 0x824($v0)
    func_00192370();  // 192370                                 // 0x006443c4: jal 0x192370
    a0 = sp + 0x30;                                             // 0x006443c8: addiu $a0, $sp, 0x30
    v1 = *(uint16_t*)((s0) + 0xc5c);                            // 0x006443cc: lhu $v1, 0xc5c($s0)
    v0 = 0x4780 << 16;                                          // 0x006443d0: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006443d4: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x30;                                             // 0x006443d8: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006443dc: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006443e0: mtc1 $v1, $f2
    /* nop */                                                   // 0x006443e4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006443e8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006443ec: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006443f0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006443f4: nop 
    /* nop */                                                   // 0x006443f8: nop 
    func_00191970();  // 191970                                 // 0x006443fc: jal 0x191970
    /* nop */                                                   // 0x00644400: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x00644404: lwc1 $f1, 0xc44($s0)
    a0 = s0;                                                    // 0x00644408: move $a0, $s0
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0064440c: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00644410: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00644414: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x00644418: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x0064441c: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00644420: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00644424: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x00644428: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0064442c: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00644430: add.s $f0, $f0, $f1
    func_001afb80();  // 1afb80                                 // 0x00644434: jal 0x1afb80
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x00644438: swc1 $f0, 0xc4c($s0)
    v1 = 1;                                                     // 0x0064443c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x644660;                          // 0x00644440: bne $v0, $v1, 0x644660
    a0 = 0xf;                                                   // 0x00644444: addiu $a0, $zero, 0xf
    a1 = 0;                                                     // 0x00644448: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0064444c: jal 0x34ecb0
    a2 = 0;                                                     // 0x00644450: move $a2, $zero
    goto label_0x644660;                                        // 0x00644454: b 0x644660
    /* nop */                                                   // 0x00644458: nop 
label_0x64445c:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0064445c: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x644508;                           // 0x00644460: beqz $v0, 0x644508
    at = 0x31 << 16;                                            // 0x00644464: lui $at, 0x31
    v1 = 0xa;                                                   // 0x00644468: addiu $v1, $zero, 0xa
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0064446c: lbu $a3, 0x37ac($at)
    v0 = v0 + -1;                                               // 0x00644470: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x00644474: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x00644478: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0064447c: addiu $a2, $s0, 0xc44
    if (a3 == 0) v1 = t0;                                       // 0x00644480: movz $v1, $t0, $a3
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00644484: sh $v0, 0x12($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00644488: mtc1 $v1, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0064448c: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00644490: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00644494: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x00644498: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0064449c: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x006444a0: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x006444a4: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006444a8: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x006444ac: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x006444b0: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x006444b4: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x006444b8: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006444bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006444c0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006444c4: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x006444c8: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x006444cc: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006444d0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006444d4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006444d8: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006444dc: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x644508;                           // 0x006444e0: bnez $v0, 0x644508
    /* nop */                                                   // 0x006444e4: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x006444e8: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x006444ec: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x006444f0: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006444f4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006444f8: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006444fc: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x00644500: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00644504: sh $v0, 0x92($s0)
label_0x644508:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00644508: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064450c: jal 0x55eb00
    a0 = s0;                                                    // 0x00644510: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00644514: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00644518: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x644660;                           // 0x0064451c: blez $v1, 0x644660
    /* nop */                                                   // 0x00644520: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644524: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00644528: addiu $v1, $v1, 1
    goto label_0x644660;                                        // 0x0064452c: b 0x644660
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644530: sb $v1, 0xa($s0)
label_0x644534:
    *(uint8_t*)((s0) + 0xa) = t0;                               // 0x00644534: sb $t0, 0xa($s0)
    a0 = s0;                                                    // 0x00644538: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0064453c: lh $v0, 0x92($s0)
    a1 = 1;                                                     // 0x00644540: addiu $a1, $zero, 1
    v0 = v0 + 0x4000;                                           // 0x00644544: addiu $v0, $v0, 0x4000
    func_0065d140();  // 65d140                                 // 0x00644548: jal 0x65d140
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0064454c: sh $v0, 0x92($s0)
label_0x644550:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644550: lbu $a1, 0xa($s0)
    v1 = 0xd;                                                   // 0x00644554: addiu $v1, $zero, 0xd
    v0 = 0x3f80 << 16;                                          // 0x00644558: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0064455c: move $a0, $s0
    a1 = a1 + 1;                                                // 0x00644560: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00644564: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00644568: sb $v1, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0064456c: jal 0x63b140
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00644570: sw $v0, 0xbc0($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644574: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00644578: move $a0, $s0
    a1 = 0x2025;                                                // 0x0064457c: addiu $a1, $zero, 0x2025
    func_005a4bf0();  // 5a4bf0                                 // 0x00644580: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00644584: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00644588: jal 0x55efb0
    a0 = s0;                                                    // 0x0064458c: move $a0, $s0
    goto label_0x644660;                                        // 0x00644590: b 0x644660
    /* nop */                                                   // 0x00644594: nop 
label_0x644598:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00644598: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064459c: jal 0x55eb00
    a0 = s0;                                                    // 0x006445a0: move $a0, $s0
    goto label_0x644660;                                        // 0x006445a4: b 0x644660
    /* nop */                                                   // 0x006445a8: nop 
label_0x6445ac:
    a0 = a0 + 1;                                                // 0x006445ac: addiu $a0, $a0, 1
    v1 = 9;                                                     // 0x006445b0: addiu $v1, $zero, 9
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006445b4: sb $a0, 0xa($s0)
    goto label_0x644660;                                        // 0x006445b8: b 0x644660
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x006445bc: sb $v1, 0x54b($s0)
label_0x6445c0:
    func_001afb50();  // 1afb50                                 // 0x006445c0: jal 0x1afb50
    /* nop */                                                   // 0x006445c4: nop 
    v1 = 1;                                                     // 0x006445c8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6445ec;                          // 0x006445cc: bne $v0, $v1, 0x6445ec
    a0 = s0;                                                    // 0x006445d0: move $a0, $s0
    at = 0x49 << 16;                                            // 0x006445d4: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006445d8: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006445dc: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x644660;                          // 0x006445e0: bne $a0, $v1, 0x644660
    /* nop */                                                   // 0x006445e4: nop 
    a0 = s0;                                                    // 0x006445e8: move $a0, $s0
label_0x6445ec:
    func_005c8600();  // 5c8600                                 // 0x006445ec: jal 0x5c8600
    /* nop */                                                   // 0x006445f0: nop 
    if (v0 == 0) goto label_0x644660;                           // 0x006445f4: beqz $v0, 0x644660
    /* nop */                                                   // 0x006445f8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006445fc: lbu $v1, 0xa($s0)
    v0 = 0xd;                                                   // 0x00644600: addiu $v0, $zero, 0xd
    a0 = s0;                                                    // 0x00644604: move $a0, $s0
    a1 = 1;                                                     // 0x00644608: addiu $a1, $zero, 1
    v1 = v1 + 1;                                                // 0x0064460c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644610: sb $v1, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00644614: jal 0x65d140
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00644618: sb $v0, 0x54b($s0)
    goto label_0x644660;                                        // 0x0064461c: b 0x644660
    /* nop */                                                   // 0x00644620: nop 
label_0x644624:
    v0 = 0x4120 << 16;                                          // 0x00644624: lui $v0, 0x4120
    v1 = a0 + 1;                                                // 0x00644628: addiu $v1, $a0, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064462c: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644630: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644634: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00644638: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x0064463c: jal 0x5a4bf0
    a1 = 0x2025;                                                // 0x00644640: addiu $a1, $zero, 0x2025
    func_0055efb0();  // 55efb0                                 // 0x00644644: jal 0x55efb0
    a0 = s0;                                                    // 0x00644648: move $a0, $s0
    goto label_0x644660;                                        // 0x0064464c: b 0x644660
    /* nop */                                                   // 0x00644650: nop 
label_0x644654:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00644654: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00644658: jal 0x55eb00
    a0 = s0;                                                    // 0x0064465c: move $a0, $s0
label_0x644660:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00644660: ld $ra, 0x20($sp)
label_0x644664:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00644664: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00644668: lq $s0, 0x10($sp)
    return;                                                     // 0x0064466c: jr $ra
    sp = sp + 0x40;                                             // 0x00644670: addiu $sp, $sp, 0x40
}