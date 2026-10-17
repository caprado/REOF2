void func_005dc570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005dc570: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005dc574: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005dc578: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005dc57c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dc580: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005dc584: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x5dc8fc;                           // 0x005dc588: beqz $s0, 0x5dc8fc
    s1 = a0;                                                    // 0x005dc58c: move $s1, $a0
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005dc590: lhu $v1, 0x546($s1)
    a3 = 4;                                                     // 0x005dc594: addiu $a3, $zero, 4
    v1 = v1 | 4;                                                // 0x005dc598: ori $v1, $v1, 4
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x005dc59c: sh $v1, 0x546($s1)
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x005dc5a0: lw $v1, 0xcb0($s1)
    v1 = v1 | 0x2000;                                           // 0x005dc5a4: ori $v1, $v1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x005dc5a8: sw $v1, 0xcb0($s1)
    t0 = *(uint8_t*)((s1) + 0xa);                               // 0x005dc5ac: lbu $t0, 0xa($s1)
    if (t0 == a3) goto label_0x5dc8bc;                          // 0x005dc5b0: beq $t0, $a3, 0x5dc8bc
    a1 = 3;                                                     // 0x005dc5b4: addiu $a1, $zero, 3
    if (t0 == a1) goto label_0x5dc810;                          // 0x005dc5b8: beq $t0, $a1, 0x5dc810
    v1 = 2;                                                     // 0x005dc5bc: addiu $v1, $zero, 2
    if (t0 == v1) goto label_0x5dc7ec;                          // 0x005dc5c0: beq $t0, $v1, 0x5dc7ec
    a2 = 1;                                                     // 0x005dc5c4: addiu $a2, $zero, 1
    if (t0 == a2) goto label_0x5dc704;                          // 0x005dc5c8: beq $t0, $a2, 0x5dc704
    /* nop */                                                   // 0x005dc5cc: nop 
    if (t0 == 0) goto label_0x5dc5e0;                           // 0x005dc5d0: beqz $t0, 0x5dc5e0
    /* nop */                                                   // 0x005dc5d4: nop 
    goto label_0x5dc900;                                        // 0x005dc5d8: b 0x5dc900
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005dc5dc: ld $ra, 0x30($sp)
label_0x5dc5e0:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005dc5e0: lhu $v1, 0x546($s1)
    v0 = 0xb0;                                                  // 0x005dc5e4: addiu $v0, $zero, 0xb0
    v1 = v1 | 1;                                                // 0x005dc5e8: ori $v1, $v1, 1
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x005dc5ec: sh $v1, 0x546($s1)
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005dc5f0: lbu $v1, 0x54b($s0)
    if (v1 == v0) goto label_0x5dc60c;                          // 0x005dc5f4: beq $v1, $v0, 0x5dc60c
    /* nop */                                                   // 0x005dc5f8: nop 
    func_005de340();  // 5de340                                 // 0x005dc5fc: jal 0x5de340
    /* nop */                                                   // 0x005dc600: nop 
    goto label_0x5dc8fc;                                        // 0x005dc604: b 0x5dc8fc
    /* nop */                                                   // 0x005dc608: nop 
