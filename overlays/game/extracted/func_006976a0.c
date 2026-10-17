void func_006976a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006976a0: addiu $sp, $sp, -0x30
    a2 = 1;                                                     // 0x006976a4: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006976a8: sd $ra, 0x20($sp)
    v0 = 0;                                                     // 0x006976ac: move $v0, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006976b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006976b4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006976b8: move $s1, $a0
    a3 = *(uint8_t*)(a1);                                       // 0x006976bc: lbu $a3, 0($a1)
    v1 = s1 + 0xaec;                                            // 0x006976c0: addiu $v1, $s1, 0xaec
    s0 = a1;                                                    // 0x006976c4: move $s0, $a1
    *(uint8_t*)((a0) + 0xbb0) = a3;                             // 0x006976c8: sb $a3, 0xbb0($a0)
    a3 = *(int16_t*)((a1) + 0x1c);                              // 0x006976cc: lh $a3, 0x1c($a1)
    *(uint16_t*)((a0) + 0x540) = a3;                            // 0x006976d0: sh $a3, 0x540($a0)
    a3 = *(int16_t*)((a1) + 0x1e);                              // 0x006976d4: lh $a3, 0x1e($a1)
    *(uint16_t*)((a0) + 0x542) = a3;                            // 0x006976d8: sh $a3, 0x542($a0)
    a3 = *(uint8_t*)((a1) + 0x20);                              // 0x006976dc: lbu $a3, 0x20($a1)
    *(uint8_t*)((a0) + 0xbbb) = a3;                             // 0x006976e0: sb $a3, 0xbbb($a0)
    a3 = *(int8_t*)((a1) + 0x21);                               // 0x006976e4: lb $a3, 0x21($a1)
    *(uint8_t*)((a0) + 0xbb6) = a3;                             // 0x006976e8: sb $a3, 0xbb6($a0)
    FPU_F0 = *(float*)((a1) + 0x10);  // Load float             // 0x006976ec: lwc1 $f0, 0x10($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006976f0: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x006976f4: swc1 $f0, 0x38($a0)
    FPU_F0 = *(float*)((a1) + 0x14);  // Load float             // 0x006976f8: lwc1 $f0, 0x14($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006976fc: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x00697700: swc1 $f0, 0x3c($a0)
    FPU_F0 = *(float*)((a1) + 0x18);  // Load float             // 0x00697704: lwc1 $f0, 0x18($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00697708: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x0069770c: swc1 $f0, 0x40($a0)
    a3 = *(int32_t*)((a1) + 8);                                 // 0x00697710: lw $a3, 8($a1)
    *(uint16_t*)((a0) + 0x90) = a3;                             // 0x00697714: sh $a3, 0x90($a0)
    a3 = *(int32_t*)((a1) + 0xc);                               // 0x00697718: lw $a3, 0xc($a1)
    *(uint16_t*)((a0) + 0x92) = a3;                             // 0x0069771c: sh $a3, 0x92($a0)
    *(uint16_t*)((a0) + 0x94) = 0;                              // 0x00697720: sh $zero, 0x94($a0)
    *(uint8_t*)((a0) + 0x54f) = a2;                             // 0x00697724: sb $a2, 0x54f($a0)
    *(uint32_t*)((a0) + 0xaa8) = 0;                             // 0x00697728: sw $zero, 0xaa8($a0)
    a2 = *(uint8_t*)((a1) + 3);                                 // 0x0069772c: lbu $a2, 3($a1)
    *(uint16_t*)((a0) + 0xbd2) = a2;                            // 0x00697730: sh $a2, 0xbd2($a0)
    a2 = *(uint8_t*)((a1) + 4);                                 // 0x00697734: lbu $a2, 4($a1)
    *(uint8_t*)((a0) + 0xbc1) = a2;                             // 0x00697738: sb $a2, 0xbc1($a0)
    *(uint32_t*)((a0) + 0x1dc) = v1;                            // 0x0069773c: sw $v1, 0x1dc($a0)
    *(uint8_t*)((a0) + 0x549) = 0;                              // 0x00697740: sb $zero, 0x549($a0)
    v1 = *(uint8_t*)((a1) + 0x29);                              // 0x00697744: lbu $v1, 0x29($a1)
    *(uint8_t*)((a0) + 0xbbf) = v1;                             // 0x00697748: sb $v1, 0xbbf($a0)
    v1 = *(uint8_t*)((a1) + 0x2a);                              // 0x0069774c: lbu $v1, 0x2a($a1)
    *(uint8_t*)((a0) + 0xc48) = v1;                             // 0x00697750: sb $v1, 0xc48($a0)
    v1 = *(uint8_t*)((a1) + 0x2b);                              // 0x00697754: lbu $v1, 0x2b($a1)
    *(uint8_t*)((a0) + 0xbb4) = v1;                             // 0x00697758: sb $v1, 0xbb4($a0)
    v1 = *(uint8_t*)((a1) + 0x3a);                              // 0x0069775c: lbu $v1, 0x3a($a1)
    *(uint8_t*)((a0) + 0xbb5) = v1;                             // 0x00697760: sb $v1, 0xbb5($a0)
    v1 = *(uint8_t*)((a1) + 0x26);                              // 0x00697764: lbu $v1, 0x26($a1)
    *(uint8_t*)((a0) + 0xbb2) = v1;                             // 0x00697768: sb $v1, 0xbb2($a0)
    v1 = *(uint8_t*)((a1) + 0x2d);                              // 0x0069776c: lbu $v1, 0x2d($a1)
    *(uint8_t*)((a0) + 0xbc2) = v1;                             // 0x00697770: sb $v1, 0xbc2($a0)
