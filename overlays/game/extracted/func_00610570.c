void func_00610570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00610570: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00610574: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00610578: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0061057c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00610580: sq $s6, 0x60($sp)
    s7 = t1;                                                    // 0x00610584: move $s7, $t1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00610588: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0061058c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00610590: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00610594: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x00610598: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061059c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006105a0: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006105a4: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006105a8: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x006105ac: move $s1, $t0
    *(uint8_t*)((sp) + 0xa7) = a2;                              // 0x006105b0: sb $a2, 0xa7($sp)
    a0 = s2;                                                    // 0x006105b4: move $a0, $s2
    *(uint32_t*)((sp) + 0xa0) = a3;                             // 0x006105b8: sw $a3, 0xa0($sp)
    a1 = s1;                                                    // 0x006105bc: move $a1, $s1
    func_00610370();  // 610370                                 // 0x006105c0: jal 0x610370
    s0 = 0;                                                     // 0x006105c4: move $s0, $zero
    v1 = (int64_t)v0 << 0x38;                                   // 0x006105c8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006105cc: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x610900;                            // 0x006105d0: bltz $v1, 0x610900
    /* nop */                                                   // 0x006105d4: nop 
    func_006102f0();  // 6102f0                                 // 0x006105d8: jal 0x6102f0
    /* nop */                                                   // 0x006105dc: nop 
    v1 = (int64_t)v1 << 0x38;                                   // 0x006105e0: dsll32 $v1, $v1, 0x18
    s6 = (int64_t)s1 << 0x38;                                   // 0x006105e4: dsll32 $s6, $s1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006105e8: dsra32 $v1, $v1, 0x18
    s6 = (int64_t)s6 >> 0x38;                                   // 0x006105ec: dsra32 $s6, $s6, 0x18
    v1 = v1 << 6;                                               // 0x006105f0: sll $v1, $v1, 6
    s1 = v0;                                                    // 0x006105f4: move $s1, $v0
    if (s6 < 0) goto label_0x610678;                            // 0x006105f8: bltz $s6, 0x610678
    s2 = v0 + v1;                                               // 0x006105fc: addu $s2, $v0, $v1
    a0 = sp + 0xac;                                             // 0x00610600: addiu $a0, $sp, 0xac
    a1 = 0xff;                                                  // 0x00610604: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x00610608: jal 0x107c70
    a2 = 4;                                                     // 0x0061060c: addiu $a2, $zero, 4
    goto label_0x610658;                                        // 0x00610610: b 0x610658
    a1 = 0;                                                     // 0x00610614: move $a1, $zero
label_0x610618:
    a0 = *(int8_t*)((v0) + 0x14);                               // 0x00610618: lb $a0, 0x14($v0)
    v0 = a0 << 6;                                               // 0x0061061c: sll $v0, $a0, 6
    v0 = s1 + v0;                                               // 0x00610620: addu $v0, $s1, $v0
    v0 = *(uint16_t*)((v0) + 2);                                // 0x00610624: lhu $v0, 2($v0)
    if (s6 != v0) goto label_0x610650;                          // 0x00610628: bne $s6, $v0, 0x610650
    v0 = a1 + 1;                                                // 0x0061062c: addiu $v0, $a1, 1
    v1 = (int64_t)s0 << 0x38;                                   // 0x00610630: dsll32 $v1, $s0, 0x18
    v0 = s0 + 1;                                                // 0x00610634: addiu $v0, $s0, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00610638: dsra32 $v1, $v1, 0x18
    s0 = (int64_t)v0 << 0x38;                                   // 0x0061063c: dsll32 $s0, $v0, 0x18
    v1 = v1 + sp;                                               // 0x00610640: addu $v1, $v1, $sp
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00610644: dsra32 $s0, $s0, 0x18
    *(uint8_t*)((v1) + 0xac) = a0;                              // 0x00610648: sb $a0, 0xac($v1)
    v0 = a1 + 1;                                                // 0x0061064c: addiu $v0, $a1, 1
