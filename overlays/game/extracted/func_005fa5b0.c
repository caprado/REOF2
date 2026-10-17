void func_005fa5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005fa5b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005fa5b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005fa5b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fa5bc: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x005fa5c0: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x5fa798;                           // 0x005fa5c4: beqz $s1, 0x5fa798
    s0 = a0;                                                    // 0x005fa5c8: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x005fa5cc: lbu $a1, 0xa($s0)
    v1 = 0xd;                                                   // 0x005fa5d0: addiu $v1, $zero, 0xd
    if (a1 == v1) goto label_0x5fa790;                          // 0x005fa5d4: beq $a1, $v1, 0x5fa790
    v1 = 0xc;                                                   // 0x005fa5d8: addiu $v1, $zero, 0xc
    if (a1 == v1) goto label_0x5fa790;                          // 0x005fa5dc: beq $a1, $v1, 0x5fa790
    /* nop */                                                   // 0x005fa5e0: nop 
    v1 = 1;                                                     // 0x005fa5e4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5fa67c;                          // 0x005fa5e8: beq $a1, $v1, 0x5fa67c
    /* nop */                                                   // 0x005fa5ec: nop 
    if (a1 == 0) goto label_0x5fa600;                           // 0x005fa5f0: beqz $a1, 0x5fa600
    /* nop */                                                   // 0x005fa5f4: nop 
    goto label_0x5fa79c;                                        // 0x005fa5f8: b 0x5fa79c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fa5fc: ld $ra, 0x20($sp)