label_0x697774:
    a0 = (int64_t)v0 << 0x30;                                   // 0x00697774: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00697778: dsra32 $a0, $a0, 0x10
    v0 = v0 + 1;                                                // 0x0069777c: addiu $v0, $v0, 1
    v1 = s0 + a0;                                               // 0x00697780: addu $v1, $s0, $a0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00697784: dsll32 $v0, $v0, 0x10
    a1 = *(uint8_t*)((v1) + 0x2f);                              // 0x00697788: lbu $a1, 0x2f($v1)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0069778c: dsra32 $v0, $v0, 0x10
    a0 = s1 + a0;                                               // 0x00697790: addu $a0, $s1, $a0
    v1 = (v0 < 0xa) ? 1 : 0;                                    // 0x00697794: slti $v1, $v0, 0xa
    if (v1 != 0) goto label_0x697774;                           // 0x00697798: bnez $v1, 0x697774
    *(uint8_t*)((a0) + 0xbc4) = a1;                             // 0x0069779c: sb $a1, 0xbc4($a0)
    v0 = *(uint8_t*)((s0) + 7);                                 // 0x006977a0: lbu $v0, 7($s0)
    v0 = v0 & 0xf;                                              // 0x006977a4: andi $v0, $v0, 0xf
    *(uint8_t*)((s1) + 0xc43) = v0;                             // 0x006977a8: sb $v0, 0xc43($s1)
    v0 = *(uint8_t*)((s0) + 7);                                 // 0x006977ac: lbu $v0, 7($s0)
    v0 = v0 & 0x80;                                             // 0x006977b0: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x697800;                           // 0x006977b4: beqz $v0, 0x697800
    v0 = 1;                                                     // 0x006977b8: addiu $v0, $zero, 1
    v1 = 0xa;                                                   // 0x006977bc: addiu $v1, $zero, 0xa
    *(uint8_t*)((s1) + 0xc42) = v0;                             // 0x006977c0: sb $v0, 0xc42($s1)
    a0 = *(uint8_t*)((s1) + 0xc43);                             // 0x006977c4: lbu $a0, 0xc43($s1)
    v0 = 0x3f << 16;                                            // 0x006977c8: lui $v0, 0x3f
    v0 = 0x003ec2a0;  // v0 + -0x3d60                           // 0x006977cc: addiu $v0, $v0, -0x3d60
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006977d0: div $zero, $a0, $v1
    /* nop */                                                   // 0x006977d4: nop 
    /* nop */                                                   // 0x006977d8: nop 
    a0 = hi;                                                    // 0x006977dc: mfhi $a0
    v1 = a0 << 3;                                               // 0x006977e0: sll $v1, $a0, 3
    a0 = v1 - a0;                                               // 0x006977e4: subu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x006977e8: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x006977ec: addu $v1, $a0, $v1
    v1 = v1 << 7;                                               // 0x006977f0: sll $v1, $v1, 7
    v0 = v0 + v1;                                               // 0x006977f4: addu $v0, $v0, $v1
    goto label_0x697828;                                        // 0x006977f8: b 0x697828
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006977fc: sw $v0, 0x24($s1)
label_0x697800:
    *(uint8_t*)((s1) + 0xc42) = 0;                              // 0x00697800: sb $zero, 0xc42($s1)
    v0 = 0x48 << 16;                                            // 0x00697804: lui $v0, 0x48
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x00697808: lbu $v1, 0xc43($s1)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0069780c: addiu $v0, $v0, -0x42d0
    a0 = v1 & 3;                                                // 0x00697810: andi $a0, $v1, 3
    v1 = a0 << 4;                                               // 0x00697814: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00697818: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0069781c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00697820: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00697824: sw $v0, 0x24($s1)
