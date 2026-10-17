void func_00658700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00658700: addiu $sp, $sp, -0x30
    a2 = 0x11;                                                  // 0x00658704: addiu $a2, $zero, 0x11
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00658708: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065870c: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00658710: lhu $v0, 0x546($a0)
    v0 = v0 | 5;                                                // 0x00658714: ori $v0, $v0, 5
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00658718: sh $v0, 0x546($a0)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x0065871c: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x00658720: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x00658724: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x00658728: jal 0x6129c0
    s0 = a0;                                                    // 0x0065872c: move $s0, $a0
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00658730: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x00658734: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6589d4;                          // 0x00658738: beq $a0, $v1, 0x6589d4
    v1 = 2;                                                     // 0x0065873c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6589a8;                          // 0x00658740: beq $a0, $v1, 0x6589a8
    /* nop */                                                   // 0x00658744: nop 
    v1 = 1;                                                     // 0x00658748: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x658950;                          // 0x0065874c: beq $a0, $v1, 0x658950
    /* nop */                                                   // 0x00658750: nop 
    v1 = 0xa;                                                   // 0x00658754: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x6587fc;                          // 0x00658758: beq $a0, $v1, 0x6587fc
    /* nop */                                                   // 0x0065875c: nop 
    if (a0 == 0) goto label_0x658770;                           // 0x00658760: beqz $a0, 0x658770
    /* nop */                                                   // 0x00658764: nop 
    goto label_0x658a68;                                        // 0x00658768: b 0x658a68
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0065876c: sb $zero, 1($s0)
label_0x658770:
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x00658770: lh $v0, 0x542($s0)
    a0 = s0;                                                    // 0x00658774: move $a0, $s0
    a1 = 8;                                                     // 0x00658778: addiu $a1, $zero, 8
    func_0057b350();  // 57b350                                 // 0x0065877c: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x00658780: sh $v0, 0x540($s0)
    a0 = s0;                                                    // 0x00658784: move $a0, $s0
    func_0065a670();  // 65a670                                 // 0x00658788: jal 0x65a670
    a1 = 1;                                                     // 0x0065878c: addiu $a1, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x00658790: lbu $v0, 0xbc4($s0)
    at = 0x31 << 16;                                            // 0x00658794: lui $at, 0x31
    v0 = v0 + 1;                                                // 0x00658798: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0065879c: sb $v0, 0xbbb($s0)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006587a0: lhu $a0, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x006587a4: lui $at, 0x31
    a1 = g_003137be;  // Global at 0x003137be                   // 0x006587a8: lhu $a1, 0x37be($at)
    func_00610f90();  // 610f90                                 // 0x006587ac: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x006587b0: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x6587ec;                           // 0x006587b4: beqz $v0, 0x6587ec
    v1 = 0xff;                                                  // 0x006587b8: addiu $v1, $zero, 0xff
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x006587bc: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006587c0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006587c4: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006587c8: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006587cc: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006587d0: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006587d4: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006587d8: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006587dc: swc1 $f0, 0x40($s0)
    v0 = *(uint16_t*)((v0) + 2);                                // 0x006587e0: lhu $v0, 2($v0)
    goto label_0x6587f4;                                        // 0x006587e4: b 0x6587f4
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006587e8: sh $v0, 0x92($s0)
label_0x6587ec:
    goto label_0x658a68;                                        // 0x006587ec: b 0x658a68
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006587f0: sb $v1, 0xa($s0)
label_0x6587f4:
    func_00613780();  // 613780                                 // 0x006587f4: jal 0x613780
    a0 = s0;                                                    // 0x006587f8: move $a0, $s0
label_0x6587fc:
    v0 = 1;                                                     // 0x006587fc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00658800: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00658804: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00658808: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0065880c: sb $v0, 1($s0)
    func_00659ea0();  // 659ea0                                 // 0x00658810: jal 0x659ea0
    a1 = 6;                                                     // 0x00658814: addiu $a1, $zero, 6
    a0 = sp + 0x20;                                             // 0x00658818: addiu $a0, $sp, 0x20
    if (a0 == 0) goto label_0x658840;                           // 0x0065881c: beqz $a0, 0x658840
    v1 = 0xc;                                                   // 0x00658820: addiu $v1, $zero, 0xc
