void func_005b06e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005b06e0: addiu $sp, $sp, -0xa0
    v0 = 0xc;                                                   // 0x005b06e4: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005b06e8: sd $ra, 0x40($sp)
    v1 = sp + 0x90;                                             // 0x005b06ec: addiu $v1, $sp, 0x90
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b06f0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b06f4: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005b06f8: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b06fc: sq $s1, 0x10($sp)
    if (v1 == 0) goto label_0x5b0724;                           // 0x005b0700: beqz $v1, 0x5b0724
    *(vec128_t*)(sp) = s0;                                      // 0x005b0704: sq $s0, 0($sp)
label_0x5b0708:
    *(uint8_t*)(v1) = 0;                                        // 0x005b0708: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005b070c: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005b0710: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005b0714: nop 
    /* nop */                                                   // 0x005b0718: nop 
    if (v0 != 0) goto label_0x5b0708;                           // 0x005b071c: bnez $v0, 0x5b0708
    /* nop */                                                   // 0x005b0720: nop 
label_0x5b0724:
    a0 = *(int32_t*)((s3) + 0x34);                              // 0x005b0724: lw $a0, 0x34($s3)
    v0 = 0x36 << 16;                                            // 0x005b0728: lui $v0, 0x36
    a1 = *(uint8_t*)((s3) + 3);                                 // 0x005b072c: lbu $a1, 3($s3)
    v0 = 0x003586d0;  // v0 + -0x7930                           // 0x005b0730: addiu $v0, $v0, -0x7930
    v1 = 1;                                                     // 0x005b0734: addiu $v1, $zero, 1
    a2 = a0 + 0x820;                                            // 0x005b0738: addiu $a2, $a0, 0x820
    a0 = a1 << 3;                                               // 0x005b073c: sll $a0, $a1, 3
    v0 = v0 + a0;                                               // 0x005b0740: addu $v0, $v0, $a0
    if (a1 != v1) goto label_0x5b0770;                          // 0x005b0744: bne $a1, $v1, 0x5b0770
    a0 = *(int32_t*)(v0);                                       // 0x005b0748: lw $a0, 0($v0)
    v0 = *(uint16_t*)((s3) + 0xbd2);                            // 0x005b074c: lhu $v0, 0xbd2($s3)
    v0 = v0 << 4;                                               // 0x005b0750: sll $v0, $v0, 4
    v0 = v0 + a0;                                               // 0x005b0754: addu $v0, $v0, $a0
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x005b0758: lbu $v0, 5($v0)
    if (v0 == v1) goto label_0x5b0768;                          // 0x005b075c: beq $v0, $v1, 0x5b0768
    v0 = 0xe;                                                   // 0x005b0760: addiu $v0, $zero, 0xe
    v0 = 0x14;                                                  // 0x005b0764: addiu $v0, $zero, 0x14
label_0x5b0768:
    goto label_0x5b0778;                                        // 0x005b0768: b 0x5b0778
    v0 = v0 << 2;                                               // 0x005b076c: sll $v0, $v0, 2
label_0x5b0770:
    v0 = 2;                                                     // 0x005b0770: addiu $v0, $zero, 2
    v0 = v0 << 2;                                               // 0x005b0774: sll $v0, $v0, 2
