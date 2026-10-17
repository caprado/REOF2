void func_005b66f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005b66f0: addiu $sp, $sp, -0x90
    v0 = 0x3f80 << 16;                                          // 0x005b66f4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005b66f8: sd $ra, 0x40($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b66fc: mtc1 $v0, $f12
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005b6700: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b6704: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b6708: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b670c: swc1 $f20, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x005b6710: lw $s1, 0x24($a0)
    func_0055eb00();  // 55eb00                                 // 0x005b6714: jal 0x55eb00
    s2 = a0;                                                    // 0x005b6718: move $s2, $a0
    a0 = s2;                                                    // 0x005b671c: move $a0, $s2
    func_00612150();  // 612150                                 // 0x005b6720: jal 0x612150
    a1 = 0xfa;                                                  // 0x005b6724: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5b6738;                           // 0x005b6728: beqz $v0, 0x5b6738
    /* nop */                                                   // 0x005b672c: nop 
    goto label_0x5b6764;                                        // 0x005b6730: b 0x5b6764
    *(uint8_t*)((s2) + 0xd3f) = 0;                              // 0x005b6734: sb $zero, 0xd3f($s2)
label_0x5b6738:
    v1 = *(uint8_t*)((s2) + 0xd3f);                             // 0x005b6738: lbu $v1, 0xd3f($s2)
    if (v1 != 0) goto label_0x5b6760;                           // 0x005b673c: bnez $v1, 0x5b6760
    v1 = 1;                                                     // 0x005b6740: addiu $v1, $zero, 1
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x005b6744: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x005b6748: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x005b674c: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xd30) = FPU_F2;  // Store float           // 0x005b6750: swc1 $f2, 0xd30($s2)
    *(float*)((s2) + 0xd34) = FPU_F1;  // Store float           // 0x005b6754: swc1 $f1, 0xd34($s2)
    *(float*)((s2) + 0xd38) = FPU_F0;  // Store float           // 0x005b6758: swc1 $f0, 0xd38($s2)
    v1 = 1;                                                     // 0x005b675c: addiu $v1, $zero, 1
label_0x5b6760:
    *(uint8_t*)((s2) + 0xd3f) = v1;                             // 0x005b6760: sb $v1, 0xd3f($s2)
label_0x5b6764:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x005b6764: lbu $v1, 0xa($s2)
    a1 = 1;                                                     // 0x005b6768: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5b67f0;                          // 0x005b676c: beq $v1, $a1, 0x5b67f0
    /* nop */                                                   // 0x005b6770: nop 
    if (v1 == 0) goto label_0x5b6784;                           // 0x005b6774: beqz $v1, 0x5b6784
    /* nop */                                                   // 0x005b6778: nop 
    goto label_0x5b6cf4;                                        // 0x005b677c: b 0x5b6cf4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b6780: ld $ra, 0x40($sp)
label_0x5b6784:
    v0 = v1 + 1;                                                // 0x005b6784: addiu $v0, $v1, 1
    a0 = 0x4060 << 16;                                          // 0x005b6788: lui $a0, 0x4060
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x005b678c: sb $v0, 0xa($s2)
    v1 = 0xb4;                                                  // 0x005b6790: addiu $v1, $zero, 0xb4
    *(uint8_t*)((s2) + 0xbbd) = a1;                             // 0x005b6794: sb $a1, 0xbbd($s2)
    v0 = 0x5a;                                                  // 0x005b6798: addiu $v0, $zero, 0x5a
    *(uint32_t*)((s2) + 0xcc) = 0;                              // 0x005b679c: sw $zero, 0xcc($s2)
    *(uint32_t*)((s2) + 0xd4) = 0;                              // 0x005b67a0: sw $zero, 0xd4($s2)
    *(uint32_t*)((s2) + 0xd0) = a0;                             // 0x005b67a4: sw $a0, 0xd0($s2)
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x005b67a8: sh $v1, 0x10($s2)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x005b67ac: sh $v0, 0xc($s2)
    v0 = *(uint8_t*)((s2) + 0xbfc);                             // 0x005b67b0: lbu $v0, 0xbfc($s2)
    if (v0 != a1) goto label_0x5b67cc;                          // 0x005b67b4: bne $v0, $a1, 0x5b67cc
    /* nop */                                                   // 0x005b67b8: nop 
    v1 = *(uint8_t*)((s2) + 0xbfd);                             // 0x005b67bc: lbu $v1, 0xbfd($s2)
    v0 = 8;                                                     // 0x005b67c0: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5b67d8;                          // 0x005b67c4: beq $v1, $v0, 0x5b67d8
    v0 = 0x41a0 << 16;                                          // 0x005b67c8: lui $v0, 0x41a0
