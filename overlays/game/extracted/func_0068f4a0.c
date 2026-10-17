void func_0068f4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0068f4a0: addiu $sp, $sp, -0x50
    a1 = (int64_t)a0 << 0x38;                                   // 0x0068f4a4: dsll32 $a1, $a0, 0x18
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0068f4a8: sd $ra, 0x40($sp)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0068f4ac: dsra32 $a1, $a1, 0x18
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0068f4b0: sq $s2, 0x30($sp)
    v1 = 0x36 << 16;                                            // 0x0068f4b4: lui $v1, 0x36
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0068f4b8: sq $s1, 0x20($sp)
    a0 = a1 << 3;                                               // 0x0068f4bc: sll $a0, $a1, 3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0068f4c0: sq $s0, 0x10($sp)
    v1 = 0x00361670;  // v1 + 0x1670                            // 0x0068f4c4: addiu $v1, $v1, 0x1670
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0068f4c8: swc1 $f20, 0($sp)
    v1 = v1 + a0;                                               // 0x0068f4cc: addu $v1, $v1, $a0
    s0 = *(int32_t*)(v1);                                       // 0x0068f4d0: lw $s0, 0($v1)
    if (s0 == 0) goto label_0x68fb90;                           // 0x0068f4d4: beqz $s0, 0x68fb90
    /* nop */                                                   // 0x0068f4d8: nop 
    a0 = a1 & 0x1f;                                             // 0x0068f4dc: andi $a0, $a1, 0x1f
    v1 = 0x76 << 16;                                            // 0x0068f4e0: lui $v1, 0x76
    v1 = 0x00758b60;  // v1 + -0x74a0                           // 0x0068f4e4: addiu $v1, $v1, -0x74a0
    a0 = a0 << 2;                                               // 0x0068f4e8: sll $a0, $a0, 2
    s1 = v1 + a0;                                               // 0x0068f4ec: addu $s1, $v1, $a0
    v1 = *(int32_t*)(s1);                                       // 0x0068f4f0: lw $v1, 0($s1)
    if (v1 == 0) goto label_0x68fb90;                           // 0x0068f4f4: beqz $v1, 0x68fb90
    /* nop */                                                   // 0x0068f4f8: nop 
    a0 = *(uint16_t*)((s0) + 0x32);                             // 0x0068f4fc: lhu $a0, 0x32($s0)
    v0 = 0 | 0xffff;                                            // 0x0068f500: ori $v0, $zero, 0xffff
    if (a0 != v0) goto label_0x68f708;                          // 0x0068f504: bne $a0, $v0, 0x68f708
    s2 = v1 + 4;                                                // 0x0068f508: addiu $s2, $v1, 4
    FPU_F2 = *(float*)((s0) + 8);  // Load float                // 0x0068f50c: lwc1 $f2, 8($s0)
    a0 = s2 + 0x20;                                             // 0x0068f510: addiu $a0, $s2, 0x20
    FPU_F1 = *(float*)((s0) + 0xc);  // Load float              // 0x0068f514: lwc1 $f1, 0xc($s0)
    a2 = 0xff;                                                  // 0x0068f518: addiu $a2, $zero, 0xff
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x0068f51c: lwc1 $f0, 0x10($s0)
    *(float*)((s2) + 0x20) = FPU_F2;  // Store float            // 0x0068f520: swc1 $f2, 0x20($s2)
    *(float*)((s2) + 0x24) = FPU_F1;  // Store float            // 0x0068f524: swc1 $f1, 0x24($s2)
    *(float*)((s2) + 0x28) = FPU_F0;  // Store float            // 0x0068f528: swc1 $f0, 0x28($s2)
    v0 = *(int32_t*)(s1);                                       // 0x0068f52c: lw $v0, 0($s1)
    func_005f2ba0();  // 5f2ba0                                 // 0x0068f530: jal 0x5f2ba0
    a1 = v0 + 1;                                                // 0x0068f534: addiu $a1, $v0, 1
    FPU_F0 = *(float*)((s0) + 0x20);  // Load float             // 0x0068f538: lwc1 $f0, 0x20($s0)
    *(float*)((s2) + 0x30) = FPU_F0;  // Store float            // 0x0068f53c: swc1 $f0, 0x30($s2)
    v1 = *(uint8_t*)((s0) + 0x24);                              // 0x0068f540: lbu $v1, 0x24($s0)
    if (v1 < 0) goto label_0x68f558;                            // 0x0068f544: bltz $v1, 0x68f558
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f548: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f54c: mtc1 $v1, $f0
    goto label_0x68f570;                                        // 0x0068f550: b 0x68f570
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f554: cvt.s.w $f1, $f0
label_0x68f558:
    v1 = v1 & 1;                                                // 0x0068f558: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f55c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f560: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f564: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f568: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f56c: add.s $f1, $f1, $f1