label_0x5fa600:
    v0 = a1 + 1;                                                // 0x005fa600: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fa604: mtc1 $zero, $f12
    a1 = 0x1c;                                                  // 0x005fa608: addiu $a1, $zero, 0x1c
    func_005fea40();  // 5fea40                                 // 0x005fa60c: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fa610: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fa614: jal 0x55efb0
    a0 = s0;                                                    // 0x005fa618: move $a0, $s0
    v0 = 0x428a << 16;                                          // 0x005fa61c: lui $v0, 0x428a
    a3 = *(int32_t*)((s1) + 0x34);                              // 0x005fa620: lw $a3, 0x34($s1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005fa624: mtc1 $v0, $f2
    v1 = 0x4248 << 16;                                          // 0x005fa628: lui $v1, 0x4248
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fa62c: lwc1 $f3, 0x3c($s0)
    a0 = s0;                                                    // 0x005fa630: move $a0, $s0
    v0 = 0x42be << 16;                                          // 0x005fa634: lui $v0, 0x42be
    a1 = 7;                                                     // 0x005fa638: addiu $a1, $zero, 7
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fa63c: mtc1 $v0, $f0
    a2 = 1;                                                     // 0x005fa640: addiu $a2, $zero, 1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005fa644: mtc1 $v1, $f1
    v0 = *(int32_t*)((a3) + 0x870);                             // 0x005fa648: lw $v0, 0x870($a3)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005fa64c: sub.s $f2, $f3, $f2
    FPU_F3 = *(float*)((v0) + 0x34);  // Load float             // 0x005fa650: lwc1 $f3, 0x34($v0)
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x005fa654: sub.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005fa658: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005fa65c: div.s $f0, $f1, $f0
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005fa660: swc1 $f0, 0xc5c($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005fa664: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005fa668: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005fa66c: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005fa670: sb $v0, 0x115($s0)
    goto label_0x5fa798;                                        // 0x005fa674: b 0x5fa798
    /* nop */                                                   // 0x005fa678: nop 
label_0x5fa67c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005fa67c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005fa680: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x005fa684: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x005fa688: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005fa68c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005fa690: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fa694: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005fa698: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005fa69c: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fa6a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fa6a4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fa6d8;                           // 0x005fa6a8: blez $v1, 0x5fa6d8
    /* nop */                                                   // 0x005fa6ac: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005fa6b0: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005fa6b4: move $a0, $s0
    a1 = 1;                                                     // 0x005fa6b8: addiu $a1, $zero, 1
    a2 = 0xa;                                                   // 0x005fa6bc: addiu $a2, $zero, 0xa
    v0 = v0 | 1;                                                // 0x005fa6c0: ori $v0, $v0, 1
    func_005fc950();  // 5fc950                                 // 0x005fa6c4: jal 0x5fc950
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005fa6c8: sb $v0, 0x115($s0)
    v1 = 2;                                                     // 0x005fa6cc: addiu $v1, $zero, 2
    goto label_0x5fa714;                                        // 0x005fa6d0: b 0x5fa714
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005fa6d4: sb $v1, 0xa($s0)
label_0x5fa6d8:
    a0 = *(uint8_t*)((s0) + 0xb36);                             // 0x005fa6d8: lbu $a0, 0xb36($s0)
    v1 = 1;                                                     // 0x005fa6dc: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5fa714;                          // 0x005fa6e0: bne $a0, $v1, 0x5fa714
    a0 = s0;                                                    // 0x005fa6e4: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x005fa6e8: jal 0x57e600
    /* nop */                                                   // 0x005fa6ec: nop 
    if (v0 == 0) goto label_0x5fa714;                           // 0x005fa6f0: beqz $v0, 0x5fa714
    /* nop */                                                   // 0x005fa6f4: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005fa6f8: lw $v0, 0xcb0($s0)
    a0 = s0;                                                    // 0x005fa6fc: move $a0, $s0
    a1 = 2;                                                     // 0x005fa700: addiu $a1, $zero, 2
    a2 = 3;                                                     // 0x005fa704: addiu $a2, $zero, 3
    v0 = v0 | 0x2000;                                           // 0x005fa708: ori $v0, $v0, 0x2000
    func_005fc950();  // 5fc950                                 // 0x005fa70c: jal 0x5fc950
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005fa710: sw $v0, 0xcb0($s0)
label_0x5fa714:
    FPU_F3 = *(float*)((s0) + 0xc5c);  // Load float            // 0x005fa714: lwc1 $f3, 0xc5c($s0)
    v1 = 0x3f80 << 16;                                          // 0x005fa718: lui $v1, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x005fa71c: mtc1 $v1, $f12
    /* nop */                                                   // 0x005fa720: nop 
    FPU_cond = (FPU_F12 == FPU_F3);                             // 0x005fa724: c.eq.s $f12, $f3
    if (FPU_cond) goto label_0x5fa798;                          // 0x005fa728: bc1t 0x5fa798
    /* nop */                                                   // 0x005fa72c: nop 
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x005fa730: lw $v1, 0x34($s0)
    v0 = 0x4210 << 16;                                          // 0x005fa734: lui $v0, 0x4210
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005fa738: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005fa73c: lwc1 $f1, 0x1e4($s0)
    v0 = *(int32_t*)((v1) + 0x890);                             // 0x005fa740: lw $v0, 0x890($v1)
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x005fa744: c.le.s $f1, $f2
    if (!FPU_cond) goto label_0x5fa76c;                         // 0x005fa748: bc1f 0x5fa76c
    FPU_F13 = FPU_F12;                                          // 0x005fa74c: mov.s $f13, $f12
    FPU_F0 = FPU_F3 - FPU_F12;                                  // 0x005fa750: sub.s $f0, $f3, $f12
    /* nop */                                                   // 0x005fa754: nop 
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005fa758: div.s $f0, $f0, $f2
    /* nop */                                                   // 0x005fa75c: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005fa760: mul.s $f0, $f0, $f1
    goto label_0x5fa780;                                        // 0x005fa764: b 0x5fa780
    FPU_F14 = FPU_F12 + FPU_F0;                                 // 0x005fa768: add.s $f14, $f12, $f0
label_0x5fa76c:
    FPU_F0 = FPU_F1 - FPU_F2;                                   // 0x005fa76c: sub.s $f0, $f1, $f2
    FPU_F1 = FPU_F3 - FPU_F12;                                  // 0x005fa770: sub.s $f1, $f3, $f12
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x005fa774: div.s $f1, $f1, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005fa778: mul.s $f0, $f1, $f0
    FPU_F14 = FPU_F3 - FPU_F0;                                  // 0x005fa77c: sub.s $f14, $f3, $f0
label_0x5fa780:
    func_0018fd90();  // 18fd90                                 // 0x005fa780: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x005fa784: addiu $a0, $v0, 0x40
    goto label_0x5fa798;                                        // 0x005fa788: b 0x5fa798
    /* nop */                                                   // 0x005fa78c: nop 
label_0x5fa790:
    func_005ff150();  // 5ff150                                 // 0x005fa790: jal 0x5ff150
    a0 = s0;                                                    // 0x005fa794: move $a0, $s0
label_0x5fa798:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fa798: ld $ra, 0x20($sp)
label_0x5fa79c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005fa79c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fa7a0: lq $s0, 0($sp)
    return;                                                     // 0x005fa7a4: jr $ra
    sp = sp + 0x30;                                             // 0x005fa7a8: addiu $sp, $sp, 0x30
}