label_0x5b67cc:
    *(uint16_t*)((s2) + 0x9c) = 0;                              // 0x005b67cc: sh $zero, 0x9c($s2)
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x005b67d0: sh $zero, 0xd3c($s2)
    v0 = 0x41a0 << 16;                                          // 0x005b67d4: lui $v0, 0x41a0
label_0x5b67d8:
    a0 = s2;                                                    // 0x005b67d8: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b67dc: mtc1 $v0, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b67e0: jal 0x5b9fc0
    a1 = 7;                                                     // 0x005b67e4: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005b67e8: jal 0x55efb0
    a0 = s2;                                                    // 0x005b67ec: move $a0, $s2
label_0x5b67f0:
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x005b67f0: lh $v0, 0xc($s2)
    v0 = v0 + -1;                                               // 0x005b67f4: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x005b67f8: sh $v0, 0xc($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b67fc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b6800: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5b6838;                            // 0x005b6804: bgtz $v0, 0x5b6838
    v0 = 1;                                                     // 0x005b6808: addiu $v0, $zero, 1
    v0 = 0x5a;                                                  // 0x005b680c: addiu $v0, $zero, 0x5a
    a0 = 1;                                                     // 0x005b6810: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b6814: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x005b6818: sh $v0, 0xc($s2)
    v0 = v0 & 0xffff;                                           // 0x005b681c: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x005b6820: move $a0, $s2
    v0 = v0 & 1;                                                // 0x005b6824: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x005b6828: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x005b682c: jal 0x1b8a80
    a1 = v0 + 8;                                                // 0x005b6830: addiu $a1, $v0, 8
    v0 = 1;                                                     // 0x005b6834: addiu $v0, $zero, 1
