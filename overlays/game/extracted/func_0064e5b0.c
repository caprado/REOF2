void func_0064e5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0064e5b0: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x0064e5b4: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0064e5b8: sd $ra, 0x30($sp)
    v0 = 0x00726f95;  // v0 + 0x6f95                            // 0x0064e5bc: addiu $v0, $v0, 0x6f95
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0064e5c0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064e5c4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064e5c8: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0xcb8);                            // 0x0064e5cc: lhu $a1, 0xcb8($a0)
    v1 = a1 << 4;                                               // 0x0064e5d0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0064e5d4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0064e5d8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064e5dc: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x0064e5e0: lbu $s0, 0($v0)
    func_0063b190();  // 63b190                                 // 0x0064e5e4: jal 0x63b190
    s2 = a0;                                                    // 0x0064e5e8: move $s2, $a0
    if (v0 == 0) goto label_0x64e64c;                           // 0x0064e5ec: beqz $v0, 0x64e64c
    /* nop */                                                   // 0x0064e5f0: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0064e5f4: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0064e5f8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0064e5fc: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0064e600: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064e604: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0064e608: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0064e60c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064e610: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064e614: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064e618: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064e61c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064e620: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0064e624: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064e628: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064e62c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064e630: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064e634: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064e638: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064e63c: jal 0x55efb0
    a0 = s2;                                                    // 0x0064e640: move $a0, $s2
    goto label_0x64ef04;                                        // 0x0064e644: b 0x64ef04
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0064e648: ld $ra, 0x30($sp)
label_0x64e64c:
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0064e64c: lw $a0, 0xbb8($s2)
    v1 = 0x8000 << 16;                                          // 0x0064e650: lui $v1, 0x8000
    v1 = a0 & v1;                                               // 0x0064e654: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x64ef00;                           // 0x0064e658: bnez $v1, 0x64ef00
    /* nop */                                                   // 0x0064e65c: nop 
    v0 = *(int16_t*)((s2) + 0xbe0);                             // 0x0064e660: lh $v0, 0xbe0($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0064e664: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0064e668: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0064e66c: cvt.s.w $f12, $f0
    v1 = 0x1555;                                                // 0x0064e670: addiu $v1, $zero, 0x1555
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0064e674: mtc1 $v1, $f1
    /* nop */                                                   // 0x0064e678: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0064e67c: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0064e680: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x64e694;                         // 0x0064e684: bc1f 0x64e694
    v1 = 1;                                                     // 0x0064e688: addiu $v1, $zero, 1
    goto label_0x64e6ac;                                        // 0x0064e68c: b 0x64e6ac
    *(uint8_t*)((s2) + 0xbe5) = v1;                             // 0x0064e690: sb $v1, 0xbe5($s2)
label_0x64e694:
    v1 = *(int16_t*)((s2) + 0xbe0);                             // 0x0064e694: lh $v1, 0xbe0($s2)
    if (v1 <= 0) goto label_0x64e6a8;                           // 0x0064e698: blez $v1, 0x64e6a8
    v1 = 2;                                                     // 0x0064e69c: addiu $v1, $zero, 2
    goto label_0x64e6ac;                                        // 0x0064e6a0: b 0x64e6ac
    *(uint8_t*)((s2) + 0xbe5) = 0;                              // 0x0064e6a4: sb $zero, 0xbe5($s2)
label_0x64e6a8:
    *(uint8_t*)((s2) + 0xbe5) = v1;                             // 0x0064e6a8: sb $v1, 0xbe5($s2)
label_0x64e6ac:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0064e6ac: lbu $a0, 0xa($s2)
    v1 = 0x19;                                                  // 0x0064e6b0: addiu $v1, $zero, 0x19
    if (a0 == v1) goto label_0x64ee24;                          // 0x0064e6b4: beq $a0, $v1, 0x64ee24
    v1 = 0x18;                                                  // 0x0064e6b8: addiu $v1, $zero, 0x18
    if (a0 == v1) goto label_0x64edb4;                          // 0x0064e6bc: beq $a0, $v1, 0x64edb4
    /* nop */                                                   // 0x0064e6c0: nop 
    v1 = 0x17;                                                  // 0x0064e6c4: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x64ed84;                          // 0x0064e6c8: beq $a0, $v1, 0x64ed84
    v1 = 0x16;                                                  // 0x0064e6cc: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x64eccc;                          // 0x0064e6d0: beq $a0, $v1, 0x64eccc
    /* nop */                                                   // 0x0064e6d4: nop 
    v1 = 0x15;                                                  // 0x0064e6d8: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x64e838;                          // 0x0064e6dc: beq $a0, $v1, 0x64e838
    v1 = 0x14;                                                  // 0x0064e6e0: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x64e770;                          // 0x0064e6e4: beq $a0, $v1, 0x64e770
    /* nop */                                                   // 0x0064e6e8: nop 
    if (a0 == 0) goto label_0x64e6fc;                           // 0x0064e6ec: beqz $a0, 0x64e6fc
    /* nop */                                                   // 0x0064e6f0: nop 
    goto label_0x64ef00;                                        // 0x0064e6f4: b 0x64ef00
    /* nop */                                                   // 0x0064e6f8: nop 