label_0x610650:
    a1 = (int64_t)v0 << 0x38;                                   // 0x00610650: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00610654: dsra32 $a1, $a1, 0x18
label_0x610658:
    v0 = *(int8_t*)((s2) + 1);                                  // 0x00610658: lb $v0, 1($s2)
    v1 = (int64_t)a1 << 0x38;                                   // 0x0061065c: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00610660: dsra32 $v1, $v1, 0x18
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00610664: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x610618;                           // 0x00610668: bnez $v0, 0x610618
    v0 = s2 + v1;                                               // 0x0061066c: addu $v0, $s2, $v1
    goto label_0x6106a0;                                        // 0x00610670: b 0x6106a0
    fp = (int64_t)s7 << 0x30;                                   // 0x00610674: dsll32 $fp, $s7, 0x10
label_0x610678:
    a0 = sp + 0xac;                                             // 0x00610678: addiu $a0, $sp, 0xac
    a1 = 0xff;                                                  // 0x0061067c: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x00610680: jal 0x107c70
    a2 = 4;                                                     // 0x00610684: addiu $a2, $zero, 4
    s0 = *(int8_t*)((s2) + 1);                                  // 0x00610688: lb $s0, 1($s2)
    a0 = sp + 0xac;                                             // 0x0061068c: addiu $a0, $sp, 0xac
    a1 = s2 + 0x14;                                             // 0x00610690: addiu $a1, $s2, 0x14
    func_00107ab8();  // 107ab8                                 // 0x00610694: jal 0x107ab8
    a2 = s0;                                                    // 0x00610698: move $a2, $s0
    fp = (int64_t)s7 << 0x30;                                   // 0x0061069c: dsll32 $fp, $s7, 0x10
label_0x6106a0:
    s0 = (int64_t)s0 << 0x38;                                   // 0x006106a0: dsll32 $s0, $s0, 0x18
    fp = (int64_t)fp >> 0x30;                                   // 0x006106a4: dsra32 $fp, $fp, 0x10
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006106a8: dsra32 $s0, $s0, 0x18
    goto label_0x61072c;                                        // 0x006106ac: b 0x61072c
    s6 = 0;                                                     // 0x006106b0: move $s6, $zero
label_0x6106b4:
    s7 = v0 + 0xac;                                             // 0x006106b4: addiu $s7, $v0, 0xac
    v0 = *(int8_t*)(s7);                                        // 0x006106b8: lb $v0, 0($s7)
    if (v0 < 0) goto label_0x610720;                            // 0x006106bc: bltz $v0, 0x610720
    /* nop */                                                   // 0x006106c0: nop 
    v0 = v0 << 6;                                               // 0x006106c4: sll $v0, $v0, 6
    a0 = s2 + 4;                                                // 0x006106c8: addiu $a0, $s2, 4
    v0 = s1 + v0;                                               // 0x006106cc: addu $v0, $s1, $v0
    func_00349ed0();  // 349ed0                                 // 0x006106d0: jal 0x349ed0
    a1 = v0 + 4;                                                // 0x006106d4: addiu $a1, $v0, 4
    v0 = (int64_t)v0 << 0x30;                                   // 0x006106d8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006106dc: dsra32 $v0, $v0, 0x10
    v0 = v0 - fp;                                               // 0x006106e0: subu $v0, $v0, $fp
    v0 = (int64_t)v0 << 0x30;                                   // 0x006106e4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006106e8: dsra32 $v0, $v0, 0x10
    at = (v0 < -0x3fff) ? 1 : 0;                                // 0x006106ec: slti $at, $v0, -0x3fff
    if (at != 0) goto label_0x610720;                           // 0x006106f0: bnez $at, 0x610720
    at = (v0 < 0x4000) ? 1 : 0;                                 // 0x006106f4: slti $at, $v0, 0x4000
    if (at == 0) goto label_0x610724;                           // 0x006106f8: beqz $at, 0x610724
    v0 = s6 + 1;                                                // 0x006106fc: addiu $v0, $s6, 1
    a0 = *(int8_t*)(s7);                                        // 0x00610700: lb $a0, 0($s7)
    v0 = (int64_t)s4 << 0x38;                                   // 0x00610704: dsll32 $v0, $s4, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610708: dsra32 $v0, $v0, 0x18
    v1 = v0 + sp;                                               // 0x0061070c: addu $v1, $v0, $sp
    v0 = s4 + 1;                                                // 0x00610710: addiu $v0, $s4, 1
    s4 = (int64_t)v0 << 0x38;                                   // 0x00610714: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00610718: dsra32 $s4, $s4, 0x18
    *(uint8_t*)((v1) + 0xa8) = a0;                              // 0x0061071c: sb $a0, 0xa8($v1)