label_0x697828:
    *(uint8_t*)((s1) + 0xbbe) = 0;                              // 0x00697828: sb $zero, 0xbbe($s1)
    v0 = 0x3f80 << 16;                                          // 0x0069782c: lui $v0, 0x3f80
    *(uint16_t*)((s1) + 0xc4c) = 0;                             // 0x00697830: sh $zero, 0xc4c($s1)
    a0 = s1;                                                    // 0x00697834: move $a0, $s1
    *(uint16_t*)((s1) + 0xc52) = 0;                             // 0x00697838: sh $zero, 0xc52($s1)
    func_006cc840();  // 6cc840                                 // 0x0069783c: jal 0x6cc840
    *(uint32_t*)((s1) + 0xbf0) = v0;                            // 0x00697840: sw $v0, 0xbf0($s1)
    *(uint8_t*)((s1) + 0x199) = v0;                             // 0x00697844: sb $v0, 0x199($s1)
    v1 = 0x36 << 16;                                            // 0x00697848: lui $v1, 0x36
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x0069784c: lbu $a0, 3($s1)
    v1 = 0x003586d0;  // v1 + -0x7930                           // 0x00697850: addiu $v1, $v1, -0x7930
    v0 = *(uint16_t*)((s1) + 0xbd2);                            // 0x00697854: lhu $v0, 0xbd2($s1)
    a0 = a0 << 3;                                               // 0x00697858: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x0069785c: addu $v1, $v1, $a0
    v0 = v0 << 4;                                               // 0x00697860: sll $v0, $v0, 4
    v1 = *(int32_t*)(v1);                                       // 0x00697864: lw $v1, 0($v1)
    v0 = v0 + v1;                                               // 0x00697868: addu $v0, $v0, $v1
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0069786c: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x00697870: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x00697874: swc1 $f0, 0xb8($s1)
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x00697878: swc1 $f0, 0xb4($s1)
    v0 = *(uint8_t*)((s0) + 0x57);                              // 0x0069787c: lbu $v0, 0x57($s0)
    if (v0 == 0) goto label_0x6978c8;                           // 0x00697880: beqz $v0, 0x6978c8
    /* nop */                                                   // 0x00697884: nop 
    if (v0 < 0) goto label_0x69789c;                            // 0x00697888: bltz $v0, 0x69789c
    v1 = (unsigned)v0 >> 1;                                     // 0x0069788c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00697890: mtc1 $v0, $f0
    goto label_0x6978b4;                                        // 0x00697894: b 0x6978b4
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00697898: cvt.s.w $f1, $f0
label_0x69789c:
    v0 = v0 & 1;                                                // 0x0069789c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006978a0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006978a4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006978a8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006978ac: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x006978b0: add.s $f1, $f1, $f1