label_0x68f570:
    v1 = 0x437f << 16;                                          // 0x0068f570: lui $v1, 0x437f
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f574: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f578: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f57c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f580: nop 
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0068f584: swc1 $f0, 0($s2)
    v1 = *(uint8_t*)((s0) + 0x25);                              // 0x0068f588: lbu $v1, 0x25($s0)
    if (v1 < 0) goto label_0x68f5a0;                            // 0x0068f58c: bltz $v1, 0x68f5a0
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f590: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f594: mtc1 $v1, $f0
    goto label_0x68f5b8;                                        // 0x0068f598: b 0x68f5b8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f59c: cvt.s.w $f1, $f0
label_0x68f5a0:
    v1 = v1 & 1;                                                // 0x0068f5a0: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f5a4: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f5a8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f5ac: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f5b0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f5b4: add.s $f1, $f1, $f1
label_0x68f5b8:
    v1 = 0x437f << 16;                                          // 0x0068f5b8: lui $v1, 0x437f
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f5bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f5c0: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f5c4: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f5c8: nop 
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x0068f5cc: swc1 $f0, 4($s2)
    v1 = *(uint8_t*)((s0) + 0x26);                              // 0x0068f5d0: lbu $v1, 0x26($s0)
    if (v1 < 0) goto label_0x68f5e8;                            // 0x0068f5d4: bltz $v1, 0x68f5e8
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f5d8: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f5dc: mtc1 $v1, $f0
    goto label_0x68f600;                                        // 0x0068f5e0: b 0x68f600
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f5e4: cvt.s.w $f1, $f0
label_0x68f5e8:
    v1 = v1 & 1;                                                // 0x0068f5e8: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f5ec: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f5f0: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f5f4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f5f8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f5fc: add.s $f1, $f1, $f1
label_0x68f600:
    v1 = 0x437f << 16;                                          // 0x0068f600: lui $v1, 0x437f
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f604: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f608: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f60c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f610: nop 
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x0068f614: swc1 $f0, 8($s2)
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x0068f618: lbu $v1, 0x28($s0)
    if (v1 < 0) goto label_0x68f630;                            // 0x0068f61c: bltz $v1, 0x68f630
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f620: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f624: mtc1 $v1, $f0
    goto label_0x68f648;                                        // 0x0068f628: b 0x68f648
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f62c: cvt.s.w $f1, $f0
label_0x68f630:
    v1 = v1 & 1;                                                // 0x0068f630: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f634: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f638: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f63c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f640: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f644: add.s $f1, $f1, $f1
label_0x68f648:
    v1 = 0x437f << 16;                                          // 0x0068f648: lui $v1, 0x437f
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f64c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f650: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f654: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f658: nop 
    *(float*)((s2) + 0x10) = FPU_F0;  // Store float            // 0x0068f65c: swc1 $f0, 0x10($s2)
    v1 = *(uint8_t*)((s0) + 0x29);                              // 0x0068f660: lbu $v1, 0x29($s0)
    if (v1 < 0) goto label_0x68f678;                            // 0x0068f664: bltz $v1, 0x68f678
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f668: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f66c: mtc1 $v1, $f0
    goto label_0x68f690;                                        // 0x0068f670: b 0x68f690
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f674: cvt.s.w $f1, $f0
label_0x68f678:
    v1 = v1 & 1;                                                // 0x0068f678: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f67c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f680: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f684: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f688: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f68c: add.s $f1, $f1, $f1