label_0x5b6838:
    a0 = s2;                                                    // 0x005b6838: move $a0, $s2
    func_005ba1b0();  // 5ba1b0                                 // 0x005b683c: jal 0x5ba1b0
    *(uint8_t*)((s2) + 0xc9e) = v0;                             // 0x005b6840: sb $v0, 0xc9e($s2)
    *(uint16_t*)((s2) + 0x9a) = 0;                              // 0x005b6844: sh $zero, 0x9a($s2)
    v1 = *(int16_t*)((s2) + 0xd3c);                             // 0x005b6848: lh $v1, 0xd3c($s2)
    if (v1 <= 0) goto label_0x5b687c;                           // 0x005b684c: blez $v1, 0x5b687c
    s0 = 0;                                                     // 0x005b6850: move $s0, $zero
    v1 = v1 + -1;                                               // 0x005b6854: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xd3c) = v1;                            // 0x005b6858: sh $v1, 0xd3c($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b685c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6860: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b6870;                            // 0x005b6864: bgtz $v1, 0x5b6870
    /* nop */                                                   // 0x005b6868: nop 
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x005b686c: sh $zero, 0xd3c($s2)
label_0x5b6870:
    v1 = *(int16_t*)((s2) + 0x9c);                              // 0x005b6870: lh $v1, 0x9c($s2)
    goto label_0x5b6a10;                                        // 0x005b6874: b 0x5b6a10
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x005b6878: sh $v1, 0x9a($s2)
label_0x5b687c:
    v0 = 0x42c8 << 16;                                          // 0x005b687c: lui $v0, 0x42c8
    a0 = s2;                                                    // 0x005b6880: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b6884: mtc1 $v0, $f12
    a1 = sp + 0x60;                                             // 0x005b6888: addiu $a1, $sp, 0x60
    a2 = sp + 0x80;                                             // 0x005b688c: addiu $a2, $sp, 0x80
    func_005ba430();  // 5ba430                                 // 0x005b6890: jal 0x5ba430
    a3 = 0;                                                     // 0x005b6894: move $a3, $zero
    if (v0 == 0) goto label_0x5b696c;                           // 0x005b6898: beqz $v0, 0x5b696c
    /* nop */                                                   // 0x005b689c: nop 
    v1 = *(int16_t*)((s2) + 0x9c);                              // 0x005b68a0: lh $v1, 0x9c($s2)
    if (v1 == 0) goto label_0x5b68e0;                           // 0x005b68a4: beqz $v1, 0x5b68e0
    /* nop */                                                   // 0x005b68a8: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b68ac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b68b0: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x5b68cc;                            // 0x005b68b4: bltz $v1, 0x5b68cc
    /* nop */                                                   // 0x005b68b8: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b68bc: lbu $a0, -0x5f20($gp)
    v1 = a0 << 0xa;                                             // 0x005b68c0: sll $v1, $a0, 0xa
    goto label_0x5b6950;                                        // 0x005b68c4: b 0x5b6950
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x005b68c8: sh $v1, 0x9a($s2)
label_0x5b68cc:
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b68cc: lbu $a0, -0x5f20($gp)
    v1 = -a0;                                                   // 0x005b68d0: negu $v1, $a0
    v1 = v1 << 0xa;                                             // 0x005b68d4: sll $v1, $v1, 0xa
    goto label_0x5b6950;                                        // 0x005b68d8: b 0x5b6950
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x005b68dc: sh $v1, 0x9a($s2)
label_0x5b68e0:
    v0 = 0x4396 << 16;                                          // 0x005b68e0: lui $v0, 0x4396
    a0 = sp + 0x70;                                             // 0x005b68e4: addiu $a0, $sp, 0x70
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b68e8: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x005b68ec: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x005b68f0: addiu $a1, $sp, 0x60
    a0 = sp + 0x70;                                             // 0x005b68f4: addiu $a0, $sp, 0x70
    a2 = sp + 0x80;                                             // 0x005b68f8: addiu $a2, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x005b68fc: jal 0x3434f0
    a1 = a0;                                                    // 0x005b6900: move $a1, $a0
    a0 = s2 + 0x38;                                             // 0x005b6904: addiu $a0, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005b6908: jal 0x349ed0
    a1 = sp + 0x70;                                             // 0x005b690c: addiu $a1, $sp, 0x70
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x005b6910: lh $v1, 0x92($s2)
    a0 = (int64_t)v0 << 0x30;                                   // 0x005b6914: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b6918: dsra32 $a0, $a0, 0x10
    v1 = a0 - v1;                                               // 0x005b691c: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6920: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6924: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x5b6940;                            // 0x005b6928: bltz $v1, 0x5b6940
    /* nop */                                                   // 0x005b692c: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b6930: lbu $a0, -0x5f20($gp)
    v1 = a0 << 0xa;                                             // 0x005b6934: sll $v1, $a0, 0xa
    goto label_0x5b6950;                                        // 0x005b6938: b 0x5b6950
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x005b693c: sh $v1, 0x9a($s2)
label_0x5b6940:
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b6940: lbu $a0, -0x5f20($gp)
    v1 = -a0;                                                   // 0x005b6944: negu $v1, $a0
    v1 = v1 << 0xa;                                             // 0x005b6948: sll $v1, $v1, 0xa
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x005b694c: sh $v1, 0x9a($s2)
label_0x5b6950:
    v1 = 4;                                                     // 0x005b6950: addiu $v1, $zero, 4
    lo = v1 / a0; hi = v1 % a0;                                 // 0x005b6954: div $zero, $v1, $a0
    /* nop */                                                   // 0x005b6958: nop 
    /* nop */                                                   // 0x005b695c: nop 
    v1 = lo;                                                    // 0x005b6960: mflo $v1
    goto label_0x5b6a10;                                        // 0x005b6964: b 0x5b6a10
    *(uint16_t*)((s2) + 0xd3c) = v1;                            // 0x005b6968: sh $v1, 0xd3c($s2)