label_0x6978b4:
    v0 = 0x42c8 << 16;                                          // 0x006978b4: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006978b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006978bc: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006978c0: div.s $f0, $f1, $f0
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x006978c4: swc1 $f0, 0xb4($s1)
label_0x6978c8:
    v0 = *(uint8_t*)((s0) + 0x58);                              // 0x006978c8: lbu $v0, 0x58($s0)
    if (v0 == 0) goto label_0x697914;                           // 0x006978cc: beqz $v0, 0x697914
    /* nop */                                                   // 0x006978d0: nop 
    if (v0 < 0) goto label_0x6978e8;                            // 0x006978d4: bltz $v0, 0x6978e8
    v1 = (unsigned)v0 >> 1;                                     // 0x006978d8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006978dc: mtc1 $v0, $f0
    goto label_0x697900;                                        // 0x006978e0: b 0x697900
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006978e4: cvt.s.w $f1, $f0
label_0x6978e8:
    v0 = v0 & 1;                                                // 0x006978e8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006978ec: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006978f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006978f4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006978f8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x006978fc: add.s $f1, $f1, $f1
label_0x697900:
    v0 = 0x42c8 << 16;                                          // 0x00697900: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00697904: mtc1 $v0, $f0
    /* nop */                                                   // 0x00697908: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0069790c: div.s $f0, $f1, $f0
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x00697910: swc1 $f0, 0xb8($s1)
label_0x697914:
    v0 = *(uint8_t*)((s0) + 0x59);                              // 0x00697914: lbu $v0, 0x59($s0)
    if (v0 == 0) goto label_0x697960;                           // 0x00697918: beqz $v0, 0x697960
    /* nop */                                                   // 0x0069791c: nop 
    if (v0 < 0) goto label_0x697934;                            // 0x00697920: bltz $v0, 0x697934
    v1 = (unsigned)v0 >> 1;                                     // 0x00697924: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00697928: mtc1 $v0, $f0
    goto label_0x69794c;                                        // 0x0069792c: b 0x69794c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00697930: cvt.s.w $f1, $f0
label_0x697934:
    v0 = v0 & 1;                                                // 0x00697934: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00697938: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069793c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00697940: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00697944: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00697948: add.s $f1, $f1, $f1