label_0x64e6fc:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064e6fc: sb $v1, 0xa($s2)
    v0 = 0x80;                                                  // 0x0064e700: addiu $v0, $zero, 0x80
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0064e704: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x0064e708: move $a0, $s2
    v0 = 1;                                                     // 0x0064e70c: addiu $v0, $zero, 1
    func_0063b140();  // 63b140                                 // 0x0064e710: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = v0;                             // 0x0064e714: sb $v0, 0xd14($s2)
    v0 = 0x3f80 << 16;                                          // 0x0064e718: lui $v0, 0x3f80
    a0 = s2;                                                    // 0x0064e71c: move $a0, $s2
    func_001afb80();  // 1afb80                                 // 0x0064e720: jal 0x1afb80
    *(uint32_t*)((s2) + 0xbc0) = v0;                            // 0x0064e724: sw $v0, 0xbc0($s2)
    v1 = 1;                                                     // 0x0064e728: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x64e770;                          // 0x0064e72c: bne $v0, $v1, 0x64e770
    /* nop */                                                   // 0x0064e730: nop 
    v0 = *(uint16_t*)((s2) + 0xcb8);                            // 0x0064e734: lhu $v0, 0xcb8($s2)
    if (v0 == 0) goto label_0x64e760;                           // 0x0064e738: beqz $v0, 0x64e760
    at = 0x39 << 16;                                            // 0x0064e73c: lui $at, 0x39
    at = 0x39 << 16;                                            // 0x0064e740: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x0064e744: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x0064e748: lui $at, 0x39
    v0 = g_0038add8;  // Global at 0x0038add8                   // 0x0064e74c: lw $v0, -0x5228($at)
    v0 = v0 + 1;                                                // 0x0064e750: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0064e754: lui $at, 0x39
    goto label_0x64e770;                                        // 0x0064e758: b 0x64e770
    g_0038add8 = v0;  // Global at 0x0038add8                   // 0x0064e75c: sw $v0, -0x5228($at)
label_0x64e760:
    v0 = g_0038ade0;  // Global at 0x0038ade0                   // 0x0064e760: lw $v0, -0x5220($at)
    v0 = v0 + 1;                                                // 0x0064e764: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0064e768: lui $at, 0x39
    g_0038ade0 = v0;  // Global at 0x0038ade0                   // 0x0064e76c: sw $v0, -0x5220($at)
label_0x64e770:
    v0 = 1;                                                     // 0x0064e770: addiu $v0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x0064e774: lui $v1, 0x3f80
    *(uint8_t*)((s2) + 0xd36) = v0;                             // 0x0064e778: sb $v0, 0xd36($s2)
    *(uint32_t*)((s2) + 0xbc0) = v1;                            // 0x0064e77c: sw $v1, 0xbc0($s2)
    v0 = 0xe;                                                   // 0x0064e780: addiu $v0, $zero, 0xe
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x0064e784: lbu $v1, 9($s2)
    if (v1 == v0) goto label_0x64e798;                          // 0x0064e788: beq $v1, $v0, 0x64e798
    /* nop */                                                   // 0x0064e78c: nop 
    goto label_0x64e7cc;                                        // 0x0064e790: b 0x64e7cc
    v1 = s0 & 0xffff;                                           // 0x0064e794: andi $v1, $s0, 0xffff
label_0x64e798:
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x0064e798: lbu $v1, 0xbe5($s2)
    v0 = 0x4120 << 16;                                          // 0x0064e79c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064e7a0: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0064e7a4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064e7a8: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0064e7ac: lui $v0, 0x72
    v0 = 0x0071df80;  // v0 + -0x2080                           // 0x0064e7b0: addiu $v0, $v0, -0x2080
    v1 = v1 + 7;                                                // 0x0064e7b4: addiu $v1, $v1, 7
    v1 = v1 << 3;                                               // 0x0064e7b8: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0064e7bc: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0064e7c0: addu $a1, $v0, $v1
    goto label_0x64e804;                                        // 0x0064e7c4: b 0x64e804
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064e7c8: sb $zero, 0xb($s2)
label_0x64e7cc:
    v0 = 0x73 << 16;                                            // 0x0064e7cc: lui $v0, 0x73
    a0 = v1 << 5;                                               // 0x0064e7d0: sll $a0, $v1, 5
    v0 = 0x0073285a;  // v0 + 0x285a                            // 0x0064e7d4: addiu $v0, $v0, 0x285a
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x0064e7d8: lbu $v1, 0xbe5($s2)
    a1 = v0 + a0;                                               // 0x0064e7dc: addu $a1, $v0, $a0
    v0 = 0x4080 << 16;                                          // 0x0064e7e0: lui $v0, 0x4080
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064e7e4: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064e7e8: mtc1 $zero, $f12
    v0 = v1 << 1;                                               // 0x0064e7ec: sll $v0, $v1, 1
    v0 = v0 + a1;                                               // 0x0064e7f0: addu $v0, $v0, $a1
    a1 = *(int16_t*)(v0);                                       // 0x0064e7f4: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064e7f8: jal 0x5a4bf0
    a0 = s2;                                                    // 0x0064e7fc: move $a0, $s2
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064e800: sb $zero, 0xb($s2)
label_0x64e804:
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x0064e804: sh $zero, 0xc($s2)
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0064e808: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0064e80c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064e810: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0064e814: lbu $v1, 0xbb0($s2)
    if (v1 != 0) goto label_0x64ef00;                           // 0x0064e818: bnez $v1, 0x64ef00
    at = 0x31 << 16;                                            // 0x0064e81c: lui $at, 0x31
    a0 = 5;                                                     // 0x0064e820: addiu $a0, $zero, 5
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0064e824: lbu $a1, 0x37ac($at)
    v1 = 0xa;                                                   // 0x0064e828: addiu $v1, $zero, 0xa
    if (a1 == 0) a0 = v1;                                       // 0x0064e82c: movz $a0, $v1, $a1
    goto label_0x64ef00;                                        // 0x0064e830: b 0x64ef00
    *(uint8_t*)((s2) + 0x32) = a0;                              // 0x0064e834: sb $a0, 0x32($s2)
