void func_005ec680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005ec680: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005ec684: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005ec688: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005ec68c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005ec690: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005ec694: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005ec698: swc1 $f20, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005ec69c: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x5ec6b4;                            // 0x005ec6a0: bgtz $v1, 0x5ec6b4
    s3 = a0;                                                    // 0x005ec6a4: move $s3, $a0
    v1 = *(int32_t*)((s3) + 0xcb0);                             // 0x005ec6a8: lw $v1, 0xcb0($s3)
    v1 = v1 | 0x201;                                            // 0x005ec6ac: ori $v1, $v1, 0x201
    *(uint32_t*)((s3) + 0xcb0) = v1;                            // 0x005ec6b0: sw $v1, 0xcb0($s3)
label_0x5ec6b4:
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x005ec6b4: lbu $a0, 0xa($s3)
    v1 = 2;                                                     // 0x005ec6b8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5ec8a0;                          // 0x005ec6bc: beq $a0, $v1, 0x5ec8a0
    v1 = 1;                                                     // 0x005ec6c0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ec710;                          // 0x005ec6c4: beq $a0, $v1, 0x5ec710
    /* nop */                                                   // 0x005ec6c8: nop 
    if (a0 == 0) goto label_0x5ec6dc;                           // 0x005ec6cc: beqz $a0, 0x5ec6dc
    /* nop */                                                   // 0x005ec6d0: nop 
    goto label_0x5ec980;                                        // 0x005ec6d4: b 0x5ec980
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ec6d8: ld $ra, 0x50($sp)
label_0x5ec6dc:
    v0 = a0 + 1;                                                // 0x005ec6dc: addiu $v0, $a0, 1
    a1 = 0xd;                                                   // 0x005ec6e0: addiu $a1, $zero, 0xd
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x005ec6e4: sb $v0, 0xa($s3)
    a0 = s3;                                                    // 0x005ec6e8: move $a0, $s3
    v1 = *(uint8_t*)((s3) + 0xb37);                             // 0x005ec6ec: lbu $v1, 0xb37($s3)
    v0 = 0xc;                                                   // 0x005ec6f0: addiu $v0, $zero, 0xc
    *(uint16_t*)((s3) + 0x10) = v1;                             // 0x005ec6f4: sh $v1, 0x10($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ec6f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ec6fc: dsra32 $v1, $v1, 0x10
    func_005f0c30();  // 5f0c30                                 // 0x005ec700: jal 0x5f0c30
    if (v1 == 0) a1 = v0;                                       // 0x005ec704: movz $a1, $v0, $v1
    goto label_0x5ec97c;                                        // 0x005ec708: b 0x5ec97c
    /* nop */                                                   // 0x005ec70c: nop 
label_0x5ec710:
    FPU_F20 = *(float*)((s3) + 0x1e4);  // Load float           // 0x005ec710: lwc1 $f20, 0x1e4($s3)
    v0 = 0x3f80 << 16;                                          // 0x005ec714: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec718: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ec71c: jal 0x55eb00
    a0 = s3;                                                    // 0x005ec720: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ec724: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ec728: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ec7b4;                           // 0x005ec72c: blez $v1, 0x5ec7b4
    v1 = 0x72 << 16;                                            // 0x005ec730: lui $v1, 0x72
    v0 = *(int16_t*)((s3) + 0x540);                             // 0x005ec734: lh $v0, 0x540($s3)
    if (v0 > 0) goto label_0x5ec77c;                            // 0x005ec738: bgtz $v0, 0x5ec77c
    /* nop */                                                   // 0x005ec73c: nop 
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x005ec740: lbu $v0, 0xa($s3)
    v0 = v0 + 1;                                                // 0x005ec744: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x005ec748: sb $v0, 0xa($s3)
    v0 = *(int16_t*)((s3) + 0x10);                              // 0x005ec74c: lh $v0, 0x10($s3)
    if (v0 == 0) goto label_0x5ec76c;                           // 0x005ec750: beqz $v0, 0x5ec76c
    a0 = s3;                                                    // 0x005ec754: move $a0, $s3
    a0 = s3;                                                    // 0x005ec758: move $a0, $s3
    func_005f0c30();  // 5f0c30                                 // 0x005ec75c: jal 0x5f0c30
    a1 = 0x22;                                                  // 0x005ec760: addiu $a1, $zero, 0x22
    goto label_0x5ec97c;                                        // 0x005ec764: b 0x5ec97c
    /* nop */                                                   // 0x005ec768: nop 
label_0x5ec76c:
    func_005f0c30();  // 5f0c30                                 // 0x005ec76c: jal 0x5f0c30
    a1 = 0x21;                                                  // 0x005ec770: addiu $a1, $zero, 0x21
    goto label_0x5ec97c;                                        // 0x005ec774: b 0x5ec97c
    /* nop */                                                   // 0x005ec778: nop 