label_0x68f690:
    v1 = 0x437f << 16;                                          // 0x0068f690: lui $v1, 0x437f
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f694: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f698: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f69c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f6a0: nop 
    *(float*)((s2) + 0x14) = FPU_F0;  // Store float            // 0x0068f6a4: swc1 $f0, 0x14($s2)
    v1 = *(uint8_t*)((s0) + 0x2a);                              // 0x0068f6a8: lbu $v1, 0x2a($s0)
    if (v1 < 0) goto label_0x68f6c0;                            // 0x0068f6ac: bltz $v1, 0x68f6c0
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f6b0: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f6b4: mtc1 $v1, $f0
    goto label_0x68f6d8;                                        // 0x0068f6b8: b 0x68f6d8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f6bc: cvt.s.w $f1, $f0
label_0x68f6c0:
    v1 = v1 & 1;                                                // 0x0068f6c0: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f6c4: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f6c8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f6cc: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f6d0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f6d4: add.s $f1, $f1, $f1
label_0x68f6d8:
    v1 = 0x437f << 16;                                          // 0x0068f6d8: lui $v1, 0x437f
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f6dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f6e0: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f6e4: div.s $f0, $f1, $f0
    *(float*)((s2) + 0x18) = FPU_F0;  // Store float            // 0x0068f6e8: swc1 $f0, 0x18($s2)
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x0068f6ec: lwc1 $f0, 0x2c($s0)
    *(float*)((s2) + 0x2c) = FPU_F0;  // Store float            // 0x0068f6f0: swc1 $f0, 0x2c($s2)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0068f6f4: lb $v1, 1($s0)
    if (v1 != 0) goto label_0x68fb5c;                           // 0x0068f6f8: bnez $v1, 0x68fb5c
    /* nop */                                                   // 0x0068f6fc: nop 
    goto label_0x68fb5c;                                        // 0x0068f700: b 0x68fb5c
    *(uint32_t*)((s2) + 0x2c) = 0;                              // 0x0068f704: sw $zero, 0x2c($s2)
label_0x68f708:
    v1 = *(uint16_t*)((s0) + 2);                                // 0x0068f708: lhu $v1, 2($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068f70c: mtc1 $zero, $f0
    v0 = a0 - v1;                                               // 0x0068f710: subu $v0, $a0, $v1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0068f714: mtc1 $v0, $f1
    /* nop */                                                   // 0x0068f718: nop 
    FPU_F20 = (float)(int32_t)FPU_F1;  // int -> float          // 0x0068f71c: cvt.s.w $f20, $f1
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x0068f720: c.eq.s $f0, $f20
    if (!FPU_cond) goto label_0x68f73c;                         // 0x0068f724: bc1f 0x68f73c
    at = 0x36 << 16;                                            // 0x0068f728: lui $at, 0x36
    v0 = 0x3f80 << 16;                                          // 0x0068f72c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068f730: mtc1 $v0, $f12
    goto label_0x68f758;                                        // 0x0068f734: b 0x68f758
    a0 = s0 + 8;                                                // 0x0068f738: addiu $a0, $s0, 8
label_0x68f73c:
    v0 = g_003617e8;  // Global at 0x003617e8                   // 0x0068f73c: lw $v0, 0x17e8($at)
    v0 = v0 - v1;                                               // 0x0068f740: subu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f744: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068f748: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f74c: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F0 / FPU_F20;                                 // 0x0068f750: div.s $f12, $f0, $f20
    a0 = s0 + 8;                                                // 0x0068f754: addiu $a0, $s0, 8