label_0x610720:
    v0 = s6 + 1;                                                // 0x00610720: addiu $v0, $s6, 1
label_0x610724:
    s6 = (int64_t)v0 << 0x38;                                   // 0x00610724: dsll32 $s6, $v0, 0x18
    s6 = (int64_t)s6 >> 0x38;                                   // 0x00610728: dsra32 $s6, $s6, 0x18
label_0x61072c:
    v1 = (int64_t)s6 << 0x38;                                   // 0x0061072c: dsll32 $v1, $s6, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00610730: dsra32 $v1, $v1, 0x18
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x00610734: slt $v0, $v1, $s0
    if (v0 != 0) goto label_0x6106b4;                           // 0x00610738: bnez $v0, 0x6106b4
    v0 = v1 + sp;                                               // 0x0061073c: addu $v0, $v1, $sp
    v0 = *(int8_t*)((sp) + 0xa7);                               // 0x00610740: lb $v0, 0xa7($sp)
    s6 = v0;                                                    // 0x00610744: move $s6, $v0
    if (s6 >= 0) goto label_0x6107d4;                           // 0x00610748: bgez $s6, 0x6107d4
    a0 = s2;                                                    // 0x0061074c: move $a0, $s2
    s2 = (int64_t)s4 << 0x38;                                   // 0x00610750: dsll32 $s2, $s4, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00610754: dsra32 $s2, $s2, 0x18
    at = (s2 < 2) ? 1 : 0;                                      // 0x00610758: slti $at, $s2, 2
    if (at != 0) goto label_0x610794;                           // 0x0061075c: bnez $at, 0x610794
    a0 = 1;                                                     // 0x00610760: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00610764: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00610768: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0061076c: andi $v0, $v0, 0xffff
    lo = v0 / s2; hi = v0 % s2;                                 // 0x00610770: div $zero, $v0, $s2
    /* nop */                                                   // 0x00610774: nop 
    /* nop */                                                   // 0x00610778: nop 
    v0 = hi;                                                    // 0x0061077c: mfhi $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00610780: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610784: dsra32 $v0, $v0, 0x18
    v0 = v0 + sp;                                               // 0x00610788: addu $v0, $v0, $sp
    goto label_0x6108d4;                                        // 0x0061078c: b 0x6108d4
    s3 = *(int8_t*)((v0) + 0xa8);                               // 0x00610790: lb $s3, 0xa8($v0)
label_0x610794:
    if (s2 != a0) goto label_0x6107a4;                          // 0x00610794: bne $s2, $a0, 0x6107a4
    /* nop */                                                   // 0x00610798: nop 
    goto label_0x6108d4;                                        // 0x0061079c: b 0x6108d4
    s3 = *(int8_t*)((sp) + 0xa8);                               // 0x006107a0: lb $s3, 0xa8($sp)
label_0x6107a4:
    func_001ae5c0();  // 1ae5c0                                 // 0x006107a4: jal 0x1ae5c0
    /* nop */                                                   // 0x006107a8: nop 
    v0 = v0 & 0xffff;                                           // 0x006107ac: andi $v0, $v0, 0xffff
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006107b0: div $zero, $v0, $s0
    /* nop */                                                   // 0x006107b4: nop 
    /* nop */                                                   // 0x006107b8: nop 
    v0 = hi;                                                    // 0x006107bc: mfhi $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x006107c0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006107c4: dsra32 $v0, $v0, 0x18
    v0 = v0 + sp;                                               // 0x006107c8: addu $v0, $v0, $sp
    goto label_0x6108d4;                                        // 0x006107cc: b 0x6108d4
    s3 = *(int8_t*)((v0) + 0xac);                               // 0x006107d0: lb $s3, 0xac($v0)