label_0x5ec77c:
    v0 = *(int16_t*)((s3) + 0x10);                              // 0x005ec77c: lh $v0, 0x10($s3)
    if (v0 == 0) goto label_0x5ec7a0;                           // 0x005ec780: beqz $v0, 0x5ec7a0
    a0 = s3;                                                    // 0x005ec784: move $a0, $s3
    a0 = s3;                                                    // 0x005ec788: move $a0, $s3
    a1 = 4;                                                     // 0x005ec78c: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ec790: jal 0x5f1010
    a2 = 3;                                                     // 0x005ec794: addiu $a2, $zero, 3
    goto label_0x5ec97c;                                        // 0x005ec798: b 0x5ec97c
    /* nop */                                                   // 0x005ec79c: nop 
label_0x5ec7a0:
    a1 = 4;                                                     // 0x005ec7a0: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ec7a4: jal 0x5f1010
    a2 = 1;                                                     // 0x005ec7a8: addiu $a2, $zero, 1
    goto label_0x5ec97c;                                        // 0x005ec7ac: b 0x5ec97c
    /* nop */                                                   // 0x005ec7b0: nop 
label_0x5ec7b4:
    a0 = sp + 0x60;                                             // 0x005ec7b4: addiu $a0, $sp, 0x60
    v1 = 0x0071cf30;  // v1 + -0x30d0                           // 0x005ec7b8: addiu $v1, $v1, -0x30d0
    v1 = *(vec128_t*)(v1);                                      // 0x005ec7bc: lq $v1, 0($v1)
    *(vec128_t*)(a0) = v1;                                      // 0x005ec7c0: sq $v1, 0($a0)
    v1 = *(int16_t*)((s3) + 0x10);                              // 0x005ec7c4: lh $v1, 0x10($s3)
    if (v1 == 0) goto label_0x5ec7dc;                           // 0x005ec7c8: beqz $v1, 0x5ec7dc
    /* nop */                                                   // 0x005ec7cc: nop 
    v1 = 1;                                                     // 0x005ec7d0: daddiu $v1, $zero, 1
    goto label_0x5ec7e4;                                        // 0x005ec7d4: b 0x5ec7e4
    a0 = v1;                                                    // 0x005ec7d8: move $a0, $v1
label_0x5ec7dc:
    v1 = 0;                                                     // 0x005ec7dc: move $v1, $zero
    a0 = 2;                                                     // 0x005ec7e0: daddiu $a0, $zero, 2
label_0x5ec7e4:
    v1 = v1 & 0xffff;                                           // 0x005ec7e4: andi $v1, $v1, 0xffff
    s0 = a0 & 0xffff;                                           // 0x005ec7e8: andi $s0, $a0, 0xffff
    v1 = v1 << 1;                                               // 0x005ec7ec: sll $v1, $v1, 1
    s2 = 0;                                                     // 0x005ec7f0: move $s2, $zero
    goto label_0x5ec840;                                        // 0x005ec7f4: b 0x5ec840
    s1 = v1 & 0xffff;                                           // 0x005ec7f8: andi $s1, $v1, 0xffff
label_0x5ec7fc:
    v1 = v1 << 2;                                               // 0x005ec7fc: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005ec800: addu $v1, $v1, $sp
    FPU_F1 = *(float*)((v1) + 0x60);  // Load float             // 0x005ec804: lwc1 $f1, 0x60($v1)
    FPU_cond = (FPU_F1 <= FPU_F20);                             // 0x005ec808: c.le.s $f1, $f20
    if (FPU_cond) goto label_0x5ec83c;                          // 0x005ec80c: bc1t 0x5ec83c
    v1 = s2 + 1;                                                // 0x005ec810: addiu $v1, $s2, 1
    FPU_F0 = *(float*)((s3) + 0x1e4);  // Load float            // 0x005ec814: lwc1 $f0, 0x1e4($s3)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ec818: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ec838;                         // 0x005ec81c: bc1f 0x5ec838
    /* nop */                                                   // 0x005ec820: nop 
    v0 = 0x40a0 << 16;                                          // 0x005ec824: lui $v0, 0x40a0
    a0 = s3;                                                    // 0x005ec828: move $a0, $s3
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec82c: mtc1 $v0, $f12
    func_005b0640();  // 5b0640                                 // 0x005ec830: jal 0x5b0640
    a1 = 3;                                                     // 0x005ec834: addiu $a1, $zero, 3
label_0x5ec838:
    v1 = s2 + 1;                                                // 0x005ec838: addiu $v1, $s2, 1
label_0x5ec83c:
    s2 = v1 & 0xffff;                                           // 0x005ec83c: andi $s2, $v1, 0xffff