label_0x69794c:
    v0 = 0x42c8 << 16;                                          // 0x0069794c: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00697950: mtc1 $v0, $f0
    /* nop */                                                   // 0x00697954: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00697958: div.s $f0, $f1, $f0
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x0069795c: swc1 $f0, 0xbc($s1)
label_0x697960:
    a2 = *(uint8_t*)((s0) + 0x46);                              // 0x00697960: lbu $a2, 0x46($s0)
    a1 = 0x73 << 16;                                            // 0x00697964: lui $a1, 0x73
    v0 = 0x73 << 16;                                            // 0x00697968: lui $v0, 0x73
    v1 = 0x73 << 16;                                            // 0x0069796c: lui $v1, 0x73
    a1 = 0x00737410;  // a1 + 0x7410                            // 0x00697970: addiu $a1, $a1, 0x7410
    v0 = 0x00737430;  // v0 + 0x7430                            // 0x00697974: addiu $v0, $v0, 0x7430
    v1 = 0x00737450;  // v1 + 0x7450                            // 0x00697978: addiu $v1, $v1, 0x7450
    a0 = 0;                                                     // 0x0069797c: move $a0, $zero
    *(uint8_t*)((s1) + 4) = a2;                                 // 0x00697980: sb $a2, 4($s1)
    a2 = *(uint8_t*)((s0) + 0x47);                              // 0x00697984: lbu $a2, 0x47($s0)
    *(uint8_t*)((s1) + 5) = a2;                                 // 0x00697988: sb $a2, 5($s1)
    *(uint8_t*)((s1) + 0xbb7) = 0;                              // 0x0069798c: sb $zero, 0xbb7($s1)
    a2 = *(uint8_t*)((s0) + 0x53);                              // 0x00697990: lbu $a2, 0x53($s0)
    *(uint8_t*)((s1) + 0xbb9) = a2;                             // 0x00697994: sb $a2, 0xbb9($s1)
    a2 = *(uint8_t*)((s0) + 0x50);                              // 0x00697998: lbu $a2, 0x50($s0)
    *(uint8_t*)((s1) + 0xca2) = a2;                             // 0x0069799c: sb $a2, 0xca2($s1)
    a2 = *(uint8_t*)((s0) + 0x51);                              // 0x006979a0: lbu $a2, 0x51($s0)
    *(uint8_t*)((s1) + 0xca3) = a2;                             // 0x006979a4: sb $a2, 0xca3($s1)
    a2 = *(uint8_t*)((s0) + 0x52);                              // 0x006979a8: lbu $a2, 0x52($s0)
    *(uint8_t*)((s1) + 0xca4) = a2;                             // 0x006979ac: sb $a2, 0xca4($s1)
    a2 = *(uint8_t*)((s0) + 0x4c);                              // 0x006979b0: lbu $a2, 0x4c($s0)
    a2 = a2 << 2;                                               // 0x006979b4: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x006979b8: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x006979bc: lw $a1, 0($a1)
    *(uint32_t*)((s1) + 0xca8) = a1;                            // 0x006979c0: sw $a1, 0xca8($s1)
    a1 = *(uint8_t*)((s0) + 0x4d);                              // 0x006979c4: lbu $a1, 0x4d($s0)
    a1 = a1 << 2;                                               // 0x006979c8: sll $a1, $a1, 2
    v0 = v0 + a1;                                               // 0x006979cc: addu $v0, $v0, $a1
    v0 = *(int32_t*)(v0);                                       // 0x006979d0: lw $v0, 0($v0)
    *(uint32_t*)((s1) + 0xcac) = v0;                            // 0x006979d4: sw $v0, 0xcac($s1)
    v0 = *(uint8_t*)((s0) + 0x4a);                              // 0x006979d8: lbu $v0, 0x4a($s0)
    v0 = v0 << 2;                                               // 0x006979dc: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x006979e0: addu $v0, $v1, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006979e4: lwc1 $f0, 0($v0)
    *(float*)((s1) + 0xbe4) = FPU_F0;  // Store float           // 0x006979e8: swc1 $f0, 0xbe4($s1)
    v0 = *(uint8_t*)((s0) + 0x4b);                              // 0x006979ec: lbu $v0, 0x4b($s0)
    v0 = v0 << 2;                                               // 0x006979f0: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x006979f4: addu $v0, $v1, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006979f8: lwc1 $f0, 0($v0)
    *(float*)((s1) + 0xbe8) = FPU_F0;  // Store float           // 0x006979fc: swc1 $f0, 0xbe8($s1)
    v0 = *(uint8_t*)((s0) + 0x48);                              // 0x00697a00: lbu $v0, 0x48($s0)
    *(uint8_t*)((s1) + 0xca5) = v0;                             // 0x00697a04: sb $v0, 0xca5($s1)
    v0 = *(uint8_t*)((s0) + 0x49);                              // 0x00697a08: lbu $v0, 0x49($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00697a0c: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xca6) = v0;                             // 0x00697a10: sb $v0, 0xca6($s1)
    v1 = *(uint8_t*)((s0) + 0x54);                              // 0x00697a14: lbu $v1, 0x54($s0)
    v0 = v0 & 0xffff;                                           // 0x00697a18: andi $v0, $v0, 0xffff
    a0 = v0 & 7;                                                // 0x00697a1c: andi $a0, $v0, 7
    v0 = 0x73 << 16;                                            // 0x00697a20: lui $v0, 0x73
    a1 = a0 << 1;                                               // 0x00697a24: sll $a1, $a0, 1
    v0 = 0x00737850;  // v0 + 0x7850                            // 0x00697a28: addiu $v0, $v0, 0x7850
    a0 = 0;                                                     // 0x00697a2c: move $a0, $zero
    v1 = v1 << 4;                                               // 0x00697a30: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x00697a34: addu $v0, $v0, $v1
    v0 = a1 + v0;                                               // 0x00697a38: addu $v0, $a1, $v0
    v0 = *(int16_t*)(v0);                                       // 0x00697a3c: lh $v0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00697a40: jal 0x1ae5c0
    *(uint16_t*)((s1) + 0xbf6) = v0;                            // 0x00697a44: sh $v0, 0xbf6($s1)
    t0 = *(uint8_t*)((s0) + 0x54);                              // 0x00697a48: lbu $t0, 0x54($s0)
    v1 = v0 & 0xffff;                                           // 0x00697a4c: andi $v1, $v0, 0xffff
    a3 = 0x73 << 16;                                            // 0x00697a50: lui $a3, 0x73
    v1 = v1 & 7;                                                // 0x00697a54: andi $v1, $v1, 7
    t1 = v1 << 1;                                               // 0x00697a58: sll $t1, $v1, 1
    a1 = 0x73 << 16;                                            // 0x00697a5c: lui $a1, 0x73
    v1 = 0x48 << 16;                                            // 0x00697a60: lui $v1, 0x48
    a3 = 0x007378d0;  // a3 + 0x78d0                            // 0x00697a64: addiu $a3, $a3, 0x78d0
    a2 = 1;                                                     // 0x00697a68: addiu $a2, $zero, 1
    a1 = 0x00737a50;  // a1 + 0x7a50                            // 0x00697a6c: addiu $a1, $a1, 0x7a50
    a0 = 3;                                                     // 0x00697a70: addiu $a0, $zero, 3
    at = 0x49 << 16;                                            // 0x00697a74: lui $at, 0x49
    t0 = t0 << 4;                                               // 0x00697a78: sll $t0, $t0, 4
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00697a7c: addiu $v1, $v1, -0x42d0
    a3 = a3 + t0;                                               // 0x00697a80: addu $a3, $a3, $t0
    a3 = t1 + a3;                                               // 0x00697a84: addu $a3, $t1, $a3
    a3 = *(int16_t*)(a3);                                       // 0x00697a88: lh $a3, 0($a3)
    *(uint16_t*)((s1) + 0xbf8) = a3;                            // 0x00697a8c: sh $a3, 0xbf8($s1)
    *(uint8_t*)((s1) + 0xc3c) = a2;                             // 0x00697a90: sb $a2, 0xc3c($s1)
    *(uint8_t*)((s1) + 0xc3d) = a2;                             // 0x00697a94: sb $a2, 0xc3d($s1)
    *(uint8_t*)((s1) + 0xc3f) = 0;                              // 0x00697a98: sb $zero, 0xc3f($s1)
    *(uint8_t*)((s1) + 0xc40) = 0;                              // 0x00697a9c: sb $zero, 0xc40($s1)
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x00697aa0: lbu $a2, 3($s1)
    a1 = a1 + a2;                                               // 0x00697aa4: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x00697aa8: lbu $a1, 0($a1)
    *(uint8_t*)((s1) + 0xc41) = a1;                             // 0x00697aac: sb $a1, 0xc41($s1)
    a1 = *(uint8_t*)((s0) + 0x55);                              // 0x00697ab0: lbu $a1, 0x55($s0)
    *(uint8_t*)((s1) + 0xc44) = a1;                             // 0x00697ab4: sb $a1, 0xc44($s1)
    a1 = *(uint8_t*)((s0) + 0x56);                              // 0x00697ab8: lbu $a1, 0x56($s0)
    *(uint8_t*)((s1) + 0xc45) = a1;                             // 0x00697abc: sb $a1, 0xc45($s1)
    a1 = *(uint8_t*)((s0) + 0x4e);                              // 0x00697ac0: lbu $a1, 0x4e($s0)
    *(uint8_t*)((s1) + 0xc47) = a1;                             // 0x00697ac4: sb $a1, 0xc47($s1)
    a1 = *(uint8_t*)((s0) + 0x4f);                              // 0x00697ac8: lbu $a1, 0x4f($s0)
    *(uint8_t*)((s1) + 0xca1) = a1;                             // 0x00697acc: sb $a1, 0xca1($s1)
    *(uint8_t*)((s1) + 0xca0) = a0;                             // 0x00697ad0: sb $a0, 0xca0($s1)
    a0 = *(uint8_t*)((s0) + 0x5a);                              // 0x00697ad4: lbu $a0, 0x5a($s0)
    *(uint8_t*)((s1) + 0xbbc) = a0;                             // 0x00697ad8: sb $a0, 0xbbc($s1)
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00697adc: lbu $a1, 0x12bd($at)
    a0 = a1 << 4;                                               // 0x00697ae0: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00697ae4: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00697ae8: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00697aec: addu $v1, $v1, $a0
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00697af0: sw $v1, 0x24($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00697af4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00697af8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00697afc: lq $s0, 0($sp)
    return;                                                     // 0x00697b00: jr $ra
    sp = sp + 0x30;                                             // 0x00697b04: addiu $sp, $sp, 0x30
}