label_0x68f758:
    a1 = s0 + 0x14;                                             // 0x0068f758: addiu $a1, $s0, 0x14
    a2 = s0 + 0x38;                                             // 0x0068f75c: addiu $a2, $s0, 0x38
    func_00344740();  // 344740                                 // 0x0068f760: jal 0x344740
    a3 = s2 + 0x20;                                             // 0x0068f764: addiu $a3, $s2, 0x20
    v0 = *(int32_t*)(s1);                                       // 0x0068f768: lw $v0, 0($s1)
    a0 = s2 + 0x20;                                             // 0x0068f76c: addiu $a0, $s2, 0x20
    a2 = 0xff;                                                  // 0x0068f770: addiu $a2, $zero, 0xff
    func_005f2ba0();  // 5f2ba0                                 // 0x0068f774: jal 0x5f2ba0
    a1 = v0 + 1;                                                // 0x0068f778: addiu $a1, $v0, 1
    at = 0x31 << 16;                                            // 0x0068f77c: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0068f780: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x68f7a0;                           // 0x0068f784: beqz $v1, 0x68f7a0
    v1 = 0x3f80 << 16;                                          // 0x0068f788: lui $v1, 0x3f80
    v1 = 0x4000 << 16;                                          // 0x0068f78c: lui $v1, 0x4000
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f790: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f794: nop 
    FPU_F20 = FPU_F20 / FPU_F0;                                 // 0x0068f798: div.s $f20, $f20, $f0
    v1 = 0x3f80 << 16;                                          // 0x0068f79c: lui $v1, 0x3f80
label_0x68f7a0:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f7a0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f7a4: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0068f7a8: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x68fb5c;                          // 0x0068f7ac: bc1t 0x68fb5c
    /* nop */                                                   // 0x0068f7b0: nop 
    FPU_F2 = *(float*)((s0) + 0x50);  // Load float             // 0x0068f7b4: lwc1 $f2, 0x50($s0)
    FPU_F1 = *(float*)((s0) + 0x20);  // Load float             // 0x0068f7b8: lwc1 $f1, 0x20($s0)
    FPU_F0 = *(float*)((s2) + 0x30);  // Load float             // 0x0068f7bc: lwc1 $f0, 0x30($s2)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0068f7c0: sub.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F20;                                  // 0x0068f7c4: div.s $f1, $f1, $f20
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0068f7c8: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x30) = FPU_F0;  // Store float            // 0x0068f7cc: swc1 $f0, 0x30($s2)
    v1 = *(uint8_t*)((s0) + 0x55);                              // 0x0068f7d0: lbu $v1, 0x55($s0)
    if (v1 < 0) goto label_0x68f7e8;                            // 0x0068f7d4: bltz $v1, 0x68f7e8
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f7d8: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f7dc: mtc1 $v1, $f0
    goto label_0x68f800;                                        // 0x0068f7e0: b 0x68f800
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f7e4: cvt.s.w $f1, $f0
label_0x68f7e8:
    v1 = v1 & 1;                                                // 0x0068f7e8: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f7ec: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f7f0: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f7f4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f7f8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f7fc: add.s $f1, $f1, $f1
label_0x68f800:
    v1 = *(uint8_t*)((s0) + 0x25);                              // 0x0068f800: lbu $v1, 0x25($s0)
    if (v1 < 0) goto label_0x68f818;                            // 0x0068f804: bltz $v1, 0x68f818
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f808: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f80c: mtc1 $v1, $f0
    goto label_0x68f830;                                        // 0x0068f810: b 0x68f830
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f814: cvt.s.w $f0, $f0
label_0x68f818:
    v1 = v1 & 1;                                                // 0x0068f818: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f81c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f820: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f824: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f828: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0068f82c: add.s $f0, $f0, $f0
label_0x68f830:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0068f830: sub.s $f1, $f1, $f0
    a0 = 0x437f << 16;                                          // 0x0068f834: lui $a0, 0x437f
    v1 = *(uint8_t*)((s0) + 0x56);                              // 0x0068f838: lbu $v1, 0x56($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f83c: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f840: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f844: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f848: nop 
    /* nop */                                                   // 0x0068f84c: nop 
    FPU_F4 = FPU_F0 / FPU_F20;                                  // 0x0068f850: div.s $f4, $f0, $f20
    /* nop */                                                   // 0x0068f854: nop 
    /* nop */                                                   // 0x0068f858: nop 
    if (v1 < 0) goto label_0x68f870;                            // 0x0068f85c: bltz $v1, 0x68f870
    /* nop */                                                   // 0x0068f860: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f864: mtc1 $v1, $f0
    goto label_0x68f88c;                                        // 0x0068f868: b 0x68f88c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f86c: cvt.s.w $f1, $f0