label_0x64e838:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064e838: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064e83c: jal 0x55eb00
    a0 = s2;                                                    // 0x0064e840: move $a0, $s2
    v1 = *(uint8_t*)((s2) + 0x116);                             // 0x0064e844: lbu $v1, 0x116($s2)
    s1 = v0 & 0xff;                                             // 0x0064e848: andi $s1, $v0, 0xff
    if (v1 == 0) goto label_0x64e89c;                           // 0x0064e84c: beqz $v1, 0x64e89c
    a3 = 0;                                                     // 0x0064e850: move $a3, $zero
    a3 = v1 & 0xff;                                             // 0x0064e854: andi $a3, $v1, 0xff
    *(uint8_t*)((s2) + 0x116) = 0;                              // 0x0064e858: sb $zero, 0x116($s2)
    v1 = *(uint8_t*)((s2) + 0x117);                             // 0x0064e85c: lbu $v1, 0x117($s2)
    a0 = 0xff;                                                  // 0x0064e860: addiu $a0, $zero, 0xff
    if (v1 != a0) goto label_0x64e898;                          // 0x0064e864: bne $v1, $a0, 0x64e898
    /* nop */                                                   // 0x0064e868: nop 
    v1 = *(uint8_t*)((s2) + 0x118);                             // 0x0064e86c: lbu $v1, 0x118($s2)
    if (v1 != a0) goto label_0x64e898;                          // 0x0064e870: bne $v1, $a0, 0x64e898
    /* nop */                                                   // 0x0064e874: nop 
    v1 = *(uint8_t*)((s2) + 0x119);                             // 0x0064e878: lbu $v1, 0x119($s2)
    if (v1 != a0) goto label_0x64e898;                          // 0x0064e87c: bne $v1, $a0, 0x64e898
    /* nop */                                                   // 0x0064e880: nop 
    v1 = *(uint8_t*)((s2) + 0x11a);                             // 0x0064e884: lbu $v1, 0x11a($s2)
    if (v1 != a0) goto label_0x64e898;                          // 0x0064e888: bne $v1, $a0, 0x64e898
    v1 = a3 + 1;                                                // 0x0064e88c: addiu $v1, $a3, 1
    goto label_0x64e89c;                                        // 0x0064e890: b 0x64e89c
    a3 = v1 & 0xff;                                             // 0x0064e894: andi $a3, $v1, 0xff
label_0x64e898:
    a3 = 1;                                                     // 0x0064e898: daddiu $a3, $zero, 1
label_0x64e89c:
    s0 = s0 & 0xffff;                                           // 0x0064e89c: andi $s0, $s0, 0xffff
    a1 = 5;                                                     // 0x0064e8a0: addiu $a1, $zero, 5
    if (s0 == a1) goto label_0x64eabc;                          // 0x0064e8a4: beq $s0, $a1, 0x64eabc
    a0 = a3 & 0xff;                                             // 0x0064e8a8: andi $a0, $a3, 0xff
    v1 = 4;                                                     // 0x0064e8ac: addiu $v1, $zero, 4
    if (s0 == v1) goto label_0x64e9e4;                          // 0x0064e8b0: beq $s0, $v1, 0x64e9e4
    a0 = a3 & 0xff;                                             // 0x0064e8b4: andi $a0, $a3, 0xff
    a2 = 1;                                                     // 0x0064e8b8: addiu $a2, $zero, 1
    if (s0 == a2) goto label_0x64e99c;                          // 0x0064e8bc: beq $s0, $a2, 0x64e99c
    a0 = a3 & 0xff;                                             // 0x0064e8c0: andi $a0, $a3, 0xff
    if (s0 == 0) goto label_0x64e8d4;                           // 0x0064e8c4: beqz $s0, 0x64e8d4
    /* nop */                                                   // 0x0064e8c8: nop 
    goto label_0x64eb6c;                                        // 0x0064e8cc: b 0x64eb6c
    a0 = s1 & 0xff;                                             // 0x0064e8d0: andi $a0, $s1, 0xff