label_0x6107d4:
    func_00610240();  // 610240                                 // 0x006107d4: jal 0x610240
    /* nop */                                                   // 0x006107d8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006107dc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006107e0: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x006107e4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x610924;                          // 0x006107e8: bne $v1, $v0, 0x610924
    /* nop */                                                   // 0x006107ec: nop 
    goto label_0x6108d4;                                        // 0x006107f0: b 0x6108d4
    s3 = *(int8_t*)((s2) + 0x14);                               // 0x006107f4: lb $s3, 0x14($s2)
label_0x6107f8:
    a0 = 1;                                                     // 0x006107f8: addiu $a0, $zero, 1
label_0x6107fc:
    if (s0 != a0) goto label_0x61080c;                          // 0x006107fc: bne $s0, $a0, 0x61080c
    at = (s0 < 2) ? 1 : 0;                                      // 0x00610800: slti $at, $s0, 2
    goto label_0x6108d4;                                        // 0x00610804: b 0x6108d4
    s3 = *(int8_t*)((sp) + 0xac);                               // 0x00610808: lb $s3, 0xac($sp)
label_0x61080c:
    if (at != 0) goto label_0x610890;                           // 0x0061080c: bnez $at, 0x610890
    v0 = (int64_t)s3 << 0x38;                                   // 0x00610810: dsll32 $v0, $s3, 0x18
    at = (s2 < 2) ? 1 : 0;                                      // 0x00610814: slti $at, $s2, 2
    if (at != 0) goto label_0x610850;                           // 0x00610818: bnez $at, 0x610850
    /* nop */                                                   // 0x0061081c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00610820: jal 0x1ae5c0
    /* nop */                                                   // 0x00610824: nop 
    v0 = v0 & 0xffff;                                           // 0x00610828: andi $v0, $v0, 0xffff
    lo = v0 / s2; hi = v0 % s2;                                 // 0x0061082c: div $zero, $v0, $s2
    /* nop */                                                   // 0x00610830: nop 
    /* nop */                                                   // 0x00610834: nop 
    v0 = hi;                                                    // 0x00610838: mfhi $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x0061083c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610840: dsra32 $v0, $v0, 0x18
    v0 = v0 + sp;                                               // 0x00610844: addu $v0, $v0, $sp
    goto label_0x61088c;                                        // 0x00610848: b 0x61088c
    s3 = *(int8_t*)((v0) + 0xa8);                               // 0x0061084c: lb $s3, 0xa8($v0)
label_0x610850:
    if (s2 != a0) goto label_0x610860;                          // 0x00610850: bne $s2, $a0, 0x610860
    /* nop */                                                   // 0x00610854: nop 
    goto label_0x6108d4;                                        // 0x00610858: b 0x6108d4
    s3 = *(int8_t*)((sp) + 0xa8);                               // 0x0061085c: lb $s3, 0xa8($sp)
label_0x610860:
    func_001ae5c0();  // 1ae5c0                                 // 0x00610860: jal 0x1ae5c0
    /* nop */                                                   // 0x00610864: nop 
    v0 = v0 & 0xffff;                                           // 0x00610868: andi $v0, $v0, 0xffff
    lo = v0 / s0; hi = v0 % s0;                                 // 0x0061086c: div $zero, $v0, $s0
    /* nop */                                                   // 0x00610870: nop 
    /* nop */                                                   // 0x00610874: nop 
    v0 = hi;                                                    // 0x00610878: mfhi $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x0061087c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610880: dsra32 $v0, $v0, 0x18
    v0 = v0 + sp;                                               // 0x00610884: addu $v0, $v0, $sp
    s3 = *(int8_t*)((v0) + 0xac);                               // 0x00610888: lb $s3, 0xac($v0)