label_0x68f870:
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f870: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x0068f874: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f878: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f87c: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f880: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f884: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f888: add.s $f1, $f1, $f1
label_0x68f88c:
    v1 = *(uint8_t*)((s0) + 0x26);                              // 0x0068f88c: lbu $v1, 0x26($s0)
    if (v1 < 0) goto label_0x68f8a4;                            // 0x0068f890: bltz $v1, 0x68f8a4
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f894: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f898: mtc1 $v1, $f0
    goto label_0x68f8bc;                                        // 0x0068f89c: b 0x68f8bc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f8a0: cvt.s.w $f0, $f0
label_0x68f8a4:
    v1 = v1 & 1;                                                // 0x0068f8a4: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f8a8: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f8ac: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f8b0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f8b4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0068f8b8: add.s $f0, $f0, $f0
label_0x68f8bc:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0068f8bc: sub.s $f1, $f1, $f0
    a0 = 0x437f << 16;                                          // 0x0068f8c0: lui $a0, 0x437f
    v1 = *(uint8_t*)((s0) + 0x54);                              // 0x0068f8c4: lbu $v1, 0x54($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f8c8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f8cc: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f8d0: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f8d4: nop 
    /* nop */                                                   // 0x0068f8d8: nop 
    FPU_F3 = FPU_F0 / FPU_F20;                                  // 0x0068f8dc: div.s $f3, $f0, $f20
    /* nop */                                                   // 0x0068f8e0: nop 
    /* nop */                                                   // 0x0068f8e4: nop 
    if (v1 < 0) goto label_0x68f8fc;                            // 0x0068f8e8: bltz $v1, 0x68f8fc
    /* nop */                                                   // 0x0068f8ec: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f8f0: mtc1 $v1, $f0
    goto label_0x68f918;                                        // 0x0068f8f4: b 0x68f918
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f8f8: cvt.s.w $f1, $f0
label_0x68f8fc:
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f8fc: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x0068f900: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f904: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f908: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f90c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f910: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f914: add.s $f1, $f1, $f1
label_0x68f918:
    v1 = *(uint8_t*)((s0) + 0x24);                              // 0x0068f918: lbu $v1, 0x24($s0)
    if (v1 < 0) goto label_0x68f930;                            // 0x0068f91c: bltz $v1, 0x68f930
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f920: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f924: mtc1 $v1, $f0
    goto label_0x68f948;                                        // 0x0068f928: b 0x68f948
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f92c: cvt.s.w $f0, $f0
label_0x68f930:
    v1 = v1 & 1;                                                // 0x0068f930: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f934: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f938: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f93c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f940: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0068f944: add.s $f0, $f0, $f0
label_0x68f948:
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x0068f948: sub.s $f2, $f1, $f0
    v1 = 0x437f << 16;                                          // 0x0068f94c: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0068f950: mtc1 $v1, $f1
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0068f954: lwc1 $f0, 0($s2)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0068f958: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F20;                                  // 0x0068f95c: div.s $f1, $f1, $f20
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0068f960: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0068f964: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x0068f968: lwc1 $f0, 4($s2)
    FPU_F0 = FPU_F0 + FPU_F4;                                   // 0x0068f96c: add.s $f0, $f0, $f4
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x0068f970: swc1 $f0, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0068f974: lwc1 $f0, 8($s2)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x0068f978: add.s $f0, $f0, $f3
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x0068f97c: swc1 $f0, 8($s2)
    v1 = *(uint8_t*)((s0) + 0x59);                              // 0x0068f980: lbu $v1, 0x59($s0)
    if (v1 < 0) goto label_0x68f998;                            // 0x0068f984: bltz $v1, 0x68f998
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f988: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f98c: mtc1 $v1, $f0
    goto label_0x68f9b0;                                        // 0x0068f990: b 0x68f9b0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f994: cvt.s.w $f1, $f0
label_0x68f998:
    v1 = v1 & 1;                                                // 0x0068f998: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f99c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f9a0: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f9a4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f9a8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f9ac: add.s $f1, $f1, $f1
label_0x68f9b0:
    v1 = *(uint8_t*)((s0) + 0x29);                              // 0x0068f9b0: lbu $v1, 0x29($s0)
    if (v1 < 0) goto label_0x68f9c8;                            // 0x0068f9b4: bltz $v1, 0x68f9c8
    a0 = (unsigned)v1 >> 1;                                     // 0x0068f9b8: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f9bc: mtc1 $v1, $f0
    goto label_0x68f9e0;                                        // 0x0068f9c0: b 0x68f9e0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f9c4: cvt.s.w $f0, $f0