label_0x5dc60c:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005dc60c: lbu $v1, 0xa($s1)
    v0 = 0x41c0 << 16;                                          // 0x005dc610: lui $v0, 0x41c0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc614: mtc1 $v0, $f12
    a1 = 0x14;                                                  // 0x005dc618: addiu $a1, $zero, 0x14
    v0 = v1 + 1;                                                // 0x005dc61c: addiu $v0, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005dc620: sb $v0, 0xa($s1)
    func_005decc0();  // 5decc0                                 // 0x005dc624: jal 0x5decc0
    *(uint8_t*)((s1) + 0xc9e) = a2;                             // 0x005dc628: sb $a2, 0xc9e($s1)
    func_0055efb0();  // 55efb0                                 // 0x005dc62c: jal 0x55efb0
    a0 = s1;                                                    // 0x005dc630: move $a0, $s1
    v0 = 4;                                                     // 0x005dc634: addiu $v0, $zero, 4
    a1 = 0x72 << 16;                                            // 0x005dc638: lui $a1, 0x72
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005dc63c: sh $v0, 0xe($s1)
    a1 = 0x0071c648;  // a1 + -0x39b8                           // 0x005dc640: addiu $a1, $a1, -0x39b8
    v1 = g_0071c648;  // Global at 0x0071c648                   // 0x005dc644: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005dc648: lwc1 $f0, 8($a1)
    a0 = sp + 0x40;                                             // 0x005dc64c: addiu $a0, $sp, 0x40
    v0 = 1;                                                     // 0x005dc650: addiu $v0, $zero, 1
    *(uint64_t*)(a0) = v1;                                      // 0x005dc654: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005dc658: swc1 $f0, 8($a0)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dc65c: lbu $v1, 0xbb0($s0)
    if (v1 != v0) goto label_0x5dc674;                          // 0x005dc660: bne $v1, $v0, 0x5dc674
    v0 = 6;                                                     // 0x005dc664: addiu $v0, $zero, 6
    v0 = 0xc326 << 16;                                          // 0x005dc668: lui $v0, 0xc326
    goto label_0x5dc684;                                        // 0x005dc66c: b 0x5dc684
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005dc670: sw $v0, 0x48($sp)
label_0x5dc674:
    if (v1 != v0) goto label_0x5dc688;                          // 0x005dc674: bne $v1, $v0, 0x5dc688
    s2 = sp + 0x48;                                             // 0x005dc678: addiu $s2, $sp, 0x48
    v0 = 0xc332 << 16;                                          // 0x005dc67c: lui $v0, 0xc332
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005dc680: sw $v0, 0x48($sp)
label_0x5dc684:
    s2 = sp + 0x48;                                             // 0x005dc684: addiu $s2, $sp, 0x48