label_0x64e8d4:
    if (a3 == 0) goto label_0x64eb68;                           // 0x0064e8d4: beqz $a3, 0x64eb68
    /* nop */                                                   // 0x0064e8d8: nop 
    a0 = *(uint8_t*)((s2) + 0xbe5);                             // 0x0064e8dc: lbu $a0, 0xbe5($s2)
    v1 = 2;                                                     // 0x0064e8e0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64eb68;                          // 0x0064e8e4: beq $a0, $v1, 0x64eb68
    /* nop */                                                   // 0x0064e8e8: nop 
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0064e8ec: lbu $a0, 0xbb0($s2)
    if (a0 != 0) goto label_0x64e914;                           // 0x0064e8f0: bnez $a0, 0x64e914
    /* nop */                                                   // 0x0064e8f4: nop 
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x0064e8f8: lwc1 $f1, 0x1e4($s2)
    v1 = 0x4220 << 16;                                          // 0x0064e8fc: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0064e900: mtc1 $v1, $f0
    /* nop */                                                   // 0x0064e904: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0064e908: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x64eb68;                         // 0x0064e90c: bc1f 0x64eb68
    /* nop */                                                   // 0x0064e910: nop 
label_0x64e914:
    if (a0 != 0) goto label_0x64e954;                           // 0x0064e914: bnez $a0, 0x64e954
    /* nop */                                                   // 0x0064e918: nop 
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x0064e91c: lwc1 $f1, 0x1e4($s2)
    v0 = 0x4200 << 16;                                          // 0x0064e920: lui $v0, 0x4200
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0064e924: mtc1 $v0, $f0
    /* nop */                                                   // 0x0064e928: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0064e92c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x64e958;                         // 0x0064e930: bc1f 0x64e958
    a0 = s2;                                                    // 0x0064e934: move $a0, $s2
    func_001ae5c0();  // 1ae5c0                                 // 0x0064e938: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0064e93c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0064e940: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x0064e944: move $a0, $s2
    v0 = v0 & 1;                                                // 0x0064e948: andi $v0, $v0, 1
    func_001b83f0();  // 1b83f0                                 // 0x0064e94c: jal 0x1b83f0
    a1 = v0 + 3;                                                // 0x0064e950: addiu $a1, $v0, 3
label_0x64e954:
    a0 = s2;                                                    // 0x0064e954: move $a0, $s2
