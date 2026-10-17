void func_0067f690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067f690: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067f694: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067f698: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0067f69c: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067f6a0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067f6a4: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x0067f6a8: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x0067f6ac: sb $a3, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0067f6b0: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067f6b4: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x0067f6b8: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0067f6bc: sw $v1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067f6c0: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)7) ? 1 : 0;                  // 0x0067f6c4: sltiu $at, $a2, 7
    if (at == 0) goto label_0x67f9b0;                           // 0x0067f6c8: beqz $at, 0x67f9b0
    s0 = a0;                                                    // 0x0067f6cc: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x0067f6d0: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x0067f6d4: sll $v1, $a2, 2
    a1 = 0x00753a00;  // a1 + 0x3a00                            // 0x0067f6d8: addiu $a1, $a1, 0x3a00
    v1 = v1 + a1;                                               // 0x0067f6dc: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0067f6e0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0067f6e4: jr $v1
    /* nop */                                                   // 0x0067f6e8: nop 
label_0x67f6ec:
    v0 = a2 + 1;                                                // 0x0067f6ec: addiu $v0, $a2, 1
    a1 = 0x32;                                                  // 0x0067f6f0: addiu $a1, $zero, 0x32
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f6f4: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x0067f6f8: move $a2, $zero
    func_00686670();  // 686670                                 // 0x0067f6fc: jal 0x686670
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x0067f700: sb $a3, 1($s0)
    goto label_0x67f9b4;                                        // 0x0067f704: b 0x67f9b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f708: ld $ra, 0x10($sp)
label_0x67f70c:
    v0 = 0x3f80 << 16;                                          // 0x0067f70c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067f710: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067f714: jal 0x55eb00
    /* nop */                                                   // 0x0067f718: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067f71c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067f720: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67f9b0;                           // 0x0067f724: blez $v1, 0x67f9b0
    /* nop */                                                   // 0x0067f728: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067f72c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067f730: move $a0, $s0
    a1 = 0x33;                                                  // 0x0067f734: addiu $a1, $zero, 0x33
    a2 = 0;                                                     // 0x0067f738: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067f73c: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067f740: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f744: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0067f748: jal 0x55efb0
    a0 = s0;                                                    // 0x0067f74c: move $a0, $s0
    goto label_0x67f9b0;                                        // 0x0067f750: b 0x67f9b0
    /* nop */                                                   // 0x0067f754: nop 
label_0x67f758:
    v0 = *(uint8_t*)((s0) + 0xbcb);                             // 0x0067f758: lbu $v0, 0xbcb($s0)
    if (v0 < 0) goto label_0x67f770;                            // 0x0067f75c: bltz $v0, 0x67f770
    v1 = (unsigned)v0 >> 1;                                     // 0x0067f760: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067f764: mtc1 $v0, $f0
    goto label_0x67f788;                                        // 0x0067f768: b 0x67f788
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067f76c: cvt.s.w $f1, $f0
label_0x67f770:
    v0 = v0 & 1;                                                // 0x0067f770: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0067f774: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067f778: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067f77c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067f780: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0067f784: add.s $f1, $f1, $f1
label_0x67f788:
    v0 = 0x4120 << 16;                                          // 0x0067f788: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0067f78c: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067f790: mtc1 $v0, $f0
    /* nop */                                                   // 0x0067f794: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067f798: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067f79c: nop 
    /* nop */                                                   // 0x0067f7a0: nop 
    func_0055eb00();  // 55eb00                                 // 0x0067f7a4: jal 0x55eb00
    /* nop */                                                   // 0x0067f7a8: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f7ac: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067f7b0: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0067f7b4: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x0067f7b8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067f7bc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067f7c0: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0067f7c4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0067f7c8: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x67f9b0;                           // 0x0067f7cc: beqz $v1, 0x67f9b0
    /* nop */                                                   // 0x0067f7d0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067f7d4: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x0067f7d8: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067f7dc: addiu $v1, $v1, 0x671
    a0 = s0;                                                    // 0x0067f7e0: move $a0, $s0
    a1 = 1;                                                     // 0x0067f7e4: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x0067f7e8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f7ec: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f7f0: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067f7f4: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067f7f8: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067f7fc: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067f800: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067f804: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067f808: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067f80c: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067f810: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067f814: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067f818: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067f81c: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067f820: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067f824: nop 
    /* nop */                                                   // 0x0067f828: nop 
    v0 = lo;                                                    // 0x0067f82c: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067f830: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067f834: sh $v0, 0xe($s0)
    goto label_0x67f9b0;                                        // 0x0067f838: b 0x67f9b0
    /* nop */                                                   // 0x0067f83c: nop 
label_0x67f840:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067f840: lw $v1, 0xcb0($s0)
    v0 = -9;                                                    // 0x0067f844: addiu $v0, $zero, -9
    v0 = v1 & v0;                                               // 0x0067f848: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0067f84c: sw $v0, 0xcb0($s0)
    v0 = *(uint8_t*)((s0) + 0xbcb);                             // 0x0067f850: lbu $v0, 0xbcb($s0)
    if (v0 < 0) goto label_0x67f868;                            // 0x0067f854: bltz $v0, 0x67f868
    v1 = (unsigned)v0 >> 1;                                     // 0x0067f858: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067f85c: mtc1 $v0, $f0
    goto label_0x67f880;                                        // 0x0067f860: b 0x67f880
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067f864: cvt.s.w $f1, $f0
label_0x67f868:
    v0 = v0 & 1;                                                // 0x0067f868: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0067f86c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067f870: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067f874: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067f878: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0067f87c: add.s $f1, $f1, $f1