label_0x5b696c:
    v1 = *(uint8_t*)((s2) + 0xd3f);                             // 0x005b696c: lbu $v1, 0xd3f($s2)
    if (v1 == 0) goto label_0x5b69c8;                           // 0x005b6970: beqz $v1, 0x5b69c8
    /* nop */                                                   // 0x005b6974: nop 
    FPU_F3 = *(float*)((s2) + 0xd30);  // Load float            // 0x005b6978: lwc1 $f3, 0xd30($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x005b697c: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0xd38);  // Load float            // 0x005b6980: lwc1 $f1, 0xd38($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x005b6984: lwc1 $f0, 0x40($s2)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005b6988: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b698c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005b6990: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005b6994: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005b6998: madd.s $f12, $f0, $f0
    FPU_F20 = FPU_F0;                                           // 0x005b699c: mov.s $f20, $f0
    a0 = s2 + 0x38;                                             // 0x005b69a0: addiu $a0, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005b69a4: jal 0x349ed0
    a1 = s2 + 0xd30;                                            // 0x005b69a8: addiu $a1, $s2, 0xd30
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x005b69ac: lh $v1, 0x92($s2)
    a0 = (int64_t)v0 << 0x30;                                   // 0x005b69b0: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b69b4: dsra32 $a0, $a0, 0x10
    v1 = a0 - v1;                                               // 0x005b69b8: subu $v1, $a0, $v1
    a0 = (int64_t)v1 << 0x30;                                   // 0x005b69bc: dsll32 $a0, $v1, 0x10
    goto label_0x5b69d0;                                        // 0x005b69c0: b 0x5b69d0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b69c4: dsra32 $a0, $a0, 0x10
label_0x5b69c8:
    FPU_F20 = *(float*)((s2) + 0xbec);  // Load float           // 0x005b69c8: lwc1 $f20, 0xbec($s2)
    a0 = *(int16_t*)((s2) + 0xbf4);                             // 0x005b69cc: lh $a0, 0xbf4($s2)
label_0x5b69d0:
    v1 = 0x42fa << 16;                                          // 0x005b69d0: lui $v1, 0x42fa
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b69d4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b69d8: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005b69dc: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5b6a0c;                          // 0x005b69e0: bc1t 0x5b6a0c
    v1 = (int64_t)a0 << 0x30;                                   // 0x005b69e4: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b69e8: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x38f) ? 1 : 0;                                  // 0x005b69ec: slti $at, $v1, 0x38f
    if (at == 0) goto label_0x5b6a00;                           // 0x005b69f0: beqz $at, 0x5b6a00
    at = (v1 < -0x38e) ? 1 : 0;                                 // 0x005b69f4: slti $at, $v1, -0x38e
    if (at == 0) goto label_0x5b6a0c;                           // 0x005b69f8: beqz $at, 0x5b6a0c
    /* nop */                                                   // 0x005b69fc: nop 