label_0x64e958:
    func_0055eff0();  // 55eff0                                 // 0x0064e958: jal 0x55eff0
    /* nop */                                                   // 0x0064e95c: nop 
    v0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0064e960: lbu $v0, 0xbb0($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064e964: mtc1 $zero, $f12
    if (v0 != 0) goto label_0x64e980;                           // 0x0064e968: bnez $v0, 0x64e980
    v0 = 0x4120 << 16;                                          // 0x0064e96c: lui $v0, 0x4120
    v0 = 0x41a0 << 16;                                          // 0x0064e970: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064e974: mtc1 $v0, $f13
    goto label_0x64e988;                                        // 0x0064e978: b 0x64e988
    a0 = s2;                                                    // 0x0064e97c: move $a0, $s2
label_0x64e980:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064e980: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0064e984: move $a0, $s2
label_0x64e988:
    func_005a4bf0();  // 5a4bf0                                 // 0x0064e988: jal 0x5a4bf0
    a1 = 0x307b;                                                // 0x0064e98c: addiu $a1, $zero, 0x307b
    v1 = 0x19;                                                  // 0x0064e990: addiu $v1, $zero, 0x19
    goto label_0x64eb68;                                        // 0x0064e994: b 0x64eb68
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064e998: sb $v1, 0xa($s2)
label_0x64e99c:
    v1 = 3;                                                     // 0x0064e99c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x64eb68;                          // 0x0064e9a0: beq $a0, $v1, 0x64eb68
    v1 = 2;                                                     // 0x0064e9a4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64e9c0;                          // 0x0064e9a8: beq $a0, $v1, 0x64e9c0
    /* nop */                                                   // 0x0064e9ac: nop 
    if (a0 == a2) goto label_0x64eb68;                          // 0x0064e9b0: beq $a0, $a2, 0x64eb68
    /* nop */                                                   // 0x0064e9b4: nop 
    goto label_0x64eb68;                                        // 0x0064e9b8: b 0x64eb68
    /* nop */                                                   // 0x0064e9bc: nop 
label_0x64e9c0:
    v0 = 0x16;                                                  // 0x0064e9c0: addiu $v0, $zero, 0x16
    a0 = s2;                                                    // 0x0064e9c4: move $a0, $s2
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064e9c8: sb $v0, 0xa($s2)
    v0 = *(uint8_t*)((s2) + 0x115);                             // 0x0064e9cc: lbu $v0, 0x115($s2)
    v0 = v0 | 1;                                                // 0x0064e9d0: ori $v0, $v0, 1
    func_006399e0();  // 6399e0                                 // 0x0064e9d4: jal 0x6399e0
    *(uint8_t*)((s2) + 0x115) = v0;                             // 0x0064e9d8: sb $v0, 0x115($s2)
    goto label_0x64eb68;                                        // 0x0064e9dc: b 0x64eb68
    /* nop */                                                   // 0x0064e9e0: nop 
label_0x64e9e4:
    v1 = 3;                                                     // 0x0064e9e4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x64eb68;                          // 0x0064e9e8: beq $a0, $v1, 0x64eb68
    v1 = 2;                                                     // 0x0064e9ec: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64ea6c;                          // 0x0064e9f0: beq $a0, $v1, 0x64ea6c
    /* nop */                                                   // 0x0064e9f4: nop 
    v1 = 1;                                                     // 0x0064e9f8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64ea0c;                          // 0x0064e9fc: beq $a0, $v1, 0x64ea0c
    /* nop */                                                   // 0x0064ea00: nop 
    goto label_0x64eb68;                                        // 0x0064ea04: b 0x64eb68
    /* nop */                                                   // 0x0064ea08: nop 
label_0x64ea0c:
    v0 = *(uint8_t*)((s2) + 0x115);                             // 0x0064ea0c: lbu $v0, 0x115($s2)
    a0 = s2;                                                    // 0x0064ea10: move $a0, $s2
    a1 = 0x7a;                                                  // 0x0064ea14: addiu $a1, $zero, 0x7a
    a2 = 0;                                                     // 0x0064ea18: move $a2, $zero
    v0 = v0 & 0xfe;                                             // 0x0064ea1c: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0064ea20: jal 0x5abda0
    *(uint8_t*)((s2) + 0x115) = v0;                             // 0x0064ea24: sb $v0, 0x115($s2)
    v1 = 0x18;                                                  // 0x0064ea28: addiu $v1, $zero, 0x18
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ea2c: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0064ea30: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x64eb68;                           // 0x0064ea34: bnez $v1, 0x64eb68
    at = 0x49 << 16;                                            // 0x0064ea38: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0064ea3c: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0064ea40: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x64eb68;                          // 0x0064ea44: bne $a0, $v1, 0x64eb68
    /* nop */                                                   // 0x0064ea48: nop 
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0064ea4c: lw $v1, 0xbb8($s2)
    v0 = 0x8000 << 16;                                          // 0x0064ea50: lui $v0, 0x8000
    a0 = s2;                                                    // 0x0064ea54: move $a0, $s2
    v0 = v1 | v0;                                               // 0x0064ea58: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x0064ea5c: jal 0x631c50
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0064ea60: sw $v0, 0xbb8($s2)
    goto label_0x64eb68;                                        // 0x0064ea64: b 0x64eb68
    /* nop */                                                   // 0x0064ea68: nop 
label_0x64ea6c:
    v1 = 0x16;                                                  // 0x0064ea6c: addiu $v1, $zero, 0x16
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ea70: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0x115);                             // 0x0064ea74: lbu $v1, 0x115($s2)
    v1 = v1 | 1;                                                // 0x0064ea78: ori $v1, $v1, 1
    *(uint8_t*)((s2) + 0x115) = v1;                             // 0x0064ea7c: sb $v1, 0x115($s2)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0064ea80: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x64eb68;                           // 0x0064ea84: bnez $v1, 0x64eb68
    at = 0x49 << 16;                                            // 0x0064ea88: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0064ea8c: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0064ea90: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x64eb68;                          // 0x0064ea94: bne $a0, $v1, 0x64eb68
    /* nop */                                                   // 0x0064ea98: nop 
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0064ea9c: lw $v1, 0xbb8($s2)
    v0 = 0x8000 << 16;                                          // 0x0064eaa0: lui $v0, 0x8000
    a0 = s2;                                                    // 0x0064eaa4: move $a0, $s2
    v0 = v1 | v0;                                               // 0x0064eaa8: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x0064eaac: jal 0x631c50
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0064eab0: sw $v0, 0xbb8($s2)
    goto label_0x64eb68;                                        // 0x0064eab4: b 0x64eb68
    /* nop */                                                   // 0x0064eab8: nop 
label_0x64eabc:
    v1 = 3;                                                     // 0x0064eabc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x64eb68;                          // 0x0064eac0: beq $a0, $v1, 0x64eb68
    v1 = 2;                                                     // 0x0064eac4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64eb20;                          // 0x0064eac8: beq $a0, $v1, 0x64eb20
    /* nop */                                                   // 0x0064eacc: nop 
    v1 = 1;                                                     // 0x0064ead0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64eae4;                          // 0x0064ead4: beq $a0, $v1, 0x64eae4
    /* nop */                                                   // 0x0064ead8: nop 
    goto label_0x64eb68;                                        // 0x0064eadc: b 0x64eb68
    /* nop */                                                   // 0x0064eae0: nop 
