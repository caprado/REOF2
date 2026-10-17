void func_0064f6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0064f6d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0064f6d4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0064f6d8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0064f6dc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0064f6e0: swc1 $f20, 0($sp)
    FPU_F20 = *(float*)((a0) + 0x1e8);  // Load float           // 0x0064f6e4: lwc1 $f20, 0x1e8($a0)
    s0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x0064f6e8: lbu $s0, 0xbb2($a0)
    func_0063b190();  // 63b190                                 // 0x0064f6ec: jal 0x63b190
    s1 = a0;                                                    // 0x0064f6f0: move $s1, $a0
    if (v0 == 0) goto label_0x64f754;                           // 0x0064f6f4: beqz $v0, 0x64f754
    /* nop */                                                   // 0x0064f6f8: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064f6fc: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064f700: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064f704: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064f708: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064f70c: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064f710: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064f714: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064f718: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064f71c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064f720: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064f724: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064f728: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0064f72c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064f730: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f734: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064f738: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f73c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064f740: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064f744: jal 0x55efb0
    a0 = s1;                                                    // 0x0064f748: move $a0, $s1
    goto label_0x64fa38;                                        // 0x0064f74c: b 0x64fa38
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0064f750: ld $ra, 0x30($sp)
label_0x64f754:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064f754: lbu $a0, 0xa($s1)
    v1 = 0x15;                                                  // 0x0064f758: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x64f888;                          // 0x0064f75c: beq $a0, $v1, 0x64f888
    v1 = 0x14;                                                  // 0x0064f760: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x64f7a0;                          // 0x0064f764: beq $a0, $v1, 0x64f7a0
    /* nop */                                                   // 0x0064f768: nop 
    if (a0 == 0) goto label_0x64f77c;                           // 0x0064f76c: beqz $a0, 0x64f77c
    /* nop */                                                   // 0x0064f770: nop 
    goto label_0x64fa34;                                        // 0x0064f774: b 0x64fa34
    /* nop */                                                   // 0x0064f778: nop 
label_0x64f77c:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064f77c: sb $v1, 0xa($s1)
    v0 = 0x80;                                                  // 0x0064f780: addiu $v0, $zero, 0x80
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064f784: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x0064f788: move $a0, $s1
    v0 = 1;                                                     // 0x0064f78c: addiu $v0, $zero, 1
    func_0063b140();  // 63b140                                 // 0x0064f790: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x0064f794: sb $v0, 0xd14($s1)
    v0 = 0x3f80 << 16;                                          // 0x0064f798: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x0064f79c: sw $v0, 0xbc0($s1)