label_0x658824:
    *(uint8_t*)(a0) = 0;                                        // 0x00658824: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x00658828: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x0065882c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x00658830: nop 
    /* nop */                                                   // 0x00658834: nop 
    if (v1 != 0) goto label_0x658824;                           // 0x00658838: bnez $v1, 0x658824
    /* nop */                                                   // 0x0065883c: nop 
label_0x658840:
    FPU_F1 = *(float*)((gp) + -0x7e54);  // Load float          // 0x00658840: lwc1 $f1, -0x7e54($gp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00658844: mtc1 $zero, $f0
    /* nop */                                                   // 0x00658848: nop 
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x0065884c: swc1 $f1, 0xc5c($s0)
    FPU_F2 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00658850: lwc1 $f2, 0x1ec($s0)
    FPU_F1 = *(float*)((gp) + -0x7e54);  // Load float          // 0x00658854: lwc1 $f1, -0x7e54($gp)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00658858: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x0065885c: nop 
    /* nop */                                                   // 0x00658860: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00658864: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x658914;                          // 0x00658868: bc1t 0x658914
    a0 = sp + 0x20;                                             // 0x0065886c: addiu $a0, $sp, 0x20
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00658870: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00658874: lbu $v0, -0x5f20($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00658878: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065887c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00658880: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x00658884: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x00658888: nop 
    /* nop */                                                   // 0x0065888c: nop 
    if (v0 < 0) goto label_0x6588a4;                            // 0x00658890: bltz $v0, 0x6588a4
    /* nop */                                                   // 0x00658894: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00658898: mtc1 $v0, $f0
    goto label_0x6588c0;                                        // 0x0065889c: b 0x6588c0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006588a0: cvt.s.w $f0, $f0
label_0x6588a4:
    v1 = (unsigned)v0 >> 1;                                     // 0x006588a4: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x006588a8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006588ac: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006588b0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006588b4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006588b8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006588bc: add.s $f0, $f0, $f0
label_0x6588c0:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006588c0: mul.s $f0, $f0, $f1
    v0 = 0x4780 << 16;                                          // 0x006588c4: lui $v0, 0x4780
    a0 = sp + 0x20;                                             // 0x006588c8: addiu $a0, $sp, 0x20
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x006588cc: swc1 $f0, 0x28($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006588d0: mtc1 $v0, $f0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006588d4: lh $v1, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006588d8: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006588dc: lbu $v0, 0xb($s0)
    v0 = v0 << 0xe;                                             // 0x006588e0: sll $v0, $v0, 0xe
    v0 = v1 + v0;                                               // 0x006588e4: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x006588e8: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006588ec: mtc1 $v0, $f2
    /* nop */                                                   // 0x006588f0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006588f4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006588f8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006588fc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00658900: nop 
    /* nop */                                                   // 0x00658904: nop 
    func_00191970();  // 191970                                 // 0x00658908: jal 0x191970
    /* nop */                                                   // 0x0065890c: nop 
    a0 = sp + 0x20;                                             // 0x00658910: addiu $a0, $sp, 0x20
label_0x658914:
    v1 = 0x76 << 16;                                            // 0x00658914: lui $v1, 0x76
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x00658918: lwc1 $f2, 0($a0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0065891c: addiu $v1, $v1, 0x675
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x00658920: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00658924: lwc1 $f0, 8($a0)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x00658928: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x0065892c: swc1 $f1, 0xd1c($s0)
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x00658930: swc1 $f0, 0xd20($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00658934: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x00658938: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0065893c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00658940: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00658944: addu $v1, $v1, $a0
    goto label_0x658a68;                                        // 0x00658948: b 0x658a68
    *(uint8_t*)(v1) = 0;                                        // 0x0065894c: sb $zero, 0($v1)
label_0x658950:
    a0 = s0 + 0x38;                                             // 0x00658950: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x00658954: sb $v1, 0xbbd($s0)
    a1 = a0;                                                    // 0x00658958: move $a1, $a0
    func_003434f0();  // 3434f0                                 // 0x0065895c: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x00658960: addiu $a2, $s0, 0xd18
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x00658964: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x00658968: jal 0x55eb00
    a0 = s0;                                                    // 0x0065896c: move $a0, $s0
    func_0065b0a0();  // 65b0a0                                 // 0x00658970: jal 0x65b0a0
    a0 = s0;                                                    // 0x00658974: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00658978: lwc1 $f1, 0x1ec($s0)
    v1 = 0x4080 << 16;                                          // 0x0065897c: lui $v1, 0x4080
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00658980: mtc1 $v1, $f0
    FPU_F2 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00658984: lwc1 $f2, 0x1e4($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00658988: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0065898c: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x658a68;                          // 0x00658990: bc1t 0x658a68
    /* nop */                                                   // 0x00658994: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00658998: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0065899c: addiu $v1, $v1, 1
    goto label_0x658a68;                                        // 0x006589a0: b 0x658a68
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006589a4: sb $v1, 0xa($s0)
label_0x6589a8:
    v0 = a0 + 1;                                                // 0x006589a8: addiu $v0, $a0, 1
    a1 = 9;                                                     // 0x006589ac: addiu $a1, $zero, 9
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006589b0: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006589b4: mtc1 $zero, $f12
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006589b8: lwc1 $f0, 0x170($s0)
    a0 = s0;                                                    // 0x006589bc: move $a0, $s0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006589c0: swc1 $f0, 0x3c($s0)
    func_00659ea0();  // 659ea0                                 // 0x006589c4: jal 0x659ea0
    *(float*)((s0) + 0x48) = FPU_F0;  // Store float            // 0x006589c8: swc1 $f0, 0x48($s0)
    goto label_0x658a6c;                                        // 0x006589cc: b 0x658a6c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006589d0: ld $ra, 0x10($sp)
label_0x6589d4:
    v0 = 0x3f80 << 16;                                          // 0x006589d4: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x006589d8: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006589dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006589e0: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006589e4: sb $zero, 0xbbd($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006589e8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006589ec: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x658a68;                           // 0x006589f0: blez $v1, 0x658a68
    /* nop */                                                   // 0x006589f4: nop 
    v0 = 0x2c24;                                                // 0x006589f8: addiu $v0, $zero, 0x2c24
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006589fc: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00658a00: lwc1 $f1, 0x38($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00658a04: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00658a08: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x658a54;                         // 0x00658a0c: bc1f 0x658a54
    a0 = s0;                                                    // 0x00658a10: move $a0, $s0
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x00658a14: sb $zero, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x00658a18: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00658a1c: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x00658a20: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x00658a24: move $a0, $s0
    a1 = 0x32;                                                  // 0x00658a28: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x00658a2c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00658a30: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x00658a34: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00658a38: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x00658a3c: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x00658a40: sb $zero, 0($v0)
    func_00658c20();  // 658c20                                 // 0x00658a44: jal 0x658c20
    a0 = s0;                                                    // 0x00658a48: move $a0, $s0
    goto label_0x658a68;                                        // 0x00658a4c: b 0x658a68
    /* nop */                                                   // 0x00658a50: nop 
label_0x658a54:
    a1 = 5;                                                     // 0x00658a54: addiu $a1, $zero, 5
    func_006590a0();  // 6590a0                                 // 0x00658a58: jal 0x6590a0
    a2 = 4;                                                     // 0x00658a5c: addiu $a2, $zero, 4
    v1 = 0xa;                                                   // 0x00658a60: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00658a64: sb $v1, 0xa($s0)
label_0x658a68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00658a68: ld $ra, 0x10($sp)
label_0x658a6c:
    s0 = *(vec128_t*)(sp);                                      // 0x00658a6c: lq $s0, 0($sp)
    return;                                                     // 0x00658a70: jr $ra
    sp = sp + 0x30;                                             // 0x00658a74: addiu $sp, $sp, 0x30
}