label_0x64eae4:
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0064eae4: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x64eb68;                           // 0x0064eae8: bnez $v1, 0x64eb68
    at = 0x49 << 16;                                            // 0x0064eaec: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0064eaf0: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0064eaf4: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x64eb68;                          // 0x0064eaf8: bne $a0, $v1, 0x64eb68
    /* nop */                                                   // 0x0064eafc: nop 
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0064eb00: lw $v1, 0xbb8($s2)
    v0 = 0x8000 << 16;                                          // 0x0064eb04: lui $v0, 0x8000
    a0 = s2;                                                    // 0x0064eb08: move $a0, $s2
    v0 = v1 | v0;                                               // 0x0064eb0c: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x0064eb10: jal 0x631c50
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0064eb14: sw $v0, 0xbb8($s2)
    goto label_0x64eb68;                                        // 0x0064eb18: b 0x64eb68
    /* nop */                                                   // 0x0064eb1c: nop 
label_0x64eb20:
    v1 = 0x16;                                                  // 0x0064eb20: addiu $v1, $zero, 0x16
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064eb24: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0x115);                             // 0x0064eb28: lbu $v1, 0x115($s2)
    v1 = v1 | 1;                                                // 0x0064eb2c: ori $v1, $v1, 1
    *(uint8_t*)((s2) + 0x115) = v1;                             // 0x0064eb30: sb $v1, 0x115($s2)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0064eb34: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x64eb68;                           // 0x0064eb38: bnez $v1, 0x64eb68
    at = 0x49 << 16;                                            // 0x0064eb3c: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0064eb40: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0064eb44: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x64eb68;                          // 0x0064eb48: bne $a0, $v1, 0x64eb68
    /* nop */                                                   // 0x0064eb4c: nop 
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0064eb50: lw $v1, 0xbb8($s2)
    v0 = 0x8000 << 16;                                          // 0x0064eb54: lui $v0, 0x8000
    a0 = s2;                                                    // 0x0064eb58: move $a0, $s2
    v0 = v1 | v0;                                               // 0x0064eb5c: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x0064eb60: jal 0x631c50
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0064eb64: sw $v0, 0xbb8($s2)
label_0x64eb68:
    a0 = s1 & 0xff;                                             // 0x0064eb68: andi $a0, $s1, 0xff
label_0x64eb6c:
    v1 = 1;                                                     // 0x0064eb6c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x64ef00;                          // 0x0064eb70: bne $a0, $v1, 0x64ef00
    /* nop */                                                   // 0x0064eb74: nop 
    v0 = 5;                                                     // 0x0064eb78: addiu $v0, $zero, 5
    if (s0 == v0) goto label_0x64ecbc;                          // 0x0064eb7c: beq $s0, $v0, 0x64ecbc
    a0 = s2;                                                    // 0x0064eb80: move $a0, $s2
    v0 = 4;                                                     // 0x0064eb84: addiu $v0, $zero, 4
    if (s0 == v0) goto label_0x64ecb8;                          // 0x0064eb88: beq $s0, $v0, 0x64ecb8
    /* nop */                                                   // 0x0064eb8c: nop 
    if (s0 == 0) goto label_0x64eba0;                           // 0x0064eb90: beqz $s0, 0x64eba0
    /* nop */                                                   // 0x0064eb94: nop 
    goto label_0x64ecb8;                                        // 0x0064eb98: b 0x64ecb8
    /* nop */                                                   // 0x0064eb9c: nop 
label_0x64eba0:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0064eba0: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x64ec54;                           // 0x0064eba4: bnez $v0, 0x64ec54
    /* nop */                                                   // 0x0064eba8: nop 
    v0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0064ebac: lbu $v0, 0xbb0($s2)
    if (v0 != 0) goto label_0x64ebec;                           // 0x0064ebb0: bnez $v0, 0x64ebec
    at = 0x49 << 16;                                            // 0x0064ebb4: lui $at, 0x49
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x0064ebb8: lbu $v1, 0xbe5($s2)
    v0 = 2;                                                     // 0x0064ebbc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x64ebec;                          // 0x0064ebc0: beq $v1, $v0, 0x64ebec
    /* nop */                                                   // 0x0064ebc4: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ebc8: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x0064ebcc: lui $a1, 0x72
    a0 = s2;                                                    // 0x0064ebd0: move $a0, $s2
    a1 = 0x0071df78;  // a1 + -0x2088                           // 0x0064ebd4: addiu $a1, $a1, -0x2088
    func_005a4ff0();  // 5a4ff0                                 // 0x0064ebd8: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0064ebdc: mov.s $f13, $f12
    v1 = 0x19;                                                  // 0x0064ebe0: addiu $v1, $zero, 0x19
    goto label_0x64ef00;                                        // 0x0064ebe4: b 0x64ef00
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ebe8: sb $v1, 0xa($s2)
label_0x64ebec:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064ebec: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064ebf0: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64ec30;                          // 0x0064ebf4: bne $v1, $v0, 0x64ec30
    v1 = 2;                                                     // 0x0064ebf8: addiu $v1, $zero, 2
    v0 = *(int32_t*)((s2) + 0xf90);                             // 0x0064ebfc: lw $v0, 0xf90($s2)
    v0 = v0 & 0x440;                                            // 0x0064ec00: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x64ec54;                           // 0x0064ec04: beqz $v0, 0x64ec54
    v1 = 2;                                                     // 0x0064ec08: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064ec0c: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0064ec10: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0064ec14: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0064ec18: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064ec1c: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064ec20: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064ec24: sb $zero, 0xb($s2)
    goto label_0x64ef00;                                        // 0x0064ec28: b 0x64ef00
    /* nop */                                                   // 0x0064ec2c: nop 