label_0x64f7a0:
    a3 = *(uint8_t*)((s1) + 0xa);                               // 0x0064f7a0: lbu $a3, 0xa($s1)
    v0 = 0x4080 << 16;                                          // 0x0064f7a4: lui $v0, 0x4080
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064f7a8: mtc1 $v0, $f13
    a1 = 0x72 << 16;                                            // 0x0064f7ac: lui $a1, 0x72
    v1 = 0x73 << 16;                                            // 0x0064f7b0: lui $v1, 0x73
    a2 = 0x3f80 << 16;                                          // 0x0064f7b4: lui $a2, 0x3f80
    a1 = 0x00726f95;  // a1 + 0x6f95                            // 0x0064f7b8: addiu $a1, $a1, 0x6f95
    v1 = 0x00732858;  // v1 + 0x2858                            // 0x0064f7bc: addiu $v1, $v1, 0x2858
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f7c0: mtc1 $zero, $f12
    v0 = a3 + 1;                                                // 0x0064f7c4: addiu $v0, $a3, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064f7c8: sb $v0, 0xa($s1)
    *(uint32_t*)((s1) + 0xbc0) = a2;                            // 0x0064f7cc: sw $a2, 0xbc0($s1)
    a2 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064f7d0: lhu $a2, 0xcb8($s1)
    v0 = a2 << 4;                                               // 0x0064f7d4: sll $v0, $a2, 4
    v0 = v0 + a2;                                               // 0x0064f7d8: addu $v0, $v0, $a2
    v0 = v0 << 2;                                               // 0x0064f7dc: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x0064f7e0: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0064f7e4: lbu $v0, 0($v0)
    v0 = v0 << 5;                                               // 0x0064f7e8: sll $v0, $v0, 5
    v0 = v1 + v0;                                               // 0x0064f7ec: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x0064f7f0: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f7f4: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0064f7f8: move $a0, $s1
    a2 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064f7fc: lhu $a2, 0xcb8($s1)
    a0 = 0x72 << 16;                                            // 0x0064f800: lui $a0, 0x72
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x0064f804: addiu $a0, $a0, 0x6f95
    v1 = 0xc;                                                   // 0x0064f808: addiu $v1, $zero, 0xc
    a1 = a2 << 4;                                               // 0x0064f80c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0064f810: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064f814: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0064f818: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0064f81c: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x64fa34;                          // 0x0064f820: bne $a0, $v1, 0x64fa34
    /* nop */                                                   // 0x0064f824: nop 
    v0 = *(int16_t*)((s1) + 0x544);                             // 0x0064f828: lh $v0, 0x544($s1)
    v1 = 0x73 << 16;                                            // 0x0064f82c: lui $v1, 0x73
    a1 = 0x39 << 16;                                            // 0x0064f830: lui $a1, 0x39
    v1 = 0x00732700;  // v1 + 0x2700                            // 0x0064f834: addiu $v1, $v1, 0x2700
    a1 = 0x00397b5c;  // a1 + 0x7b5c                            // 0x0064f838: addiu $a1, $a1, 0x7b5c
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f83c: mtc1 $zero, $f12
    v0 = v0 | 2;                                                // 0x0064f840: ori $v0, $v0, 2
    *(uint16_t*)((s1) + 0x544) = v0;                            // 0x0064f844: sh $v0, 0x544($s1)
    a3 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0064f848: lbu $a3, 0xc8c($s1)
    a0 = *(uint8_t*)((s1) + 0xbb2);                             // 0x0064f84c: lbu $a0, 0xbb2($s1)
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0064f850: lbu $v0, 0xbb1($s1)
    a2 = a3 << 4;                                               // 0x0064f854: sll $a2, $a3, 4
    a0 = a0 << 3;                                               // 0x0064f858: sll $a0, $a0, 3
    a2 = a2 - a3;                                               // 0x0064f85c: subu $a2, $a2, $a3
    v1 = v1 + a0;                                               // 0x0064f860: addu $v1, $v1, $a0
    v0 = v0 << 2;                                               // 0x0064f864: sll $v0, $v0, 2
    a0 = a2 << 2;                                               // 0x0064f868: sll $a0, $a2, 2
    v0 = v0 + v1;                                               // 0x0064f86c: addu $v0, $v0, $v1
    a0 = a1 + a0;                                               // 0x0064f870: addu $a0, $a1, $a0
    a1 = *(int32_t*)(v0);                                       // 0x0064f874: lw $a1, 0($v0)
    func_0055fb50();  // 55fb50                                 // 0x0064f878: jal 0x55fb50
    a0 = *(int32_t*)(a0);                                       // 0x0064f87c: lw $a0, 0($a0)
    goto label_0x64fa34;                                        // 0x0064f880: b 0x64fa34
    /* nop */                                                   // 0x0064f884: nop 
label_0x64f888:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064f888: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064f88c: jal 0x55eb00
    a0 = s1;                                                    // 0x0064f890: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064f894: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064f898: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64f8fc;                           // 0x0064f89c: blez $v1, 0x64f8fc
    /* nop */                                                   // 0x0064f8a0: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064f8a4: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064f8a8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064f8ac: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064f8b0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064f8b4: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064f8b8: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064f8bc: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064f8c0: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064f8c4: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064f8c8: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064f8cc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064f8d0: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0064f8d4: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064f8d8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064f8dc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064f8e0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064f8e4: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0064f8e8: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x0064f8ec: jal 0x55efb0
    a0 = s1;                                                    // 0x0064f8f0: move $a0, $s1
    goto label_0x64fa34;                                        // 0x0064f8f4: b 0x64fa34
    /* nop */                                                   // 0x0064f8f8: nop 