label_0x5dc688:
    a0 = sp + 0x40;                                             // 0x005dc688: addiu $a0, $sp, 0x40
    FPU_F0 = *(float*)((gp) + -0x7e58);  // Load float          // 0x005dc68c: lwc1 $f0, -0x7e58($gp)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005dc690: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005dc694: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005dc698: swc1 $f0, 0($s2)
    FPU_F12 = *(float*)((s0) + 0xbc);  // Load float            // 0x005dc69c: lwc1 $f12, 0xbc($s0)
    func_003435d0();  // 3435d0                                 // 0x005dc6a0: jal 0x3435d0
    a1 = a0;                                                    // 0x005dc6a4: move $a1, $a0
    v1 = *(uint16_t*)((s1) + 0x92);                             // 0x005dc6a8: lhu $v1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x005dc6ac: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005dc6b0: lwc1 $f1, -0x7e64($gp)
    a0 = sp + 0x40;                                             // 0x005dc6b4: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005dc6b8: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005dc6bc: mtc1 $v1, $f2
    /* nop */                                                   // 0x005dc6c0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005dc6c4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005dc6c8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005dc6cc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005dc6d0: nop 
    /* nop */                                                   // 0x005dc6d4: nop 
    func_00191970();  // 191970                                 // 0x005dc6d8: jal 0x191970
    /* nop */                                                   // 0x005dc6dc: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005dc6e0: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005dc6e4: lwc1 $f0, 0x40($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005dc6e8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x005dc6ec: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005dc6f0: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005dc6f4: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005dc6f8: add.s $f0, $f1, $f0
    goto label_0x5dc8fc;                                        // 0x005dc6fc: b 0x5dc8fc
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005dc700: swc1 $f0, 0x40($s1)
label_0x5dc704:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005dc704: lhu $v1, 0x546($s1)
    v0 = 5;                                                     // 0x005dc708: addiu $v0, $zero, 5
    v1 = v1 | 1;                                                // 0x005dc70c: ori $v1, $v1, 1
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x005dc710: sh $v1, 0x546($s1)
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x005dc714: lbu $v1, 0xb36($s1)
    if (v1 != v0) goto label_0x5dc760;                          // 0x005dc718: bne $v1, $v0, 0x5dc760
    /* nop */                                                   // 0x005dc71c: nop 
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x005dc720: sb $a1, 0xa($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x005dc724: lh $v0, 0x540($s1)
    v0 = v0 + -0x1f4;                                           // 0x005dc728: addiu $v0, $v0, -0x1f4
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x005dc72c: sh $v0, 0x540($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x005dc730: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x5dc740;                            // 0x005dc734: bgtz $v0, 0x5dc740
    a0 = s1;                                                    // 0x005dc738: move $a0, $s1
    *(uint16_t*)((s1) + 0x540) = a2;                            // 0x005dc73c: sh $a2, 0x540($s1)
label_0x5dc740:
    func_0057b350();  // 57b350                                 // 0x005dc740: jal 0x57b350
    a1 = 8;                                                     // 0x005dc744: addiu $a1, $zero, 8
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc748: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005dc74c: move $a0, $s1
    func_005decc0();  // 5decc0                                 // 0x005dc750: jal 0x5decc0
    a1 = 0x16;                                                  // 0x005dc754: addiu $a1, $zero, 0x16
    goto label_0x5dc8fc;                                        // 0x005dc758: b 0x5dc8fc
    /* nop */                                                   // 0x005dc75c: nop 
label_0x5dc760:
    if (v1 == a3) goto label_0x5dc778;                          // 0x005dc760: beq $v1, $a3, 0x5dc778
    /* nop */                                                   // 0x005dc764: nop 
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005dc768: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x005dc76c: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x5dc7a0;                          // 0x005dc770: beq $v1, $v0, 0x5dc7a0
    v0 = 0x3f80 << 16;                                          // 0x005dc774: lui $v0, 0x3f80
label_0x5dc778:
    v1 = 3;                                                     // 0x005dc778: addiu $v1, $zero, 3
    v0 = 1;                                                     // 0x005dc77c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005dc780: sb $v1, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc784: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xc9e) = v0;                             // 0x005dc788: sb $v0, 0xc9e($s1)
    a0 = s1;                                                    // 0x005dc78c: move $a0, $s1
    func_005decc0();  // 5decc0                                 // 0x005dc790: jal 0x5decc0
    a1 = 0x15;                                                  // 0x005dc794: addiu $a1, $zero, 0x15
    goto label_0x5dc8fc;                                        // 0x005dc798: b 0x5dc8fc
    /* nop */                                                   // 0x005dc79c: nop 
label_0x5dc7a0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc7a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dc7a4: jal 0x55eb00
    /* nop */                                                   // 0x005dc7a8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dc7ac: dsll32 $v1, $v0, 0x18
    a0 = 2;                                                     // 0x005dc7b0: addiu $a0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dc7b4: dsra32 $v1, $v1, 0x18
    if (v1 != a0) goto label_0x5dc8fc;                          // 0x005dc7b8: bne $v1, $a0, 0x5dc8fc
    /* nop */                                                   // 0x005dc7bc: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005dc7c0: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005dc7c4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005dc7c8: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005dc7cc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005dc7d0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5dc8fc;                            // 0x005dc7d4: bgtz $v1, 0x5dc8fc
    /* nop */                                                   // 0x005dc7d8: nop 
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x005dc7dc: sb $a0, 0xa($s1)
    v1 = 0x63;                                                  // 0x005dc7e0: addiu $v1, $zero, 0x63
    goto label_0x5dc8fc;                                        // 0x005dc7e4: b 0x5dc8fc
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x005dc7e8: sb $v1, 0xb36($s0)
label_0x5dc7ec:
    v1 = t0 + 1;                                                // 0x005dc7ec: addiu $v1, $t0, 1
    v0 = 1;                                                     // 0x005dc7f0: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005dc7f4: sb $v1, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc7f8: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xc9e) = v0;                             // 0x005dc7fc: sb $v0, 0xc9e($s1)
    func_005decc0();  // 5decc0                                 // 0x005dc800: jal 0x5decc0
    a1 = 0x15;                                                  // 0x005dc804: addiu $a1, $zero, 0x15
    goto label_0x5dc8fc;                                        // 0x005dc808: b 0x5dc8fc
    /* nop */                                                   // 0x005dc80c: nop 
label_0x5dc810:
    v0 = 0x3f80 << 16;                                          // 0x005dc810: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc814: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dc818: jal 0x55eb00
    /* nop */                                                   // 0x005dc81c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dc820: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dc824: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dc8fc;                           // 0x005dc828: blez $v1, 0x5dc8fc
    /* nop */                                                   // 0x005dc82c: nop 
    a3 = *(int16_t*)((s1) + 0x540);                             // 0x005dc830: lh $a3, 0x540($s1)
    if (a3 > 0) goto label_0x5dc87c;                            // 0x005dc834: bgtz $a3, 0x5dc87c
    /* nop */                                                   // 0x005dc838: nop 
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005dc83c: lbu $a2, 0xbb0($s1)
    a0 = 0x76 << 16;                                            // 0x005dc840: lui $a0, 0x76
    a0 = 0x00760674;  // a0 + 0x674                             // 0x005dc844: addiu $a0, $a0, 0x674
    v1 = 1;                                                     // 0x005dc848: addiu $v1, $zero, 1
    a1 = a2 << 1;                                               // 0x005dc84c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005dc850: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005dc854: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x005dc858: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005dc85c: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x5dc87c;                          // 0x005dc860: bne $a0, $v1, 0x5dc87c
    a0 = s1;                                                    // 0x005dc864: move $a0, $s1
    a1 = 4;                                                     // 0x005dc868: addiu $a1, $zero, 4
    func_005de620();  // 5de620                                 // 0x005dc86c: jal 0x5de620
    a2 = 5;                                                     // 0x005dc870: addiu $a2, $zero, 5
    goto label_0x5dc8fc;                                        // 0x005dc874: b 0x5dc8fc
    /* nop */                                                   // 0x005dc878: nop 
label_0x5dc87c:
    if (a3 <= 0) goto label_0x5dc8a8;                           // 0x005dc87c: blez $a3, 0x5dc8a8
    a0 = s1;                                                    // 0x005dc880: move $a0, $s1
    a0 = *(int16_t*)((s1) + 0x520);                             // 0x005dc884: lh $a0, 0x520($s1)
    v1 = 0x15;                                                  // 0x005dc888: addiu $v1, $zero, 0x15
    if (a0 != v1) goto label_0x5dc8a4;                          // 0x005dc88c: bne $a0, $v1, 0x5dc8a4
    /* nop */                                                   // 0x005dc890: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005dc894: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005dc898: addiu $v1, $v1, 1
    goto label_0x5dc8fc;                                        // 0x005dc89c: b 0x5dc8fc
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005dc8a0: sb $v1, 0xa($s1)
label_0x5dc8a4:
    a0 = s1;                                                    // 0x005dc8a4: move $a0, $s1
label_0x5dc8a8:
    a1 = 4;                                                     // 0x005dc8a8: addiu $a1, $zero, 4
    func_005de620();  // 5de620                                 // 0x005dc8ac: jal 0x5de620
    a2 = 1;                                                     // 0x005dc8b0: addiu $a2, $zero, 1
    goto label_0x5dc8fc;                                        // 0x005dc8b4: b 0x5dc8fc
    /* nop */                                                   // 0x005dc8b8: nop 
label_0x5dc8bc:
    v0 = 0x42cc << 16;                                          // 0x005dc8bc: lui $v0, 0x42cc
    v1 = t0 + 1;                                                // 0x005dc8c0: addiu $v1, $t0, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc8c4: mtc1 $v0, $f12
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005dc8c8: sb $v1, 0xa($s1)
    a1 = 0x24;                                                  // 0x005dc8cc: addiu $a1, $zero, 0x24
    v0 = *(int16_t*)((s1) + 0x90);                              // 0x005dc8d0: lh $v0, 0x90($s1)
    v0 = -v0;                                                   // 0x005dc8d4: negu $v0, $v0
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x005dc8d8: sh $v0, 0x90($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005dc8dc: lh $v0, 0x92($s1)
    v0 = v0 + -0x8000;                                          // 0x005dc8e0: addiu $v0, $v0, -0x8000
    func_005decc0();  // 5decc0                                 // 0x005dc8e4: jal 0x5decc0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005dc8e8: sh $v0, 0x92($s1)
    a0 = s1;                                                    // 0x005dc8ec: move $a0, $s1
    a1 = 4;                                                     // 0x005dc8f0: addiu $a1, $zero, 4
    func_005de620();  // 5de620                                 // 0x005dc8f4: jal 0x5de620
    a2 = 2;                                                     // 0x005dc8f8: addiu $a2, $zero, 2
label_0x5dc8fc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005dc8fc: ld $ra, 0x30($sp)
label_0x5dc900:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005dc900: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005dc904: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dc908: lq $s0, 0($sp)
    return;                                                     // 0x005dc90c: jr $ra
    sp = sp + 0x50;                                             // 0x005dc910: addiu $sp, $sp, 0x50
}