label_0x64ec30:
    v0 = 1;                                                     // 0x0064ec30: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0064ec34: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0064ec38: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0064ec3c: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064ec40: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064ec44: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064ec48: sb $zero, 0xb($s2)
    goto label_0x64ef00;                                        // 0x0064ec4c: b 0x64ef00
    /* nop */                                                   // 0x0064ec50: nop 
label_0x64ec54:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0064ec54: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0064ec58: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0064ec5c: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0064ec60: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064ec64: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0064ec68: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0064ec6c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064ec70: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064ec74: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064ec78: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064ec7c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064ec80: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0064ec84: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064ec88: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ec8c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ec90: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ec94: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0064ec98: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x0064ec9c: jal 0x55efb0
    a0 = s2;                                                    // 0x0064eca0: move $a0, $s2
    a0 = s2;                                                    // 0x0064eca4: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0064eca8: jal 0x65d140
    a1 = 1;                                                     // 0x0064ecac: addiu $a1, $zero, 1
    goto label_0x64ef00;                                        // 0x0064ecb0: b 0x64ef00
    /* nop */                                                   // 0x0064ecb4: nop 
label_0x64ecb8:
    a0 = s2;                                                    // 0x0064ecb8: move $a0, $s2
label_0x64ecbc:
    func_00557680();  // 557680                                 // 0x0064ecbc: jal 0x557680
    /* nop */                                                   // 0x0064ecc0: nop 
    goto label_0x64ef00;                                        // 0x0064ecc4: b 0x64ef00
    /* nop */                                                   // 0x0064ecc8: nop 
label_0x64eccc:
    v1 = a0 + 1;                                                // 0x0064eccc: addiu $v1, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ecd0: sb $v1, 0xa($s2)
    a0 = s0 & 0xffff;                                           // 0x0064ecd4: andi $a0, $s0, 0xffff
    v1 = 5;                                                     // 0x0064ecd8: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x64ed58;                          // 0x0064ecdc: beq $a0, $v1, 0x64ed58
    v1 = 4;                                                     // 0x0064ece0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x64ed2c;                          // 0x0064ece4: beq $a0, $v1, 0x64ed2c
    /* nop */                                                   // 0x0064ece8: nop 
    v1 = 1;                                                     // 0x0064ecec: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64ed00;                          // 0x0064ecf0: beq $a0, $v1, 0x64ed00
    /* nop */                                                   // 0x0064ecf4: nop 
    goto label_0x64ef00;                                        // 0x0064ecf8: b 0x64ef00
    /* nop */                                                   // 0x0064ecfc: nop 
label_0x64ed00:
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x0064ed00: lbu $v1, 0xbe5($s2)
    v0 = 0x40c0 << 16;                                          // 0x0064ed04: lui $v0, 0x40c0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ed08: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0064ed0c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ed10: mtc1 $zero, $f12
    v0 = v1 + 0x300b;                                           // 0x0064ed14: addiu $v0, $v1, 0x300b
    a1 = (int64_t)v0 << 0x30;                                   // 0x0064ed18: dsll32 $a1, $v0, 0x10
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ed1c: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0064ed20: dsra32 $a1, $a1, 0x10
    goto label_0x64ef00;                                        // 0x0064ed24: b 0x64ef00
    /* nop */                                                   // 0x0064ed28: nop 
label_0x64ed2c:
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x0064ed2c: lbu $v1, 0xbe5($s2)
    v0 = 0x40c0 << 16;                                          // 0x0064ed30: lui $v0, 0x40c0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ed34: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0064ed38: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ed3c: mtc1 $zero, $f12
    v0 = v1 + 0x302e;                                           // 0x0064ed40: addiu $v0, $v1, 0x302e
    a1 = (int64_t)v0 << 0x30;                                   // 0x0064ed44: dsll32 $a1, $v0, 0x10
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ed48: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0064ed4c: dsra32 $a1, $a1, 0x10
    goto label_0x64ef00;                                        // 0x0064ed50: b 0x64ef00
    /* nop */                                                   // 0x0064ed54: nop 
label_0x64ed58:
    v1 = *(uint8_t*)((s2) + 0xbe5);                             // 0x0064ed58: lbu $v1, 0xbe5($s2)
    v0 = 0x40c0 << 16;                                          // 0x0064ed5c: lui $v0, 0x40c0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ed60: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0064ed64: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ed68: mtc1 $zero, $f12
    v0 = v1 + 0x303c;                                           // 0x0064ed6c: addiu $v0, $v1, 0x303c
    a1 = (int64_t)v0 << 0x30;                                   // 0x0064ed70: dsll32 $a1, $v0, 0x10
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ed74: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0064ed78: dsra32 $a1, $a1, 0x10
    goto label_0x64ef00;                                        // 0x0064ed7c: b 0x64ef00
    /* nop */                                                   // 0x0064ed80: nop 