label_0x64f8fc:
    a2 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064f8fc: lhu $a2, 0xcb8($s1)
    a0 = 0x72 << 16;                                            // 0x0064f900: lui $a0, 0x72
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x0064f904: addiu $a0, $a0, 0x6f95
    v1 = 0xc;                                                   // 0x0064f908: addiu $v1, $zero, 0xc
    a1 = a2 << 4;                                               // 0x0064f90c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0064f910: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064f914: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0064f918: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0064f91c: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x64f980;                          // 0x0064f920: bne $a0, $v1, 0x64f980
    /* nop */                                                   // 0x0064f924: nop 
    v0 = *(int16_t*)((s1) + 0x544);                             // 0x0064f928: lh $v0, 0x544($s1)
    v1 = 0x73 << 16;                                            // 0x0064f92c: lui $v1, 0x73
    a1 = 0x39 << 16;                                            // 0x0064f930: lui $a1, 0x39
    v1 = 0x00732700;  // v1 + 0x2700                            // 0x0064f934: addiu $v1, $v1, 0x2700
    a1 = 0x00397b5c;  // a1 + 0x7b5c                            // 0x0064f938: addiu $a1, $a1, 0x7b5c
    v0 = v0 | 2;                                                // 0x0064f93c: ori $v0, $v0, 2
    *(uint16_t*)((s1) + 0x544) = v0;                            // 0x0064f940: sh $v0, 0x544($s1)
    a3 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0064f944: lbu $a3, 0xc8c($s1)
    a0 = *(uint8_t*)((s1) + 0xbb2);                             // 0x0064f948: lbu $a0, 0xbb2($s1)
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0064f94c: lbu $v0, 0xbb1($s1)
    a2 = a3 << 4;                                               // 0x0064f950: sll $a2, $a3, 4
    a0 = a0 << 3;                                               // 0x0064f954: sll $a0, $a0, 3
    a2 = a2 - a3;                                               // 0x0064f958: subu $a2, $a2, $a3
    v1 = v1 + a0;                                               // 0x0064f95c: addu $v1, $v1, $a0
    v0 = v0 << 2;                                               // 0x0064f960: sll $v0, $v0, 2
    a0 = a2 << 2;                                               // 0x0064f964: sll $a0, $a2, 2
    v0 = v0 + v1;                                               // 0x0064f968: addu $v0, $v0, $v1
    a0 = a1 + a0;                                               // 0x0064f96c: addu $a0, $a1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x0064f970: lw $a0, 0($a0)
    a1 = *(int32_t*)(v0);                                       // 0x0064f974: lw $a1, 0($v0)
    func_0055fb50();  // 55fb50                                 // 0x0064f978: jal 0x55fb50
    FPU_F12 = *(float*)((s1) + 0x204);  // Load float           // 0x0064f97c: lwc1 $f12, 0x204($s1)
label_0x64f980:
    a2 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064f980: lhu $a2, 0xcb8($s1)
    v1 = 0x72 << 16;                                            // 0x0064f984: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x0064f988: addiu $v1, $v1, 0x6f95
    a0 = 1;                                                     // 0x0064f98c: addiu $a0, $zero, 1
    a1 = a2 << 4;                                               // 0x0064f990: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0064f994: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064f998: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0064f99c: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x0064f9a0: lbu $v1, 0($v1)
    if (v1 == a0) goto label_0x64f9b4;                          // 0x0064f9a4: beq $v1, $a0, 0x64f9b4
    v1 = s0 & 0xff;                                             // 0x0064f9a8: andi $v1, $s0, 0xff
    goto label_0x64fa34;                                        // 0x0064f9ac: b 0x64fa34
    /* nop */                                                   // 0x0064f9b0: nop 
label_0x64f9b4:
    if (v1 == a0) goto label_0x64f9cc;                          // 0x0064f9b4: beq $v1, $a0, 0x64f9cc
    /* nop */                                                   // 0x0064f9b8: nop 
    if (v1 == 0) goto label_0x64f9cc;                           // 0x0064f9bc: beqz $v1, 0x64f9cc
    /* nop */                                                   // 0x0064f9c0: nop 
    goto label_0x64f9d8;                                        // 0x0064f9c4: b 0x64f9d8
    FPU_F0 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0064f9c8: lwc1 $f0, 0x1e4($s1)
label_0x64f9cc:
    v1 = 0x4248 << 16;                                          // 0x0064f9cc: lui $v1, 0x4248
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x0064f9d0: mtc1 $v1, $f20
    FPU_F0 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0064f9d4: lwc1 $f0, 0x1e4($s1)
label_0x64f9d8:
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0064f9d8: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x64fa34;                          // 0x0064f9dc: bc1t 0x64fa34
    /* nop */                                                   // 0x0064f9e0: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064f9e4: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064f9e8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064f9ec: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064f9f0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064f9f4: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064f9f8: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064f9fc: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064fa00: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064fa04: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064fa08: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064fa0c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064fa10: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0064fa14: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064fa18: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064fa1c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064fa20: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064fa24: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0064fa28: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x0064fa2c: jal 0x55efb0
    a0 = s1;                                                    // 0x0064fa30: move $a0, $s1
label_0x64fa34:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0064fa34: ld $ra, 0x30($sp)
label_0x64fa38:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0064fa38: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0064fa3c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0064fa40: lq $s0, 0x10($sp)
    return;                                                     // 0x0064fa44: jr $ra
    sp = sp + 0x40;                                             // 0x0064fa48: addiu $sp, $sp, 0x40
}