label_0x5ec840:
    a0 = s2 & 0xffff;                                           // 0x005ec840: andi $a0, $s2, 0xffff
    v1 = (a0 < s0) ? 1 : 0;                                     // 0x005ec844: slt $v1, $a0, $s0
    if (v1 != 0) goto label_0x5ec7fc;                           // 0x005ec848: bnez $v1, 0x5ec7fc
    v1 = a0 + s1;                                               // 0x005ec84c: addu $v1, $a0, $s1
    a0 = *(uint8_t*)((s3) + 0x174);                             // 0x005ec850: lbu $a0, 0x174($s3)
    v1 = 1;                                                     // 0x005ec854: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5ec97c;                          // 0x005ec858: bne $a0, $v1, 0x5ec97c
    /* nop */                                                   // 0x005ec85c: nop 
    FPU_F1 = *(float*)((s3) + 0x1e4);  // Load float            // 0x005ec860: lwc1 $f1, 0x1e4($s3)
    v1 = 0x41f0 << 16;                                          // 0x005ec864: lui $v1, 0x41f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ec868: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ec86c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ec870: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5ec97c;                          // 0x005ec874: bc1t 0x5ec97c
    /* nop */                                                   // 0x005ec878: nop 
    v0 = *(int16_t*)((s3) + 0x10);                              // 0x005ec87c: lh $v0, 0x10($s3)
    a0 = s3;                                                    // 0x005ec880: move $a0, $s3
    a2 = 0;                                                     // 0x005ec884: move $a2, $zero
    v0 = v0 & 1;                                                // 0x005ec888: andi $v0, $v0, 1
    a1 = (int64_t)v0 << 0x38;                                   // 0x005ec88c: dsll32 $a1, $v0, 0x18
    func_005f1a50();  // 5f1a50                                 // 0x005ec890: jal 0x5f1a50
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005ec894: dsra32 $a1, $a1, 0x18
    goto label_0x5ec97c;                                        // 0x005ec898: b 0x5ec97c
    /* nop */                                                   // 0x005ec89c: nop 
label_0x5ec8a0:
    v0 = 0x3f80 << 16;                                          // 0x005ec8a0: lui $v0, 0x3f80
    v1 = 4;                                                     // 0x005ec8a4: addiu $v1, $zero, 4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec8a8: mtc1 $v0, $f12
    *(uint16_t*)((s3) + 0x546) = v1;                            // 0x005ec8ac: sh $v1, 0x546($s3)
    func_0055eb00();  // 55eb00                                 // 0x005ec8b0: jal 0x55eb00
    a0 = s3;                                                    // 0x005ec8b4: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ec8b8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ec8bc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ec97c;                           // 0x005ec8c0: blez $v1, 0x5ec97c
    /* nop */                                                   // 0x005ec8c4: nop 
    v0 = *(int16_t*)((s3) + 0x10);                              // 0x005ec8c8: lh $v0, 0x10($s3)
    if (v0 == 0) goto label_0x5ec92c;                           // 0x005ec8cc: beqz $v0, 0x5ec92c
    /* nop */                                                   // 0x005ec8d0: nop 
    a1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005ec8d4: lbu $a1, 0xbb0($s3)
    v1 = 0x76 << 16;                                            // 0x005ec8d8: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005ec8dc: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x005ec8e0: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x005ec8e4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ec8e8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ec8ec: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005ec8f0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005ec8f4: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5ec918;                          // 0x005ec8f8: bne $v1, $v0, 0x5ec918
    a0 = s3;                                                    // 0x005ec8fc: move $a0, $s3
    a1 = 4;                                                     // 0x005ec900: addiu $a1, $zero, 4
    a0 = s3;                                                    // 0x005ec904: move $a0, $s3
    func_005f1010();  // 5f1010                                 // 0x005ec908: jal 0x5f1010
    a2 = a1;                                                    // 0x005ec90c: move $a2, $a1
    goto label_0x5ec97c;                                        // 0x005ec910: b 0x5ec97c
    /* nop */                                                   // 0x005ec914: nop 
label_0x5ec918:
    a1 = 4;                                                     // 0x005ec918: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ec91c: jal 0x5f1010
    a2 = 2;                                                     // 0x005ec920: addiu $a2, $zero, 2
    goto label_0x5ec97c;                                        // 0x005ec924: b 0x5ec97c
    /* nop */                                                   // 0x005ec928: nop 
label_0x5ec92c:
    a1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005ec92c: lbu $a1, 0xbb0($s3)
    v1 = 0x76 << 16;                                            // 0x005ec930: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005ec934: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x005ec938: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x005ec93c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ec940: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ec944: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005ec948: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005ec94c: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5ec970;                          // 0x005ec950: bne $v1, $v0, 0x5ec970
    a0 = s3;                                                    // 0x005ec954: move $a0, $s3
    a1 = 4;                                                     // 0x005ec958: addiu $a1, $zero, 4
    a0 = s3;                                                    // 0x005ec95c: move $a0, $s3
    func_005f1010();  // 5f1010                                 // 0x005ec960: jal 0x5f1010
    a2 = a1;                                                    // 0x005ec964: move $a2, $a1
    goto label_0x5ec97c;                                        // 0x005ec968: b 0x5ec97c
    /* nop */                                                   // 0x005ec96c: nop 
label_0x5ec970:
    a1 = 4;                                                     // 0x005ec970: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ec974: jal 0x5f1010
    a2 = 0;                                                     // 0x005ec978: move $a2, $zero
label_0x5ec97c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ec97c: ld $ra, 0x50($sp)
label_0x5ec980:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005ec980: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005ec984: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005ec988: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005ec98c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005ec990: lq $s0, 0x10($sp)
    return;                                                     // 0x005ec994: jr $ra
    sp = sp + 0x70;                                             // 0x005ec998: addiu $sp, $sp, 0x70
}