label_0x61088c:
    v0 = (int64_t)s3 << 0x38;                                   // 0x0061088c: dsll32 $v0, $s3, 0x18
label_0x610890:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610890: dsra32 $v0, $v0, 0x18
    if (v0 != s6) goto label_0x6108d8;                          // 0x00610894: bne $v0, $s6, 0x6108d8
    v0 = (int64_t)s3 << 0x38;                                   // 0x00610898: dsll32 $v0, $s3, 0x18
    func_001ae5c0();  // 1ae5c0                                 // 0x0061089c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006108a0: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006108a4: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x6108bc;                           // 0x006108a8: bgez $v1, 0x6108bc
    v0 = v1 & 3;                                                // 0x006108ac: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x6108c0;                           // 0x006108b0: beqz $v0, 0x6108c0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006108b4: dsll32 $v1, $v0, 0x18
    v0 = v0 + -4;                                               // 0x006108b8: addiu $v0, $v0, -4
label_0x6108bc:
    v1 = (int64_t)v0 << 0x38;                                   // 0x006108bc: dsll32 $v1, $v0, 0x18
label_0x6108c0:
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006108c0: lw $v0, 0xa0($sp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006108c4: dsra32 $v1, $v1, 0x18
    at = (v1 < v0) ? 1 : 0;                                     // 0x006108c8: slt $at, $v1, $v0
    if (at == 0) goto label_0x6107fc;                           // 0x006108cc: beqz $at, 0x6107fc
    a0 = 1;                                                     // 0x006108d0: addiu $a0, $zero, 1
label_0x6108d4:
    v0 = (int64_t)s3 << 0x38;                                   // 0x006108d4: dsll32 $v0, $s3, 0x18
label_0x6108d8:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006108d8: dsra32 $v0, $v0, 0x18
    v0 = v0 << 6;                                               // 0x006108dc: sll $v0, $v0, 6
    v0 = v0 + s1;                                               // 0x006108e0: addu $v0, $v0, $s1
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006108e4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006108e8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006108ec: lwc1 $f0, 0xc($v0)
    *(float*)(s5) = FPU_F2;  // Store float                     // 0x006108f0: swc1 $f2, 0($s5)
    *(float*)((s5) + 4) = FPU_F1;  // Store float               // 0x006108f4: swc1 $f1, 4($s5)
    goto label_0x61091c;                                        // 0x006108f8: b 0x61091c
    *(float*)((s5) + 8) = FPU_F0;  // Store float               // 0x006108fc: swc1 $f0, 8($s5)
label_0x610900:
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x00610900: lwc1 $f2, 0($s2)
    s3 = -1;                                                    // 0x00610904: addiu $s3, $zero, -1
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x00610908: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0061090c: lwc1 $f0, 8($s2)
    *(float*)(s5) = FPU_F2;  // Store float                     // 0x00610910: swc1 $f2, 0($s5)
    *(float*)((s5) + 4) = FPU_F1;  // Store float               // 0x00610914: swc1 $f1, 4($s5)
    *(float*)((s5) + 8) = FPU_F0;  // Store float               // 0x00610918: swc1 $f0, 8($s5)
label_0x61091c:
    goto label_0x610930;                                        // 0x0061091c: b 0x610930
    v0 = s3;                                                    // 0x00610920: move $v0, $s3
label_0x610924:
    s2 = (int64_t)s4 << 0x38;                                   // 0x00610924: dsll32 $s2, $s4, 0x18
    goto label_0x6107f8;                                        // 0x00610928: b 0x6107f8
    s2 = (int64_t)s2 >> 0x38;                                   // 0x0061092c: dsra32 $s2, $s2, 0x18
label_0x610930:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00610930: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00610934: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00610938: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0061093c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00610940: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00610944: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00610948: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061094c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00610950: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00610954: lq $s0, 0($sp)
    return;                                                     // 0x00610958: jr $ra
    sp = sp + 0xb0;                                             // 0x0061095c: addiu $sp, $sp, 0xb0
}