label_0x67f880:
    v0 = 0x4120 << 16;                                          // 0x0067f880: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0067f884: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067f888: mtc1 $v0, $f0
    /* nop */                                                   // 0x0067f88c: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067f890: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067f894: nop 
    /* nop */                                                   // 0x0067f898: nop 
    func_0055eb00();  // 55eb00                                 // 0x0067f89c: jal 0x55eb00
    /* nop */                                                   // 0x0067f8a0: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067f8a4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067f8a8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067f8ac: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067f8b0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067f8b4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67f9b0;                            // 0x0067f8b8: bgtz $v1, 0x67f9b0
    /* nop */                                                   // 0x0067f8bc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067f8c0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0067f8c4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f8c8: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x0067f8cc: lbu $v0, 0xbc9($s0)
    if (v0 == 0) goto label_0x67f918;                           // 0x0067f8d0: beqz $v0, 0x67f918
    a0 = s0;                                                    // 0x0067f8d4: move $a0, $s0
    a0 = v0 & 0xff;                                             // 0x0067f8d8: andi $a0, $v0, 0xff
    v1 = 0x49 << 16;                                            // 0x0067f8dc: lui $v1, 0x49
    a1 = a0 >> 5;                                               // 0x0067f8e0: sra $a1, $a0, 5
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x0067f8e4: addiu $v1, $v1, -0x10
    a2 = a1 << 2;                                               // 0x0067f8e8: sll $a2, $a1, 2
    v0 = a0 & 0x1f;                                             // 0x0067f8ec: andi $v0, $a0, 0x1f
    a1 = 1;                                                     // 0x0067f8f0: addiu $a1, $zero, 1
    a2 = v1 + a2;                                               // 0x0067f8f4: addu $a2, $v1, $a2
    v1 = a1 << v0;                                              // 0x0067f8f8: sllv $v1, $a1, $v0
    v0 = *(int32_t*)(a2);                                       // 0x0067f8fc: lw $v0, 0($a2)
    v0 = v0 & v1;                                               // 0x0067f900: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x67f914;                           // 0x0067f904: bnez $v0, 0x67f914
    /* nop */                                                   // 0x0067f908: nop 
    func_005433f0();  // 5433f0                                 // 0x0067f90c: jal 0x5433f0
    /* nop */                                                   // 0x0067f910: nop 
label_0x67f914:
    a0 = s0;                                                    // 0x0067f914: move $a0, $s0
label_0x67f918:
    a1 = 0x37;                                                  // 0x0067f918: addiu $a1, $zero, 0x37
    func_00686670();  // 686670                                 // 0x0067f91c: jal 0x686670
    a2 = 0;                                                     // 0x0067f920: move $a2, $zero
    goto label_0x67f9b0;                                        // 0x0067f924: b 0x67f9b0
    /* nop */                                                   // 0x0067f928: nop 
label_0x67f92c:
    v0 = a2 + 1;                                                // 0x0067f92c: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f930: sb $v0, 0xa($s0)
label_0x67f934:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067f934: lw $a1, 0xcb0($s0)
    v0 = 0x3f80 << 16;                                          // 0x0067f938: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067f93c: mtc1 $v0, $f12
    v1 = -9;                                                    // 0x0067f940: addiu $v1, $zero, -9
    a0 = s0;                                                    // 0x0067f944: move $a0, $s0
    v0 = a1 & v1;                                               // 0x0067f948: and $v0, $a1, $v1
    func_0055eb00();  // 55eb00                                 // 0x0067f94c: jal 0x55eb00
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0067f950: sw $v0, 0xcb0($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067f954: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067f958: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67f9b0;                           // 0x0067f95c: blez $v1, 0x67f9b0
    a0 = s0;                                                    // 0x0067f960: move $a0, $s0
    a1 = 4;                                                     // 0x0067f964: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067f968: jal 0x685980
    a2 = 0xc;                                                   // 0x0067f96c: addiu $a2, $zero, 0xc
    goto label_0x67f9b0;                                        // 0x0067f970: b 0x67f9b0
    /* nop */                                                   // 0x0067f974: nop 
label_0x67f978:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067f978: lw $a1, 0xcb0($s0)
    v0 = 0x3f80 << 16;                                          // 0x0067f97c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067f980: mtc1 $v0, $f12
    v1 = -9;                                                    // 0x0067f984: addiu $v1, $zero, -9
    v0 = a1 & v1;                                               // 0x0067f988: and $v0, $a1, $v1
    func_0055eb00();  // 55eb00                                 // 0x0067f98c: jal 0x55eb00
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0067f990: sw $v0, 0xcb0($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067f994: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067f998: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67f9b0;                           // 0x0067f99c: blez $v1, 0x67f9b0
    a0 = s0;                                                    // 0x0067f9a0: move $a0, $s0
    a1 = 4;                                                     // 0x0067f9a4: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067f9a8: jal 0x685980
    a2 = 0xc;                                                   // 0x0067f9ac: addiu $a2, $zero, 0xc
label_0x67f9b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f9b0: ld $ra, 0x10($sp)
label_0x67f9b4:
    s0 = *(vec128_t*)(sp);                                      // 0x0067f9b4: lq $s0, 0($sp)
    return;                                                     // 0x0067f9b8: jr $ra
    sp = sp + 0x20;                                             // 0x0067f9bc: addiu $sp, $sp, 0x20
}