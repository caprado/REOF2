void func_0060e6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0060e6c0: addiu $sp, $sp, -0x30
    v1 = 0xff;                                                  // 0x0060e6c4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060e6c8: sd $ra, 0x10($sp)
    v0 = 1 << 16;                                               // 0x0060e6cc: lui $v0, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0060e6d0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060e6d4: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x0060e6d8: move $s0, $a0
    a1 = a1 | 0xf;                                              // 0x0060e6dc: ori $a1, $a1, 0xf
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0060e6e0: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0060e6e4: lw $a1, 0xbb8($a0)
    a1 = a1 | 0x2000;                                           // 0x0060e6e8: ori $a1, $a1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x0060e6ec: sw $a1, 0xbb8($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0060e6f0: sb $v1, 0x32($a0)
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0060e6f4: sb $zero, 0x54f($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0060e6f8: lw $v1, 0xbbc($a0)
    v0 = v1 | v0;                                               // 0x0060e6fc: or $v0, $v1, $v0
    func_0063b190();  // 63b190                                 // 0x0060e700: jal 0x63b190
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x0060e704: sw $v0, 0xbbc($a0)
    if (v0 == 0) goto label_0x60e714;                           // 0x0060e708: beqz $v0, 0x60e714
    /* nop */                                                   // 0x0060e70c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060e710: sb $zero, 0xa($s0)
label_0x60e714:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e714: lbu $a0, 0xa($s0)
    v0 = 0xff;                                                  // 0x0060e718: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x60ea68;                          // 0x0060e71c: beq $a0, $v0, 0x60ea68
    v0 = 2;                                                     // 0x0060e720: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x60e920;                          // 0x0060e724: beq $a0, $v0, 0x60e920
    v1 = 1;                                                     // 0x0060e728: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60e7a8;                          // 0x0060e72c: beq $a0, $v1, 0x60e7a8
    v0 = a0 + 1;                                                // 0x0060e730: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x60e744;                           // 0x0060e734: beqz $a0, 0x60e744
    v0 = 0xb;                                                   // 0x0060e738: addiu $v0, $zero, 0xb
    goto label_0x60e790;                                        // 0x0060e73c: b 0x60e790
    a0 = s0;                                                    // 0x0060e740: move $a0, $s0
label_0x60e744:
    a0 = s0;                                                    // 0x0060e744: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060e748: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060e74c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060e750: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060e754: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0060e758: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0060e75c: sw $v0, 0xbc0($s0)
    a1 = 0;                                                     // 0x0060e760: move $a1, $zero
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0060e764: lwc1 $f0, 0x38($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0060e768: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0060e76c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0060e770: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060e774: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0060e778: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0060e77c: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x0060e780: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0060e784: sh $v0, 0xc5c($s0)
    goto label_0x60ead8;                                        // 0x0060e788: b 0x60ead8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060e78c: ld $ra, 0x10($sp)
label_0x60e790:
    func_00642cf0();  // 642cf0                                 // 0x0060e790: jal 0x642cf0
    a1 = 0;                                                     // 0x0060e794: move $a1, $zero
    if (v0 == 0) goto label_0x60ead4;                           // 0x0060e798: beqz $v0, 0x60ead4
    v1 = 1;                                                     // 0x0060e79c: addiu $v1, $zero, 1
    goto label_0x60ead4;                                        // 0x0060e7a0: b 0x60ead4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e7a4: sb $v1, 0xa($s0)
label_0x60e7a8:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060e7a8: sb $v0, 0xa($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0060e7ac: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0060e7b0: sh $v0, 0x92($s0)
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x0060e7b4: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x60e7d4;                           // 0x0060e7b8: beqz $v0, 0x60e7d4
    /* nop */                                                   // 0x0060e7bc: nop 
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0060e7c0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x60e7d4;                           // 0x0060e7c4: bnez $v0, 0x60e7d4
    /* nop */                                                   // 0x0060e7c8: nop 
    func_001af880();  // 1af880                                 // 0x0060e7cc: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0060e7d0: lbu $a0, 3($s0)
label_0x60e7d4:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060e7d4: lw $v1, 0xbb8($s0)
    v0 = 0x200 << 16;                                           // 0x0060e7d8: lui $v0, 0x200
    a0 = s0;                                                    // 0x0060e7dc: move $a0, $s0
    v0 = v1 | v0;                                               // 0x0060e7e0: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0060e7e4: sw $v0, 0xbb8($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060e7e8: jal 0x55eff0
    *(uint8_t*)((s0) + 0xcea) = 0;                              // 0x0060e7ec: sb $zero, 0xcea($s0)
    v0 = 0x4120 << 16;                                          // 0x0060e7f0: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060e7f4: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e7f8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060e7fc: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e800: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060e804: jal 0x5a4ff0
    a1 = 0x0071df30;  // a1 + -0x20d0                           // 0x0060e808: addiu $a1, $a1, -0x20d0
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0060e80c: lw $a0, 0x34($s0)
    v1 = 0x3f80 << 16;                                          // 0x0060e810: lui $v1, 0x3f80
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0060e814: mtc1 $v1, $f3
    a2 = sp + 0x24;                                             // 0x0060e818: addiu $a2, $sp, 0x24
    a1 = sp + 0x28;                                             // 0x0060e81c: addiu $a1, $sp, 0x28
    *(uint32_t*)((s0) + 0xc50) = 0;                             // 0x0060e820: sw $zero, 0xc50($s0)
    *(uint32_t*)((s0) + 0xc54) = 0;                             // 0x0060e824: sw $zero, 0xc54($s0)
    *(uint32_t*)((s0) + 0xc58) = 0;                             // 0x0060e828: sw $zero, 0xc58($s0)
    FPU_F1 = *(float*)((s0) + 0x4e4);  // Load float            // 0x0060e82c: lwc1 $f1, 0x4e4($s0)
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x0060e830: lwc1 $f0, 0xc50($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0060e834: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x0060e838: swc1 $f0, 0xc50($s0)
    FPU_F1 = *(float*)((s0) + 0xc54);  // Load float            // 0x0060e83c: lwc1 $f1, 0xc54($s0)
    FPU_F0 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0060e840: lwc1 $f0, 0x4e8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e844: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc54) = FPU_F0;  // Store float           // 0x0060e848: swc1 $f0, 0xc54($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0060e84c: lwc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((s0) + 0x4ec);  // Load float            // 0x0060e850: lwc1 $f0, 0x4ec($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e854: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0060e858: swc1 $f0, 0xc58($s0)
    FPU_F1 = *(float*)((s0) + 0xb8);  // Load float             // 0x0060e85c: lwc1 $f1, 0xb8($s0)
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x0060e860: lwc1 $f0, 0xc50($s0)
    FPU_F1 = FPU_F3 / FPU_F1;                                   // 0x0060e864: div.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0060e868: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x0060e86c: swc1 $f0, 0x20($sp)
    FPU_F2 = *(float*)((s0) + 0xb8);  // Load float             // 0x0060e870: lwc1 $f2, 0xb8($s0)
    FPU_F1 = *(float*)((s0) + 0xc54);  // Load float            // 0x0060e874: lwc1 $f1, 0xc54($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x0060e878: lwc1 $f0, 0x20($sp)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x0060e87c: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060e880: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x24) = FPU_F1;  // Store float            // 0x0060e884: swc1 $f1, 0x24($sp)
    FPU_F2 = *(float*)((s0) + 0xb8);  // Load float             // 0x0060e888: lwc1 $f2, 0xb8($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0060e88c: lwc1 $f1, 0xc58($s0)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x0060e890: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060e894: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x28) = FPU_F1;  // Store float            // 0x0060e898: swc1 $f1, 0x28($sp)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060e89c: lw $v1, 0x828($a0)
    FPU_F1 = *(float*)((v1) + 0x11c);  // Load float            // 0x0060e8a0: lwc1 $f1, 0x11c($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e8a4: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x11c) = FPU_F0;  // Store float           // 0x0060e8a8: swc1 $f0, 0x11c($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060e8ac: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0060e8b0: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x120);  // Load float            // 0x0060e8b4: lwc1 $f1, 0x120($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e8b8: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x120) = FPU_F0;  // Store float           // 0x0060e8bc: swc1 $f0, 0x120($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060e8c0: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0060e8c4: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x124);  // Load float            // 0x0060e8c8: lwc1 $f1, 0x124($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e8cc: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x0060e8d0: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060e8d4: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x0060e8d8: lwc1 $f0, 0x20($sp)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x0060e8dc: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e8e0: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x0060e8e4: swc1 $f0, 0x70($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060e8e8: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0060e8ec: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x0060e8f0: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e8f4: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x0060e8f8: swc1 $f0, 0x74($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060e8fc: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0060e900: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x0060e904: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e908: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x0060e90c: swc1 $f0, 0x78($v1)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060e910: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060e914: sw $zero, 0x4e8($s0)
    goto label_0x60ead4;                                        // 0x0060e918: b 0x60ead4
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060e91c: sw $zero, 0x4ec($s0)
label_0x60e920:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0060e920: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060e924: jal 0x55eb00
    a0 = s0;                                                    // 0x0060e928: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060e92c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060e930: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x60e960;                           // 0x0060e934: blez $v1, 0x60e960
    v1 = 0xff;                                                  // 0x0060e938: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e93c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0060e940: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x60e960;                           // 0x0060e944: bnez $v1, 0x60e960
    /* nop */                                                   // 0x0060e948: nop 
    v1 = *(uint8_t*)((s0) + 0xaba);                             // 0x0060e94c: lbu $v1, 0xaba($s0)
    if (v1 == 0) goto label_0x60e960;                           // 0x0060e950: beqz $v1, 0x60e960
    a0 = s0;                                                    // 0x0060e954: move $a0, $s0
    func_0063d740();  // 63d740                                 // 0x0060e958: jal 0x63d740
    /* nop */                                                   // 0x0060e95c: nop 
label_0x60e960:
    FPU_F1 = *(float*)((s0) + 0x4e4);  // Load float            // 0x0060e960: lwc1 $f1, 0x4e4($s0)
    v1 = 0x3f80 << 16;                                          // 0x0060e964: lui $v1, 0x3f80
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x0060e968: lwc1 $f0, 0xc50($s0)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0060e96c: lw $a0, 0x34($s0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0060e970: mtc1 $v1, $f3
    a2 = sp + 0x24;                                             // 0x0060e974: addiu $a2, $sp, 0x24
    a1 = sp + 0x28;                                             // 0x0060e978: addiu $a1, $sp, 0x28
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0060e97c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x0060e980: swc1 $f0, 0xc50($s0)
    FPU_F1 = *(float*)((s0) + 0xc54);  // Load float            // 0x0060e984: lwc1 $f1, 0xc54($s0)
    FPU_F0 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0060e988: lwc1 $f0, 0x4e8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e98c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc54) = FPU_F0;  // Store float           // 0x0060e990: swc1 $f0, 0xc54($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0060e994: lwc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((s0) + 0x4ec);  // Load float            // 0x0060e998: lwc1 $f0, 0x4ec($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e99c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0060e9a0: swc1 $f0, 0xc58($s0)
    FPU_F1 = *(float*)((s0) + 0xb8);  // Load float             // 0x0060e9a4: lwc1 $f1, 0xb8($s0)
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x0060e9a8: lwc1 $f0, 0xc50($s0)
    FPU_F1 = FPU_F3 / FPU_F1;                                   // 0x0060e9ac: div.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0060e9b0: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x0060e9b4: swc1 $f0, 0x20($sp)
    FPU_F2 = *(float*)((s0) + 0xb8);  // Load float             // 0x0060e9b8: lwc1 $f2, 0xb8($s0)
    FPU_F1 = *(float*)((s0) + 0xc54);  // Load float            // 0x0060e9bc: lwc1 $f1, 0xc54($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x0060e9c0: lwc1 $f0, 0x20($sp)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x0060e9c4: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060e9c8: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x24) = FPU_F1;  // Store float            // 0x0060e9cc: swc1 $f1, 0x24($sp)
    FPU_F2 = *(float*)((s0) + 0xb8);  // Load float             // 0x0060e9d0: lwc1 $f2, 0xb8($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0060e9d4: lwc1 $f1, 0xc58($s0)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x0060e9d8: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060e9dc: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x28) = FPU_F1;  // Store float            // 0x0060e9e0: swc1 $f1, 0x28($sp)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060e9e4: lw $v1, 0x828($a0)
    FPU_F1 = *(float*)((v1) + 0x11c);  // Load float            // 0x0060e9e8: lwc1 $f1, 0x11c($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060e9ec: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x11c) = FPU_F0;  // Store float           // 0x0060e9f0: swc1 $f0, 0x11c($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060e9f4: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0060e9f8: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x120);  // Load float            // 0x0060e9fc: lwc1 $f1, 0x120($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060ea00: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x120) = FPU_F0;  // Store float           // 0x0060ea04: swc1 $f0, 0x120($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060ea08: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0060ea0c: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x124);  // Load float            // 0x0060ea10: lwc1 $f1, 0x124($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060ea14: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x0060ea18: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060ea1c: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x0060ea20: lwc1 $f0, 0x20($sp)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x0060ea24: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060ea28: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x0060ea2c: swc1 $f0, 0x70($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060ea30: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0060ea34: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x0060ea38: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060ea3c: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x0060ea40: swc1 $f0, 0x74($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0060ea44: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0060ea48: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x0060ea4c: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060ea50: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x0060ea54: swc1 $f0, 0x78($v1)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060ea58: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060ea5c: sw $zero, 0x4e8($s0)
    goto label_0x60ead4;                                        // 0x0060ea60: b 0x60ead4
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060ea64: sw $zero, 0x4ec($s0)
label_0x60ea68:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0060ea68: lbu $v0, 2($s0)
    a1 = 1;                                                     // 0x0060ea6c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x60eacc;                          // 0x0060ea70: bne $v0, $a1, 0x60eacc
    a0 = s0;                                                    // 0x0060ea74: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060ea78: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x0060ea7c: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0060ea80: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x0060ea84: move $a0, $s0
    v0 = v1 & v0;                                               // 0x0060ea88: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x0060ea8c: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0060ea90: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060ea94: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0060ea98: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060ea9c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060eaa0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060eaa4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060eaa8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060eaac: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060eab0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060eab4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060eab8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060eabc: jal 0x55efb0
    a0 = s0;                                                    // 0x0060eac0: move $a0, $s0
    goto label_0x60ead4;                                        // 0x0060eac4: b 0x60ead4
    /* nop */                                                   // 0x0060eac8: nop 
label_0x60eacc:
    func_0063cf00();  // 63cf00                                 // 0x0060eacc: jal 0x63cf00
    /* nop */                                                   // 0x0060ead0: nop 
label_0x60ead4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060ead4: ld $ra, 0x10($sp)
label_0x60ead8:
    s0 = *(vec128_t*)(sp);                                      // 0x0060ead8: lq $s0, 0($sp)
    return;                                                     // 0x0060eadc: jr $ra
    sp = sp + 0x30;                                             // 0x0060eae0: addiu $sp, $sp, 0x30
}