label_0x5b0778:
    a1 = sp + 0x90;                                             // 0x005b0778: addiu $a1, $sp, 0x90
    s1 = a2 + v0;                                               // 0x005b077c: addu $s1, $a2, $v0
    a3 = 0x72;                                                  // 0x005b0780: addiu $a3, $zero, 0x72
    a0 = *(int32_t*)(s1);                                       // 0x005b0784: lw $a0, 0($s1)
    v0 = 1 << 16;                                               // 0x005b0788: lui $v0, 1
    a2 = 0;                                                     // 0x005b078c: move $a2, $zero
    t0 = 0;                                                     // 0x005b0790: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b0794: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b0798: ori $t1, $v0, 0xa193
    if (v0 == 0) goto label_0x5b07bc;                           // 0x005b079c: beqz $v0, 0x5b07bc
    /* nop */                                                   // 0x005b07a0: nop 
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x005b07a4: sb $zero, 4($v0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005b07a8: mtc1 $zero, $f13
    FPU_F12 = *(float*)((gp) + -0x7f9c);  // Load float         // 0x005b07ac: lwc1 $f12, -0x7f9c($gp)
    a0 = v0;                                                    // 0x005b07b0: move $a0, $v0
    func_00627b60();  // 627b60                                 // 0x005b07b4: jal 0x627b60
    FPU_F14 = FPU_F13;                                          // 0x005b07b8: mov.s $f14, $f13
label_0x5b07bc:
    a0 = *(int32_t*)(s1);                                       // 0x005b07bc: lw $a0, 0($s1)
    v0 = 1 << 16;                                               // 0x005b07c0: lui $v0, 1
    a1 = sp + 0x90;                                             // 0x005b07c4: addiu $a1, $sp, 0x90
    a2 = 0;                                                     // 0x005b07c8: move $a2, $zero
    a3 = 0x73;                                                  // 0x005b07cc: addiu $a3, $zero, 0x73
    t0 = 0;                                                     // 0x005b07d0: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b07d4: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b07d8: ori $t1, $v0, 0xa193
    if (v0 == 0) goto label_0x5b07fc;                           // 0x005b07dc: beqz $v0, 0x5b07fc
    v1 = 1;                                                     // 0x005b07e0: addiu $v1, $zero, 1
    a0 = v0;                                                    // 0x005b07e4: move $a0, $v0
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x005b07e8: sb $v1, 4($v0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005b07ec: mtc1 $zero, $f13
    FPU_F12 = *(float*)((gp) + -0x7f9c);  // Load float         // 0x005b07f0: lwc1 $f12, -0x7f9c($gp)
    func_00627b60();  // 627b60                                 // 0x005b07f4: jal 0x627b60
    FPU_F14 = FPU_F13;                                          // 0x005b07f8: mov.s $f14, $f13
label_0x5b07fc:
    FPU_F3 = *(float*)((s3) + 0x38);  // Load float             // 0x005b07fc: lwc1 $f3, 0x38($s3)
    v0 = 0x4348 << 16;                                          // 0x005b0800: lui $v0, 0x4348
    FPU_F2 = *(float*)((s3) + 0x3c);  // Load float             // 0x005b0804: lwc1 $f2, 0x3c($s3)
    a0 = sp + 0x90;                                             // 0x005b0808: addiu $a0, $sp, 0x90
    FPU_F1 = *(float*)((s3) + 0x40);  // Load float             // 0x005b080c: lwc1 $f1, 0x40($s3)
    s0 = sp + 0x94;                                             // 0x005b0810: addiu $s0, $sp, 0x94
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0814: mtc1 $v0, $f0
    a1 = sp + 0x9f;                                             // 0x005b0818: addiu $a1, $sp, 0x9f
    a2 = 0x81;                                                  // 0x005b081c: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005b0820: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005b0824: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005b0828: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005b082c: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b0830: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005b0834: jal 0x5f2b60
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b0838: swc1 $f0, 0($s0)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b083c: swc1 $f0, 0($s0)
    v0 = 0x81;                                                  // 0x005b0840: addiu $v0, $zero, 0x81
    v1 = *(uint8_t*)((sp) + 0x9f);                              // 0x005b0844: lbu $v1, 0x9f($sp)
    if (v1 != v0) goto label_0x5b0864;                          // 0x005b0848: bne $v1, $v0, 0x5b0864
    a0 = sp + 0x50;                                             // 0x005b084c: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x005b0850: lwc1 $f1, 0x3c($s3)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005b0854: lwc1 $f0, 0($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005b0858: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5b08f8;                          // 0x005b085c: bc1t 0x5b08f8
    /* nop */                                                   // 0x005b0860: nop 
label_0x5b0864:
    func_0018fba0();  // 18fba0                                 // 0x005b0864: jal 0x18fba0
    /* nop */                                                   // 0x005b0868: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005b086c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b0870: addiu $a0, $zero, 1
    a1 = v0 & 0xffff;                                           // 0x005b0874: andi $a1, $v0, 0xffff
    a0 = 0x4000;                                                // 0x005b0878: addiu $a0, $zero, 0x4000
    a2 = 0;                                                     // 0x005b087c: move $a2, $zero
    func_00343310();  // 343310                                 // 0x005b0880: jal 0x343310
    a3 = sp + 0x50;                                             // 0x005b0884: addiu $a3, $sp, 0x50
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x005b0888: lwc1 $f1, 0x3c($s3)
    v0 = 0x4040 << 16;                                          // 0x005b088c: lui $v0, 0x4040
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b0890: mtc1 $v0, $f0
    t2 = 0x63 << 16;                                            // 0x005b0894: lui $t2, 0x63
    a0 = sp + 0x50;                                             // 0x005b0898: addiu $a0, $sp, 0x50
    a1 = sp + 0x90;                                             // 0x005b089c: addiu $a1, $sp, 0x90
    v0 = 1 << 16;                                               // 0x005b08a0: lui $v0, 1
    a2 = -1;                                                    // 0x005b08a4: addiu $a2, $zero, -1
    a3 = 0x74;                                                  // 0x005b08a8: addiu $a3, $zero, 0x74
    t0 = 0;                                                     // 0x005b08ac: move $t0, $zero
    t2 = 0x00628840;  // t2 + -0x77c0                           // 0x005b08b0: addiu $t2, $t2, -0x77c0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b08b4: ori $t1, $v0, 0xa193
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b08b8: add.s $f0, $f0, $f1
    func_00627180();  // 627180                                 // 0x005b08bc: jal 0x627180
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b08c0: swc1 $f0, 0($s0)
    if (v0 == 0) goto label_0x5b08fc;                           // 0x005b08c4: beqz $v0, 0x5b08fc
    a0 = 1;                                                     // 0x005b08c8: addiu $a0, $zero, 1
    a0 = 2;                                                     // 0x005b08cc: addiu $a0, $zero, 2
    v1 = 0x96;                                                  // 0x005b08d0: addiu $v1, $zero, 0x96
    *(uint8_t*)((v0) + 4) = a0;                                 // 0x005b08d4: sb $a0, 4($v0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005b08d8: mtc1 $zero, $f13
    *(uint16_t*)((v0) + 0x12) = v1;                             // 0x005b08dc: sh $v1, 0x12($v0)
    a0 = v0;                                                    // 0x005b08e0: move $a0, $v0
    FPU_F0 = *(float*)((gp) + -0x7f64);  // Load float          // 0x005b08e4: lwc1 $f0, -0x7f64($gp)
    *(float*)((v0) + 0xf0) = FPU_F0;  // Store float            // 0x005b08e8: swc1 $f0, 0xf0($v0)
    FPU_F12 = *(float*)((gp) + -0x7f40);  // Load float         // 0x005b08ec: lwc1 $f12, -0x7f40($gp)
    func_00627b60();  // 627b60                                 // 0x005b08f0: jal 0x627b60
    FPU_F14 = FPU_F13;                                          // 0x005b08f4: mov.s $f14, $f13
label_0x5b08f8:
    a0 = 1;                                                     // 0x005b08f8: addiu $a0, $zero, 1
label_0x5b08fc:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b08fc: jal 0x1ae5c0
    /* nop */                                                   // 0x005b0900: nop 
    v0 = v0 & 0xffff;                                           // 0x005b0904: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x005b0908: andi $v0, $v0, 3
    s2 = v0 + 8;                                                // 0x005b090c: addiu $s2, $v0, 8
label_0x5b0910:
    func_00626f40();  // 626f40                                 // 0x005b0910: jal 0x626f40
    a0 = 0x75;                                                  // 0x005b0914: addiu $a0, $zero, 0x75
    if (v0 == 0) goto label_0x5b09b4;                           // 0x005b0918: beqz $v0, 0x5b09b4
    s0 = v0;                                                    // 0x005b091c: move $s0, $v0
    a0 = s0;                                                    // 0x005b0920: move $a0, $s0
    a1 = 0x75;                                                  // 0x005b0924: addiu $a1, $zero, 0x75
    func_006279e0();  // 6279e0                                 // 0x005b0928: jal 0x6279e0
    a2 = 0;                                                     // 0x005b092c: move $a2, $zero
    a0 = 1;                                                     // 0x005b0930: addiu $a0, $zero, 1
    a1 = 0x54 << 16;                                            // 0x005b0934: lui $a1, 0x54
    *(uint8_t*)(s0) = a0;                                       // 0x005b0938: sb $a0, 0($s0)
    v1 = 0x34 << 16;                                            // 0x005b093c: lui $v1, 0x34
    a1 = 0x005478f0;  // a1 + 0x78f0                            // 0x005b0940: addiu $a1, $a1, 0x78f0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b0944: sb $zero, 1($s0)
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x005b0948: addiu $v1, $v1, 0x5030
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x005b094c: sw $a1, 0x14($s0)
    v0 = 0x13;                                                  // 0x005b0950: addiu $v0, $zero, 0x13
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x005b0954: sw $v1, 0x18($s0)
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x005b0958: sb $v0, 3($s0)
    v0 = *(int32_t*)(s1);                                       // 0x005b095c: lw $v0, 0($s1)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x005b0960: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x005b0964: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x005b0968: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x005b096c: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x005b0970: swc1 $f1, 0x48($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b0974: jal 0x1ae5c0
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x005b0978: swc1 $f0, 0x4c($s0)
    v0 = v0 & 0xffff;                                           // 0x005b097c: andi $v0, $v0, 0xffff
    v1 = 0 | 0x8193;                                            // 0x005b0980: ori $v1, $zero, 0x8193
    a0 = v0 & 3;                                                // 0x005b0984: andi $a0, $v0, 3
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x005b0988: sh $a0, 0xc($s0)
    v0 = 0x36 << 16;                                            // 0x005b098c: lui $v0, 0x36
    *(uint32_t*)((s0) + 0x1f0) = 0;                             // 0x005b0990: sw $zero, 0x1f0($s0)
    v0 = 0x003650d0;  // v0 + 0x50d0                            // 0x005b0994: addiu $v0, $v0, 0x50d0
    *(uint32_t*)((s0) + 0x200) = v1;                            // 0x005b0998: sw $v1, 0x200($s0)
    a0 = 1;                                                     // 0x005b099c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b09a0: jal 0x1ae5c0
    *(uint32_t*)((s0) + 0x1f4) = v0;                            // 0x005b09a4: sw $v0, 0x1f4($s0)
    v0 = v0 & 0xffff;                                           // 0x005b09a8: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x005b09ac: andi $v0, $v0, 3
    *(uint8_t*)((s0) + 0x30) = v0;                              // 0x005b09b0: sb $v0, 0x30($s0)
label_0x5b09b4:
    s2 = s2 + -1;                                               // 0x005b09b4: addiu $s2, $s2, -1
    if (s2 == 0) goto label_0x5b09c8;                           // 0x005b09b8: beqz $s2, 0x5b09c8
    a0 = s3;                                                    // 0x005b09bc: move $a0, $s3
    if (s0 != 0) goto label_0x5b0910;                           // 0x005b09c0: bnez $s0, 0x5b0910
    /* nop */                                                   // 0x005b09c4: nop 
label_0x5b09c8:
    a1 = 0xa;                                                   // 0x005b09c8: addiu $a1, $zero, 0xa
    func_001b8a80();  // 1b8a80                                 // 0x005b09cc: jal 0x1b8a80
    a2 = 0;                                                     // 0x005b09d0: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b09d4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b09d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b09dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b09e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b09e4: lq $s0, 0($sp)
    return;                                                     // 0x005b09e8: jr $ra
    sp = sp + 0xa0;                                             // 0x005b09ec: addiu $sp, $sp, 0xa0
}