label_0x5b6a00:
    func_006115b0();  // 6115b0                                 // 0x005b6a00: jal 0x6115b0
    a1 = *(int16_t*)((s2) + 0xbf8);                             // 0x005b6a04: lh $a1, 0xbf8($s2)
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x005b6a08: sh $v0, 0x9a($s2)
label_0x5b6a0c:
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x005b6a0c: sh $zero, 0xd3c($s2)
label_0x5b6a10:
    a0 = *(int16_t*)((s2) + 0x9a);                              // 0x005b6a10: lh $a0, 0x9a($s2)
    if (a0 <= 0) goto label_0x5b6a24;                           // 0x005b6a14: blez $a0, 0x5b6a24
    /* nop */                                                   // 0x005b6a18: nop 
    goto label_0x5b6a30;                                        // 0x005b6a1c: b 0x5b6a30
    s0 = 2;                                                     // 0x005b6a20: addiu $s0, $zero, 2
label_0x5b6a24:
    if (a0 >= 0) goto label_0x5b6a30;                           // 0x005b6a24: bgez $a0, 0x5b6a30
    /* nop */                                                   // 0x005b6a28: nop 
    s0 = 1;                                                     // 0x005b6a2c: addiu $s0, $zero, 1
label_0x5b6a30:
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x005b6a30: lh $v1, 0x92($s2)
    v1 = v1 + a0;                                               // 0x005b6a34: addu $v1, $v1, $a0
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x005b6a38: sh $v1, 0x92($s2)
    v1 = *(int16_t*)((s2) + 0x9a);                              // 0x005b6a3c: lh $v1, 0x9a($s2)
    if (s0 == 0) goto label_0x5b6aac;                           // 0x005b6a40: beqz $s0, 0x5b6aac
    *(uint16_t*)((s2) + 0x9c) = v1;                             // 0x005b6a44: sh $v1, 0x9c($s2)
    a0 = (int64_t)s0 << 0x38;                                   // 0x005b6a48: dsll32 $a0, $s0, 0x18
    v1 = 1;                                                     // 0x005b6a4c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b6a50: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b6a84;                          // 0x005b6a54: bne $a0, $v1, 0x5b6a84
    /* nop */                                                   // 0x005b6a58: nop 
    v1 = *(int16_t*)((s2) + 0x94);                              // 0x005b6a5c: lh $v1, 0x94($s2)
    v1 = v1 + 0x400;                                            // 0x005b6a60: addiu $v1, $v1, 0x400
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x005b6a64: sh $v1, 0x94($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6a68: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6a6c: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 0x2000) ? 1 : 0;                                 // 0x005b6a70: slti $v1, $v1, 0x2000
    if (v1 != 0) goto label_0x5b6af4;                           // 0x005b6a74: bnez $v1, 0x5b6af4
    v1 = 0x2000;                                                // 0x005b6a78: addiu $v1, $zero, 0x2000
    goto label_0x5b6af4;                                        // 0x005b6a7c: b 0x5b6af4
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x005b6a80: sh $v1, 0x94($s2)
label_0x5b6a84:
    v1 = *(int16_t*)((s2) + 0x94);                              // 0x005b6a84: lh $v1, 0x94($s2)
    v1 = v1 + -0x400;                                           // 0x005b6a88: addiu $v1, $v1, -0x400
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x005b6a8c: sh $v1, 0x94($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6a90: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6a94: dsra32 $v1, $v1, 0x10
    at = (v1 < -0x1fff) ? 1 : 0;                                // 0x005b6a98: slti $at, $v1, -0x1fff
    if (at == 0) goto label_0x5b6af4;                           // 0x005b6a9c: beqz $at, 0x5b6af4
    v1 = -0x2000;                                               // 0x005b6aa0: addiu $v1, $zero, -0x2000
    goto label_0x5b6af4;                                        // 0x005b6aa4: b 0x5b6af4
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x005b6aa8: sh $v1, 0x94($s2)
label_0x5b6aac:
    v1 = *(int16_t*)((s2) + 0x94);                              // 0x005b6aac: lh $v1, 0x94($s2)
    if (v1 <= 0) goto label_0x5b6ad8;                           // 0x005b6ab0: blez $v1, 0x5b6ad8
    /* nop */                                                   // 0x005b6ab4: nop 
    v1 = v1 + -0x400;                                           // 0x005b6ab8: addiu $v1, $v1, -0x400
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x005b6abc: sh $v1, 0x94($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6ac0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6ac4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b6af4;                            // 0x005b6ac8: bgtz $v1, 0x5b6af4
    /* nop */                                                   // 0x005b6acc: nop 
    goto label_0x5b6af4;                                        // 0x005b6ad0: b 0x5b6af4
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x005b6ad4: sh $zero, 0x94($s2)
label_0x5b6ad8:
    v1 = v1 + 0x400;                                            // 0x005b6ad8: addiu $v1, $v1, 0x400
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x005b6adc: sh $v1, 0x94($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6ae0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6ae4: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x5b6af4;                            // 0x005b6ae8: bltz $v1, 0x5b6af4
    /* nop */                                                   // 0x005b6aec: nop 
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x005b6af0: sh $zero, 0x94($s2)
label_0x5b6af4:
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x005b6af4: lbu $v1, 4($s2)
    if (v1 == 0) goto label_0x5b6b68;                           // 0x005b6af8: beqz $v1, 0x5b6b68
    s0 = 0;                                                     // 0x005b6afc: move $s0, $zero
    at = 0x47 << 16;                                            // 0x005b6b00: lui $at, 0x47
    v1 = 0x42c8 << 16;                                          // 0x005b6b04: lui $v1, 0x42c8
    FPU_F1 = *(float*)((at) + 0x507c);  // Load float           // 0x005b6b08: lwc1 $f1, 0x507c($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b6b0c: mtc1 $v1, $f0
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x005b6b10: lwc1 $f2, 0x3c($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b6b14: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x005b6b18: c.le.s $f0, $f2
    if (FPU_cond) goto label_0x5b6b3c;                          // 0x005b6b1c: bc1t 0x5b6b3c
    v1 = 0x41a0 << 16;                                          // 0x005b6b20: lui $v1, 0x41a0
    a0 = s2 + 0x38;                                             // 0x005b6b24: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x005b6b28: addiu $a2, $s2, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b6b2c: jal 0x3434f0
    a1 = a0;                                                    // 0x005b6b30: move $a1, $a0
    goto label_0x5b6c38;                                        // 0x005b6b34: b 0x5b6c38
    s0 = 1;                                                     // 0x005b6b38: addiu $s0, $zero, 1
label_0x5b6b3c:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b6b3c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b6b40: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b6b44: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x005b6b48: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x5b6c38;                         // 0x005b6b4c: bc1f 0x5b6c38
    a0 = s2 + 0x38;                                             // 0x005b6b50: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x005b6b54: addiu $a2, $s2, 0xcc
    func_00343560();  // 343560                                 // 0x005b6b58: jal 0x343560
    a1 = a0;                                                    // 0x005b6b5c: move $a1, $a0
    goto label_0x5b6c38;                                        // 0x005b6b60: b 0x5b6c38
    /* nop */                                                   // 0x005b6b64: nop 
label_0x5b6b68:
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x005b6b68: lwc1 $f3, 0x38($s2)
    v0 = 0x43fa << 16;                                          // 0x005b6b6c: lui $v0, 0x43fa
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x005b6b70: lwc1 $f2, 0x3c($s2)
    a0 = sp + 0x50;                                             // 0x005b6b74: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x005b6b78: lwc1 $f1, 0x40($s2)
    a1 = sp + 0x8f;                                             // 0x005b6b7c: addiu $a1, $sp, 0x8f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b6b80: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x005b6b84: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005b6b88: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005b6b8c: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005b6b90: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x005b6b94: lwc1 $f1, 0x54($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b6b98: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005b6b9c: jal 0x5f2b60
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x005b6ba0: swc1 $f0, 0x54($sp)
    a0 = *(uint8_t*)((sp) + 0x8f);                              // 0x005b6ba4: lbu $a0, 0x8f($sp)
    v1 = 0x81;                                                  // 0x005b6ba8: addiu $v1, $zero, 0x81
    if (a0 == v1) goto label_0x5b6bb8;                          // 0x005b6bac: beq $a0, $v1, 0x5b6bb8
    /* nop */                                                   // 0x005b6bb0: nop 
    FPU_F0 = *(float*)((s2) + 0xd28);  // Load float            // 0x005b6bb4: lwc1 $f0, 0xd28($s2)
label_0x5b6bb8:
    v1 = *(uint8_t*)((s2) + 0xd3f);                             // 0x005b6bb8: lbu $v1, 0xd3f($s2)
    if (v1 == 0) goto label_0x5b6bcc;                           // 0x005b6bbc: beqz $v1, 0x5b6bcc
    FPU_F4 = FPU_F0;                                            // 0x005b6bc0: mov.s $f4, $f0
    goto label_0x5b6bd4;                                        // 0x005b6bc4: b 0x5b6bd4
    v1 = 0x4348 << 16;                                          // 0x005b6bc8: lui $v1, 0x4348
label_0x5b6bcc:
    FPU_F4 = *(float*)((s1) + 0x3c);  // Load float             // 0x005b6bcc: lwc1 $f4, 0x3c($s1)
    v1 = 0x4348 << 16;                                          // 0x005b6bd0: lui $v1, 0x4348
label_0x5b6bd4:
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b6bd4: mtc1 $v1, $f2
    FPU_F3 = *(float*)((s2) + 0x3c);  // Load float             // 0x005b6bd8: lwc1 $f3, 0x3c($s2)
    FPU_F1 = FPU_F2 + FPU_F0;                                   // 0x005b6bdc: add.s $f1, $f2, $f0
    FPU_cond = (FPU_F1 <= FPU_F3);                              // 0x005b6be0: c.le.s $f1, $f3
    if (!FPU_cond) goto label_0x5b6c00;                         // 0x005b6be4: bc1f 0x5b6c00
    a0 = s2 + 0x38;                                             // 0x005b6be8: addiu $a0, $s2, 0x38
    FPU_F1 = FPU_F2 + FPU_F4;                                   // 0x005b6bec: add.s $f1, $f2, $f4
    FPU_cond = (FPU_F1 < FPU_F3);                               // 0x005b6bf0: c.lt.s $f1, $f3
    if (FPU_cond) goto label_0x5b6c14;                          // 0x005b6bf4: bc1t 0x5b6c14
    v1 = 0x437a << 16;                                          // 0x005b6bf8: lui $v1, 0x437a
    a0 = s2 + 0x38;                                             // 0x005b6bfc: addiu $a0, $s2, 0x38
label_0x5b6c00:
    a2 = s2 + 0xcc;                                             // 0x005b6c00: addiu $a2, $s2, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b6c04: jal 0x3434f0
    a1 = a0;                                                    // 0x005b6c08: move $a1, $a0
    goto label_0x5b6c38;                                        // 0x005b6c0c: b 0x5b6c38
    s0 = 1;                                                     // 0x005b6c10: addiu $s0, $zero, 1
label_0x5b6c14:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b6c14: mtc1 $v1, $f1
    /* nop */                                                   // 0x005b6c18: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b6c1c: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F3);                              // 0x005b6c20: c.le.s $f0, $f3
    if (!FPU_cond) goto label_0x5b6c38;                         // 0x005b6c24: bc1f 0x5b6c38
    a0 = s2 + 0x38;                                             // 0x005b6c28: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x005b6c2c: addiu $a2, $s2, 0xcc
    func_00343560();  // 343560                                 // 0x005b6c30: jal 0x343560
    a1 = a0;                                                    // 0x005b6c34: move $a1, $a0
label_0x5b6c38:
    if (s0 == 0) goto label_0x5b6c68;                           // 0x005b6c38: beqz $s0, 0x5b6c68
    /* nop */                                                   // 0x005b6c3c: nop 
    v1 = *(int16_t*)((s2) + 0x90);                              // 0x005b6c40: lh $v1, 0x90($s2)
    v1 = v1 + -0x400;                                           // 0x005b6c44: addiu $v1, $v1, -0x400
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x005b6c48: sh $v1, 0x90($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6c4c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6c50: dsra32 $v1, $v1, 0x10
    at = (v1 < -0xfff) ? 1 : 0;                                 // 0x005b6c54: slti $at, $v1, -0xfff
    if (at == 0) goto label_0x5b6c88;                           // 0x005b6c58: beqz $at, 0x5b6c88
    v1 = -0x1000;                                               // 0x005b6c5c: addiu $v1, $zero, -0x1000
    goto label_0x5b6c88;                                        // 0x005b6c60: b 0x5b6c88
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x005b6c64: sh $v1, 0x90($s2)
label_0x5b6c68:
    v1 = *(int16_t*)((s2) + 0x90);                              // 0x005b6c68: lh $v1, 0x90($s2)
    v1 = v1 + 0x400;                                            // 0x005b6c6c: addiu $v1, $v1, 0x400
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x005b6c70: sh $v1, 0x90($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6c74: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6c78: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x5b6c88;                            // 0x005b6c7c: bltz $v1, 0x5b6c88
    /* nop */                                                   // 0x005b6c80: nop 
    *(uint16_t*)((s2) + 0x90) = 0;                              // 0x005b6c84: sh $zero, 0x90($s2)
label_0x5b6c88:
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x005b6c88: lh $v1, 0x10($s2)
    v1 = v1 + -1;                                               // 0x005b6c8c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x005b6c90: sh $v1, 0x10($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6c94: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6c98: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b6ccc;                            // 0x005b6c9c: bgtz $v1, 0x5b6ccc
    /* nop */                                                   // 0x005b6ca0: nop 
    v0 = 0xb4;                                                  // 0x005b6ca4: addiu $v0, $zero, 0xb4
    a0 = 1;                                                     // 0x005b6ca8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b6cac: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x005b6cb0: sh $v0, 0x10($s2)
    v1 = v0 & 0xffff;                                           // 0x005b6cb4: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x005b6cb8: andi $v1, $v1, 0xf
    if (v1 == 0) goto label_0x5b6ccc;                           // 0x005b6cbc: beqz $v1, 0x5b6ccc
    a0 = s2;                                                    // 0x005b6cc0: move $a0, $s2
    func_005aff90();  // 5aff90                                 // 0x005b6cc4: jal 0x5aff90
    a1 = 2;                                                     // 0x005b6cc8: addiu $a1, $zero, 2
label_0x5b6ccc:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x005b6ccc: lh $v1, 0xe($s2)
    v1 = v1 + -1;                                               // 0x005b6cd0: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x005b6cd4: sh $v1, 0xe($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b6cd8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b6cdc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b6cf0;                            // 0x005b6ce0: bgtz $v1, 0x5b6cf0
    a0 = s2;                                                    // 0x005b6ce4: move $a0, $s2
    func_005b99d0();  // 5b99d0                                 // 0x005b6ce8: jal 0x5b99d0
    /* nop */                                                   // 0x005b6cec: nop 
label_0x5b6cf0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b6cf0: ld $ra, 0x40($sp)
label_0x5b6cf4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b6cf4: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005b6cf8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b6cfc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b6d00: lq $s0, 0x10($sp)
    return;                                                     // 0x005b6d04: jr $ra
    sp = sp + 0x90;                                             // 0x005b6d08: addiu $sp, $sp, 0x90
}