label_0x68f9c8:
    v1 = v1 & 1;                                                // 0x0068f9c8: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068f9cc: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f9d0: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f9d4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f9d8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0068f9dc: add.s $f0, $f0, $f0
label_0x68f9e0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0068f9e0: sub.s $f1, $f1, $f0
    a0 = 0x437f << 16;                                          // 0x0068f9e4: lui $a0, 0x437f
    v1 = *(uint8_t*)((s0) + 0x5a);                              // 0x0068f9e8: lbu $v1, 0x5a($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068f9ec: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068f9f0: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f9f4: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f9f8: nop 
    /* nop */                                                   // 0x0068f9fc: nop 
    FPU_F4 = FPU_F0 / FPU_F20;                                  // 0x0068fa00: div.s $f4, $f0, $f20
    /* nop */                                                   // 0x0068fa04: nop 
    /* nop */                                                   // 0x0068fa08: nop 
    if (v1 < 0) goto label_0x68fa20;                            // 0x0068fa0c: bltz $v1, 0x68fa20
    /* nop */                                                   // 0x0068fa10: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068fa14: mtc1 $v1, $f0
    goto label_0x68fa3c;                                        // 0x0068fa18: b 0x68fa3c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068fa1c: cvt.s.w $f1, $f0
label_0x68fa20:
    a0 = (unsigned)v1 >> 1;                                     // 0x0068fa20: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x0068fa24: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068fa28: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068fa2c: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068fa30: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068fa34: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068fa38: add.s $f1, $f1, $f1
label_0x68fa3c:
    v1 = *(uint8_t*)((s0) + 0x2a);                              // 0x0068fa3c: lbu $v1, 0x2a($s0)
    if (v1 < 0) goto label_0x68fa54;                            // 0x0068fa40: bltz $v1, 0x68fa54
    a0 = (unsigned)v1 >> 1;                                     // 0x0068fa44: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068fa48: mtc1 $v1, $f0
    goto label_0x68fa6c;                                        // 0x0068fa4c: b 0x68fa6c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068fa50: cvt.s.w $f0, $f0
label_0x68fa54:
    v1 = v1 & 1;                                                // 0x0068fa54: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068fa58: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068fa5c: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068fa60: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068fa64: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0068fa68: add.s $f0, $f0, $f0
label_0x68fa6c:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0068fa6c: sub.s $f1, $f1, $f0
    a0 = 0x437f << 16;                                          // 0x0068fa70: lui $a0, 0x437f
    v1 = *(uint8_t*)((s0) + 0x58);                              // 0x0068fa74: lbu $v1, 0x58($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068fa78: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068fa7c: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068fa80: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068fa84: nop 
    /* nop */                                                   // 0x0068fa88: nop 
    FPU_F3 = FPU_F0 / FPU_F20;                                  // 0x0068fa8c: div.s $f3, $f0, $f20
    /* nop */                                                   // 0x0068fa90: nop 
    /* nop */                                                   // 0x0068fa94: nop 
    if (v1 < 0) goto label_0x68faac;                            // 0x0068fa98: bltz $v1, 0x68faac
    /* nop */                                                   // 0x0068fa9c: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068faa0: mtc1 $v1, $f0
    goto label_0x68fac8;                                        // 0x0068faa4: b 0x68fac8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068faa8: cvt.s.w $f1, $f0
label_0x68faac:
    a0 = (unsigned)v1 >> 1;                                     // 0x0068faac: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x0068fab0: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068fab4: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068fab8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068fabc: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068fac0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068fac4: add.s $f1, $f1, $f1
label_0x68fac8:
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x0068fac8: lbu $v1, 0x28($s0)
    if (v1 < 0) goto label_0x68fae0;                            // 0x0068facc: bltz $v1, 0x68fae0
    a0 = (unsigned)v1 >> 1;                                     // 0x0068fad0: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068fad4: mtc1 $v1, $f0
    goto label_0x68faf8;                                        // 0x0068fad8: b 0x68faf8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068fadc: cvt.s.w $f0, $f0