label_0x64ed84:
    v0 = 0x3f80 << 16;                                          // 0x0064ed84: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064ed88: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064ed8c: jal 0x55eb00
    a0 = s2;                                                    // 0x0064ed90: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064ed94: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064ed98: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64ef00;                           // 0x0064ed9c: blez $v1, 0x64ef00
    a0 = s2;                                                    // 0x0064eda0: move $a0, $s2
    func_00557680();  // 557680                                 // 0x0064eda4: jal 0x557680
    /* nop */                                                   // 0x0064eda8: nop 
    goto label_0x64ef00;                                        // 0x0064edac: b 0x64ef00
    /* nop */                                                   // 0x0064edb0: nop 
label_0x64edb4:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064edb4: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064edb8: jal 0x55eb00
    a0 = s2;                                                    // 0x0064edbc: move $a0, $s2
    v1 = v0 & 0xff;                                             // 0x0064edc0: andi $v1, $v0, 0xff
    a1 = 1;                                                     // 0x0064edc4: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x64ef00;                          // 0x0064edc8: bne $v1, $a1, 0x64ef00
    at = 0x49 << 16;                                            // 0x0064edcc: lui $at, 0x49
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064edd0: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064edd4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64ee04;                          // 0x0064edd8: bne $v1, $v0, 0x64ee04
    v0 = 2;                                                     // 0x0064eddc: addiu $v0, $zero, 2
    v0 = 2;                                                     // 0x0064ede0: addiu $v0, $zero, 2
    a0 = s2;                                                    // 0x0064ede4: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064ede8: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = a1;                                 // 0x0064edec: sb $a1, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064edf0: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064edf4: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064edf8: sb $zero, 0xb($s2)
    goto label_0x64ef00;                                        // 0x0064edfc: b 0x64ef00
    /* nop */                                                   // 0x0064ee00: nop 
label_0x64ee04:
    a0 = s2;                                                    // 0x0064ee04: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064ee08: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = a1;                                 // 0x0064ee0c: sb $a1, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064ee10: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064ee14: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064ee18: sb $zero, 0xb($s2)
    goto label_0x64ef00;                                        // 0x0064ee1c: b 0x64ef00
    /* nop */                                                   // 0x0064ee20: nop 
label_0x64ee24:
    v0 = 0x3f80 << 16;                                          // 0x0064ee24: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064ee28: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064ee2c: jal 0x55eb00
    a0 = s2;                                                    // 0x0064ee30: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064ee34: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064ee38: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64ef00;                           // 0x0064ee3c: blez $v1, 0x64ef00
    at = 0x49 << 16;                                            // 0x0064ee40: lui $at, 0x49
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064ee44: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064ee48: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64ee88;                          // 0x0064ee4c: bne $v1, $v0, 0x64ee88
    v1 = 2;                                                     // 0x0064ee50: addiu $v1, $zero, 2
    v0 = *(int32_t*)((s2) + 0xf90);                             // 0x0064ee54: lw $v0, 0xf90($s2)
    v0 = v0 & 0x440;                                            // 0x0064ee58: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x64eea4;                           // 0x0064ee5c: beqz $v0, 0x64eea4
    v1 = 2;                                                     // 0x0064ee60: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064ee64: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0064ee68: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0064ee6c: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0064ee70: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064ee74: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064ee78: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064ee7c: sb $zero, 0xb($s2)
    goto label_0x64ef00;                                        // 0x0064ee80: b 0x64ef00
    /* nop */                                                   // 0x0064ee84: nop 
label_0x64ee88:
    v0 = 1;                                                     // 0x0064ee88: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0064ee8c: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0064ee90: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0064ee94: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064ee98: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064ee9c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064eea0: sb $zero, 0xb($s2)
label_0x64eea4:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0064eea4: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0064eea8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0064eeac: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0064eeb0: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064eeb4: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0064eeb8: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0064eebc: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064eec0: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064eec4: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064eec8: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064eecc: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064eed0: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0064eed4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064eed8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064eedc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064eee0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064eee4: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0064eee8: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x0064eeec: jal 0x55efb0
    a0 = s2;                                                    // 0x0064eef0: move $a0, $s2
    a0 = s2;                                                    // 0x0064eef4: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0064eef8: jal 0x65d140
    a1 = 1;                                                     // 0x0064eefc: addiu $a1, $zero, 1
label_0x64ef00:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0064ef00: ld $ra, 0x30($sp)
label_0x64ef04:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0064ef04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064ef08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064ef0c: lq $s0, 0($sp)
    return;                                                     // 0x0064ef10: jr $ra
    sp = sp + 0x40;                                             // 0x0064ef14: addiu $sp, $sp, 0x40
}