label_0x68fae0:
    v1 = v1 & 1;                                                // 0x0068fae0: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0068fae4: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068fae8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068faec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068faf0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0068faf4: add.s $f0, $f0, $f0
label_0x68faf8:
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x0068faf8: sub.s $f2, $f1, $f0
    v1 = 0x437f << 16;                                          // 0x0068fafc: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0068fb00: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s2) + 0x10);  // Load float             // 0x0068fb04: lwc1 $f0, 0x10($s2)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0068fb08: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F20;                                  // 0x0068fb0c: div.s $f1, $f1, $f20
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0068fb10: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x10) = FPU_F0;  // Store float            // 0x0068fb14: swc1 $f0, 0x10($s2)
    FPU_F0 = *(float*)((s2) + 0x14);  // Load float             // 0x0068fb18: lwc1 $f0, 0x14($s2)
    FPU_F0 = FPU_F0 + FPU_F4;                                   // 0x0068fb1c: add.s $f0, $f0, $f4
    *(float*)((s2) + 0x14) = FPU_F0;  // Store float            // 0x0068fb20: swc1 $f0, 0x14($s2)
    FPU_F0 = *(float*)((s2) + 0x18);  // Load float             // 0x0068fb24: lwc1 $f0, 0x18($s2)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x0068fb28: add.s $f0, $f0, $f3
    *(float*)((s2) + 0x18) = FPU_F0;  // Store float            // 0x0068fb2c: swc1 $f0, 0x18($s2)
    FPU_F2 = *(float*)((s0) + 0x5c);  // Load float             // 0x0068fb30: lwc1 $f2, 0x5c($s0)
    FPU_F1 = *(float*)((s0) + 0x2c);  // Load float             // 0x0068fb34: lwc1 $f1, 0x2c($s0)
    FPU_F0 = *(float*)((s2) + 0x2c);  // Load float             // 0x0068fb38: lwc1 $f0, 0x2c($s2)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0068fb3c: sub.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F20;                                  // 0x0068fb40: div.s $f1, $f1, $f20
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0068fb44: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x2c) = FPU_F0;  // Store float            // 0x0068fb48: swc1 $f0, 0x2c($s2)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0068fb4c: lb $v1, 1($s0)
    if (v1 != 0) goto label_0x68fb5c;                           // 0x0068fb50: bnez $v1, 0x68fb5c
    /* nop */                                                   // 0x0068fb54: nop 
    *(uint32_t*)((s2) + 0x2c) = 0;                              // 0x0068fb58: sw $zero, 0x2c($s2)
label_0x68fb5c:
    a1 = *(int32_t*)(s1);                                       // 0x0068fb5c: lw $a1, 0($s1)
    v1 = 2;                                                     // 0x0068fb60: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x0068fb64: lbu $a0, 2($a1)
    if (a0 != v1) goto label_0x68fb90;                          // 0x0068fb68: bne $a0, $v1, 0x68fb90
    /* nop */                                                   // 0x0068fb6c: nop 
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x0068fb70: lbu $v1, 1($a1)
    a2 = 0x34;                                                  // 0x0068fb74: addiu $a2, $zero, 0x34
    v0 = g_0024b1b0;  // Global at 0x0024b1b0 (gp-0x5f40)       // 0x0068fb78: lw $v0, -0x5f40($gp)
    a1 = s2;                                                    // 0x0068fb7c: move $a1, $s2
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x0068fb80: sb $v1, 1($v0)
    v0 = g_0024b1b0;  // Global at 0x0024b1b0 (gp-0x5f40)       // 0x0068fb84: lw $v0, -0x5f40($gp)
    func_00107ab8();  // 107ab8                                 // 0x0068fb88: jal 0x107ab8
    a0 = v0 + 4;                                                // 0x0068fb8c: addiu $a0, $v0, 4
label_0x68fb90:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0068fb90: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0068fb94: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0068fb98: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0068fb9c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0068fba0: lq $s0, 0x10($sp)
    return;                                                     // 0x0068fba4: jr $ra
    sp = sp + 0x50;                                             // 0x0068fba8: addiu $sp, $sp, 0x50
}